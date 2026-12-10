// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETHOTLINECALLACTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETHOTLINECALLACTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class GetHotlineCallActionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetHotlineCallActionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Acc, acc_);
      DARABONBA_PTR_TO_JSON(AccountName, accountName_);
      DARABONBA_PTR_TO_JSON(Act, act_);
      DARABONBA_PTR_TO_JSON(Biz, biz_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(FromSource, fromSource_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetHotlineCallActionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Acc, acc_);
      DARABONBA_PTR_FROM_JSON(AccountName, accountName_);
      DARABONBA_PTR_FROM_JSON(Act, act_);
      DARABONBA_PTR_FROM_JSON(Biz, biz_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(FromSource, fromSource_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    GetHotlineCallActionRequest() = default ;
    GetHotlineCallActionRequest(const GetHotlineCallActionRequest &) = default ;
    GetHotlineCallActionRequest(GetHotlineCallActionRequest &&) = default ;
    GetHotlineCallActionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetHotlineCallActionRequest() = default ;
    GetHotlineCallActionRequest& operator=(const GetHotlineCallActionRequest &) = default ;
    GetHotlineCallActionRequest& operator=(GetHotlineCallActionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->acc_ == nullptr
        && this->accountName_ == nullptr && this->act_ == nullptr && this->biz_ == nullptr && this->clientToken_ == nullptr && this->fromSource_ == nullptr
        && this->instanceId_ == nullptr; };
    // acc Field Functions 
    bool hasAcc() const { return this->acc_ != nullptr;};
    void deleteAcc() { this->acc_ = nullptr;};
    inline string getAcc() const { DARABONBA_PTR_GET_DEFAULT(acc_, "") };
    inline GetHotlineCallActionRequest& setAcc(string acc) { DARABONBA_PTR_SET_VALUE(acc_, acc) };


    // accountName Field Functions 
    bool hasAccountName() const { return this->accountName_ != nullptr;};
    void deleteAccountName() { this->accountName_ = nullptr;};
    inline string getAccountName() const { DARABONBA_PTR_GET_DEFAULT(accountName_, "") };
    inline GetHotlineCallActionRequest& setAccountName(string accountName) { DARABONBA_PTR_SET_VALUE(accountName_, accountName) };


    // act Field Functions 
    bool hasAct() const { return this->act_ != nullptr;};
    void deleteAct() { this->act_ = nullptr;};
    inline int32_t getAct() const { DARABONBA_PTR_GET_DEFAULT(act_, 0) };
    inline GetHotlineCallActionRequest& setAct(int32_t act) { DARABONBA_PTR_SET_VALUE(act_, act) };


    // biz Field Functions 
    bool hasBiz() const { return this->biz_ != nullptr;};
    void deleteBiz() { this->biz_ = nullptr;};
    inline string getBiz() const { DARABONBA_PTR_GET_DEFAULT(biz_, "") };
    inline GetHotlineCallActionRequest& setBiz(string biz) { DARABONBA_PTR_SET_VALUE(biz_, biz) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline GetHotlineCallActionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // fromSource Field Functions 
    bool hasFromSource() const { return this->fromSource_ != nullptr;};
    void deleteFromSource() { this->fromSource_ = nullptr;};
    inline string getFromSource() const { DARABONBA_PTR_GET_DEFAULT(fromSource_, "") };
    inline GetHotlineCallActionRequest& setFromSource(string fromSource) { DARABONBA_PTR_SET_VALUE(fromSource_, fromSource) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline GetHotlineCallActionRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // The custom hotline parameters in JSON format.
    shared_ptr<string> acc_ {};
    // The name of the agent account, which is the mobile phone number or email address provided during account registration. The name must be unique within the instance.
    shared_ptr<string> accountName_ {};
    // The operation type. Valid values:
    // - **1**: hotline.
    // - **2**: online.
    // - **3**: ticket.
    shared_ptr<int32_t> act_ {};
    // The custom business parameters in JSON format.
    shared_ptr<string> biz_ {};
    // The unique ID of the client request. This parameter is used for idempotence verification and can be generated by using a UUID.
    shared_ptr<string> clientToken_ {};
    // The source type. Valid values:
    // 
    // - **hotlinebs_out**: hotline.
    // - **ticket_out**: ticket.
    // - **other_system_out**: other systems.
    shared_ptr<string> fromSource_ {};
    // The ID of the AICCS instance.
    // You can obtain the instance ID in the <b>Instance Management</b> section of the left-side navigation pane in the [Artificial Intelligence Cloud Call Service console](https://aiccs.console.aliyun.com/overview).
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif
