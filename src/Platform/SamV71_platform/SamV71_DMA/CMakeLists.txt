target_sources(${THE_TARGET_NAME} PRIVATE
        FILE_SET samv71_dma_modules TYPE CXX_MODULES BASE_DIRS . FILES
        SamV71_DMA-Channel.cppm
        SamV71_DMA.cppm
)
