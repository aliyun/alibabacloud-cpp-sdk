// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGENTEVENTSTOPREASON_HPP_
#define ALIBABACLOUD_MODELS_AGENTEVENTSTOPREASON_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class AgentEventStopReason : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AgentEventStopReason& obj) { 
      DARABONBA_PTR_TO_JSON(EventIds, eventIds_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, AgentEventStopReason& obj) { 
      DARABONBA_PTR_FROM_JSON(EventIds, eventIds_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    AgentEventStopReason() = default ;
    AgentEventStopReason(const AgentEventStopReason &) = default ;
    AgentEventStopReason(AgentEventStopReason &&) = default ;
    AgentEventStopReason(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AgentEventStopReason() = default ;
    AgentEventStopReason& operator=(const AgentEventStopReason &) = default ;
    AgentEventStopReason& operator=(AgentEventStopReason &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eventIds_ == nullptr
        && this->type_ == nullptr; };
    // eventIds Field Functions 
    bool hasEventIds() const { return this->eventIds_ != nullptr;};
    void deleteEventIds() { this->eventIds_ = nullptr;};
    inline const vector<string> & getEventIds() const { DARABONBA_PTR_GET_CONST(eventIds_, vector<string>) };
    inline vector<string> getEventIds() { DARABONBA_PTR_GET(eventIds_, vector<string>) };
    inline AgentEventStopReason& setEventIds(const vector<string> & eventIds) { DARABONBA_PTR_SET_VALUE(eventIds_, eventIds) };
    inline AgentEventStopReason& setEventIds(vector<string> && eventIds) { DARABONBA_PTR_SET_RVALUE(eventIds_, eventIds) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline AgentEventStopReason& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The list of associated event IDs.
    shared_ptr<vector<string>> eventIds_ {};
    // The type.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
