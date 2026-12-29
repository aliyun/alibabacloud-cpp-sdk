// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDISKPOOLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEDISKPOOLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class CreateDiskPoolResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDiskPoolResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DiskPoolId, diskPoolId_);
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDiskPoolResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DiskPoolId, diskPoolId_);
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CreateDiskPoolResponseBody() = default ;
    CreateDiskPoolResponseBody(const CreateDiskPoolResponseBody &) = default ;
    CreateDiskPoolResponseBody(CreateDiskPoolResponseBody &&) = default ;
    CreateDiskPoolResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDiskPoolResponseBody() = default ;
    CreateDiskPoolResponseBody& operator=(const CreateDiskPoolResponseBody &) = default ;
    CreateDiskPoolResponseBody& operator=(CreateDiskPoolResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->diskPoolId_ == nullptr
        && this->orderId_ == nullptr && this->requestId_ == nullptr; };
    // diskPoolId Field Functions 
    bool hasDiskPoolId() const { return this->diskPoolId_ != nullptr;};
    void deleteDiskPoolId() { this->diskPoolId_ = nullptr;};
    inline string getDiskPoolId() const { DARABONBA_PTR_GET_DEFAULT(diskPoolId_, "") };
    inline CreateDiskPoolResponseBody& setDiskPoolId(string diskPoolId) { DARABONBA_PTR_SET_VALUE(diskPoolId_, diskPoolId) };


    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline int64_t getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, 0L) };
    inline CreateDiskPoolResponseBody& setOrderId(int64_t orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateDiskPoolResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the disk pool instance.
    shared_ptr<string> diskPoolId_ {};
    // The order ID.
    shared_ptr<int64_t> orderId_ {};
    // The request ID. This parameter is returned regardless of whether the call is successful.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
