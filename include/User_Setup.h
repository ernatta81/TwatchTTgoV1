// User_Setup.h per LilyGO TTGO T-Watch (ST7789 240x240)
// Copia questo file in .pio/libdeps/ttgo-t-watch/TFT_eSPI/User_Setup.h

#define ST7789_DRIVER      // Specifico per T-Watch
#define TFT_WIDTH  240
#define TFT_HEIGHT 240

#define TFT_MISO   -1
#define TFT_MOSI   19
#define TFT_SCLK   18
#define TFT_CS     5
#define TFT_DC     27
#define TFT_RST    23
#define TFT_BL     12

#define LOAD_GLCD   
#define LOAD_FONT2  
#define LOAD_FONT4  
#define LOAD_FONT6  
#define LOAD_FONT7  
#define LOAD_FONT8  
#define LOAD_GFXFF  

#define SPI_FREQUENCY  40000000
#define SPI_READ_FREQUENCY  20000000
#define SPI_TOUCH_FREQUENCY  2500000
