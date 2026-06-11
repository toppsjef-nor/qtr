QTR_LIB_TEST(qtr.services.test
    -EXE

    -CPP 
        Qtr_ChangeNotifierTest.cpp
        Qtr_KeyEventTest.cpp

    -DEPENDS
        qtr.services
        GTest::gtest_main
        GTest::gtest
    )
