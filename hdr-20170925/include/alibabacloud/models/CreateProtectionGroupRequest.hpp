// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPROTECTIONGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPROTECTIONGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateProtectionGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateProtectionGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DrStorageSetId, drStorageSetId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
      DARABONBA_PTR_TO_JSON(PrimaryZoneId, primaryZoneId_);
      DARABONBA_PTR_TO_JSON(ProductStorageSetId, productStorageSetId_);
      DARABONBA_PTR_TO_JSON(ReplicaBandwidth, replicaBandwidth_);
      DARABONBA_PTR_TO_JSON(Rpo, rpo_);
      DARABONBA_PTR_TO_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
      DARABONBA_PTR_TO_JSON(SecondaryZoneId, secondaryZoneId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateProtectionGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DrStorageSetId, drStorageSetId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PrimaryInfrastructureId, primaryInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(PrimaryZoneId, primaryZoneId_);
      DARABONBA_PTR_FROM_JSON(ProductStorageSetId, productStorageSetId_);
      DARABONBA_PTR_FROM_JSON(ReplicaBandwidth, replicaBandwidth_);
      DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
      DARABONBA_PTR_FROM_JSON(SecondaryInfrastructureId, secondaryInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(SecondaryZoneId, secondaryZoneId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    CreateProtectionGroupRequest() = default ;
    CreateProtectionGroupRequest(const CreateProtectionGroupRequest &) = default ;
    CreateProtectionGroupRequest(CreateProtectionGroupRequest &&) = default ;
    CreateProtectionGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateProtectionGroupRequest() = default ;
    CreateProtectionGroupRequest& operator=(const CreateProtectionGroupRequest &) = default ;
    CreateProtectionGroupRequest& operator=(CreateProtectionGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->drStorageSetId_ == nullptr
        && this->name_ == nullptr && this->primaryInfrastructureId_ == nullptr && this->primaryZoneId_ == nullptr && this->productStorageSetId_ == nullptr && this->replicaBandwidth_ == nullptr
        && this->rpo_ == nullptr && this->secondaryInfrastructureId_ == nullptr && this->secondaryZoneId_ == nullptr && this->sitePairId_ == nullptr; };
    // drStorageSetId Field Functions 
    bool hasDrStorageSetId() const { return this->drStorageSetId_ != nullptr;};
    void deleteDrStorageSetId() { this->drStorageSetId_ = nullptr;};
    inline string getDrStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(drStorageSetId_, "") };
    inline CreateProtectionGroupRequest& setDrStorageSetId(string drStorageSetId) { DARABONBA_PTR_SET_VALUE(drStorageSetId_, drStorageSetId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateProtectionGroupRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // primaryInfrastructureId Field Functions 
    bool hasPrimaryInfrastructureId() const { return this->primaryInfrastructureId_ != nullptr;};
    void deletePrimaryInfrastructureId() { this->primaryInfrastructureId_ = nullptr;};
    inline string getPrimaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(primaryInfrastructureId_, "") };
    inline CreateProtectionGroupRequest& setPrimaryInfrastructureId(string primaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(primaryInfrastructureId_, primaryInfrastructureId) };


    // primaryZoneId Field Functions 
    bool hasPrimaryZoneId() const { return this->primaryZoneId_ != nullptr;};
    void deletePrimaryZoneId() { this->primaryZoneId_ = nullptr;};
    inline string getPrimaryZoneId() const { DARABONBA_PTR_GET_DEFAULT(primaryZoneId_, "") };
    inline CreateProtectionGroupRequest& setPrimaryZoneId(string primaryZoneId) { DARABONBA_PTR_SET_VALUE(primaryZoneId_, primaryZoneId) };


    // productStorageSetId Field Functions 
    bool hasProductStorageSetId() const { return this->productStorageSetId_ != nullptr;};
    void deleteProductStorageSetId() { this->productStorageSetId_ = nullptr;};
    inline string getProductStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(productStorageSetId_, "") };
    inline CreateProtectionGroupRequest& setProductStorageSetId(string productStorageSetId) { DARABONBA_PTR_SET_VALUE(productStorageSetId_, productStorageSetId) };


    // replicaBandwidth Field Functions 
    bool hasReplicaBandwidth() const { return this->replicaBandwidth_ != nullptr;};
    void deleteReplicaBandwidth() { this->replicaBandwidth_ = nullptr;};
    inline int64_t getReplicaBandwidth() const { DARABONBA_PTR_GET_DEFAULT(replicaBandwidth_, 0L) };
    inline CreateProtectionGroupRequest& setReplicaBandwidth(int64_t replicaBandwidth) { DARABONBA_PTR_SET_VALUE(replicaBandwidth_, replicaBandwidth) };


    // rpo Field Functions 
    bool hasRpo() const { return this->rpo_ != nullptr;};
    void deleteRpo() { this->rpo_ = nullptr;};
    inline int64_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0L) };
    inline CreateProtectionGroupRequest& setRpo(int64_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


    // secondaryInfrastructureId Field Functions 
    bool hasSecondaryInfrastructureId() const { return this->secondaryInfrastructureId_ != nullptr;};
    void deleteSecondaryInfrastructureId() { this->secondaryInfrastructureId_ = nullptr;};
    inline string getSecondaryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(secondaryInfrastructureId_, "") };
    inline CreateProtectionGroupRequest& setSecondaryInfrastructureId(string secondaryInfrastructureId) { DARABONBA_PTR_SET_VALUE(secondaryInfrastructureId_, secondaryInfrastructureId) };


    // secondaryZoneId Field Functions 
    bool hasSecondaryZoneId() const { return this->secondaryZoneId_ != nullptr;};
    void deleteSecondaryZoneId() { this->secondaryZoneId_ = nullptr;};
    inline string getSecondaryZoneId() const { DARABONBA_PTR_GET_DEFAULT(secondaryZoneId_, "") };
    inline CreateProtectionGroupRequest& setSecondaryZoneId(string secondaryZoneId) { DARABONBA_PTR_SET_VALUE(secondaryZoneId_, secondaryZoneId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline CreateProtectionGroupRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    // The storage set ID of the disaster recovery site.
    shared_ptr<string> drStorageSetId_ {};
    // The name of the protection group. The name must be 2 to 128 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The infrastructure ID of the production site. Used for non-cloud disaster recovery.
    shared_ptr<string> primaryInfrastructureId_ {};
    // The zone ID of the production site.
    // 
    // This parameter is required.
    shared_ptr<string> primaryZoneId_ {};
    // The storage set ID of the production site.
    shared_ptr<string> productStorageSetId_ {};
    // The maximum replication bandwidth, in Mbit/s. Valid values: 80 to 640. The value must be a multiple of 8. Default value: 640.
    shared_ptr<int64_t> replicaBandwidth_ {};
    // The desired Recovery Point Objective (RPO) of the protection group, in seconds. Valid values: 120 to 604800. Default value: 900.
    shared_ptr<int64_t> rpo_ {};
    // The infrastructure ID of the disaster recovery site. Used for non-cloud disaster recovery.
    shared_ptr<string> secondaryInfrastructureId_ {};
    // The zone ID of the disaster recovery site.
    // 
    // This parameter is required.
    shared_ptr<string> secondaryZoneId_ {};
    // The ID of the site pair.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
