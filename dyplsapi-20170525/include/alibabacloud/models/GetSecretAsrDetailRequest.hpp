// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSECRETASRDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSECRETASRDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dyplsapi20170525
{
namespace Models
{
  class GetSecretAsrDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSecretAsrDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CallId, callId_);
      DARABONBA_PTR_TO_JSON(CallTime, callTime_);
      DARABONBA_PTR_TO_JSON(PoolKey, poolKey_);
    };
    friend void from_json(const Darabonba::Json& j, GetSecretAsrDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CallId, callId_);
      DARABONBA_PTR_FROM_JSON(CallTime, callTime_);
      DARABONBA_PTR_FROM_JSON(PoolKey, poolKey_);
    };
    GetSecretAsrDetailRequest() = default ;
    GetSecretAsrDetailRequest(const GetSecretAsrDetailRequest &) = default ;
    GetSecretAsrDetailRequest(GetSecretAsrDetailRequest &&) = default ;
    GetSecretAsrDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSecretAsrDetailRequest() = default ;
    GetSecretAsrDetailRequest& operator=(const GetSecretAsrDetailRequest &) = default ;
    GetSecretAsrDetailRequest& operator=(GetSecretAsrDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->callId_ == nullptr
        && this->callTime_ == nullptr && this->poolKey_ == nullptr; };
    // callId Field Functions 
    bool hasCallId() const { return this->callId_ != nullptr;};
    void deleteCallId() { this->callId_ = nullptr;};
    inline string getCallId() const { DARABONBA_PTR_GET_DEFAULT(callId_, "") };
    inline GetSecretAsrDetailRequest& setCallId(string callId) { DARABONBA_PTR_SET_VALUE(callId_, callId) };


    // callTime Field Functions 
    bool hasCallTime() const { return this->callTime_ != nullptr;};
    void deleteCallTime() { this->callTime_ = nullptr;};
    inline string getCallTime() const { DARABONBA_PTR_GET_DEFAULT(callTime_, "") };
    inline GetSecretAsrDetailRequest& setCallTime(string callTime) { DARABONBA_PTR_SET_VALUE(callTime_, callTime) };


    // poolKey Field Functions 
    bool hasPoolKey() const { return this->poolKey_ != nullptr;};
    void deletePoolKey() { this->poolKey_ = nullptr;};
    inline string getPoolKey() const { DARABONBA_PTR_GET_DEFAULT(poolKey_, "") };
    inline GetSecretAsrDetailRequest& setPoolKey(string poolKey) { DARABONBA_PTR_SET_VALUE(poolKey_, poolKey) };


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
    // > The **CallTime** parameter does not support timestamps.
    // 
    // This parameter is required.
    shared_ptr<string> callTime_ {};
    // The key of the number pool.
    // 
    // You can obtain the key on the [Number Pool Management](https://dyplsnext.console.aliyun.com/number-pool) page in the Phone Number Privacy Protection console.
    // 
    // This parameter is required.
    shared_ptr<string> poolKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dyplsapi20170525
#endif
