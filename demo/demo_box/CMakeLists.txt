QTR_EXE(demo.qtr.box
    -HPP
        Qtr_Demo_all.hpp

    -CPP
        Qtr_Demo_ColoredBox.cpp
        Qtr_Demo_Oval.cpp
        Qtr_Demo_Stack.cpp
        main.cpp

    -DEPENDS
        qtr.imgui.setup
        qtr.canvas
        qtr.element
        qtr.render
        qtr.services
        qtr.widget

    -FOLDER _EXE/DEMO
    )
