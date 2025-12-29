#include "pch.h"
#include "BindViewModel1.h"
#if __has_include("BindViewModel1.g.cpp")
#include "BindViewModel1.g.cpp"
#endif

namespace winrt::Binding_1::implementation
{
	BindViewModel1::BindViewModel1() 
		: m_dataText(L"Hello, Bind1!")
	{
	}

	BindViewModel1::BindViewModel1(hstring const& dataText) 
		: m_dataText(dataText)
	{
	}

	hstring BindViewModel1::DataText()
	{
		return m_dataText;
	}
	void BindViewModel1::DataText(hstring const& value)
	{
		m_dataText = value;
		m_propertyChanged(*this, Microsoft::UI::Xaml::Data::PropertyChangedEventArgs{ L"DataText" });
	}

	winrt::event_token BindViewModel1::PropertyChanged(Microsoft::UI::Xaml::Data::PropertyChangedEventHandler const& handler)
	{
		return m_propertyChanged.add(handler);
	}

	void BindViewModel1::PropertyChanged(winrt::event_token const& token) noexcept
	{
		m_propertyChanged.remove(token);
	}
}
