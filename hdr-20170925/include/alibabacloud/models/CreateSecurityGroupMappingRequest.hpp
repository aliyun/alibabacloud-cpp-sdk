// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESECURITYGROUPMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESECURITYGROUPMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateSecurityGroupMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSecurityGroupMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoCreateSecurityGroup, autoCreateSecurityGroup_);
      DARABONBA_PTR_TO_JSON(AutoSyncRule, autoSyncRule_);
      DARABONBA_PTR_TO_JSON(CreateSecurityGroupName, createSecurityGroupName_);
      DARABONBA_PTR_TO_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
      DARABONBA_PTR_TO_JSON(PrimarySecurityGroupId, primarySecurityGroupId_);
      DARABONBA_PTR_TO_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
      DARABONBA_PTR_TO_JSON(SecondarySecurityGroupId, secondarySecurityGroupId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSecurityGroupMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoCreateSecurityGroup, autoCreateSecurityGroup_);
      DARABONBA_PTR_FROM_JSON(AutoSyncRule, autoSyncRule_);
      DARABONBA_PTR_FROM_JSON(CreateSecurityGroupName, createSecurityGroupName_);
      DARABONBA_PTR_FROM_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(PrimarySecurityGroupId, primarySecurityGroupId_);
      DARABONBA_PTR_FROM_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(SecondarySecurityGroupId, secondarySecurityGroupId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
    };
    CreateSecurityGroupMappingRequest() = default ;
    CreateSecurityGroupMappingRequest(const CreateSecurityGroupMappingRequest &) = default ;
    CreateSecurityGroupMappingRequest(CreateSecurityGroupMappingRequest &&) = default ;
    CreateSecurityGroupMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSecurityGroupMappingRequest() = default ;
    CreateSecurityGroupMappingRequest& operator=(const CreateSecurityGroupMappingRequest &) = default ;
    CreateSecurityGroupMappingRequest& operator=(CreateSecurityGroupMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoCreateSecurityGroup_ == nullptr
        && this->autoSyncRule_ == nullptr && this->createSecurityGroupName_ == nullptr && this->primaryInfrastructureId_ == nullptr && this->primarySecurityGroupId_ == nullptr && this->secondaryInfrastructureId_ == nullptr
        && this->secondarySecurityGroupId_ == nullptr && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr && this->zoneMappingId_ == nullptr; };
    // autoCreateSecurityGroup Field Functions 
    bool hasAutoCreateSecurityGroup() const { return this->autoCreateSecurityGroup_ != nullptr;};
    void deleteAutoCreateSecurityGroup() { this->autoCreateSecurityGroup_ = nullptr;};
    inline bool getAutoCreateSecurityGroup() const { DARABONBA_PTR_GET_DEFAULT(autoCreateSecurityGroup_, false) };
    inline CreateSecurityGroupMappingRequest& setAutoCreateSecurityGroup(bool autoCreateSecurityGroup) { DARABONBA_PTR_SET_VALUE(autoCreateSecurityGroup_, autoCreateSecurityGroup) };


    // autoSyncRule Field Functions 
    bool hasAutoSyncRule() const { return this->autoSyncRule_ != nullptr;};
    void deleteAutoSyncRule() { this->autoSyncRule_ = nullptr;};
    inline bool getAutoSyncRule() const { DARABONBA_PTR_GET_DEFAULT(autoSyncRule_, false) };
    inline CreateSecurityGroupMappingRequest& setAutoSyncRule(bool autoSyncRule) { DARABONBA_PTR_SET_VALUE(autoSyncRule_, autoSyncRule) };


    // createSecurityGroupName Field Functions 
    bool hasCreateSecurityGroupName() const { return this->createSecurityGroupName_ != nullptr;};
    void deleteCreateSecurityGroupName() { this->createSecurityGroupName_ = nullptr;};
    inline string getCreateSecurityGroupName() const { DARABONBA_PTR_GET_DEFAULT(createSecurityGroupName_, "") };
    inline CreateSecurityGroupMappingRequest& setCreateSecurityGroupName(string createSecurityGroupName) { DARABONBA_PTR_SET_VALUE(createSecurityGroupName_, createSecurityGroupName) };


    // primaryInfrastructureId Field Functions 
    bool hasPrimaryInfrastructureId() const { return this->primaryInfrastructureId_ != nullptr;};
    void deletePrimaryInfrastructureId() { this->primaryInfrastructureId_ = nullptr;};
    inline string getPrimaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(primaryInfrastructureId_, "") };
    inline CreateSecurityGroupMappingRequest& setPrimaryInfrastructureId(string primaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(primaryInfrastructureId_, primaryInfrastructureId) };


    // primarySecurityGroupId Field Functions 
    bool hasPrimarySecurityGroupId() const { return this->primarySecurityGroupId_ != nullptr;};
    void deletePrimarySecurityGroupId() { this->primarySecurityGroupId_ = nullptr;};
    inline string getPrimarySecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(primarySecurityGroupId_, "") };
    inline CreateSecurityGroupMappingRequest& setPrimarySecurityGroupId(string primarySecurityGroupId) { DARABONBA_PTR_SET_VALUE(primarySecurityGroupId_, primarySecurityGroupId) };


    // secondaryInfrastructureId Field Functions 
    bool hasSecondaryInfrastructureId() const { return this->secondaryInfrastructureId_ != nullptr;};
    void deleteSecondaryInfrastructureId() { this->secondaryInfrastructureId_ = nullptr;};
    inline string getSecondaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(secondaryInfrastructureId_, "") };
    inline CreateSecurityGroupMappingRequest& setSecondaryInfrastructureId(string secondaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(secondaryInfrastructureId_, secondaryInfrastructureId) };


    // secondarySecurityGroupId Field Functions 
    bool hasSecondarySecurityGroupId() const { return this->secondarySecurityGroupId_ != nullptr;};
    void deleteSecondarySecurityGroupId() { this->secondarySecurityGroupId_ = nullptr;};
    inline string getSecondarySecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(secondarySecurityGroupId_, "") };
    inline CreateSecurityGroupMappingRequest& setSecondarySecurityGroupId(string secondarySecurityGroupId) { DARABONBA_PTR_SET_VALUE(secondarySecurityGroupId_, secondarySecurityGroupId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline CreateSecurityGroupMappingRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline CreateSecurityGroupMappingRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


    // zoneMappingId Field Functions 
    bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
    void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
    inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
    inline CreateSecurityGroupMappingRequest& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


  protected:
    // Specifies whether to create a secondary site security group by copying the primary site security group.
    shared_ptr<bool> autoCreateSecurityGroup_ {};
    // Specifies whether to automatically synchronize security group rules. If set to true, changes to the primary site rules are automatically synchronized to the secondary site. Only synchronization from the primary site to the secondary site is supported.
    shared_ptr<bool> autoSyncRule_ {};
    // The name specified for automatic creation of the secondary site security group. If not specified, the name of the primary site security group is used.
    shared_ptr<string> createSecurityGroupName_ {};
    // The ID of the primary site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> primaryInfrastructureId_ {};
    // The ID of the primary site security group.
    // 
    // This parameter is required.
    shared_ptr<string> primarySecurityGroupId_ {};
    // The ID of the secondary site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> secondaryInfrastructureId_ {};
    // The ID of the secondary site security group.
    shared_ptr<string> secondarySecurityGroupId_ {};
    // The site pair ID.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
    // The resource mapping type. Valid values: DR for primary to secondary, DRILL for primary to drill, and PRODUCT for non-cloud to Alibaba Cloud. Default value: DR.
    shared_ptr<string> siteScopeType_ {};
    // The zone mapping ID.
    shared_ptr<string> zoneMappingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
