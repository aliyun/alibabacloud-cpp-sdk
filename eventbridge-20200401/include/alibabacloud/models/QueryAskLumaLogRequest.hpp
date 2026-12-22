// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYASKLUMALOGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYASKLUMALOGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class QueryAskLumaLogRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAskLumaLogRequest& obj) { 
      DARABONBA_PTR_TO_JSON(After, after_);
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAskLumaLogRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(After, after_);
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
    };
    QueryAskLumaLogRequest() = default ;
    QueryAskLumaLogRequest(const QueryAskLumaLogRequest &) = default ;
    QueryAskLumaLogRequest(QueryAskLumaLogRequest &&) = default ;
    QueryAskLumaLogRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAskLumaLogRequest() = default ;
    QueryAskLumaLogRequest& operator=(const QueryAskLumaLogRequest &) = default ;
    QueryAskLumaLogRequest& operator=(QueryAskLumaLogRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->after_ == nullptr
        && this->agentName_ == nullptr && this->limit_ == nullptr; };
    // after Field Functions 
    bool hasAfter() const { return this->after_ != nullptr;};
    void deleteAfter() { this->after_ = nullptr;};
    inline string getAfter() const { DARABONBA_PTR_GET_DEFAULT(after_, "") };
    inline QueryAskLumaLogRequest& setAfter(string after) { DARABONBA_PTR_SET_VALUE(after_, after) };


    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline QueryAskLumaLogRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline QueryAskLumaLogRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


  protected:
    // The cursor, which is the message ID of the last record on the previous page.
    shared_ptr<string> after_ {};
    // The name of the agent. If this parameter is not specified, all agents are queried.
    shared_ptr<string> agentName_ {};
    // The number of entries to return. Default value: 20. Maximum value: 50.
    shared_ptr<int32_t> limit_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
