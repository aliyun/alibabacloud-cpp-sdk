// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPROJECTSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPROJECTSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListProjectsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListProjectsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AliyunResourceGroupId, aliyunResourceGroupId_);
      DARABONBA_PTR_TO_JSON(AliyunResourceTags, aliyunResourceTagsShrink_);
      DARABONBA_PTR_TO_JSON(DevEnvironmentEnabled, devEnvironmentEnabled_);
      DARABONBA_PTR_TO_JSON(DevRoleDisabled, devRoleDisabled_);
      DARABONBA_PTR_TO_JSON(Ids, idsShrink_);
      DARABONBA_PTR_TO_JSON(Names, namesShrink_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PaiTaskEnabled, paiTaskEnabled_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListProjectsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AliyunResourceGroupId, aliyunResourceGroupId_);
      DARABONBA_PTR_FROM_JSON(AliyunResourceTags, aliyunResourceTagsShrink_);
      DARABONBA_PTR_FROM_JSON(DevEnvironmentEnabled, devEnvironmentEnabled_);
      DARABONBA_PTR_FROM_JSON(DevRoleDisabled, devRoleDisabled_);
      DARABONBA_PTR_FROM_JSON(Ids, idsShrink_);
      DARABONBA_PTR_FROM_JSON(Names, namesShrink_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PaiTaskEnabled, paiTaskEnabled_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    ListProjectsShrinkRequest() = default ;
    ListProjectsShrinkRequest(const ListProjectsShrinkRequest &) = default ;
    ListProjectsShrinkRequest(ListProjectsShrinkRequest &&) = default ;
    ListProjectsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListProjectsShrinkRequest() = default ;
    ListProjectsShrinkRequest& operator=(const ListProjectsShrinkRequest &) = default ;
    ListProjectsShrinkRequest& operator=(ListProjectsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aliyunResourceGroupId_ == nullptr
        && this->aliyunResourceTagsShrink_ == nullptr && this->devEnvironmentEnabled_ == nullptr && this->devRoleDisabled_ == nullptr && this->idsShrink_ == nullptr && this->namesShrink_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->paiTaskEnabled_ == nullptr && this->status_ == nullptr; };
    // aliyunResourceGroupId Field Functions 
    bool hasAliyunResourceGroupId() const { return this->aliyunResourceGroupId_ != nullptr;};
    void deleteAliyunResourceGroupId() { this->aliyunResourceGroupId_ = nullptr;};
    inline string getAliyunResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(aliyunResourceGroupId_, "") };
    inline ListProjectsShrinkRequest& setAliyunResourceGroupId(string aliyunResourceGroupId) { DARABONBA_PTR_SET_VALUE(aliyunResourceGroupId_, aliyunResourceGroupId) };


    // aliyunResourceTagsShrink Field Functions 
    bool hasAliyunResourceTagsShrink() const { return this->aliyunResourceTagsShrink_ != nullptr;};
    void deleteAliyunResourceTagsShrink() { this->aliyunResourceTagsShrink_ = nullptr;};
    inline string getAliyunResourceTagsShrink() const { DARABONBA_PTR_GET_DEFAULT(aliyunResourceTagsShrink_, "") };
    inline ListProjectsShrinkRequest& setAliyunResourceTagsShrink(string aliyunResourceTagsShrink) { DARABONBA_PTR_SET_VALUE(aliyunResourceTagsShrink_, aliyunResourceTagsShrink) };


    // devEnvironmentEnabled Field Functions 
    bool hasDevEnvironmentEnabled() const { return this->devEnvironmentEnabled_ != nullptr;};
    void deleteDevEnvironmentEnabled() { this->devEnvironmentEnabled_ = nullptr;};
    inline bool getDevEnvironmentEnabled() const { DARABONBA_PTR_GET_DEFAULT(devEnvironmentEnabled_, false) };
    inline ListProjectsShrinkRequest& setDevEnvironmentEnabled(bool devEnvironmentEnabled) { DARABONBA_PTR_SET_VALUE(devEnvironmentEnabled_, devEnvironmentEnabled) };


    // devRoleDisabled Field Functions 
    bool hasDevRoleDisabled() const { return this->devRoleDisabled_ != nullptr;};
    void deleteDevRoleDisabled() { this->devRoleDisabled_ = nullptr;};
    inline bool getDevRoleDisabled() const { DARABONBA_PTR_GET_DEFAULT(devRoleDisabled_, false) };
    inline ListProjectsShrinkRequest& setDevRoleDisabled(bool devRoleDisabled) { DARABONBA_PTR_SET_VALUE(devRoleDisabled_, devRoleDisabled) };


    // idsShrink Field Functions 
    bool hasIdsShrink() const { return this->idsShrink_ != nullptr;};
    void deleteIdsShrink() { this->idsShrink_ = nullptr;};
    inline string getIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(idsShrink_, "") };
    inline ListProjectsShrinkRequest& setIdsShrink(string idsShrink) { DARABONBA_PTR_SET_VALUE(idsShrink_, idsShrink) };


    // namesShrink Field Functions 
    bool hasNamesShrink() const { return this->namesShrink_ != nullptr;};
    void deleteNamesShrink() { this->namesShrink_ = nullptr;};
    inline string getNamesShrink() const { DARABONBA_PTR_GET_DEFAULT(namesShrink_, "") };
    inline ListProjectsShrinkRequest& setNamesShrink(string namesShrink) { DARABONBA_PTR_SET_VALUE(namesShrink_, namesShrink) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListProjectsShrinkRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListProjectsShrinkRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // paiTaskEnabled Field Functions 
    bool hasPaiTaskEnabled() const { return this->paiTaskEnabled_ != nullptr;};
    void deletePaiTaskEnabled() { this->paiTaskEnabled_ = nullptr;};
    inline bool getPaiTaskEnabled() const { DARABONBA_PTR_GET_DEFAULT(paiTaskEnabled_, false) };
    inline ListProjectsShrinkRequest& setPaiTaskEnabled(bool paiTaskEnabled) { DARABONBA_PTR_SET_VALUE(paiTaskEnabled_, paiTaskEnabled) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListProjectsShrinkRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The ID of the Alibaba Cloud resource group to which the workspace belongs. You can log on to the [Resource Management console](https://resourcemanager.console.aliyun.com/resource-groups) and go to the Resource Groups page to obtain the ID. You can use this parameter to query the details of workspaces that belong to the specified resource group.
    shared_ptr<string> aliyunResourceGroupId_ {};
    // The list of tags. You can use this parameter to query the details of workspaces that have any of the specified tag key-value pairs.
    shared_ptr<string> aliyunResourceTagsShrink_ {};
    // Specifies whether to query only standard mode workspaces. If you set this parameter to `true`, only workspaces with an independent development environment enabled are returned. If you set this parameter to `false` or leave it empty, workspaces in both modes are returned.
    shared_ptr<bool> devEnvironmentEnabled_ {};
    // Specifies whether the development role is disabled. Valid values:
    // 
    // - false: The development role is enabled. This is the default value.
    // - true: The development role is disabled.
    // 
    // You can use this parameter to query the details of workspaces based on whether the development role is enabled or disabled.
    shared_ptr<bool> devRoleDisabled_ {};
    // The IDs of the DataWorks workspaces. You can use this parameter to query the details of specific workspaces by their IDs.
    shared_ptr<string> idsShrink_ {};
    // The names of the DataWorks workspaces. You can use this parameter to query the details of specific workspaces by their names.
    shared_ptr<string> namesShrink_ {};
    // The page number of the requested data.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Default value: 10. Maximum value: 100.
    shared_ptr<int32_t> pageSize_ {};
    // Specifies whether to query only workspaces with PAI node scheduling enabled. If you set this parameter to `true`, only workspaces with this feature enabled are returned. If you set this parameter to `false` or leave it empty, a conditional query is performed based on other conditions.
    shared_ptr<bool> paiTaskEnabled_ {};
    // The workspace status. Valid values:
    // 
    // - Available: The workspace runs normally.
    // - Initializing: The workspace is being initialized.
    // - InitFailed: The workspace fails to be initialized.
    // - Forbidden: The workspace is manually disabled.
    // - Deleting: The workspace is being deleted.
    // - DeleteFailed: The workspace fails to be deleted.
    // - Frozen: The workspace is frozen due to an overdue payment.
    // - Updating: The workspace is being updated.
    // - UpdateFailed: The workspace fails to be updated.
    // 
    // You can use this parameter to query the details of workspaces that are in the specified status.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
