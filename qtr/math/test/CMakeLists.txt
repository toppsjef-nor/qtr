QTR_LIB_TEST(qtr.math.test
    -EXE

    -CPP 
        Qtr_AngleTest.cpp
        Qtr_OffsetTest.cpp
        Qtr_RealTest.cpp
        Qtr_SizeTest.cpp
        Qtr_SweepAngleTest.cpp
        Qtr_utilsTest.cpp

    -DEPENDS
        qtr.math
        GTest::gtest_main
        GTest::gtest
    )
