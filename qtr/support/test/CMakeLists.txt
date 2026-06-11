QTR_LIB_TEST(qtr.support.test
    -EXE

    -CPP
        Qtr_Support_JsonReaderTest.cpp
        Qtr_Support_JsonWriterTest.cpp
        Qtr_Support_JsonFormatTest.cpp

    -DEPENDS
        qtr.support
        GTest::gtest_main
        GTest::gtest
    )
