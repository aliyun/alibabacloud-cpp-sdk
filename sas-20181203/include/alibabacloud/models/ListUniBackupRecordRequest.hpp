// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUNIBACKUPRECORDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTUNIBACKUPRECORDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListUniBackupRecordRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUniBackupRecordRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BackupRegionId, backupRegionId_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(MachineRemark, machineRemark_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(State, state_);
    };
    friend void from_json(const Darabonba::Json& j, ListUniBackupRecordRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BackupRegionId, backupRegionId_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(MachineRemark, machineRemark_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(State, state_);
    };
    ListUniBackupRecordRequest() = default ;
    ListUniBackupRecordRequest(const ListUniBackupRecordRequest &) = default ;
    ListUniBackupRecordRequest(ListUniBackupRecordRequest &&) = default ;
    ListUniBackupRecordRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUniBackupRecordRequest() = default ;
    ListUniBackupRecordRequest& operator=(const ListUniBackupRecordRequest &) = default ;
    ListUniBackupRecordRequest& operator=(ListUniBackupRecordRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backupRegionId_ == nullptr
        && this->currentPage_ == nullptr && this->machineRemark_ == nullptr && this->pageSize_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->state_ == nullptr; };
    // backupRegionId Field Functions 
    bool hasBackupRegionId() const { return this->backupRegionId_ != nullptr;};
    void deleteBackupRegionId() { this->backupRegionId_ = nullptr;};
    inline string getBackupRegionId() const { DARABONBA_PTR_GET_DEFAULT(backupRegionId_, "") };
    inline ListUniBackupRecordRequest& setBackupRegionId(string backupRegionId) { DARABONBA_PTR_SET_VALUE(backupRegionId_, backupRegionId) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListUniBackupRecordRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // machineRemark Field Functions 
    bool hasMachineRemark() const { return this->machineRemark_ != nullptr;};
    void deleteMachineRemark() { this->machineRemark_ = nullptr;};
    inline string getMachineRemark() const { DARABONBA_PTR_GET_DEFAULT(machineRemark_, "") };
    inline ListUniBackupRecordRequest& setMachineRemark(string machineRemark) { DARABONBA_PTR_SET_VALUE(machineRemark_, machineRemark) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListUniBackupRecordRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListUniBackupRecordRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline ListUniBackupRecordRequest& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


  protected:
    // The region where the anti-ransomware backup service is located.
    // 
    // This parameter is required.
    shared_ptr<string> backupRegionId_ {};
    // The page number of the current page for a paged query. You can adjust the paging Settings to specify the page number. Default value: **1**.
    shared_ptr<int32_t> currentPage_ {};
    // The identification information of the server protected by the anti-ransomware policy that you want to query. You can enter the IP address or instance ID of the server.
    shared_ptr<string> machineRemark_ {};
    // The maximum number of entries to return per page for a paged query. This parameter controls the paging behavior.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the member accounts in the Resource Directory folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The backup status. Valid values:
    // - **completed**: Successful.
    // - **error**: Failed.
    // - **canceled**: Canceled.
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
