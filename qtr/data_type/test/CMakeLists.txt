QTR_LIB_TEST(qtr.data_type.test
    -EXE

    -CPP 
        Qtr_BorderSideTest.cpp
        Qtr_BoxBorderTest.cpp
        Qtr_ColorTest.cpp
        Qtr_EdgeInsetsTest.cpp
        Qtr_LinearGradientTest.cpp

    -DEPENDS
        qtr.data_type
        GTest::gtest
        GTest::gtest_main
    )
