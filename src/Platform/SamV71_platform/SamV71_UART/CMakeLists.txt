target_sources(${THE_TARGET_NAME} PRIVATE
        FILE_SET samv71_uart_modules TYPE CXX_MODULES BASE_DIRS . FILES
        SamV71_UART-Config.cppm
        SamV71_UART-Driver.cppm
        SamV71_UART-ISR.cppm
        SamV71_UART.cppm
)
