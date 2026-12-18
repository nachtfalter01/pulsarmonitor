#include <driver/battery_service.hpp>

#include <giomm.h>
#include <glibmm.h>

namespace
{
constexpr auto introspection_data{nullptr};

constexpr auto introspection_xml{
	R"xml(<!DOCTYPE node PUBLIC "-//freedesktop//DTD D-BUS Object Introspection 1.0//EN" "http://www.freedesktop.org/standards/dbus/1.0/introspect.dtd">
<node>
  <interface name="org.kde.StatusNotifierItem">

    <property name="Category" type="s" access="read"/>
    <property name="Id" type="s" access="read"/>
    <property name="Title" type="s" access="read"/>
    <property name="Status" type="s" access="read"/>
    <property name="WindowId" type="i" access="read"/>

    <!-- An additional path to add to the theme search path to find the icons specified above. -->
    <property name="IconThemePath" type="s" access="read"/>
    <property name="Menu" type="o" access="read"/>
    <property name="ItemIsMenu" type="b" access="read"/>


    <!-- main icon -->
    <!-- names are preferred over pixmaps -->
    <property name="IconName" type="s" access="read"/>

    <!--struct containing width, height and image data-->
    <property name="IconPixmap" type="a(iiay)" access="read">
      <annotation name="org.qtproject.QtDBus.QtTypeName" value="KDbusImageVector"/>
    </property>

    <property name="OverlayIconName" type="s" access="read"/>

    <property name="OverlayIconPixmap" type="a(iiay)" access="read">
      <annotation name="org.qtproject.QtDBus.QtTypeName" value="KDbusImageVector"/>
    </property>


    <!-- Requesting attention icon -->
    <property name="AttentionIconName" type="s" access="read"/>

    <!--same definition as image-->
    <property name="AttentionIconPixmap" type="a(iiay)" access="read">
      <annotation name="org.qtproject.QtDBus.QtTypeName" value="KDbusImageVector"/>
    </property>

    <property name="AttentionMovieName" type="s" access="read"/>

    <method name="Activate">
        <arg name="x" type="i" direction="in"/>
        <arg name="y" type="i" direction="in"/>
    </method>

    <method name="SecondaryActivate">
        <arg name="x" type="i" direction="in"/>
        <arg name="y" type="i" direction="in"/>
    </method>

    <!-- Signals: the client wants to change something in the status-->
    <signal name="NewTitle">
    </signal>

    <signal name="NewIcon">
    </signal>

    <signal name="NewAttentionIcon">
    </signal>

    <signal name="NewOverlayIcon">
    </signal>

    <signal name="NewMenu">
    </signal>

    <signal name="NewToolTip">
    </signal>

    <signal name="NewStatus">
      <arg name="status" type="s"/>
    </signal>

  </interface>
</node>)xml"};
} // namespace

driver::BatteryService::BatteryService()
{
}

driver::BatteryService::~BatteryService()
{
}

void driver::BatteryService::on_method_call()
{
}

void driver::BatteryService::on_bus_acquired()
{
}
