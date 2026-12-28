// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REPLACEDATAPERMISSIONUSERGRANULARITYROWSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REPLACEDATAPERMISSIONUSERGRANULARITYROWSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ReplaceDataPermissionUserGranularityRowsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReplaceDataPermissionUserGranularityRowsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_TO_JSON(Rows, rowsShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ReplaceDataPermissionUserGranularityRowsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_FROM_JSON(Rows, rowsShrink_);
    };
    ReplaceDataPermissionUserGranularityRowsShrinkRequest() = default ;
    ReplaceDataPermissionUserGranularityRowsShrinkRequest(const ReplaceDataPermissionUserGranularityRowsShrinkRequest &) = default ;
    ReplaceDataPermissionUserGranularityRowsShrinkRequest(ReplaceDataPermissionUserGranularityRowsShrinkRequest &&) = default ;
    ReplaceDataPermissionUserGranularityRowsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReplaceDataPermissionUserGranularityRowsShrinkRequest() = default ;
    ReplaceDataPermissionUserGranularityRowsShrinkRequest& operator=(const ReplaceDataPermissionUserGranularityRowsShrinkRequest &) = default ;
    ReplaceDataPermissionUserGranularityRowsShrinkRequest& operator=(ReplaceDataPermissionUserGranularityRowsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customerUserId_ == nullptr
        && this->granularityId_ == nullptr && this->integrationId_ == nullptr && this->rowsShrink_ == nullptr; };
    // customerUserId Field Functions 
    bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
    void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
    inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
    inline ReplaceDataPermissionUserGranularityRowsShrinkRequest& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline ReplaceDataPermissionUserGranularityRowsShrinkRequest& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // integrationId Field Functions 
    bool hasIntegrationId() const { return this->integrationId_ != nullptr;};
    void deleteIntegrationId() { this->integrationId_ = nullptr;};
    inline string getIntegrationId() const { DARABONBA_PTR_GET_DEFAULT(integrationId_, "") };
    inline ReplaceDataPermissionUserGranularityRowsShrinkRequest& setIntegrationId(string integrationId) { DARABONBA_PTR_SET_VALUE(integrationId_, integrationId) };


    // rowsShrink Field Functions 
    bool hasRowsShrink() const { return this->rowsShrink_ != nullptr;};
    void deleteRowsShrink() { this->rowsShrink_ = nullptr;};
    inline string getRowsShrink() const { DARABONBA_PTR_GET_DEFAULT(rowsShrink_, "") };
    inline ReplaceDataPermissionUserGranularityRowsShrinkRequest& setRowsShrink(string rowsShrink) { DARABONBA_PTR_SET_VALUE(rowsShrink_, rowsShrink) };


  protected:
    // Required. The ID of the business system user whose authorization data is to be overwritten.
    // 
    // This parameter is required.
    shared_ptr<string> customerUserId_ {};
    // Required. The ID of the target permission granularity.
    // 
    // This parameter is required.
    shared_ptr<string> granularityId_ {};
    // Optional. If specified, additionally verifies the ownership relationship between the permission granularity and the permission integration.
    shared_ptr<string> integrationId_ {};
    // Required. A JSON array that supports 0 to 2,000 rows per request. Each item contains dimensions (a key-value object for each permission dimension) and an optional remark. Passing an empty array clears all authorizations for the user at this granularity.
    // 
    // This parameter is required.
    shared_ptr<string> rowsShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
