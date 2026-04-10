#pragma once

#include <godot_cpp/classes/wrapped.hpp>

/// Same as `GDCLASS` but also declares `static void _bind_methods();`.
/// @param m_class this class
/// @param m_base parent class
#define GDX_CLASS(m_class, m_base) \
	GDCLASS(m_class, m_base);      \
                                   \
protected:                         \
	static void _bind_methods();   \
                                   \
private:

/// Binds generic set/get methods and adds the property.
/// @param m_class class containing the property
/// @param m_type `Variant::Type` of the property
/// @param m_property property name (e.g. `height`)
/// @param ... additional info for the property (e.g. `PROPERTY_HINT_RANGE, "0,100,5"`)
#define BIND_PROPERTY(m_class, m_type, m_property, ...)                                      \
	ClassDB::bind_method(D_METHOD("set_" #m_property, "value"), &m_class::set_##m_property); \
	ClassDB::bind_method(D_METHOD("get_" #m_property), &m_class::get_##m_property);          \
	ADD_PROPERTY(PropertyInfo(Variant::FLOAT, #m_property, ##__VA_ARGS__), "set_" #m_property, "get_" #m_property)

/// Binds generic set/get methods and adds the property with specific setter's parameter name.
/// @param m_class class containing the property
/// @param m_type `Variant::Type` of the property
/// @param m_property property name (e.g. `height`)
/// @param m_param_name setter's parameter name
/// @param ... additional info for the property (e.g. `PROPERTY_HINT_RANGE, "0,100,5"`)
#define BIND_PROPERTY_P(m_class, m_type, m_property, m_param_name, ...)                           \
	ClassDB::bind_method(D_METHOD("set_" #m_property, m_param_name), &m_class::set_##m_property); \
	ClassDB::bind_method(D_METHOD("get_" #m_property), &m_class::get_##m_property);               \
	ADD_PROPERTY(PropertyInfo(Variant::FLOAT, #m_property, ##__VA_ARGS__), "set_" #m_property, "get_" #m_property)

/// Same as `GDCLASS` but also declares `static void _bind_methods() {}`.
/// @param m_class this class
/// @param m_base parent class
#define GDX_CLASS_EMPTY(m_class, m_base) \
	GDCLASS(m_class, m_base);            \
                                         \
protected:                               \
	static void _bind_methods() {}       \
                                         \
private:

/// Declares setter for some property.
/// @param m_type type of the parameter
/// @param m_field class's field
/// @param m_prop_name name of the property
#define GDX_SETTER(m_type, m_field, m_prop_name) \
	void set_##m_prop_name(m_type p_value) {     \
		m_field = p_value;                       \
	}

/// Declares setter for some property with specific parameter name.
/// @param m_type type of the parameter
/// @param m_field class's field
/// @param m_prop_name name of the property
/// @param m_param_name name of the parameter
#define GDX_SETTER_P(m_type, m_field, m_prop_name, m_param_name) \
	void set_##m_prop_name(m_type m_param_name) {                \
		m_field = p_value;                                       \
	}

/// Declares getter for some property.
/// @param m_type type of the parameter
/// @param m_field class's field
/// @param m_prop_name name of the property
#define GDX_GETTER(m_type, m_field, m_prop_name) \
	m_type get_##m_prop_name() const {           \
		return m_field;                          \
	}

/// Declares setter and getter for some property.
/// @param m_type type of the parameter
/// @param m_field class's field
/// @param m_prop_name name of the property
#define GDX_SETGET(m_type, m_field, m_prop_name) \
	GDX_SETTER(m_type, m_field, m_prop_name);    \
	GDX_GETTER(m_type, m_field, m_prop_name)

/// Declares setter and getter for some property with specific setter's
/// parameter name.
/// @param m_type type of the parameter
/// @param m_field class's field
/// @param m_prop_name name of the property
/// @param m_param_name name of the setter's parameter
#define GDX_SETGET_P(m_type, m_field, m_prop_name, m_param_name) \
	GDX_SETTER_P(m_type, m_field, m_prop_name, m_param_name);    \
	GDX_GETTER(m_type, m_field, m_prop_name)

/// Declares setter and getter for some property with specific setter's
/// parameter name and different set/get types.
/// @param m_type_set type of the setter's parameter
/// @param m_type_get type of getter's return value
/// @param m_field class's field
/// @param m_prop_name name of the property
#define GDX_SETGET_T(m_type_set, m_type_get, m_field, m_prop_name) \
	GDX_SETTER(m_type_set, m_field, m_prop_name);                  \
	GDX_GETTER(m_type_get, m_field, m_prop_name)

/// Declares setter and getter for some property with specific setter's
/// parameter name and different set/get types.
/// @param m_type_set type of the setter's parameter
/// @param m_type_get type of getter's return value
/// @param m_field class's field
/// @param m_prop_name name of the property
/// @param m_param_name name of the setter's parameter
#define GDX_SETGET_TP(m_type_set, m_type_get, m_field, m_prop_name, m_param_name) \
	GDX_SETTER_P(m_type_set, m_field, m_prop_name, m_param_name);                 \
	GDX_GETTER(m_type_get, m_field, m_prop_name)
