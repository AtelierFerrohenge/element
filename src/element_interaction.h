#pragma once

#include "godot_cpp/classes/resource.hpp"

using namespace godot;

class ElementInteraction : public Resource {
    GDCLASS(ElementInteraction, Resource)

public:
    ElementInteraction() = default;
    ~ElementInteraction() override = default;

protected:
    static void _bind_methods();
};