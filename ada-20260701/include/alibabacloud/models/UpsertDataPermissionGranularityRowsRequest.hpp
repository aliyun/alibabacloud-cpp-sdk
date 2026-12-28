// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPSERTDATAPERMISSIONGRANULARITYROWSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPSERTDATAPERMISSIONGRANULARITYROWSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class UpsertDataPermissionGranularityRowsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpsertDataPermissionGranularityRowsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_TO_JSON(Rows, rows_);
    };
    friend void from_json(const Darabonba::Json& j, UpsertDataPermissionGranularityRowsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_FROM_JSON(Rows, rows_);
    };
    UpsertDataPermissionGranularityRowsRequest() = default ;
    UpsertDataPermissionGranularityRowsRequest(const UpsertDataPermissionGranularityRowsRequest &) = default ;
    UpsertDataPermissionGranularityRowsRequest(UpsertDataPermissionGranularityRowsRequest &&) = default ;
    UpsertDataPermissionGranularityRowsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpsertDataPermissionGranularityRowsRequest() = default ;
    UpsertDataPermissionGranularityRowsRequest& operator=(const UpsertDataPermissionGranularityRowsRequest &) = default ;
    UpsertDataPermissionGranularityRowsRequest& operator=(UpsertDataPermissionGranularityRowsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Rows : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Rows& obj) { 
        DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
        DARABONBA_ANY_TO_JSON(Dimensions, dimensions_);
        DARABONBA_PTR_TO_JSON(Remark, remark_);
      };
      friend void from_json(const Darabonba::Json& j, Rows& obj) { 
        DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
        DARABONBA_ANY_FROM_JSON(Dimensions, dimensions_);
        DARABONBA_PTR_FROM_JSON(Remark, remark_);
      };
      Rows() = default ;
      Rows(const Rows &) = default ;
      Rows(Rows &&) = default ;
      Rows(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Rows() = default ;
      Rows& operator=(const Rows &) = default ;
      Rows& operator=(Rows &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->customerUserId_ == nullptr
        && this->dimensions_ == nullptr && this->remark_ == nullptr; };
      // customerUserId Field Functions 
      bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
      void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
      inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
      inline Rows& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


      // dimensions Field Functions 
      bool hasDimensions() const { return this->dimensions_ != nullptr;};
      void deleteDimensions() { this->dimensions_ = nullptr;};
      inline       const Darabonba::Json & getDimensions() const { DARABONBA_GET(dimensions_) };
      Darabonba::Json & getDimensions() { DARABONBA_GET(dimensions_) };
      inline Rows& setDimensions(const Darabonba::Json & dimensions) { DARABONBA_SET_VALUE(dimensions_, dimensions) };
      inline Rows& setDimensions(Darabonba::Json && dimensions) { DARABONBA_SET_RVALUE(dimensions_, dimensions) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Rows& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    protected:
      // The user identifier in the business system. This parameter is required. The value must be 1 to 256 characters in length.
      // 
      // This parameter is required.
      shared_ptr<string> customerUserId_ {};
      // The key-value object for permission dimensions. This parameter is required. It contains all permission dimension codes for the permission granularity and the corresponding authorization values. Text and 64-bit integers are supported.
      // 
      // This parameter is required.
      Darabonba::Json dimensions_ {};
      // The remark. This parameter is optional. It is used for list display and search positioning, and does not participate in permission filtering. The value can be up to 256 characters in length.
      shared_ptr<string> remark_ {};
    };

    virtual bool empty() const override { return this->granularityId_ == nullptr
        && this->integrationId_ == nullptr && this->rows_ == nullptr; };
    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline UpsertDataPermissionGranularityRowsRequest& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // integrationId Field Functions 
    bool hasIntegrationId() const { return this->integrationId_ != nullptr;};
    void deleteIntegrationId() { this->integrationId_ = nullptr;};
    inline string getIntegrationId() const { DARABONBA_PTR_GET_DEFAULT(integrationId_, "") };
    inline UpsertDataPermissionGranularityRowsRequest& setIntegrationId(string integrationId) { DARABONBA_PTR_SET_VALUE(integrationId_, integrationId) };


    // rows Field Functions 
    bool hasRows() const { return this->rows_ != nullptr;};
    void deleteRows() { this->rows_ = nullptr;};
    inline const vector<UpsertDataPermissionGranularityRowsRequest::Rows> & getRows() const { DARABONBA_PTR_GET_CONST(rows_, vector<UpsertDataPermissionGranularityRowsRequest::Rows>) };
    inline vector<UpsertDataPermissionGranularityRowsRequest::Rows> getRows() { DARABONBA_PTR_GET(rows_, vector<UpsertDataPermissionGranularityRowsRequest::Rows>) };
    inline UpsertDataPermissionGranularityRowsRequest& setRows(const vector<UpsertDataPermissionGranularityRowsRequest::Rows> & rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };
    inline UpsertDataPermissionGranularityRowsRequest& setRows(vector<UpsertDataPermissionGranularityRowsRequest::Rows> && rows) { DARABONBA_PTR_SET_RVALUE(rows_, rows) };


  protected:
    // The ID of the target permission granularity. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<string> granularityId_ {};
    // The ID of the permission integration. This parameter is optional. If specified, the server additionally verifies the ownership relationship between the permission granularity and the permission integration.
    shared_ptr<string> integrationId_ {};
    // The JSON array of authorization data rows to be written. This parameter is required. A single request supports 1 to 1,000 rows. Each item includes the customer user ID, dimensions (the key-value object for permission dimensions), and an optional remark.
    // 
    // This parameter is required.
    shared_ptr<vector<UpsertDataPermissionGranularityRowsRequest::Rows>> rows_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
