# Variables
CC = clang++
SRC_DIR = ./src
INCLUDE_DIR = ./include
BUILD_DIR = ./build

# Banderas de compilación
CXXFLAGS = -g -std=c++17
# Añadimos -I$(INCLUDE_DIR) para que encuentre tus headers
INCLUDES = -I$(INCLUDE_DIR) \
           -isysroot /Library/Developer/CommandLineTools/SDKs/MacOSX15.4.sdk \
           -I/Library/Developer/CommandLineTools/SDKs/MacOSX15.4.sdk/usr/include/c++/v1 \
           -I/Library/Developer/CommandLineTools/SDKs/MacOSX15.4.sdk/usr/include

# Archivos de código fuente
SRCS = $(wildcard $(SRC_DIR)/*.cpp)
OBJS = $(patsubst $(SRC_DIR)/%.cpp, $(BUILD_DIR)/%.o, $(SRCS))

# Archivos header (para dependencias)
HEADERS = $(wildcard $(INCLUDE_DIR)/*.h)

# Nombre del ejecutable
EXECUTABLE = $(BUILD_DIR)/ds

# Regla por defecto
all: $(BUILD_DIR) $(EXECUTABLE)

# Crear directorio build si no existe
$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

# Regla para construir el ejecutable
$(EXECUTABLE): $(OBJS)
	$(CC) $(CXXFLAGS) $(INCLUDES) $(OBJS) -o $@
	@echo "✅ Compilación exitosa: $(EXECUTABLE)"

# Regla genérica para compilar .cpp en .o
# Ahora también depende de los headers
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp $(HEADERS) | $(BUILD_DIR)
	$(CC) $(CXXFLAGS) $(INCLUDES) -c $< -o $@
	@echo "📦 Compilado: $<"

# Ejecutar el programa
run: $(EXECUTABLE)
	$(EXECUTABLE)

# Limpiar archivos compilados
.PHONY: clean all run
clean:
	rm -rf $(BUILD_DIR)
	@echo "🧹 Limpieza completa"