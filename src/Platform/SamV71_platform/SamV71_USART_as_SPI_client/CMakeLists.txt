target_sources(${THE_TARGET_NAME} PRIVATE
        FILE_SET samv71_usart_as_spi_client_modules TYPE CXX_MODULES BASE_DIRS . FILES
        SamV71_USART_as_SPI_client-Config.cppm
        SamV71_USART_as_SPI_client-Driver.cppm
        SamV71_USART_as_SPI_client-ISR.cppm
        SamV71_USART_as_SPI_client.cppm
)
