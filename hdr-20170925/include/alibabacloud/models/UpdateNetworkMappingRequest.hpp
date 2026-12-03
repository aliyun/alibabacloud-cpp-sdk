// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATENETWORKMAPPINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATENETWORKMAPPINGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class UpdateNetworkMappingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateNetworkMappingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DrInfrastructureId, drInfrastructureId_);
      DARABONBA_PTR_TO_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_TO_JSON(PrimaryNetworkId, primaryNetworkId_);
      DARABONBA_PTR_TO_JSON(ProductInfrastructureId, productInfrastructureId_);
      DARABONBA_PTR_TO_JSON(SecondaryNetworkId, secondaryNetworkId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(SiteScopeType, siteScopeType_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateNetworkMappingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DrInfrastructureId, drInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_FROM_JSON(PrimaryNetworkId, primaryNetworkId_);
      DARABONBA_PTR_FROM_JSON(ProductInfrastructureId, productInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(SecondaryNetworkId, secondaryNetworkId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(SiteScopeType, siteScopeType_);
    };
    UpdateNetworkMappingRequest() = default ;
    UpdateNetworkMappingRequest(const UpdateNetworkMappingRequest &) = default ;
    UpdateNetworkMappingRequest(UpdateNetworkMappingRequest &&) = default ;
    UpdateNetworkMappingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateNetworkMappingRequest() = default ;
    UpdateNetworkMappingRequest& operator=(const UpdateNetworkMappingRequest &) = default ;
    UpdateNetworkMappingRequest& operator=(UpdateNetworkMappingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->drInfrastructureId_ == nullptr
        && this->networkMappingId_ == nullptr && this->primaryNetworkId_ == nullptr && this->productInfrastructureId_ == nullptr && this->secondaryNetworkId_ == nullptr && this->sitePairId_ == nullptr
        && this->siteScopeType_ == nullptr; };
    // drInfrastructureId Field Functions 
    bool hasDrInfrastructureId() const { return this->drInfrastructureId_ != nullptr;};
    void deleteDrInfrastructureId() { this->drInfrastructureId_ = nullptr;};
    inline string getDrInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(drInfrastructureId_, "") };
    inline UpdateNetworkMappingRequest& setDrInfrastructureId(string drInfrastructureId) { DARABONBA_PTR_SET_VALUE(drInfrastructureId_, drInfrastructureId) };


    // networkMappingId Field Functions 
    bool hasNetworkMappingId() const { return this->networkMappingId_ != nullptr;};
    void deleteNetworkMappingId() { this->networkMappingId_ = nullptr;};
    inline string getNetworkMappingId() const { DARABONBA_PTR_GET_DEFAULT(networkMappingId_, "") };
    inline UpdateNetworkMappingRequest& setNetworkMappingId(string networkMappingId) { DARABONBA_PTR_SET_VALUE(networkMappingId_, networkMappingId) };


    // primaryNetworkId Field Functions 
    bool hasPrimaryNetworkId() const { return this->primaryNetworkId_ != nullptr;};
    void deletePrimaryNetworkId() { this->primaryNetworkId_ = nullptr;};
    inline string getPrimaryNetworkId() const { DARABONBA_PTR_GET_DEFAULT(primaryNetworkId_, "") };
    inline UpdateNetworkMappingRequest& setPrimaryNetworkId(string primaryNetworkId) { DARABONBA_PTR_SET_VALUE(primaryNetworkId_, primaryNetworkId) };


    // productInfrastructureId Field Functions 
    bool hasProductInfrastructureId() const { return this->productInfrastructureId_ != nullptr;};
    void deleteProductInfrastructureId() { this->productInfrastructureId_ = nullptr;};
    inline string getProductInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(productInfrastructureId_, "") };
    inline UpdateNetworkMappingRequest& setProductInfrastructureId(string productInfrastructureId) { DARABONBA_PTR_SET_VALUE(productInfrastructureId_, productInfrastructureId) };


    // secondaryNetworkId Field Functions 
    bool hasSecondaryNetworkId() const { return this->secondaryNetworkId_ != nullptr;};
    void deleteSecondaryNetworkId() { this->secondaryNetworkId_ = nullptr;};
    inline string getSecondaryNetworkId() const { DARABONBA_PTR_GET_DEFAULT(secondaryNetworkId_, "") };
    inline UpdateNetworkMappingRequest& setSecondaryNetworkId(string secondaryNetworkId) { DARABONBA_PTR_SET_VALUE(secondaryNetworkId_, secondaryNetworkId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline UpdateNetworkMappingRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // siteScopeType Field Functions 
    bool hasSiteScopeType() const { return this->siteScopeType_ != nullptr;};
    void deleteSiteScopeType() { this->siteScopeType_ = nullptr;};
    inline string getSiteScopeType() const { DARABONBA_PTR_GET_DEFAULT(siteScopeType_, "") };
    inline UpdateNetworkMappingRequest& setSiteScopeType(string siteScopeType) { DARABONBA_PTR_SET_VALUE(siteScopeType_, siteScopeType) };


  protected:
    // The ID of the disaster recovery site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> drInfrastructureId_ {};
    // The network mapping ID.
    // 
    // This parameter is required.
    shared_ptr<string> networkMappingId_ {};
    // The vSwitch ID of the production site.
    // 
    // This parameter is required.
    shared_ptr<string> primaryNetworkId_ {};
    // The ID of the production site infrastructure. Used for non-cloud disaster recovery.
    shared_ptr<string> productInfrastructureId_ {};
    // The vSwitch ID of the disaster recovery site.
    // 
    // This parameter is required.
    shared_ptr<string> secondaryNetworkId_ {};
    // The site pair ID.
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
