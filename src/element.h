#pragma once

#include "godot_cpp/classes/resource.hpp"

#include "element_interaction.h"

#include <godot_cpp/variant/typed_dictionary.hpp>

using namespace godot;

class Element : public Resource {
    GDCLASS(Element, Resource)

public:
    Element() = default;
    ~Element() override = default;

    void set_interactions(const TypedDictionary<String, ElementInteraction> &p_interactions);
    TypedDictionary<String, ElementInteraction> get_interactions() const;
    void set_color(const Color &p_color);
    Color get_color() const;

protected:
    static void _bind_methods();

private:
    TypedDictionary<String, ElementInteraction> interactions;
    Color color;
};