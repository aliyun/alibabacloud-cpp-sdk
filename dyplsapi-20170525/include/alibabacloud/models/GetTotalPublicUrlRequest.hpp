// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTOTALPUBLICURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTOTALPUBLICURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dyplsapi20170525
{
namespace Models
{
  class GetTotalPublicUrlRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTotalPublicUrlRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CallId, callId_);
      DARABONBA_PTR_TO_JSON(CallTime, callTime_);
      DARABONBA_PTR_TO_JSON(CheckSubs, checkSubs_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PartnerKey, partnerKey_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTotalPublicUrlRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CallId, callId_);
      DARABONBA_PTR_FROM_JSON(CallTime, callTime_);
      DARABONBA_PTR_FROM_JSON(CheckSubs, checkSubs_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PartnerKey, partnerKey_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    GetTotalPublicUrlRequest() = default ;
    GetTotalPublicUrlRequest(const GetTotalPublicUrlRequest &) = default ;
    GetTotalPublicUrlRequest(GetTotalPublicUrlRequest &&) = default ;
    GetTotalPublicUrlRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTotalPublicUrlRequest() = default ;
    GetTotalPublicUrlRequest& operator=(const GetTotalPublicUrlRequest &) = default ;
    GetTotalPublicUrlRequest& operator=(GetTotalPublicUrlRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->callId_ == nullptr
        && this->callTime_ == nullptr && this->checkSubs_ == nullptr && this->ownerId_ == nullptr && this->partnerKey_ == nullptr && this->resourceOwnerAccount_ == nullptr
        && this->resourceOwnerId_ == nullptr; };
    // callId Field Functions 
    bool hasCallId() const { return this->callId_ != nullptr;};
    void deleteCallId() { this->callId_ = nullptr;};
    inline string getCallId() const { DARABONBA_PTR_GET_DEFAULT(callId_, "") };
    inline GetTotalPublicUrlRequest& setCallId(string callId) { DARABONBA_PTR_SET_VALUE(callId_, callId) };


    // callTime Field Functions 
    bool hasCallTime() const { return this->callTime_ != nullptr;};
    void deleteCallTime() { this->callTime_ = nullptr;};
    inline string getCallTime() const { DARABONBA_PTR_GET_DEFAULT(callTime_, "") };
    inline GetTotalPublicUrlRequest& setCallTime(string callTime) { DARABONBA_PTR_SET_VALUE(callTime_, callTime) };


    // checkSubs Field Functions 
    bool hasCheckSubs() const { return this->checkSubs_ != nullptr;};
    void deleteCheckSubs() { this->checkSubs_ = nullptr;};
    inline bool getCheckSubs() const { DARABONBA_PTR_GET_DEFAULT(checkSubs_, false) };
    inline GetTotalPublicUrlRequest& setCheckSubs(bool checkSubs) { DARABONBA_PTR_SET_VALUE(checkSubs_, checkSubs) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline GetTotalPublicUrlRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // partnerKey Field Functions 
    bool hasPartnerKey() const { return this->partnerKey_ != nullptr;};
    void deletePartnerKey() { this->partnerKey_ = nullptr;};
    inline string getPartnerKey() const { DARABONBA_PTR_GET_DEFAULT(partnerKey_, "") };
    inline GetTotalPublicUrlRequest& setPartnerKey(string partnerKey) { DARABONBA_PTR_SET_VALUE(partnerKey_, partnerKey) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline GetTotalPublicUrlRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline GetTotalPublicUrlRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


  protected:
    // The ID of the call record, which is used to identify a call record.
    // 
    // You can obtain the ID by using one of the following methods:
    // - Go to the [Call Record Query](https://dyplsnext.console.aliyun.com/call) page in the console to query and obtain the **call record ID**.
    // - View the **call_id** field in the **recording status report** receipt message.
    // 
    // This parameter is required.
    shared_ptr<string> callId_ {};
    // The time when the call was initiated in the call record.
    // 
    // You can obtain the time by using one of the following methods:
    // 
    // - Go to the [Call Record Query](https://dyplsnext.console.aliyun.com/call) page in the console to query and obtain the **call initiation** time in the **Call Time** column.
    // - View the **call_time** field in the **recording status report** receipt message.
    // 
    // > **CallTime** does not support parameters in the timestamp format.
    // 
    // This parameter is required.
    shared_ptr<string> callTime_ {};
    // Specifies whether to verify the binding relationship. Valid values:
    // 
    // **true**: The binding relationship is verified.
    // 
    // **false**: The binding relationship is not verified.
    // 
    // This parameter is required.
    shared_ptr<bool> checkSubs_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The key of the number pool.
    // 
    // You can obtain the **number pool key** on the [Number Pool Management](https://dyplsnext.console.aliyun.com/number-pool) page in the Phone Number Privacy Protection console.
    // 
    // This parameter is required.
    shared_ptr<string> partnerKey_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dyplsapi20170525
#endif
