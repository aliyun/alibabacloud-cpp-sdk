// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHSAVEDATAPERMISSIONCUSTOMERIDENTITIESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHSAVEDATAPERMISSIONCUSTOMERIDENTITIESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class BatchSaveDataPermissionCustomerIdentitiesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Bindings, bindingsShrink_);
      DARABONBA_PTR_TO_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_TO_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_TO_JSON(UserSourceId, userSourceId_);
    };
    friend void from_json(const Darabonba::Json& j, BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Bindings, bindingsShrink_);
      DARABONBA_PTR_FROM_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_FROM_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_FROM_JSON(UserSourceId, userSourceId_);
    };
    BatchSaveDataPermissionCustomerIdentitiesShrinkRequest() = default ;
    BatchSaveDataPermissionCustomerIdentitiesShrinkRequest(const BatchSaveDataPermissionCustomerIdentitiesShrinkRequest &) = default ;
    BatchSaveDataPermissionCustomerIdentitiesShrinkRequest(BatchSaveDataPermissionCustomerIdentitiesShrinkRequest &&) = default ;
    BatchSaveDataPermissionCustomerIdentitiesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchSaveDataPermissionCustomerIdentitiesShrinkRequest() = default ;
    BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& operator=(const BatchSaveDataPermissionCustomerIdentitiesShrinkRequest &) = default ;
    BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& operator=(BatchSaveDataPermissionCustomerIdentitiesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bindingsShrink_ == nullptr
        && this->connectorId_ == nullptr && this->integrationId_ == nullptr && this->userSourceId_ == nullptr; };
    // bindingsShrink Field Functions 
    bool hasBindingsShrink() const { return this->bindingsShrink_ != nullptr;};
    void deleteBindingsShrink() { this->bindingsShrink_ = nullptr;};
    inline string getBindingsShrink() const { DARABONBA_PTR_GET_DEFAULT(bindingsShrink_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& setBindingsShrink(string bindingsShrink) { DARABONBA_PTR_SET_VALUE(bindingsShrink_, bindingsShrink) };


    // connectorId Field Functions 
    bool hasConnectorId() const { return this->connectorId_ != nullptr;};
    void deleteConnectorId() { this->connectorId_ = nullptr;};
    inline string getConnectorId() const { DARABONBA_PTR_GET_DEFAULT(connectorId_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& setConnectorId(string connectorId) { DARABONBA_PTR_SET_VALUE(connectorId_, connectorId) };


    // integrationId Field Functions 
    bool hasIntegrationId() const { return this->integrationId_ != nullptr;};
    void deleteIntegrationId() { this->integrationId_ = nullptr;};
    inline string getIntegrationId() const { DARABONBA_PTR_GET_DEFAULT(integrationId_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& setIntegrationId(string integrationId) { DARABONBA_PTR_SET_VALUE(integrationId_, integrationId) };


    // userSourceId Field Functions 
    bool hasUserSourceId() const { return this->userSourceId_ != nullptr;};
    void deleteUserSourceId() { this->userSourceId_ = nullptr;};
    inline string getUserSourceId() const { DARABONBA_PTR_GET_DEFAULT(userSourceId_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesShrinkRequest& setUserSourceId(string userSourceId) { DARABONBA_PTR_SET_VALUE(userSourceId_, userSourceId) };


  protected:
    // The identity mapping list. This parameter is required and must be a JSON array containing 1 to 500 items. Each item includes principal_type, principal_id, and customer_user_id. An empty string for customer_user_id indicates that the binding is cleared.
    // 
    // This parameter is required.
    shared_ptr<string> bindingsShrink_ {};
    // The connector ID. Specify either this parameter or IntegrationId.
    shared_ptr<string> connectorId_ {};
    // The permission integration ID. Specify either this parameter or ConnectorId.
    shared_ptr<string> integrationId_ {};
    // The business identity system ID. This parameter is optional. If omitted, the default business identity system of the current database is used.
    shared_ptr<string> userSourceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
