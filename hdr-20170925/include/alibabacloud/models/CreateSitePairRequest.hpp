// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESITEPAIRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESITEPAIRREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateSitePairRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSitePairRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_TO_JSON(PrimarySiteRegionId, primarySiteRegionId_);
      DARABONBA_PTR_TO_JSON(PrimarySiteType, primarySiteType_);
      DARABONBA_PTR_TO_JSON(PrimarySiteVpcId, primarySiteVpcId_);
      DARABONBA_PTR_TO_JSON(PrimarySiteZoneId, primarySiteZoneId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_TO_JSON(SecondarySiteRegionId, secondarySiteRegionId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteType, secondarySiteType_);
      DARABONBA_PTR_TO_JSON(SecondarySiteVpcId, secondarySiteVpcId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteZoneId, secondarySiteZoneId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(SitePairType, sitePairType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSitePairRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteRegionId, primarySiteRegionId_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteType, primarySiteType_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteVpcId, primarySiteVpcId_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteZoneId, primarySiteZoneId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteRegionId, secondarySiteRegionId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteType, secondarySiteType_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteVpcId, secondarySiteVpcId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteZoneId, secondarySiteZoneId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(SitePairType, sitePairType_);
    };
    CreateSitePairRequest() = default ;
    CreateSitePairRequest(const CreateSitePairRequest &) = default ;
    CreateSitePairRequest(CreateSitePairRequest &&) = default ;
    CreateSitePairRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSitePairRequest() = default ;
    CreateSitePairRequest& operator=(const CreateSitePairRequest &) = default ;
    CreateSitePairRequest& operator=(CreateSitePairRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->primarySiteName_ == nullptr
        && this->primarySiteRegionId_ == nullptr && this->primarySiteType_ == nullptr && this->primarySiteVpcId_ == nullptr && this->primarySiteZoneId_ == nullptr && this->secondarySiteName_ == nullptr
        && this->secondarySiteRegionId_ == nullptr && this->secondarySiteType_ == nullptr && this->secondarySiteVpcId_ == nullptr && this->secondarySiteZoneId_ == nullptr && this->securityToken_ == nullptr
        && this->sitePairType_ == nullptr; };
    // primarySiteName Field Functions 
    bool hasPrimarySiteName() const { return this->primarySiteName_ != nullptr;};
    void deletePrimarySiteName() { this->primarySiteName_ = nullptr;};
    inline string getPrimarySiteName() const { DARABONBA_PTR_GET_DEFAULT(primarySiteName_, "") };
    inline CreateSitePairRequest& setPrimarySiteName(string primarySiteName) { DARABONBA_PTR_SET_VALUE(primarySiteName_, primarySiteName) };


    // primarySiteRegionId Field Functions 
    bool hasPrimarySiteRegionId() const { return this->primarySiteRegionId_ != nullptr;};
    void deletePrimarySiteRegionId() { this->primarySiteRegionId_ = nullptr;};
    inline string getPrimarySiteRegionId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteRegionId_, "") };
    inline CreateSitePairRequest& setPrimarySiteRegionId(string primarySiteRegionId) { DARABONBA_PTR_SET_VALUE(primarySiteRegionId_, primarySiteRegionId) };


    // primarySiteType Field Functions 
    bool hasPrimarySiteType() const { return this->primarySiteType_ != nullptr;};
    void deletePrimarySiteType() { this->primarySiteType_ = nullptr;};
    inline string getPrimarySiteType() const { DARABONBA_PTR_GET_DEFAULT(primarySiteType_, "") };
    inline CreateSitePairRequest& setPrimarySiteType(string primarySiteType) { DARABONBA_PTR_SET_VALUE(primarySiteType_, primarySiteType) };


    // primarySiteVpcId Field Functions 
    bool hasPrimarySiteVpcId() const { return this->primarySiteVpcId_ != nullptr;};
    void deletePrimarySiteVpcId() { this->primarySiteVpcId_ = nullptr;};
    inline string getPrimarySiteVpcId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteVpcId_, "") };
    inline CreateSitePairRequest& setPrimarySiteVpcId(string primarySiteVpcId) { DARABONBA_PTR_SET_VALUE(primarySiteVpcId_, primarySiteVpcId) };


    // primarySiteZoneId Field Functions 
    bool hasPrimarySiteZoneId() const { return this->primarySiteZoneId_ != nullptr;};
    void deletePrimarySiteZoneId() { this->primarySiteZoneId_ = nullptr;};
    inline string getPrimarySiteZoneId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteZoneId_, "") };
    inline CreateSitePairRequest& setPrimarySiteZoneId(string primarySiteZoneId) { DARABONBA_PTR_SET_VALUE(primarySiteZoneId_, primarySiteZoneId) };


    // secondarySiteName Field Functions 
    bool hasSecondarySiteName() const { return this->secondarySiteName_ != nullptr;};
    void deleteSecondarySiteName() { this->secondarySiteName_ = nullptr;};
    inline string getSecondarySiteName() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteName_, "") };
    inline CreateSitePairRequest& setSecondarySiteName(string secondarySiteName) { DARABONBA_PTR_SET_VALUE(secondarySiteName_, secondarySiteName) };


    // secondarySiteRegionId Field Functions 
    bool hasSecondarySiteRegionId() const { return this->secondarySiteRegionId_ != nullptr;};
    void deleteSecondarySiteRegionId() { this->secondarySiteRegionId_ = nullptr;};
    inline string getSecondarySiteRegionId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteRegionId_, "") };
    inline CreateSitePairRequest& setSecondarySiteRegionId(string secondarySiteRegionId) { DARABONBA_PTR_SET_VALUE(secondarySiteRegionId_, secondarySiteRegionId) };


    // secondarySiteType Field Functions 
    bool hasSecondarySiteType() const { return this->secondarySiteType_ != nullptr;};
    void deleteSecondarySiteType() { this->secondarySiteType_ = nullptr;};
    inline string getSecondarySiteType() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteType_, "") };
    inline CreateSitePairRequest& setSecondarySiteType(string secondarySiteType) { DARABONBA_PTR_SET_VALUE(secondarySiteType_, secondarySiteType) };


    // secondarySiteVpcId Field Functions 
    bool hasSecondarySiteVpcId() const { return this->secondarySiteVpcId_ != nullptr;};
    void deleteSecondarySiteVpcId() { this->secondarySiteVpcId_ = nullptr;};
    inline string getSecondarySiteVpcId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteVpcId_, "") };
    inline CreateSitePairRequest& setSecondarySiteVpcId(string secondarySiteVpcId) { DARABONBA_PTR_SET_VALUE(secondarySiteVpcId_, secondarySiteVpcId) };


    // secondarySiteZoneId Field Functions 
    bool hasSecondarySiteZoneId() const { return this->secondarySiteZoneId_ != nullptr;};
    void deleteSecondarySiteZoneId() { this->secondarySiteZoneId_ = nullptr;};
    inline string getSecondarySiteZoneId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteZoneId_, "") };
    inline CreateSitePairRequest& setSecondarySiteZoneId(string secondarySiteZoneId) { DARABONBA_PTR_SET_VALUE(secondarySiteZoneId_, secondarySiteZoneId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateSitePairRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // sitePairType Field Functions 
    bool hasSitePairType() const { return this->sitePairType_ != nullptr;};
    void deleteSitePairType() { this->sitePairType_ = nullptr;};
    inline string getSitePairType() const { DARABONBA_PTR_GET_DEFAULT(sitePairType_, "") };
    inline CreateSitePairRequest& setSitePairType(string sitePairType) { DARABONBA_PTR_SET_VALUE(sitePairType_, sitePairType) };


  protected:
    // The name of the primary site.
    shared_ptr<string> primarySiteName_ {};
    // The region ID of the primary site.
    shared_ptr<string> primarySiteRegionId_ {};
    // The type of the primary site.
    shared_ptr<string> primarySiteType_ {};
    // The VPC ID of the primary site.
    shared_ptr<string> primarySiteVpcId_ {};
    // The zone ID of the primary site. This parameter is valid only when the site pair type is cross-zone disaster recovery.
    shared_ptr<string> primarySiteZoneId_ {};
    // The name of the secondary site.
    shared_ptr<string> secondarySiteName_ {};
    // The region ID of the secondary site.
    shared_ptr<string> secondarySiteRegionId_ {};
    // The type of the secondary site.
    shared_ptr<string> secondarySiteType_ {};
    // The VPC ID of the secondary site.
    shared_ptr<string> secondarySiteVpcId_ {};
    // The zone ID of the secondary site. This parameter is valid only when the site pair type is cross-zone disaster recovery.
    shared_ptr<string> secondarySiteZoneId_ {};
    shared_ptr<string> securityToken_ {};
    // The site pair type.
    shared_ptr<string> sitePairType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
