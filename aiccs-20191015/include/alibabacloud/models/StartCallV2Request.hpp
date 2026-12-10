// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTCALLV2REQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTCALLV2REQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class StartCallV2Request : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartCallV2Request& obj) { 
      DARABONBA_PTR_TO_JSON(AccountName, accountName_);
      DARABONBA_PTR_TO_JSON(Callee, callee_);
      DARABONBA_PTR_TO_JSON(Caller, caller_);
      DARABONBA_PTR_TO_JSON(CallerType, callerType_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, StartCallV2Request& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountName, accountName_);
      DARABONBA_PTR_FROM_JSON(Callee, callee_);
      DARABONBA_PTR_FROM_JSON(Caller, caller_);
      DARABONBA_PTR_FROM_JSON(CallerType, callerType_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    StartCallV2Request() = default ;
    StartCallV2Request(const StartCallV2Request &) = default ;
    StartCallV2Request(StartCallV2Request &&) = default ;
    StartCallV2Request(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartCallV2Request() = default ;
    StartCallV2Request& operator=(const StartCallV2Request &) = default ;
    StartCallV2Request& operator=(StartCallV2Request &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountName_ == nullptr
        && this->callee_ == nullptr && this->caller_ == nullptr && this->callerType_ == nullptr && this->clientToken_ == nullptr && this->instanceId_ == nullptr; };
    // accountName Field Functions 
    bool hasAccountName() const { return this->accountName_ != nullptr;};
    void deleteAccountName() { this->accountName_ = nullptr;};
    inline string getAccountName() const { DARABONBA_PTR_GET_DEFAULT(accountName_, "") };
    inline StartCallV2Request& setAccountName(string accountName) { DARABONBA_PTR_SET_VALUE(accountName_, accountName) };


    // callee Field Functions 
    bool hasCallee() const { return this->callee_ != nullptr;};
    void deleteCallee() { this->callee_ = nullptr;};
    inline string getCallee() const { DARABONBA_PTR_GET_DEFAULT(callee_, "") };
    inline StartCallV2Request& setCallee(string callee) { DARABONBA_PTR_SET_VALUE(callee_, callee) };


    // caller Field Functions 
    bool hasCaller() const { return this->caller_ != nullptr;};
    void deleteCaller() { this->caller_ = nullptr;};
    inline string getCaller() const { DARABONBA_PTR_GET_DEFAULT(caller_, "") };
    inline StartCallV2Request& setCaller(string caller) { DARABONBA_PTR_SET_VALUE(caller_, caller) };


    // callerType Field Functions 
    bool hasCallerType() const { return this->callerType_ != nullptr;};
    void deleteCallerType() { this->callerType_ = nullptr;};
    inline int32_t getCallerType() const { DARABONBA_PTR_GET_DEFAULT(callerType_, 0) };
    inline StartCallV2Request& setCallerType(int32_t callerType) { DARABONBA_PTR_SET_VALUE(callerType_, callerType) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline StartCallV2Request& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline StartCallV2Request& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // The name of the agent account, which is the logon name of the agent.
    // 
    // This parameter is required.
    shared_ptr<string> accountName_ {};
    // The called number for the hotline outbound call.
    // 
    // This parameter is required.
    shared_ptr<string> callee_ {};
    // The calling number for the hotline outbound call.
    // 
    // This parameter is required.
    shared_ptr<string> caller_ {};
    // The call type. Valid values:
    // 
    // - **1**: Inbound call.
    // - **2**: Outbound call.
    // 
    // This parameter is required.
    shared_ptr<int32_t> callerType_ {};
    // The unique ID of the client request. This parameter is used to ensure idempotence. You can use a UUID to generate the value.
    shared_ptr<string> clientToken_ {};
    // The AICCS instance ID. You can obtain it from the Artificial Intelligence Cloud Call Service console.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif
