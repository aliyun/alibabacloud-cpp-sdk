// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeStorageBundleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeStorageBundleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(BackendBucketRegionId, backendBucketRegionId_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeStorageBundleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(BackendBucketRegionId, backendBucketRegionId_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeStorageBundleResponseBody() = default ;
    DescribeStorageBundleResponseBody(const DescribeStorageBundleResponseBody &) = default ;
    DescribeStorageBundleResponseBody(DescribeStorageBundleResponseBody &&) = default ;
    DescribeStorageBundleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeStorageBundleResponseBody() = default ;
    DescribeStorageBundleResponseBody& operator=(const DescribeStorageBundleResponseBody &) = default ;
    DescribeStorageBundleResponseBody& operator=(DescribeStorageBundleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backendBucketRegionId_ == nullptr
        && this->code_ == nullptr && this->createdTime_ == nullptr && this->description_ == nullptr && this->message_ == nullptr && this->name_ == nullptr
        && this->requestId_ == nullptr && this->storageBundleId_ == nullptr && this->success_ == nullptr; };
    // backendBucketRegionId Field Functions 
    bool hasBackendBucketRegionId() const { return this->backendBucketRegionId_ != nullptr;};
    void deleteBackendBucketRegionId() { this->backendBucketRegionId_ = nullptr;};
    inline string getBackendBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(backendBucketRegionId_, "") };
    inline DescribeStorageBundleResponseBody& setBackendBucketRegionId(string backendBucketRegionId) { DARABONBA_PTR_SET_VALUE(backendBucketRegionId_, backendBucketRegionId) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeStorageBundleResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // createdTime Field Functions 
    bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
    void deleteCreatedTime() { this->createdTime_ = nullptr;};
    inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
    inline DescribeStorageBundleResponseBody& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline DescribeStorageBundleResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeStorageBundleResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeStorageBundleResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeStorageBundleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // storageBundleId Field Functions 
    bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
    void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
    inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
    inline DescribeStorageBundleResponseBody& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeStorageBundleResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The region where the gateway cluster is located.
    shared_ptr<string> backendBucketRegionId_ {};
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The UNIX timestamp when the gateway cluster was created. Unit: seconds.
    shared_ptr<int64_t> createdTime_ {};
    // The description of the gateway cluster.
    shared_ptr<string> description_ {};
    // The message that is returned.
    shared_ptr<string> message_ {};
    // The name of the gateway cluster.
    shared_ptr<string> name_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ID of the gateway cluster.
    shared_ptr<string> storageBundleId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
