// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHSAVEDATAPERMISSIONCUSTOMERIDENTITIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHSAVEDATAPERMISSIONCUSTOMERIDENTITIESREQUEST_HPP_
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
  class BatchSaveDataPermissionCustomerIdentitiesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchSaveDataPermissionCustomerIdentitiesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Bindings, bindings_);
      DARABONBA_PTR_TO_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_TO_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_TO_JSON(UserSourceId, userSourceId_);
    };
    friend void from_json(const Darabonba::Json& j, BatchSaveDataPermissionCustomerIdentitiesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Bindings, bindings_);
      DARABONBA_PTR_FROM_JSON(ConnectorId, connectorId_);
      DARABONBA_PTR_FROM_JSON(IntegrationId, integrationId_);
      DARABONBA_PTR_FROM_JSON(UserSourceId, userSourceId_);
    };
    BatchSaveDataPermissionCustomerIdentitiesRequest() = default ;
    BatchSaveDataPermissionCustomerIdentitiesRequest(const BatchSaveDataPermissionCustomerIdentitiesRequest &) = default ;
    BatchSaveDataPermissionCustomerIdentitiesRequest(BatchSaveDataPermissionCustomerIdentitiesRequest &&) = default ;
    BatchSaveDataPermissionCustomerIdentitiesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchSaveDataPermissionCustomerIdentitiesRequest() = default ;
    BatchSaveDataPermissionCustomerIdentitiesRequest& operator=(const BatchSaveDataPermissionCustomerIdentitiesRequest &) = default ;
    BatchSaveDataPermissionCustomerIdentitiesRequest& operator=(BatchSaveDataPermissionCustomerIdentitiesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Bindings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Bindings& obj) { 
        DARABONBA_PTR_TO_JSON(CustomerUserId, customerUserId_);
        DARABONBA_PTR_TO_JSON(Email, email_);
        DARABONBA_PTR_TO_JSON(EmployeeId, employeeId_);
        DARABONBA_PTR_TO_JSON(PrincipalId, principalId_);
        DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
      };
      friend void from_json(const Darabonba::Json& j, Bindings& obj) { 
        DARABONBA_PTR_FROM_JSON(CustomerUserId, customerUserId_);
        DARABONBA_PTR_FROM_JSON(Email, email_);
        DARABONBA_PTR_FROM_JSON(EmployeeId, employeeId_);
        DARABONBA_PTR_FROM_JSON(PrincipalId, principalId_);
        DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
      };
      Bindings() = default ;
      Bindings(const Bindings &) = default ;
      Bindings(Bindings &&) = default ;
      Bindings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Bindings() = default ;
      Bindings& operator=(const Bindings &) = default ;
      Bindings& operator=(Bindings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->customerUserId_ == nullptr
        && this->email_ == nullptr && this->employeeId_ == nullptr && this->principalId_ == nullptr && this->principalType_ == nullptr; };
      // customerUserId Field Functions 
      bool hasCustomerUserId() const { return this->customerUserId_ != nullptr;};
      void deleteCustomerUserId() { this->customerUserId_ = nullptr;};
      inline string getCustomerUserId() const { DARABONBA_PTR_GET_DEFAULT(customerUserId_, "") };
      inline Bindings& setCustomerUserId(string customerUserId) { DARABONBA_PTR_SET_VALUE(customerUserId_, customerUserId) };


      // email Field Functions 
      bool hasEmail() const { return this->email_ != nullptr;};
      void deleteEmail() { this->email_ = nullptr;};
      inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
      inline Bindings& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


      // employeeId Field Functions 
      bool hasEmployeeId() const { return this->employeeId_ != nullptr;};
      void deleteEmployeeId() { this->employeeId_ = nullptr;};
      inline string getEmployeeId() const { DARABONBA_PTR_GET_DEFAULT(employeeId_, "") };
      inline Bindings& setEmployeeId(string employeeId) { DARABONBA_PTR_SET_VALUE(employeeId_, employeeId) };


      // principalId Field Functions 
      bool hasPrincipalId() const { return this->principalId_ != nullptr;};
      void deletePrincipalId() { this->principalId_ = nullptr;};
      inline string getPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(principalId_, "") };
      inline Bindings& setPrincipalId(string principalId) { DARABONBA_PTR_SET_VALUE(principalId_, principalId) };


      // principalType Field Functions 
      bool hasPrincipalType() const { return this->principalType_ != nullptr;};
      void deletePrincipalType() { this->principalType_ = nullptr;};
      inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
      inline Bindings& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


    protected:
      // The business system user ID. The user ID in the target business system. In MaxCompute or DLF scenarios, you can pass the execution RAM role name or ARN. If this parameter is omitted or an empty string is passed, the binding is cleared.
      shared_ptr<string> customerUserId_ {};
      // The enterprise email address. Specify exactly one of this parameter, EmployeeId, or PrincipalId. Identifies the member by the unique enterprise email address associated within the tenant.
      shared_ptr<string> email_ {};
      // The enterprise employee ID. Specify exactly one of this parameter, Email, or PrincipalId. Identifies the member by the unique enterprise employee ID associated within the tenant.
      shared_ptr<string> employeeId_ {};
      // The principal ID. Specify exactly one of this parameter, EmployeeId, or Email. This parameter serves as the ultimate fallback identifier. It represents the stable principal_id of the member in ADA or the Alibaba Cloud RAM principal ID.
      shared_ptr<string> principalId_ {};
      // The principal type. This parameter is optional. Default value: User. Valid values: User and RamRole. RamRole can only be used with PrincipalId.
      shared_ptr<string> principalType_ {};
    };

    virtual bool empty() const override { return this->bindings_ == nullptr
        && this->connectorId_ == nullptr && this->integrationId_ == nullptr && this->userSourceId_ == nullptr; };
    // bindings Field Functions 
    bool hasBindings() const { return this->bindings_ != nullptr;};
    void deleteBindings() { this->bindings_ = nullptr;};
    inline const vector<BatchSaveDataPermissionCustomerIdentitiesRequest::Bindings> & getBindings() const { DARABONBA_PTR_GET_CONST(bindings_, vector<BatchSaveDataPermissionCustomerIdentitiesRequest::Bindings>) };
    inline vector<BatchSaveDataPermissionCustomerIdentitiesRequest::Bindings> getBindings() { DARABONBA_PTR_GET(bindings_, vector<BatchSaveDataPermissionCustomerIdentitiesRequest::Bindings>) };
    inline BatchSaveDataPermissionCustomerIdentitiesRequest& setBindings(const vector<BatchSaveDataPermissionCustomerIdentitiesRequest::Bindings> & bindings) { DARABONBA_PTR_SET_VALUE(bindings_, bindings) };
    inline BatchSaveDataPermissionCustomerIdentitiesRequest& setBindings(vector<BatchSaveDataPermissionCustomerIdentitiesRequest::Bindings> && bindings) { DARABONBA_PTR_SET_RVALUE(bindings_, bindings) };


    // connectorId Field Functions 
    bool hasConnectorId() const { return this->connectorId_ != nullptr;};
    void deleteConnectorId() { this->connectorId_ = nullptr;};
    inline string getConnectorId() const { DARABONBA_PTR_GET_DEFAULT(connectorId_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesRequest& setConnectorId(string connectorId) { DARABONBA_PTR_SET_VALUE(connectorId_, connectorId) };


    // integrationId Field Functions 
    bool hasIntegrationId() const { return this->integrationId_ != nullptr;};
    void deleteIntegrationId() { this->integrationId_ = nullptr;};
    inline string getIntegrationId() const { DARABONBA_PTR_GET_DEFAULT(integrationId_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesRequest& setIntegrationId(string integrationId) { DARABONBA_PTR_SET_VALUE(integrationId_, integrationId) };


    // userSourceId Field Functions 
    bool hasUserSourceId() const { return this->userSourceId_ != nullptr;};
    void deleteUserSourceId() { this->userSourceId_ = nullptr;};
    inline string getUserSourceId() const { DARABONBA_PTR_GET_DEFAULT(userSourceId_, "") };
    inline BatchSaveDataPermissionCustomerIdentitiesRequest& setUserSourceId(string userSourceId) { DARABONBA_PTR_SET_VALUE(userSourceId_, userSourceId) };


  protected:
    // The identity mapping list. This parameter is required and must be a JSON array containing 1 to 500 items. Each item includes principal_type, principal_id, and customer_user_id. An empty string for customer_user_id indicates that the binding is cleared.
    // 
    // This parameter is required.
    shared_ptr<vector<BatchSaveDataPermissionCustomerIdentitiesRequest::Bindings>> bindings_ {};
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
