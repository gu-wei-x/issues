#include "pch.h"
#include "MainPage.xaml.h"
#if __has_include("MainPage.g.cpp")
#include "MainPage.g.cpp"
#endif

using namespace winrt;
using namespace Microsoft::UI::Xaml;

// To learn more about WinUI, the WinUI project structure,
// and more about our project templates, see: http://aka.ms/winui-project-info.

namespace winrt::BlankApp::implementation
{
    int32_t MainPage::MyProperty()
    {
        throw hresult_not_implemented();
    }

    void MainPage::MyProperty(int32_t /* value */)
    {
        throw hresult_not_implemented();
    }

    void MainPage::ClickHandler(IInspectable const&, RoutedEventArgs const&)
    {
        Button().Content(box_value(L"Clicked"));
    }

    void MainPage::OnNavigatedFrom(Microsoft::UI::Xaml::Navigation::NavigationEventArgs const& e) {
        MainPageT::OnNavigatedFrom(e);
    }


    void MainPage::OnLoaded(Windows::Foundation::IInspectable const& sender, Microsoft::UI::Xaml::RoutedEventArgs const& e) {
        if (MyWebView2() != nullptr)
        {
            MyWebView2().EnsureCoreWebView2Async();
        }
    }

    void MainPage::OnUnloaded(Windows::Foundation::IInspectable const& sender, Microsoft::UI::Xaml::RoutedEventArgs const& e) {
        /*if (MyWebView2() != nullptr)
        {
            
            MyWebView2().Visibility(Visibility::Collapsed);
            //MyWebView2().Close();
            MyWebView2(nullptr);
        }*/
    }
}
