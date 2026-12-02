#include "Application.h"

#include "Events/ApplicationEvent.h"
#include "Log.h"

namespace Edelweiss
{
	Application::Application()
	{

	}

	Application::~Application()
	{

	}

	void Application::OnEvent(Event& e)
	{
		EventDispatcher dispatcher(e);
		dispatcher.Dispatch<WindowCloseEvent>([this](WindowCloseEvent& event)
		{
			m_Running = false;
			return true;
		});

		EW_CORE_TRACE("{0}", e);
	}

	void Application::Run()
	{
		WindowResizeEvent e(1280, 720);
		if (e.IsInCategory(EventCategoryApplication))
		{
			OnEvent(e);
		}
		if (e.IsInCategory(EventCategoryInput))
		{
			EW_CORE_TRACE("{0}", e);
		}

		while (m_Running);
	}

}
