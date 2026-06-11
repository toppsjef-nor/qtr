QTR_LIB_TEST(qtr.focus.test
    -EXE

    -CPP 
        Qtr_Focus_ManagerTest.cpp
        Qtr_Focus_NodeTest.cpp

    -DEPENDS
        qtr.focus
        GTest::gtest
        GTest::gtest_main
    )
