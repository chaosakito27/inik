# inik
Inik project for Uni

Arduino-cli: 
	https://arduino.github.io/arduino-cli/0.10/installation/

Dependencies for arduino-cli:
	Esp32:
	
		arduino-cli config add board_manager.additional_urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
		arduino-cli core update-index
		arduino-cli core install esp32:esp32
		
	Sensors and Display:
	
		arduino-cli lib install "Adafruit AHTX0" "Adafruit GFX Library" "Adafruit SSD1306" "Adafruit BusIO" "Adafruit Unified Sensor"

compile.sh usage:

<<<<<<< HEAD
	./compile.sh path-to-sketch-folder

up.sh usage:

	./up.sh path-to-sketch-folder port-of-arduino
=======
./compile.sh path-to-sketch-folder

up.sh usage:

./up.sh path-to-sketch-folder port-of-arduino

Portfinding:
	arduino-cli board list

