// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPROTECTIONGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPROTECTIONGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class UpdateProtectionGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateProtectionGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DrStorageSetId, drStorageSetId_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ProductStorageSetId, productStorageSetId_);
      DARABONBA_PTR_TO_JSON(ReplicaBandwidth, replicaBandwidth_);
      DARABONBA_PTR_TO_JSON(Rpo, rpo_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateProtectionGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DrStorageSetId, drStorageSetId_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ProductStorageSetId, productStorageSetId_);
      DARABONBA_PTR_FROM_JSON(ReplicaBandwidth, replicaBandwidth_);
      DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
    };
    UpdateProtectionGroupRequest() = default ;
    UpdateProtectionGroupRequest(const UpdateProtectionGroupRequest &) = default ;
    UpdateProtectionGroupRequest(UpdateProtectionGroupRequest &&) = default ;
    UpdateProtectionGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateProtectionGroupRequest() = default ;
    UpdateProtectionGroupRequest& operator=(const UpdateProtectionGroupRequest &) = default ;
    UpdateProtectionGroupRequest& operator=(UpdateProtectionGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->drStorageSetId_ == nullptr
        && this->groupId_ == nullptr && this->name_ == nullptr && this->productStorageSetId_ == nullptr && this->replicaBandwidth_ == nullptr && this->rpo_ == nullptr; };
    // drStorageSetId Field Functions 
    bool hasDrStorageSetId() const { return this->drStorageSetId_ != nullptr;};
    void deleteDrStorageSetId() { this->drStorageSetId_ = nullptr;};
    inline string getDrStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(drStorageSetId_, "") };
    inline UpdateProtectionGroupRequest& setDrStorageSetId(string drStorageSetId) { DARABONBA_PTR_SET_VALUE(drStorageSetId_, drStorageSetId) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline UpdateProtectionGroupRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateProtectionGroupRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // productStorageSetId Field Functions 
    bool hasProductStorageSetId() const { return this->productStorageSetId_ != nullptr;};
    void deleteProductStorageSetId() { this->productStorageSetId_ = nullptr;};
    inline string getProductStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(productStorageSetId_, "") };
    inline UpdateProtectionGroupRequest& setProductStorageSetId(string productStorageSetId) { DARABONBA_PTR_SET_VALUE(productStorageSetId_, productStorageSetId) };


    // replicaBandwidth Field Functions 
    bool hasReplicaBandwidth() const { return this->replicaBandwidth_ != nullptr;};
    void deleteReplicaBandwidth() { this->replicaBandwidth_ = nullptr;};
    inline int64_t getReplicaBandwidth() const { DARABONBA_PTR_GET_DEFAULT(replicaBandwidth_, 0L) };
    inline UpdateProtectionGroupRequest& setReplicaBandwidth(int64_t replicaBandwidth) { DARABONBA_PTR_SET_VALUE(replicaBandwidth_, replicaBandwidth) };


    // rpo Field Functions 
    bool hasRpo() const { return this->rpo_ != nullptr;};
    void deleteRpo() { this->rpo_ = nullptr;};
    inline int64_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0L) };
    inline UpdateProtectionGroupRequest& setRpo(int64_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


  protected:
    // The ID of the storage set at the production site.
    shared_ptr<string> drStorageSetId_ {};
    // The ID of the protection group.
    // 
    // This parameter is required.
    shared_ptr<string> groupId_ {};
    // The name of the protection group. The name must be 2 to 128 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The ID of the storage set at the production site.
    shared_ptr<string> productStorageSetId_ {};
    // The maximum replication bandwidth, in Mbit/s. Valid values: 80 to 640. The value must be a multiple of 8. Default value: 640.
    shared_ptr<int64_t> replicaBandwidth_ {};
    // The expected recovery point objective (RPO) of the protection group, in seconds. Valid values: 120 to 604800. Default value: 900 for the production site.
    // 
    // This parameter is required.
    shared_ptr<int64_t> rpo_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
