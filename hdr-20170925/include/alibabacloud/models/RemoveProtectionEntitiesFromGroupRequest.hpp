// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEPROTECTIONENTITIESFROMGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEPROTECTIONENTITIESFROMGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class RemoveProtectionEntitiesFromGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveProtectionEntitiesFromGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeletionProtection, deletionProtection_);
      DARABONBA_PTR_TO_JSON(EntityIds, entityIds_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveProtectionEntitiesFromGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeletionProtection, deletionProtection_);
      DARABONBA_PTR_FROM_JSON(EntityIds, entityIds_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
    };
    RemoveProtectionEntitiesFromGroupRequest() = default ;
    RemoveProtectionEntitiesFromGroupRequest(const RemoveProtectionEntitiesFromGroupRequest &) = default ;
    RemoveProtectionEntitiesFromGroupRequest(RemoveProtectionEntitiesFromGroupRequest &&) = default ;
    RemoveProtectionEntitiesFromGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveProtectionEntitiesFromGroupRequest() = default ;
    RemoveProtectionEntitiesFromGroupRequest& operator=(const RemoveProtectionEntitiesFromGroupRequest &) = default ;
    RemoveProtectionEntitiesFromGroupRequest& operator=(RemoveProtectionEntitiesFromGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deletionProtection_ == nullptr
        && this->entityIds_ == nullptr && this->groupId_ == nullptr; };
    // deletionProtection Field Functions 
    bool hasDeletionProtection() const { return this->deletionProtection_ != nullptr;};
    void deleteDeletionProtection() { this->deletionProtection_ = nullptr;};
    inline bool getDeletionProtection() const { DARABONBA_PTR_GET_DEFAULT(deletionProtection_, false) };
    inline RemoveProtectionEntitiesFromGroupRequest& setDeletionProtection(bool deletionProtection) { DARABONBA_PTR_SET_VALUE(deletionProtection_, deletionProtection) };


    // entityIds Field Functions 
    bool hasEntityIds() const { return this->entityIds_ != nullptr;};
    void deleteEntityIds() { this->entityIds_ = nullptr;};
    inline string getEntityIds() const { DARABONBA_PTR_GET_DEFAULT(entityIds_, "") };
    inline RemoveProtectionEntitiesFromGroupRequest& setEntityIds(string entityIds) { DARABONBA_PTR_SET_VALUE(entityIds_, entityIds) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline RemoveProtectionEntitiesFromGroupRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


  protected:
    // Specifies whether to enable deletion protection. Valid values: true and false.
    shared_ptr<bool> deletionProtection_ {};
    // The protected instance IDs. Separate multiple IDs with commas. You can specify a maximum of 10 IDs.
    // 
    // This parameter is required.
    shared_ptr<string> entityIds_ {};
    // The ID of the protection group.
    // 
    // This parameter is required.
    shared_ptr<string> groupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
