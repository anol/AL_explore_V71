target_sources(${THE_TARGET_NAME} PRIVATE
        FILE_SET test_suite_modules TYPE CXX_MODULES BASE_DIRS . FILES
        Bias_regulator_unit_test.cppm
)
