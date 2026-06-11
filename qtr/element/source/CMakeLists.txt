QTR_LIB(qtr.element

    -HPP
        Qtr_Element_BaseHandler.hpp
        Qtr_Element_BaseHandler_fwd.hpp
        Qtr_Element_Builder.hpp
        Qtr_Element_StatelessHandler.hpp
        Qtr_Element_StatefulHandler.hpp
        Qtr_Element_RootRenderBoxHandler.hpp
        Qtr_Element_RenderBoxHandler.hpp
        Qtr_Element_ProxyHandler.hpp
        Qtr_Element_ComponentHandler.hpp

    -CPP
        Qtr_Element_BaseHandler.cpp
        Qtr_Element_Builder.cpp
        Qtr_Element_ComponentHandler.cpp
        Qtr_Element_RenderBoxHandler.cpp
        Qtr_Element_RootRenderBoxHandler.cpp
        Qtr_Element_StatefulHandler.cpp
        Qtr_Element_StatelessHandler.cpp

    -DEPENDS
        qtr.ifc
        qtr.render
        qtr.widget
    )
