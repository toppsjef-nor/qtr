QTR_LIB_TEST(qtr.widget.test
    -EXE

    -CPP 
        Qtr_Widget_ContainerTest.cpp

    -DEPENDS
        qtr.support
        qtr.widget
        GTest::gtest_main
        GTest::gtest
    )
