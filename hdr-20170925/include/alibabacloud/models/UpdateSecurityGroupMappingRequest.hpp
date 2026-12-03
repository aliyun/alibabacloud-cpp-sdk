// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESECURITYGROUPMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESECURITYGROUPMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class UpdateSecurityGroupMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSecurityGroupMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoCreateSecurityGroup, autoCreateSecurityGroup_);
      DARABONBA_PTR_TO_JSON(AutoSyncRule, autoSyncRule_);
      DARABONBA_PTR_TO_JSON(CreateSecurityGroupName, createSecurityGroupName_);
      DARABONBA_PTR_TO_JSON(DrInfrastructureId, drInfrastructureId_);
      DARABONBA_PTR_TO_JSON(PrimarySecurityGroupId, primarySecurityGroupId_);
      DARABONBA_PTR_TO_JSON(ProductInfrastructureId, productInfrastructureId_);
      DARABONBA_PTR_TO_JSON(SecondarySecurityGroupId, secondarySecurityGroupId_);
      DARABONBA_PTR_TO_JSON(SecurityGroupMappingId, securityGroupMappingId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSecurityGroupMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoCreateSecurityGroup, autoCreateSecurityGroup_);
      DARABONBA_PTR_FROM_JSON(AutoSyncRule, autoSyncRule_);
      DARABONBA_PTR_FROM_JSON(CreateSecurityGroupName, createSecurityGroupName_);
      DARABONBA_PTR_FROM_JSON(DrInfrastructureId, drInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(PrimarySecurityGroupId, primarySecurityGroupId_);
      DARABONBA_PTR_FROM_JSON(ProductInfrastructureId, productInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(SecondarySecurityGroupId, secondarySecurityGroupId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupMappingId, securityGroupMappingId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
    };
    UpdateSecurityGroupMappingRequest() = default ;
    UpdateSecurityGroupMappingRequest(const UpdateSecurityGroupMappingRequest &) = default ;
    UpdateSecurityGroupMappingRequest(UpdateSecurityGroupMappingRequest &&) = default ;
    UpdateSecurityGroupMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSecurityGroupMappingRequest() = default ;
    UpdateSecurityGroupMappingRequest& operator=(const UpdateSecurityGroupMappingRequest &) = default ;
    UpdateSecurityGroupMappingRequest& operator=(UpdateSecurityGroupMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoCreateSecurityGroup_ == nullptr
        && this->autoSyncRule_ == nullptr && this->createSecurityGroupName_ == nullptr && this->drInfrastructureId_ == nullptr && this->primarySecurityGroupId_ == nullptr && this->productInfrastructureId_ == nullptr
        && this->secondarySecurityGroupId_ == nullptr && this->securityGroupMappingId_ == nullptr && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr; };
    // autoCreateSecurityGroup Field Functions 
    bool hasAutoCreateSecurityGroup() const { return this->autoCreateSecurityGroup_ != nullptr;};
    void deleteAutoCreateSecurityGroup() { this->autoCreateSecurityGroup_ = nullptr;};
    inline bool getAutoCreateSecurityGroup() const { DARABONBA_PTR_GET_DEFAULT(autoCreateSecurityGroup_, false) };
    inline UpdateSecurityGroupMappingRequest& setAutoCreateSecurityGroup(bool autoCreateSecurityGroup) { DARABONBA_PTR_SET_VALUE(autoCreateSecurityGroup_, autoCreateSecurityGroup) };


    // autoSyncRule Field Functions 
    bool hasAutoSyncRule() const { return this->autoSyncRule_ != nullptr;};
    void deleteAutoSyncRule() { this->autoSyncRule_ = nullptr;};
    inline bool getAutoSyncRule() const { DARABONBA_PTR_GET_DEFAULT(autoSyncRule_, false) };
    inline UpdateSecurityGroupMappingRequest& setAutoSyncRule(bool autoSyncRule) { DARABONBA_PTR_SET_VALUE(autoSyncRule_, autoSyncRule) };


    // createSecurityGroupName Field Functions 
    bool hasCreateSecurityGroupName() const { return this->createSecurityGroupName_ != nullptr;};
    void deleteCreateSecurityGroupName() { this->createSecurityGroupName_ = nullptr;};
    inline string getCreateSecurityGroupName() const { DARABONBA_PTR_GET_DEFAULT(createSecurityGroupName_, "") };
    inline UpdateSecurityGroupMappingRequest& setCreateSecurityGroupName(string createSecurityGroupName) { DARABONBA_PTR_SET_VALUE(createSecurityGroupName_, createSecurityGroupName) };


    // drInfrastructureId Field Functions 
    bool hasDrInfrastructureId() const { return this->drInfrastructureId_ != nullptr;};
    void deleteDrInfrastructureId() { this->drInfrastructureId_ = nullptr;};
    inline string getDrInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(drInfrastructureId_, "") };
    inline UpdateSecurityGroupMappingRequest& setDrInfrastructureId(string drInfrastructureId) { DARABONBA_PTR_SET_VALUE(drInfrastructureId_, drInfrastructureId) };


    // primarySecurityGroupId Field Functions 
    bool hasPrimarySecurityGroupId() const { return this->primarySecurityGroupId_ != nullptr;};
    void deletePrimarySecurityGroupId() { this->primarySecurityGroupId_ = nullptr;};
    inline string getPrimarySecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(primarySecurityGroupId_, "") };
    inline UpdateSecurityGroupMappingRequest& setPrimarySecurityGroupId(string primarySecurityGroupId) { DARABONBA_PTR_SET_VALUE(primarySecurityGroupId_, primarySecurityGroupId) };


    // productInfrastructureId Field Functions 
    bool hasProductInfrastructureId() const { return this->productInfrastructureId_ != nullptr;};
    void deleteProductInfrastructureId() { this->productInfrastructureId_ = nullptr;};
    inline string getProductInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(productInfrastructureId_, "") };
    inline UpdateSecurityGroupMappingRequest& setProductInfrastructureId(string productInfrastructureId) { DARABONBA_PTR_SET_VALUE(productInfrastructureId_, productInfrastructureId) };


    // secondarySecurityGroupId Field Functions 
    bool hasSecondarySecurityGroupId() const { return this->secondarySecurityGroupId_ != nullptr;};
    void deleteSecondarySecurityGroupId() { this->secondarySecurityGroupId_ = nullptr;};
    inline string getSecondarySecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(secondarySecurityGroupId_, "") };
    inline UpdateSecurityGroupMappingRequest& setSecondarySecurityGroupId(string secondarySecurityGroupId) { DARABONBA_PTR_SET_VALUE(secondarySecurityGroupId_, secondarySecurityGroupId) };


    // securityGroupMappingId Field Functions 
    bool hasSecurityGroupMappingId() const { return this->securityGroupMappingId_ != nullptr;};
    void deleteSecurityGroupMappingId() { this->securityGroupMappingId_ = nullptr;};
    inline string getSecurityGroupMappingId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupMappingId_, "") };
    inline UpdateSecurityGroupMappingRequest& setSecurityGroupMappingId(string securityGroupMappingId) { DARABONBA_PTR_SET_VALUE(securityGroupMappingId_, securityGroupMappingId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline UpdateSecurityGroupMappingRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline UpdateSecurityGroupMappingRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


  protected:
    // Specifies whether to create the disaster recovery site security group by copying the production site security group.
    shared_ptr<bool> autoCreateSecurityGroup_ {};
    // Specifies whether to automatically synchronize security group rules. If set to true, changes to the rules at the production site are automatically synchronized to the disaster recovery site. Only synchronization from the production site to the disaster recovery site is supported.
    shared_ptr<bool> autoSyncRule_ {};
    // The name specified during the automatic creation of the disaster recovery site security group. If not specified, the name of the production site security group is used.
    shared_ptr<string> createSecurityGroupName_ {};
    // The ID of the disaster recovery site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> drInfrastructureId_ {};
    // The ID of the production site security group.
    // 
    // This parameter is required.
    shared_ptr<string> primarySecurityGroupId_ {};
    // The ID of the production site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> productInfrastructureId_ {};
    // The ID of the disaster recovery site security group.
    shared_ptr<string> secondarySecurityGroupId_ {};
    // The ID of the security group mapping.
    // 
    // This parameter is required.
    shared_ptr<string> securityGroupMappingId_ {};
    // The ID of the site pair.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
    // The resource mapping type. Valid values:
    // - DR: production to disaster recovery
    // - DRILL: production to drill
    // - PRODUCT: non-cloud to Alibaba Cloud
    // Default value: DR.
    shared_ptr<string> siteScopeType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
