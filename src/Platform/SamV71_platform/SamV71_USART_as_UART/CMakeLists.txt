target_sources(${THE_TARGET_NAME} PRIVATE
        FILE_SET samv71_usart_modules TYPE CXX_MODULES BASE_DIRS . FILES
        SamV71_USART_as_UART-Config.cppm
        SamV71_USART_as_UART-Driver.cppm
        SamV71_USART_as_UART-ISR.cppm
        SamV71_USART_as_UART.cppm
)
