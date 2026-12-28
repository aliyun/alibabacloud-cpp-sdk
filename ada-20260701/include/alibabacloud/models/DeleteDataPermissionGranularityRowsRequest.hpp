// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEDATAPERMISSIONGRANULARITYROWSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEDATAPERMISSIONGRANULARITYROWSREQUEST_HPP_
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
  class DeleteDataPermissionGranularityRowsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteDataPermissionGranularityRowsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomerUserIds, customerUserIds_);
      DARABONBA_PTR_TO_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_TO_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_TO_JSON(Rows, rows_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteDataPermissionGranularityRowsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomerUserIds, customerUserIds_);
      DARABONBA_PTR_FROM_JSON(GranularityId, granularityId_);
      DARABONBA_PTR_FROM_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_FROM_JSON(Rows, rows_);
    };
    DeleteDataPermissionGranularityRowsRequest() = default ;
    DeleteDataPermissionGranularityRowsRequest(const DeleteDataPermissionGranularityRowsRequest &) = default ;
    DeleteDataPermissionGranularityRowsRequest(DeleteDataPermissionGranularityRowsRequest &&) = default ;
    DeleteDataPermissionGranularityRowsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteDataPermissionGranularityRowsRequest() = default ;
    DeleteDataPermissionGranularityRowsRequest& operator=(const DeleteDataPermissionGranularityRowsRequest &) = default ;
    DeleteDataPermissionGranularityRowsRequest& operator=(DeleteDataPermissionGranularityRowsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Rows : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Rows& obj) { 
        DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
        DARABONBA_ANY_TO_JSON(Dimensions, dimensions_);
      };
      friend void from_json(const Darabonba::Json& j, Rows& obj) { 
        DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
        DARABONBA_ANY_FROM_JSON(Dimensions, dimensions_);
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
        && this->dimensions_ == nullptr; };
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


    protected:
      // Required. The ID of the business system user to whom the authorization record to be deleted belongs. The length is 1 to 256 characters.
      // 
      // This parameter is required.
      shared_ptr<string> customerUserId_ {};
      // Required. The complete permission dimension key-value pairs corresponding to the authorization record to be deleted.
      // 
      // This parameter is required.
      Darabonba::Json dimensions_ {};
    };

    virtual bool empty() const override { return this->customerUserIds_ == nullptr
        && this->granularityId_ == nullptr && this->integrationId_ == nullptr && this->rows_ == nullptr; };
    // customerUserIds Field Functions 
    bool hasCustomerUserIds() const { return this->customerUserIds_ != nullptr;};
    void deleteCustomerUserIds() { this->customerUserIds_ = nullptr;};
    inline const vector<string> & getCustomerUserIds() const { DARABONBA_PTR_GET_CONST(customerUserIds_, vector<string>) };
    inline vector<string> getCustomerUserIds() { DARABONBA_PTR_GET(customerUserIds_, vector<string>) };
    inline DeleteDataPermissionGranularityRowsRequest& setCustomerUserIds(const vector<string> & customerUserIds) { DARABONBA_PTR_SET_VALUE(customerUserIds_, customerUserIds) };
    inline DeleteDataPermissionGranularityRowsRequest& setCustomerUserIds(vector<string> && customerUserIds) { DARABONBA_PTR_SET_RVALUE(customerUserIds_, customerUserIds) };


    // granularityId Field Functions 
    bool hasGranularityId() const { return this->granularityId_ != nullptr;};
    void deleteGranularityId() { this->granularityId_ = nullptr;};
    inline string getGranularityId() const { DARABONBA_PTR_GET_DEFAULT(granularityId_, "") };
    inline DeleteDataPermissionGranularityRowsRequest& setGranularityId(string granularityId) { DARABONBA_PTR_SET_VALUE(granularityId_, granularityId) };


    // integrationId Field Functions 
    bool hasIntegrationId() const { return this->integrationId_ != nullptr;};
    void deleteIntegrationId() { this->integrationId_ = nullptr;};
    inline string getIntegrationId() const { DARABONBA_PTR_GET_DEFAULT(integrationId_, "") };
    inline DeleteDataPermissionGranularityRowsRequest& setIntegrationId(string integrationId) { DARABONBA_PTR_SET_VALUE(integrationId_, integrationId) };


    // rows Field Functions 
    bool hasRows() const { return this->rows_ != nullptr;};
    void deleteRows() { this->rows_ = nullptr;};
    inline const vector<DeleteDataPermissionGranularityRowsRequest::Rows> & getRows() const { DARABONBA_PTR_GET_CONST(rows_, vector<DeleteDataPermissionGranularityRowsRequest::Rows>) };
    inline vector<DeleteDataPermissionGranularityRowsRequest::Rows> getRows() { DARABONBA_PTR_GET(rows_, vector<DeleteDataPermissionGranularityRowsRequest::Rows>) };
    inline DeleteDataPermissionGranularityRowsRequest& setRows(const vector<DeleteDataPermissionGranularityRowsRequest::Rows> & rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };
    inline DeleteDataPermissionGranularityRowsRequest& setRows(vector<DeleteDataPermissionGranularityRowsRequest::Rows> && rows) { DARABONBA_PTR_SET_RVALUE(rows_, rows) };


  protected:
    // Optional. A JSON string array. Clears all authorization data for the specified business system user IDs. You must provide at least one of this parameter and Rows.
    shared_ptr<vector<string>> customerUserIds_ {};
    // Required. The ID of the target permission granularity.
    // 
    // This parameter is required.
    shared_ptr<string> granularityId_ {};
    // Optional. If provided, the server additionally verifies the ownership relationship between the permission granularity and the permission integration.
    shared_ptr<string> integrationId_ {};
    // Optional. A JSON array where each item contains customer_user_id and dimensions. You must provide at least one of this parameter and CustomerUserIds.
    shared_ptr<vector<DeleteDataPermissionGranularityRowsRequest::Rows>> rows_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
