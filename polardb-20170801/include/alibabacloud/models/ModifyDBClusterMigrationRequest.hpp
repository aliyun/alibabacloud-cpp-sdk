// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDBCLUSTERMIGRATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDBCLUSTERMIGRATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class ModifyDBClusterMigrationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDBClusterMigrationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConnectionStrings, connectionStrings_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(NewMasterInstanceId, newMasterInstanceId_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(SourceRDSDBInstanceId, sourceRDSDBInstanceId_);
      DARABONBA_PTR_TO_JSON(SwapConnectionString, swapConnectionString_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDBClusterMigrationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConnectionStrings, connectionStrings_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(NewMasterInstanceId, newMasterInstanceId_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(SourceRDSDBInstanceId, sourceRDSDBInstanceId_);
      DARABONBA_PTR_FROM_JSON(SwapConnectionString, swapConnectionString_);
    };
    ModifyDBClusterMigrationRequest() = default ;
    ModifyDBClusterMigrationRequest(const ModifyDBClusterMigrationRequest &) = default ;
    ModifyDBClusterMigrationRequest(ModifyDBClusterMigrationRequest &&) = default ;
    ModifyDBClusterMigrationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDBClusterMigrationRequest() = default ;
    ModifyDBClusterMigrationRequest& operator=(const ModifyDBClusterMigrationRequest &) = default ;
    ModifyDBClusterMigrationRequest& operator=(ModifyDBClusterMigrationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->connectionStrings_ == nullptr
        && this->DBClusterId_ == nullptr && this->newMasterInstanceId_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr && this->resourceOwnerAccount_ == nullptr
        && this->resourceOwnerId_ == nullptr && this->securityToken_ == nullptr && this->sourceRDSDBInstanceId_ == nullptr && this->swapConnectionString_ == nullptr; };
    // connectionStrings Field Functions 
    bool hasConnectionStrings() const { return this->connectionStrings_ != nullptr;};
    void deleteConnectionStrings() { this->connectionStrings_ = nullptr;};
    inline string getConnectionStrings() const { DARABONBA_PTR_GET_DEFAULT(connectionStrings_, "") };
    inline ModifyDBClusterMigrationRequest& setConnectionStrings(string connectionStrings) { DARABONBA_PTR_SET_VALUE(connectionStrings_, connectionStrings) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ModifyDBClusterMigrationRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // newMasterInstanceId Field Functions 
    bool hasNewMasterInstanceId() const { return this->newMasterInstanceId_ != nullptr;};
    void deleteNewMasterInstanceId() { this->newMasterInstanceId_ = nullptr;};
    inline string getNewMasterInstanceId() const { DARABONBA_PTR_GET_DEFAULT(newMasterInstanceId_, "") };
    inline ModifyDBClusterMigrationRequest& setNewMasterInstanceId(string newMasterInstanceId) { DARABONBA_PTR_SET_VALUE(newMasterInstanceId_, newMasterInstanceId) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline ModifyDBClusterMigrationRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ModifyDBClusterMigrationRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline ModifyDBClusterMigrationRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline ModifyDBClusterMigrationRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ModifyDBClusterMigrationRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // sourceRDSDBInstanceId Field Functions 
    bool hasSourceRDSDBInstanceId() const { return this->sourceRDSDBInstanceId_ != nullptr;};
    void deleteSourceRDSDBInstanceId() { this->sourceRDSDBInstanceId_ = nullptr;};
    inline string getSourceRDSDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(sourceRDSDBInstanceId_, "") };
    inline ModifyDBClusterMigrationRequest& setSourceRDSDBInstanceId(string sourceRDSDBInstanceId) { DARABONBA_PTR_SET_VALUE(sourceRDSDBInstanceId_, sourceRDSDBInstanceId) };


    // swapConnectionString Field Functions 
    bool hasSwapConnectionString() const { return this->swapConnectionString_ != nullptr;};
    void deleteSwapConnectionString() { this->swapConnectionString_ = nullptr;};
    inline string getSwapConnectionString() const { DARABONBA_PTR_GET_DEFAULT(swapConnectionString_, "") };
    inline ModifyDBClusterMigrationRequest& setSwapConnectionString(string swapConnectionString) { DARABONBA_PTR_SET_VALUE(swapConnectionString_, swapConnectionString) };


  protected:
    // The specific endpoints to be switched. The value is a JSON string that contains the endpoints to be swapped in pairs.
    // > This parameter takes effect only when SwapConnectionString is set to true.
    shared_ptr<string> connectionStrings_ {};
    // The ID of the PolarDB cluster.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // Instance ID of the new instance or cluster. Valid values:
    // * Before the switchover, enter instance ID of the PolarDB cluster to perform the switchover.
    // * After the switchover, enter instance ID of the ApsaraDB RDS instance to perform a rollback.
    // 
    // This parameter is required.
    shared_ptr<string> newMasterInstanceId_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    shared_ptr<string> securityToken_ {};
    // The instance ID of the source ApsaraDB RDS instance.
    // 
    // This parameter is required.
    shared_ptr<string> sourceRDSDBInstanceId_ {};
    // Specifies whether to switch endpoints. Valid values:
    // 
    // - **true**: switches endpoints. You do not need to change the connection configurations of your application.
    // - **false**: does not switch endpoints. You must change the connection configurations of your application to the new PolarDB configurations.
    // 
    // Default value: **false**.
    shared_ptr<string> swapConnectionString_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
