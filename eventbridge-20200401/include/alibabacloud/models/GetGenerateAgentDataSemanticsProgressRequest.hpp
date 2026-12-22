// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGENERATEAGENTDATASEMANTICSPROGRESSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGENERATEAGENTDATASEMANTICSPROGRESSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetGenerateAgentDataSemanticsProgressRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGenerateAgentDataSemanticsProgressRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
    };
    friend void from_json(const Darabonba::Json& j, GetGenerateAgentDataSemanticsProgressRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
    };
    GetGenerateAgentDataSemanticsProgressRequest() = default ;
    GetGenerateAgentDataSemanticsProgressRequest(const GetGenerateAgentDataSemanticsProgressRequest &) = default ;
    GetGenerateAgentDataSemanticsProgressRequest(GetGenerateAgentDataSemanticsProgressRequest &&) = default ;
    GetGenerateAgentDataSemanticsProgressRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGenerateAgentDataSemanticsProgressRequest() = default ;
    GetGenerateAgentDataSemanticsProgressRequest& operator=(const GetGenerateAgentDataSemanticsProgressRequest &) = default ;
    GetGenerateAgentDataSemanticsProgressRequest& operator=(GetGenerateAgentDataSemanticsProgressRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline GetGenerateAgentDataSemanticsProgressRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


  protected:
    // The name of the agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
