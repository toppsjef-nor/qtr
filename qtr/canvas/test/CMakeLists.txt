QTR_LIB_TEST(qtr.canvas.test
    -EXE

    -CPP 
        Qtr_Text_calcTextSizeTest.cpp
        Qtr_Text_PainterTest.cpp

    -DEPENDS
        qtr.canvas
        GTest::gtest_main
        GTest::gtest
    )
