#include "element.h"

void Element::set_interactions(const TypedDictionary<String, ElementInteraction> &p_interactions) {
    interactions = p_interactions;
}

TypedDictionary<String, ElementInteraction> Element::get_interactions() const {
    return interactions;
}

void Element::set_color(const Color &p_color) {
    color = p_color;
}

Color Element::get_color() const {
    return color;
}

void Element::_bind_methods() {
    ClassDB::bind_method(D_METHOD("set_interactions", "interactions"), &Element::set_interactions);
    ClassDB::bind_method(D_METHOD("get_interactions"), &Element::get_interactions);
    ClassDB::bind_method(D_METHOD("set_color", "color"), &Element::set_color);
    ClassDB::bind_method(D_METHOD("get_color"), &Element::get_color);

    ADD_PROPERTY(PropertyInfo(Variant::DICTIONARY, "interactions", PROPERTY_HINT_DICTIONARY_TYPE, vformat("%d/%d:*.tres;%d/%d:ElementInteraction", Variant::STRING, PROPERTY_HINT_FILE, Variant::OBJECT, PROPERTY_HINT_RESOURCE_TYPE)), "set_interactions", "get_interactions");
    ADD_PROPERTY(PropertyInfo(Variant::COLOR, "color"), "set_color", "get_color");
}