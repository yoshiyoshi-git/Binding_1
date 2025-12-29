#pragma once

#include "MainWindow.g.h"

#include "BindViewModel1.h"

namespace winrt::Binding_1::implementation
{
    struct MainWindow : MainWindowT<MainWindow>
    {
		Binding_1::BindViewModel1 m_bindViewModel1{ nullptr };
        Binding_1::BindViewModel1 m_bindViewModel2{ nullptr };


        MainWindow()
        {
			//これを忘れるとXAMLが読み込まれないでエラーになる
			InitializeComponent();

            m_bindViewModel1 = winrt::make<Binding_1::implementation::BindViewModel1>();
			m_bindViewModel2 = winrt::make<Binding_1::implementation::BindViewModel1>(L"Hello, Bind2!");


			// TextBoxにBindingを設定。
            winrt::Microsoft::UI::Xaml::Data::Binding binbin2;
			// Binding～で指定するプロパティ名の設定
			binbin2.Path(winrt::Microsoft::UI::Xaml::PropertyPath{ L"DataText" });
			// バインディングモードの設定
			binbin2.Mode(winrt::Microsoft::UI::Xaml::Data::BindingMode::OneWay);
			// データソースの変更を即座に反映させる設定
			binbin2.UpdateSourceTrigger(winrt::Microsoft::UI::Xaml::Data::UpdateSourceTrigger::PropertyChanged);
			// バインディング元のViewModelを設定
			binbin2.Source(m_bindViewModel2);
			// TextBoxにバインバイン
			BinBin2().SetBinding(winrt::Microsoft::UI::Xaml::Controls::TextBox::TextProperty(), binbin2);        
        }

        Binding_1::BindViewModel1 bindViewModel1()
        {
            return m_bindViewModel1;
		}

        Binding_1::BindViewModel1 bindViewModel2()
        {
            return m_bindViewModel2;
        }
        
    };
}

namespace winrt::Binding_1::factory_implementation
{
    struct MainWindow : MainWindowT<MainWindow, implementation::MainWindow>
    {
    };
}
