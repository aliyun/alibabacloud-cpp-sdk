// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDRSITEPAIRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDRSITEPAIRREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateDrSitePairRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDrSitePairRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoCreateDrVpc, autoCreateDrVpc_);
      DARABONBA_PTR_TO_JSON(PrimarySiteCloudId, primarySiteCloudId_);
      DARABONBA_PTR_TO_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_TO_JSON(PrimarySiteRegionId, primarySiteRegionId_);
      DARABONBA_PTR_TO_JSON(PrimarySiteType, primarySiteType_);
      DARABONBA_PTR_TO_JSON(PrimarySiteVpcId, primarySiteVpcId_);
      DARABONBA_PTR_TO_JSON(PrimarySiteZoneId, primarySiteZoneId_);
      DARABONBA_PTR_TO_JSON(ReplicationType, replicationType_);
      DARABONBA_PTR_TO_JSON(SecondarySiteCloudId, secondarySiteCloudId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_TO_JSON(SecondarySiteRegionId, secondarySiteRegionId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteType, secondarySiteType_);
      DARABONBA_PTR_TO_JSON(SecondarySiteVpcId, secondarySiteVpcId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteZoneId, secondarySiteZoneId_);
      DARABONBA_PTR_TO_JSON(SitePairType, sitePairType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDrSitePairRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoCreateDrVpc, autoCreateDrVpc_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteCloudId, primarySiteCloudId_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteName, primarySiteName_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteRegionId, primarySiteRegionId_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteType, primarySiteType_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteVpcId, primarySiteVpcId_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteZoneId, primarySiteZoneId_);
      DARABONBA_PTR_FROM_JSON(ReplicationType, replicationType_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteCloudId, secondarySiteCloudId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteName, secondarySiteName_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteRegionId, secondarySiteRegionId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteType, secondarySiteType_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteVpcId, secondarySiteVpcId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteZoneId, secondarySiteZoneId_);
      DARABONBA_PTR_FROM_JSON(SitePairType, sitePairType_);
    };
    CreateDrSitePairRequest() = default ;
    CreateDrSitePairRequest(const CreateDrSitePairRequest &) = default ;
    CreateDrSitePairRequest(CreateDrSitePairRequest &&) = default ;
    CreateDrSitePairRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDrSitePairRequest() = default ;
    CreateDrSitePairRequest& operator=(const CreateDrSitePairRequest &) = default ;
    CreateDrSitePairRequest& operator=(CreateDrSitePairRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoCreateDrVpc_ == nullptr
        && this->primarySiteCloudId_ == nullptr && this->primarySiteName_ == nullptr && this->primarySiteRegionId_ == nullptr && this->primarySiteType_ == nullptr && this->primarySiteVpcId_ == nullptr
        && this->primarySiteZoneId_ == nullptr && this->replicationType_ == nullptr && this->secondarySiteCloudId_ == nullptr && this->secondarySiteName_ == nullptr && this->secondarySiteRegionId_ == nullptr
        && this->secondarySiteType_ == nullptr && this->secondarySiteVpcId_ == nullptr && this->secondarySiteZoneId_ == nullptr && this->sitePairType_ == nullptr; };
    // autoCreateDrVpc Field Functions 
    bool hasAutoCreateDrVpc() const { return this->autoCreateDrVpc_ != nullptr;};
    void deleteAutoCreateDrVpc() { this->autoCreateDrVpc_ = nullptr;};
    inline bool getAutoCreateDrVpc() const { DARABONBA_PTR_GET_DEFAULT(autoCreateDrVpc_, false) };
    inline CreateDrSitePairRequest& setAutoCreateDrVpc(bool autoCreateDrVpc) { DARABONBA_PTR_SET_VALUE(autoCreateDrVpc_, autoCreateDrVpc) };


    // primarySiteCloudId Field Functions 
    bool hasPrimarySiteCloudId() const { return this->primarySiteCloudId_ != nullptr;};
    void deletePrimarySiteCloudId() { this->primarySiteCloudId_ = nullptr;};
    inline string getPrimarySiteCloudId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteCloudId_, "") };
    inline CreateDrSitePairRequest& setPrimarySiteCloudId(string primarySiteCloudId) { DARABONBA_PTR_SET_VALUE(primarySiteCloudId_, primarySiteCloudId) };


    // primarySiteName Field Functions 
    bool hasPrimarySiteName() const { return this->primarySiteName_ != nullptr;};
    void deletePrimarySiteName() { this->primarySiteName_ = nullptr;};
    inline string getPrimarySiteName() const { DARABONBA_PTR_GET_DEFAULT(primarySiteName_, "") };
    inline CreateDrSitePairRequest& setPrimarySiteName(string primarySiteName) { DARABONBA_PTR_SET_VALUE(primarySiteName_, primarySiteName) };


    // primarySiteRegionId Field Functions 
    bool hasPrimarySiteRegionId() const { return this->primarySiteRegionId_ != nullptr;};
    void deletePrimarySiteRegionId() { this->primarySiteRegionId_ = nullptr;};
    inline string getPrimarySiteRegionId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteRegionId_, "") };
    inline CreateDrSitePairRequest& setPrimarySiteRegionId(string primarySiteRegionId) { DARABONBA_PTR_SET_VALUE(primarySiteRegionId_, primarySiteRegionId) };


    // primarySiteType Field Functions 
    bool hasPrimarySiteType() const { return this->primarySiteType_ != nullptr;};
    void deletePrimarySiteType() { this->primarySiteType_ = nullptr;};
    inline string getPrimarySiteType() const { DARABONBA_PTR_GET_DEFAULT(primarySiteType_, "") };
    inline CreateDrSitePairRequest& setPrimarySiteType(string primarySiteType) { DARABONBA_PTR_SET_VALUE(primarySiteType_, primarySiteType) };


    // primarySiteVpcId Field Functions 
    bool hasPrimarySiteVpcId() const { return this->primarySiteVpcId_ != nullptr;};
    void deletePrimarySiteVpcId() { this->primarySiteVpcId_ = nullptr;};
    inline string getPrimarySiteVpcId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteVpcId_, "") };
    inline CreateDrSitePairRequest& setPrimarySiteVpcId(string primarySiteVpcId) { DARABONBA_PTR_SET_VALUE(primarySiteVpcId_, primarySiteVpcId) };


    // primarySiteZoneId Field Functions 
    bool hasPrimarySiteZoneId() const { return this->primarySiteZoneId_ != nullptr;};
    void deletePrimarySiteZoneId() { this->primarySiteZoneId_ = nullptr;};
    inline string getPrimarySiteZoneId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteZoneId_, "") };
    inline CreateDrSitePairRequest& setPrimarySiteZoneId(string primarySiteZoneId) { DARABONBA_PTR_SET_VALUE(primarySiteZoneId_, primarySiteZoneId) };


    // replicationType Field Functions 
    bool hasReplicationType() const { return this->replicationType_ != nullptr;};
    void deleteReplicationType() { this->replicationType_ = nullptr;};
    inline string getReplicationType() const { DARABONBA_PTR_GET_DEFAULT(replicationType_, "") };
    inline CreateDrSitePairRequest& setReplicationType(string replicationType) { DARABONBA_PTR_SET_VALUE(replicationType_, replicationType) };


    // secondarySiteCloudId Field Functions 
    bool hasSecondarySiteCloudId() const { return this->secondarySiteCloudId_ != nullptr;};
    void deleteSecondarySiteCloudId() { this->secondarySiteCloudId_ = nullptr;};
    inline string getSecondarySiteCloudId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteCloudId_, "") };
    inline CreateDrSitePairRequest& setSecondarySiteCloudId(string secondarySiteCloudId) { DARABONBA_PTR_SET_VALUE(secondarySiteCloudId_, secondarySiteCloudId) };


    // secondarySiteName Field Functions 
    bool hasSecondarySiteName() const { return this->secondarySiteName_ != nullptr;};
    void deleteSecondarySiteName() { this->secondarySiteName_ = nullptr;};
    inline string getSecondarySiteName() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteName_, "") };
    inline CreateDrSitePairRequest& setSecondarySiteName(string secondarySiteName) { DARABONBA_PTR_SET_VALUE(secondarySiteName_, secondarySiteName) };


    // secondarySiteRegionId Field Functions 
    bool hasSecondarySiteRegionId() const { return this->secondarySiteRegionId_ != nullptr;};
    void deleteSecondarySiteRegionId() { this->secondarySiteRegionId_ = nullptr;};
    inline string getSecondarySiteRegionId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteRegionId_, "") };
    inline CreateDrSitePairRequest& setSecondarySiteRegionId(string secondarySiteRegionId) { DARABONBA_PTR_SET_VALUE(secondarySiteRegionId_, secondarySiteRegionId) };


    // secondarySiteType Field Functions 
    bool hasSecondarySiteType() const { return this->secondarySiteType_ != nullptr;};
    void deleteSecondarySiteType() { this->secondarySiteType_ = nullptr;};
    inline string getSecondarySiteType() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteType_, "") };
    inline CreateDrSitePairRequest& setSecondarySiteType(string secondarySiteType) { DARABONBA_PTR_SET_VALUE(secondarySiteType_, secondarySiteType) };


    // secondarySiteVpcId Field Functions 
    bool hasSecondarySiteVpcId() const { return this->secondarySiteVpcId_ != nullptr;};
    void deleteSecondarySiteVpcId() { this->secondarySiteVpcId_ = nullptr;};
    inline string getSecondarySiteVpcId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteVpcId_, "") };
    inline CreateDrSitePairRequest& setSecondarySiteVpcId(string secondarySiteVpcId) { DARABONBA_PTR_SET_VALUE(secondarySiteVpcId_, secondarySiteVpcId) };


    // secondarySiteZoneId Field Functions 
    bool hasSecondarySiteZoneId() const { return this->secondarySiteZoneId_ != nullptr;};
    void deleteSecondarySiteZoneId() { this->secondarySiteZoneId_ = nullptr;};
    inline string getSecondarySiteZoneId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteZoneId_, "") };
    inline CreateDrSitePairRequest& setSecondarySiteZoneId(string secondarySiteZoneId) { DARABONBA_PTR_SET_VALUE(secondarySiteZoneId_, secondarySiteZoneId) };


    // sitePairType Field Functions 
    bool hasSitePairType() const { return this->sitePairType_ != nullptr;};
    void deleteSitePairType() { this->sitePairType_ = nullptr;};
    inline string getSitePairType() const { DARABONBA_PTR_GET_DEFAULT(sitePairType_, "") };
    inline CreateDrSitePairRequest& setSitePairType(string sitePairType) { DARABONBA_PTR_SET_VALUE(sitePairType_, sitePairType) };


  protected:
    // Specifies whether to automatically create a VPC. This feature is not yet available.
    shared_ptr<bool> autoCreateDrVpc_ {};
    // The ID of the primary cloud.
    shared_ptr<string> primarySiteCloudId_ {};
    // The name of the primary site.
    // 
    // This parameter is required.
    shared_ptr<string> primarySiteName_ {};
    // The region of the primary site.
    shared_ptr<string> primarySiteRegionId_ {};
    // The type of the primary site. Valid values:
    // - cloud: Cloud.
    // - on_premise: On-premises data center.
    // 
    // This parameter is required.
    shared_ptr<string> primarySiteType_ {};
    // The VPC ID of the primary site.
    shared_ptr<string> primarySiteVpcId_ {};
    // The zone ID of the primary site.
    shared_ptr<string> primarySiteZoneId_ {};
    // The replication technology type. Valid values:
    // - hdr_ebs: Cloud disk asynchronous replication disaster recovery.
    // - hdr_cdp: Continuous replication disaster recovery.
    // 
    // This parameter is required.
    shared_ptr<string> replicationType_ {};
    // The ID of the secondary cloud.
    shared_ptr<string> secondarySiteCloudId_ {};
    // The name of the secondary site.
    // 
    // This parameter is required.
    shared_ptr<string> secondarySiteName_ {};
    // The region of the secondary site.
    // 
    // This parameter is required.
    shared_ptr<string> secondarySiteRegionId_ {};
    // The type of the secondary site. Valid values:
    // - cloud: Cloud.
    // - on_premise: On-premises data center.
    shared_ptr<string> secondarySiteType_ {};
    // The VPC ID of the secondary site.
    shared_ptr<string> secondarySiteVpcId_ {};
    // The zone ID of the secondary site.
    shared_ptr<string> secondarySiteZoneId_ {};
    // The disaster recovery type. Valid values:
    // - zone2zone: Cross-zone disaster recovery.
    // - cloud2cloud: Cross-region disaster recovery.
    // - cross2cloud: Cross-cloud disaster recovery.
    // - onpremise2cloud: On-premises to Alibaba Cloud disaster recovery.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
