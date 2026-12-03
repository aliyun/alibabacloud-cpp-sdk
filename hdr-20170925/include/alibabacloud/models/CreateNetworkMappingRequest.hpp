// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENETWORKMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATENETWORKMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateNetworkMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNetworkMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
      DARABONBA_PTR_TO_JSON(PrimaryNetworkId, primaryNetworkId_);
      DARABONBA_PTR_TO_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
      DARABONBA_PTR_TO_JSON(SecondaryNetworkId, secondaryNetworkId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNetworkMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(PrimaryNetworkId, primaryNetworkId_);
      DARABONBA_PTR_FROM_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(SecondaryNetworkId, secondaryNetworkId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
      DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
    };
    CreateNetworkMappingRequest() = default ;
    CreateNetworkMappingRequest(const CreateNetworkMappingRequest &) = default ;
    CreateNetworkMappingRequest(CreateNetworkMappingRequest &&) = default ;
    CreateNetworkMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNetworkMappingRequest() = default ;
    CreateNetworkMappingRequest& operator=(const CreateNetworkMappingRequest &) = default ;
    CreateNetworkMappingRequest& operator=(CreateNetworkMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->primaryInfrastructureId_ == nullptr
        && this->primaryNetworkId_ == nullptr && this->secondaryInfrastructureId_ == nullptr && this->secondaryNetworkId_ == nullptr && this->sitePairId_ == nullptr && this->siteScopeType_ == nullptr
        && this->zoneMappingId_ == nullptr; };
    // primaryInfrastructureId Field Functions 
    bool hasPrimaryInfrastructureId() const { return this->primaryInfrastructureId_ != nullptr;};
    void deletePrimaryInfrastructureId() { this->primaryInfrastructureId_ = nullptr;};
    inline string getPrimaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(primaryInfrastructureId_, "") };
    inline CreateNetworkMappingRequest& setPrimaryInfrastructureId(string primaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(primaryInfrastructureId_, primaryInfrastructureId) };


    // primaryNetworkId Field Functions 
    bool hasPrimaryNetworkId() const { return this->primaryNetworkId_ != nullptr;};
    void deletePrimaryNetworkId() { this->primaryNetworkId_ = nullptr;};
    inline string getPrimaryNetworkId() const { DARABONBA_PTR_GET_DEFAULT(primaryNetworkId_, "") };
    inline CreateNetworkMappingRequest& setPrimaryNetworkId(string primaryNetworkId) { DARABONBA_PTR_SET_VALUE(primaryNetworkId_, primaryNetworkId) };


    // secondaryInfrastructureId Field Functions 
    bool hasSecondaryInfrastructureId() const { return this->secondaryInfrastructureId_ != nullptr;};
    void deleteSecondaryInfrastructureId() { this->secondaryInfrastructureId_ = nullptr;};
    inline string getSecondaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(secondaryInfrastructureId_, "") };
    inline CreateNetworkMappingRequest& setSecondaryInfrastructureId(string secondaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(secondaryInfrastructureId_, secondaryInfrastructureId) };


    // secondaryNetworkId Field Functions 
    bool hasSecondaryNetworkId() const { return this->secondaryNetworkId_ != nullptr;};
    void deleteSecondaryNetworkId() { this->secondaryNetworkId_ = nullptr;};
    inline string getSecondaryNetworkId() const { DARABONBA_PTR_GET_DEFAULT(secondaryNetworkId_, "") };
    inline CreateNetworkMappingRequest& setSecondaryNetworkId(string secondaryNetworkId) { DARABONBA_PTR_SET_VALUE(secondaryNetworkId_, secondaryNetworkId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline CreateNetworkMappingRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline CreateNetworkMappingRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


    // zoneMappingId Field Functions 
    bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
    void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
    inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
    inline CreateNetworkMappingRequest& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


  protected:
    // The ID of the production site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> primaryInfrastructureId_ {};
    // The ID of the production site vSwitch.
    shared_ptr<string> primaryNetworkId_ {};
    // The ID of the disaster recovery site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> secondaryInfrastructureId_ {};
    // The ID of the disaster recovery site vSwitch.
    shared_ptr<string> secondaryNetworkId_ {};
    // The ID of the site pair.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
    // The resource mapping type. Valid values: DR: from production to disaster recovery; DRILL: from production to drill; PRODUCT: from non-cloud to Alibaba Cloud. Default value: DR.
    shared_ptr<string> siteScopeType_ {};
    // The ID of the zone mapping to which the network mapping belongs. A vSwitch mapping must belong to an existing zone mapping.
    shared_ptr<string> zoneMappingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
