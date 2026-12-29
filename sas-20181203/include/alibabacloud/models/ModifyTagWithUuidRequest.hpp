// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYTAGWITHUUIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYTAGWITHUUIDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyTagWithUuidRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyTagWithUuidRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MachineTypes, machineTypes_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(TagId, tagId_);
      DARABONBA_PTR_TO_JSON(TagList, tagList_);
      DARABONBA_PTR_TO_JSON(Target, target_);
      DARABONBA_PTR_TO_JSON(UuidList, uuidList_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyTagWithUuidRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MachineTypes, machineTypes_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(TagId, tagId_);
      DARABONBA_PTR_FROM_JSON(TagList, tagList_);
      DARABONBA_PTR_FROM_JSON(Target, target_);
      DARABONBA_PTR_FROM_JSON(UuidList, uuidList_);
    };
    ModifyTagWithUuidRequest() = default ;
    ModifyTagWithUuidRequest(const ModifyTagWithUuidRequest &) = default ;
    ModifyTagWithUuidRequest(ModifyTagWithUuidRequest &&) = default ;
    ModifyTagWithUuidRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyTagWithUuidRequest() = default ;
    ModifyTagWithUuidRequest& operator=(const ModifyTagWithUuidRequest &) = default ;
    ModifyTagWithUuidRequest& operator=(ModifyTagWithUuidRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->machineTypes_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->tagId_ == nullptr && this->tagList_ == nullptr && this->target_ == nullptr && this->uuidList_ == nullptr; };
    // machineTypes Field Functions 
    bool hasMachineTypes() const { return this->machineTypes_ != nullptr;};
    void deleteMachineTypes() { this->machineTypes_ = nullptr;};
    inline string getMachineTypes() const { DARABONBA_PTR_GET_DEFAULT(machineTypes_, "") };
    inline ModifyTagWithUuidRequest& setMachineTypes(string machineTypes) { DARABONBA_PTR_SET_VALUE(machineTypes_, machineTypes) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ModifyTagWithUuidRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // tagId Field Functions 
    bool hasTagId() const { return this->tagId_ != nullptr;};
    void deleteTagId() { this->tagId_ = nullptr;};
    inline string getTagId() const { DARABONBA_PTR_GET_DEFAULT(tagId_, "") };
    inline ModifyTagWithUuidRequest& setTagId(string tagId) { DARABONBA_PTR_SET_VALUE(tagId_, tagId) };


    // tagList Field Functions 
    bool hasTagList() const { return this->tagList_ != nullptr;};
    void deleteTagList() { this->tagList_ = nullptr;};
    inline string getTagList() const { DARABONBA_PTR_GET_DEFAULT(tagList_, "") };
    inline ModifyTagWithUuidRequest& setTagList(string tagList) { DARABONBA_PTR_SET_VALUE(tagList_, tagList) };


    // target Field Functions 
    bool hasTarget() const { return this->target_ != nullptr;};
    void deleteTarget() { this->target_ = nullptr;};
    inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
    inline ModifyTagWithUuidRequest& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


    // uuidList Field Functions 
    bool hasUuidList() const { return this->uuidList_ != nullptr;};
    void deleteUuidList() { this->uuidList_ = nullptr;};
    inline string getUuidList() const { DARABONBA_PTR_GET_DEFAULT(uuidList_, "") };
    inline ModifyTagWithUuidRequest& setUuidList(string uuidList) { DARABONBA_PTR_SET_VALUE(uuidList_, uuidList) };


  protected:
    // The type of the asset to be modified. Valid values:
    // - **ecs**: servers, including Alibaba Cloud and non-Alibaba Cloud servers.
    // - **cloud_product**: cloud services.
    // 
    // > If you do not specify this parameter, the default asset type is **ecs**.
    shared_ptr<string> machineTypes_ {};
    // The ID of the member account (Alibaba Cloud account) in the resource folder.
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The ID of the tag to be modified.
    // 
    // > You can call the [DescribeGroupedTags](~~DescribeGroupedTags~~) operation to query the ID of the asset tag.
    shared_ptr<string> tagId_ {};
    // The list of names of the tags to be modified. Separate multiple tag names with commas (,).
    // 
    // > You can call the [DescribeGroupedTags](~~DescribeGroupedTags~~) operation to query the list of names of the asset tags.
    // 
    // This parameter is required.
    shared_ptr<string> tagList_ {};
    // The configuration information of the servers for host asset tag management. This parameter is in JSON format and includes the following fields:
    // 
    // - **Target**: the UUID of the server to be added or removed.
    // - **targetType**: the add mode for effective assets. Valid values:
    //     - **uuid**: Add by single server.
    //     - **groupId**: Add by server group.
    // - **flag**: the specific operation on the asset. Valid values:
    //     - **del**: Remove the server from the rule.
    //     - **add**: Add the server to the rule.
    shared_ptr<string> target_ {};
    // The list of UUIDs of the asset instances under the tag to be modified. Separate multiple UUIDs with commas (,).
    // 
    // > You can call the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to query the list of UUIDs of the asset instances under the asset tag. If this parameter is left empty, all asset instances under the tag specified by the **TagList** parameter are cleared.
    shared_ptr<string> uuidList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
