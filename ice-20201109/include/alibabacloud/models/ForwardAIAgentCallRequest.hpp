// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FORWARDAIAGENTCALLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FORWARDAIAGENTCALLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class ForwardAIAgentCallRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ForwardAIAgentCallRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CalledNumber, calledNumber_);
      DARABONBA_PTR_TO_JSON(CallerNumber, callerNumber_);
      DARABONBA_PTR_TO_JSON(ErrorPrompt, errorPrompt_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(TransferPrompt, transferPrompt_);
    };
    friend void from_json(const Darabonba::Json& j, ForwardAIAgentCallRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CalledNumber, calledNumber_);
      DARABONBA_PTR_FROM_JSON(CallerNumber, callerNumber_);
      DARABONBA_PTR_FROM_JSON(ErrorPrompt, errorPrompt_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(TransferPrompt, transferPrompt_);
    };
    ForwardAIAgentCallRequest() = default ;
    ForwardAIAgentCallRequest(const ForwardAIAgentCallRequest &) = default ;
    ForwardAIAgentCallRequest(ForwardAIAgentCallRequest &&) = default ;
    ForwardAIAgentCallRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ForwardAIAgentCallRequest() = default ;
    ForwardAIAgentCallRequest& operator=(const ForwardAIAgentCallRequest &) = default ;
    ForwardAIAgentCallRequest& operator=(ForwardAIAgentCallRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->calledNumber_ == nullptr
        && this->callerNumber_ == nullptr && this->errorPrompt_ == nullptr && this->instanceId_ == nullptr && this->transferPrompt_ == nullptr; };
    // calledNumber Field Functions 
    bool hasCalledNumber() const { return this->calledNumber_ != nullptr;};
    void deleteCalledNumber() { this->calledNumber_ = nullptr;};
    inline string getCalledNumber() const { DARABONBA_PTR_GET_DEFAULT(calledNumber_, "") };
    inline ForwardAIAgentCallRequest& setCalledNumber(string calledNumber) { DARABONBA_PTR_SET_VALUE(calledNumber_, calledNumber) };


    // callerNumber Field Functions 
    bool hasCallerNumber() const { return this->callerNumber_ != nullptr;};
    void deleteCallerNumber() { this->callerNumber_ = nullptr;};
    inline string getCallerNumber() const { DARABONBA_PTR_GET_DEFAULT(callerNumber_, "") };
    inline ForwardAIAgentCallRequest& setCallerNumber(string callerNumber) { DARABONBA_PTR_SET_VALUE(callerNumber_, callerNumber) };


    // errorPrompt Field Functions 
    bool hasErrorPrompt() const { return this->errorPrompt_ != nullptr;};
    void deleteErrorPrompt() { this->errorPrompt_ = nullptr;};
    inline string getErrorPrompt() const { DARABONBA_PTR_GET_DEFAULT(errorPrompt_, "") };
    inline ForwardAIAgentCallRequest& setErrorPrompt(string errorPrompt) { DARABONBA_PTR_SET_VALUE(errorPrompt_, errorPrompt) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ForwardAIAgentCallRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // transferPrompt Field Functions 
    bool hasTransferPrompt() const { return this->transferPrompt_ != nullptr;};
    void deleteTransferPrompt() { this->transferPrompt_ = nullptr;};
    inline string getTransferPrompt() const { DARABONBA_PTR_GET_DEFAULT(transferPrompt_, "") };
    inline ForwardAIAgentCallRequest& setTransferPrompt(string transferPrompt) { DARABONBA_PTR_SET_VALUE(transferPrompt_, transferPrompt) };


  protected:
    // The destination phone number to which the call is transferred.
    shared_ptr<string> calledNumber_ {};
    // The caller phone number for the transferred call. This parameter is optional.
    // 
    // 
    // <notice>
    // By default, CallerNumber is the phone number of the agent after the call is started: 1. For inbound lines, the agent number is the agent seat number. 2. For outbound lines, the agent number is the caller number.</notice>
    // <warning>Alibaba Cloud lines do not support this parameter.</warning>
    shared_ptr<string> callerNumber_ {};
    // The error prompt text to play when the transfer fails. Default value: empty.
    shared_ptr<string> errorPrompt_ {};
    // The current call instance ID. This parameter is used only in inbound call transfer scenarios.
    shared_ptr<string> instanceId_ {};
    // The prompt text to play before the transfer begins. If this parameter is left empty, the prompt is skipped and the ringtone is played directly. Default value: empty.
    shared_ptr<string> transferPrompt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
