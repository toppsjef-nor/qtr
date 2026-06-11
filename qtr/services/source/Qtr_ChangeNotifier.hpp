//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <functional>
#include <vector>


namespace Qtr
{
   template <typename... TMsg>
   class ChangeNotifier
   {
    public:
      using Function = std::function<void(const TMsg&...)>;

      void add(Function);
      bool remove(Function);

      void notifyAll(const TMsg&...);

    private:
      std::vector<Function> m_subscribers;
   };
}


namespace Qtr
{
   template <typename... TMsg>
   inline void
   ChangeNotifier<TMsg...>::add(Function func)
   {
      m_subscribers.push_back(func);
   }

   template <typename... TMsg>
   inline bool
   ChangeNotifier<TMsg...>::remove(Function func)
   {
      auto       end   = std::remove_if(m_subscribers.begin(), m_subscribers.end(), [&func](auto arg) { return func.target_type() == arg.target_type(); });
      const bool found = end != m_subscribers.end();
      m_subscribers.erase(end, m_subscribers.end());
      return found;
   }

   template <typename... TMsg>
   inline void
   ChangeNotifier<TMsg...>::notifyAll(const TMsg&... msg)
   {
      for (auto&& func : m_subscribers)
      {
         func(msg...);
      }
   }
}
