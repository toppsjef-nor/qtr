QTR_LIB_TEST(qtr.element.test
    -EXE

    -CPP 
        Qtr_Element_Test.cpp

    -DEPENDS
        qtr.element
        qtr.ifc.test_support
        GTest::gtest
        GTest::gtest_main
    )
