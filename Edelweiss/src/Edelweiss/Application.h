#pragma once

#include "Core.h"
#include "Events/Event.h"

namespace Edelweiss
{

	class EDELWEISS_API Application
	{
	public:
		Application();
		virtual ~Application();

		void Run();
		void OnEvent(Event& e);
	private:
		bool m_Running = true;
	};

	// To be defined in CLIENT
	Application* CreateApplication();

}
