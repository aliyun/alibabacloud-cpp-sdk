// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELOOPIEAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELOOPIEAGENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class CreateLoopieAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLoopieAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(name, name_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLoopieAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(name, name_);
    };
    CreateLoopieAgentRequest() = default ;
    CreateLoopieAgentRequest(const CreateLoopieAgentRequest &) = default ;
    CreateLoopieAgentRequest(CreateLoopieAgentRequest &&) = default ;
    CreateLoopieAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLoopieAgentRequest() = default ;
    CreateLoopieAgentRequest& operator=(const CreateLoopieAgentRequest &) = default ;
    CreateLoopieAgentRequest& operator=(CreateLoopieAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateLoopieAgentRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateLoopieAgentRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The description of the agent. The existing description is not updated when you repeatedly create the agent.
    shared_ptr<string> description_ {};
    // The business name of the Loopie assistant. This parameter is required. Set this parameter to agentloop_bot.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
