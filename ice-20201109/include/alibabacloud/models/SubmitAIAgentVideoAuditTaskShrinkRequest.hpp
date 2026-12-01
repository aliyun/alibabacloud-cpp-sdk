// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAIAGENTVIDEOAUDITTASKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAIAGENTVIDEOAUDITTASKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class SubmitAIAgentVideoAuditTaskShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAIAgentVideoAuditTaskShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AIAgentId, AIAgentId_);
      DARABONBA_PTR_TO_JSON(AuditInterval, auditInterval_);
      DARABONBA_PTR_TO_JSON(CallbackConfig, callbackConfigShrink_);
      DARABONBA_PTR_TO_JSON(CapturePolicies, capturePoliciesShrink_);
      DARABONBA_PTR_TO_JSON(Input, inputShrink_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAIAgentVideoAuditTaskShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AIAgentId, AIAgentId_);
      DARABONBA_PTR_FROM_JSON(AuditInterval, auditInterval_);
      DARABONBA_PTR_FROM_JSON(CallbackConfig, callbackConfigShrink_);
      DARABONBA_PTR_FROM_JSON(CapturePolicies, capturePoliciesShrink_);
      DARABONBA_PTR_FROM_JSON(Input, inputShrink_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitAIAgentVideoAuditTaskShrinkRequest() = default ;
    SubmitAIAgentVideoAuditTaskShrinkRequest(const SubmitAIAgentVideoAuditTaskShrinkRequest &) = default ;
    SubmitAIAgentVideoAuditTaskShrinkRequest(SubmitAIAgentVideoAuditTaskShrinkRequest &&) = default ;
    SubmitAIAgentVideoAuditTaskShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAIAgentVideoAuditTaskShrinkRequest() = default ;
    SubmitAIAgentVideoAuditTaskShrinkRequest& operator=(const SubmitAIAgentVideoAuditTaskShrinkRequest &) = default ;
    SubmitAIAgentVideoAuditTaskShrinkRequest& operator=(SubmitAIAgentVideoAuditTaskShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->AIAgentId_ == nullptr
        && this->auditInterval_ == nullptr && this->callbackConfigShrink_ == nullptr && this->capturePoliciesShrink_ == nullptr && this->inputShrink_ == nullptr && this->userData_ == nullptr; };
    // AIAgentId Field Functions 
    bool hasAIAgentId() const { return this->AIAgentId_ != nullptr;};
    void deleteAIAgentId() { this->AIAgentId_ = nullptr;};
    inline string getAIAgentId() const { DARABONBA_PTR_GET_DEFAULT(AIAgentId_, "") };
    inline SubmitAIAgentVideoAuditTaskShrinkRequest& setAIAgentId(string AIAgentId) { DARABONBA_PTR_SET_VALUE(AIAgentId_, AIAgentId) };


    // auditInterval Field Functions 
    bool hasAuditInterval() const { return this->auditInterval_ != nullptr;};
    void deleteAuditInterval() { this->auditInterval_ = nullptr;};
    inline int32_t getAuditInterval() const { DARABONBA_PTR_GET_DEFAULT(auditInterval_, 0) };
    inline SubmitAIAgentVideoAuditTaskShrinkRequest& setAuditInterval(int32_t auditInterval) { DARABONBA_PTR_SET_VALUE(auditInterval_, auditInterval) };


    // callbackConfigShrink Field Functions 
    bool hasCallbackConfigShrink() const { return this->callbackConfigShrink_ != nullptr;};
    void deleteCallbackConfigShrink() { this->callbackConfigShrink_ = nullptr;};
    inline string getCallbackConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(callbackConfigShrink_, "") };
    inline SubmitAIAgentVideoAuditTaskShrinkRequest& setCallbackConfigShrink(string callbackConfigShrink) { DARABONBA_PTR_SET_VALUE(callbackConfigShrink_, callbackConfigShrink) };


    // capturePoliciesShrink Field Functions 
    bool hasCapturePoliciesShrink() const { return this->capturePoliciesShrink_ != nullptr;};
    void deleteCapturePoliciesShrink() { this->capturePoliciesShrink_ = nullptr;};
    inline string getCapturePoliciesShrink() const { DARABONBA_PTR_GET_DEFAULT(capturePoliciesShrink_, "") };
    inline SubmitAIAgentVideoAuditTaskShrinkRequest& setCapturePoliciesShrink(string capturePoliciesShrink) { DARABONBA_PTR_SET_VALUE(capturePoliciesShrink_, capturePoliciesShrink) };


    // inputShrink Field Functions 
    bool hasInputShrink() const { return this->inputShrink_ != nullptr;};
    void deleteInputShrink() { this->inputShrink_ = nullptr;};
    inline string getInputShrink() const { DARABONBA_PTR_GET_DEFAULT(inputShrink_, "") };
    inline SubmitAIAgentVideoAuditTaskShrinkRequest& setInputShrink(string inputShrink) { DARABONBA_PTR_SET_VALUE(inputShrink_, inputShrink) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitAIAgentVideoAuditTaskShrinkRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The ID of the AI agent.
    // 
    // This parameter is required.
    shared_ptr<string> AIAgentId_ {};
    // The moderation interval, in milliseconds. Valid values: 0 to 5000. Default value: 3000. If you set this parameter to 0, all captured frame data specified in CapturePolicies is sent to the large model in the corresponding agent at a time. If you set this parameter to a non-zero value, such as 3000, all captured frame data is sent to the large model in sequence at an interval of 3,000 milliseconds.
    shared_ptr<int32_t> auditInterval_ {};
    // The callback configuration.
    shared_ptr<string> callbackConfigShrink_ {};
    // The array of moderation policies. Each policy generates a model result.
    // 
    // This parameter is required.
    shared_ptr<string> capturePoliciesShrink_ {};
    // The input file.
    // 
    // This parameter is required.
    shared_ptr<string> inputShrink_ {};
    // The custom user data.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
