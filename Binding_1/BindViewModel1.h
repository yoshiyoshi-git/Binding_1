#pragma once

#include "BindViewModel1.g.h"

namespace winrt::Binding_1::implementation
{
    struct BindViewModel1 : BindViewModel1T<BindViewModel1>
    {
        BindViewModel1();
		BindViewModel1(hstring const& dataText);

        //ゲッター
        hstring DataText();
        //セッター
        void DataText(hstring const& value);

        // INotifyPropertyChangedの実装
        winrt::event_token PropertyChanged(Microsoft::UI::Xaml::Data::PropertyChangedEventHandler const& handler);
        // イベントの登録解除
        void PropertyChanged(winrt::event_token const& token) noexcept;

    private:
        hstring m_dataText;

		// PropertyChangedイベント
        winrt::event<Microsoft::UI::Xaml::Data::PropertyChangedEventHandler> m_propertyChanged;
    };
}

namespace winrt::Binding_1::factory_implementation
{
    struct BindViewModel1 : BindViewModel1T<BindViewModel1, implementation::BindViewModel1>
    {
    };
}
