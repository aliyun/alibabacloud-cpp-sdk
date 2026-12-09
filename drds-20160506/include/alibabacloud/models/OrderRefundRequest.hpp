// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ORDERREFUNDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ORDERREFUNDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Drds20160506
{
namespace Models
{
  class OrderRefundRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OrderRefundRequest& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
    };
    friend void from_json(const Darabonba::Json& j, OrderRefundRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
    };
    OrderRefundRequest() = default ;
    OrderRefundRequest(const OrderRefundRequest &) = default ;
    OrderRefundRequest(OrderRefundRequest &&) = default ;
    OrderRefundRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OrderRefundRequest() = default ;
    OrderRefundRequest& operator=(const OrderRefundRequest &) = default ;
    OrderRefundRequest& operator=(OrderRefundRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline OrderRefundRequest& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


  protected:
    // This parameter is required.
    shared_ptr<string> data_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Drds20160506
#endif
