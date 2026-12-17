// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERBASICDETAILREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERBASICDETAILREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class GetCustomerBasicDetailRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerBasicDetailRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerBasicDetailRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
    };
    GetCustomerBasicDetailRequest() = default ;
    GetCustomerBasicDetailRequest(const GetCustomerBasicDetailRequest &) = default ;
    GetCustomerBasicDetailRequest(GetCustomerBasicDetailRequest &&) = default ;
    GetCustomerBasicDetailRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerBasicDetailRequest() = default ;
    GetCustomerBasicDetailRequest& operator=(const GetCustomerBasicDetailRequest &) = default ;
    GetCustomerBasicDetailRequest& operator=(GetCustomerBasicDetailRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessRelationType_ == nullptr
        && this->customerPk_ == nullptr; };
    // businessRelationType Field Functions 
    bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
    void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
    inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
    inline GetCustomerBasicDetailRequest& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


    // customerPk Field Functions 
    bool hasCustomerPk() const { return this->customerPk_ != nullptr;};
    void deleteCustomerPk() { this->customerPk_ = nullptr;};
    inline int64_t getCustomerPk() const { DARABONBA_PTR_GET_DEFAULT(customerPk_, 0L) };
    inline GetCustomerBasicDetailRequest& setCustomerPk(int64_t customerPk) { DARABONBA_PTR_SET_VALUE(customerPk_, customerPk) };


  protected:
    // The account association type. Valid values: 1: Cloud association. 2: MaaS association.
    // 
    // This parameter is required.
    shared_ptr<int32_t> businessRelationType_ {};
    // The account ID (customer UID). It must be a positive number.
    // 
    // This parameter is required.
    shared_ptr<int64_t> customerPk_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
