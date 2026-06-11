QTR_LIB_TEST(qtr.render.test
    -EXE

    -CPP 
        Qtr_Render_AlignTest.cpp
        Qtr_Render_AspectRatioTest.cpp
        Qtr_Render_FractionallySizedBoxTest.cpp
        Qtr_Render_ParagraphTest.cpp
        Qtr_Render_SizedBoxTest.cpp

    -DEPENDS
        qtr.support
        qtr.render
        qtr.test_support
        GTest::gtest
        GTest::gtest_main
    )
