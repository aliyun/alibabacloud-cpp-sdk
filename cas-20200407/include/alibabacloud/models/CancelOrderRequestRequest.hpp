// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELORDERREQUESTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CANCELORDERREQUESTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200407
{
namespace Models
{
  class CancelOrderRequestRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelOrderRequestRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OrderId, orderId_);
    };
    friend void from_json(const Darabonba::Json& j, CancelOrderRequestRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
    };
    CancelOrderRequestRequest() = default ;
    CancelOrderRequestRequest(const CancelOrderRequestRequest &) = default ;
    CancelOrderRequestRequest(CancelOrderRequestRequest &&) = default ;
    CancelOrderRequestRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelOrderRequestRequest() = default ;
    CancelOrderRequestRequest& operator=(const CancelOrderRequestRequest &) = default ;
    CancelOrderRequestRequest& operator=(CancelOrderRequestRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->orderId_ == nullptr; };
    // orderId Field Functions 
    bool hasOrderId() const { return this->orderId_ != nullptr;};
    void deleteOrderId() { this->orderId_ = nullptr;};
    inline int64_t getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, 0L) };
    inline CancelOrderRequestRequest& setOrderId(int64_t orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


  protected:
    // The order ID.
    // > You can obtain this ID by calling [ListUserCertificateOrder](https://help.aliyun.com/document_detail/455804.html).
    // 
    // OrderId is the certificate application order ID, not CertificateId. Only orders in the CHECKING state can be withdrawn. To obtain a withdrawable order, you must first create a certificate application by calling CreateCertificateForPackageRequest, which requires a purchased certificate resource plan.
    // 
    // This parameter is required.
    shared_ptr<int64_t> orderId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cas20200407
#endif
