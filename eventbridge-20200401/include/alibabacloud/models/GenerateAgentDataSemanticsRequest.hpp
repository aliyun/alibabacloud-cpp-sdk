// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEAGENTDATASEMANTICSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATEAGENTDATASEMANTICSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GenerateAgentDataSemanticsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateAgentDataSemanticsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateAgentDataSemanticsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
    };
    GenerateAgentDataSemanticsRequest() = default ;
    GenerateAgentDataSemanticsRequest(const GenerateAgentDataSemanticsRequest &) = default ;
    GenerateAgentDataSemanticsRequest(GenerateAgentDataSemanticsRequest &&) = default ;
    GenerateAgentDataSemanticsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateAgentDataSemanticsRequest() = default ;
    GenerateAgentDataSemanticsRequest& operator=(const GenerateAgentDataSemanticsRequest &) = default ;
    GenerateAgentDataSemanticsRequest& operator=(GenerateAgentDataSemanticsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline GenerateAgentDataSemanticsRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


  protected:
    // The agent name. If no current official version exists or all four knowledge categories are empty, a first-time generation is performed. If at least one knowledge category is non-empty, only Text is regenerated while existing Metrics, Joins, and Examples are retained. The caller cannot specify the generation mode.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
