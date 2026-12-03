// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOPERATIONHISTORYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTOPERATIONHISTORYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
namespace Models
{
  class ListOperationHistoryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOperationHistoryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(OperationId, operationId_);
      DARABONBA_PTR_TO_JSON(OperationStatus, operationStatus_);
      DARABONBA_PTR_TO_JSON(OperationType, operationType_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, ListOperationHistoryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(OperationId, operationId_);
      DARABONBA_PTR_FROM_JSON(OperationStatus, operationStatus_);
      DARABONBA_PTR_FROM_JSON(OperationType, operationType_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    ListOperationHistoryRequest() = default ;
    ListOperationHistoryRequest(const ListOperationHistoryRequest &) = default ;
    ListOperationHistoryRequest(ListOperationHistoryRequest &&) = default ;
    ListOperationHistoryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOperationHistoryRequest() = default ;
    ListOperationHistoryRequest& operator=(const ListOperationHistoryRequest &) = default ;
    ListOperationHistoryRequest& operator=(ListOperationHistoryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->instanceId_ == nullptr && this->operationId_ == nullptr && this->operationStatus_ == nullptr && this->operationType_ == nullptr && this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListOperationHistoryRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ListOperationHistoryRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // operationId Field Functions 
    bool hasOperationId() const { return this->operationId_ != nullptr;};
    void deleteOperationId() { this->operationId_ = nullptr;};
    inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
    inline ListOperationHistoryRequest& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


    // operationStatus Field Functions 
    bool hasOperationStatus() const { return this->operationStatus_ != nullptr;};
    void deleteOperationStatus() { this->operationStatus_ = nullptr;};
    inline string getOperationStatus() const { DARABONBA_PTR_GET_DEFAULT(operationStatus_, "") };
    inline ListOperationHistoryRequest& setOperationStatus(string operationStatus) { DARABONBA_PTR_SET_VALUE(operationStatus_, operationStatus) };


    // operationType Field Functions 
    bool hasOperationType() const { return this->operationType_ != nullptr;};
    void deleteOperationType() { this->operationType_ = nullptr;};
    inline string getOperationType() const { DARABONBA_PTR_GET_DEFAULT(operationType_, "") };
    inline ListOperationHistoryRequest& setOperationType(string operationType) { DARABONBA_PTR_SET_VALUE(operationType_, operationType) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListOperationHistoryRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListOperationHistoryRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListOperationHistoryRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end time of the operation. The time is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> endTime_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The operation ID.
    shared_ptr<string> operationId_ {};
    // The operation status. Valid values:
    // - COMPLETED: completed
    // - TERMINATED: terminated
    // - HUMAN_PROCESSING: pending manual processing
    shared_ptr<string> operationStatus_ {};
    // The operation type. Valid values:
    // - trial_to_official: upgrade from the trial edition to the standard edition
    // - upgrade_version: version upgrade
    // - update_configuration: configuration update
    // - update_public_network_status: update the public network status
    // - create_cluster: create a cluster
    // - delete_cluster: delete a cluster
    // - disable_cluster: stop a cluster
    // - enable_cluster: recover a cluster
    // - restart_cluster: restart a cluster
    // - migrate_cluster: migrate a cluster
    // - renew_cluster: cluster renewal
    // - modify_charge_type: change the billing method
    // - UPGRADE: upgrade a cluster
    // - DOWNGRADE: downgrade a cluster
    // - create_node_group: create a node group
    // - delete_node_group: delete a node group
    // - disable_node_group: stop a node group
    // - enable_node_group: recover a node group
    // - sre_operation: perform O&M on a cluster
    // - resource_change: resource change
    // - disable_postpaid_resource: disable pay-as-you-go resources
    // - enable_postpaid_resource: recover pay-as-you-go resources
    // - restart_node_group: restart a compute group
    // - enable_ha_cluster: enable high availability (HA) for a cluster to keep it active
    // - restart_node: restart a node
    // - backup: data backup
    // - delete_backup: delete a data backup
    // - cancel_backup_task: cancel a data backup task
    // - modify_timezone: change the system time zone
    // - restore: recover data
    // - switch_az: switch the primary and secondary active zones
    // - rollback_upgrade_version: roll back a version upgrade
    // - scale_out_fe: scale out FE nodes
    // - scale_in_fe: scale in FE nodes
    // - upgrade_fe_cu: upgrade FE CU specifications
    // - downgrade_fe_cu: decrease the quota of FE CU specifications
    // - increase_fe_disk_size: increase the FE disk size
    // - decrease_fe_disk_size: decrease the FE disk size
    // - increase_fe_disk_number: increase the number of FE disks
    // - decrease_fe_disk_number: decrease the number of FE disks
    // - upgrade_fe_disk_performance_level: upgrade the FE disk performance level (PL)
    // - downgrade_fe_disk_performance_level: decrease the quota of the FE disk performance level (PL)
    // - create_agent: create an agent
    // - upgrade_agent_cu: upgrade agent CU specifications
    // - scale_out_be: scale out BE nodes
    // - scale_in_be: scale in BE nodes
    // - upgrade_be_cu: upgrade BE CU specifications
    // - downgrade_be_cu: decrease the quota of BE CU specifications
    // - increase_be_disk_size: increase the BE disk size
    // - decrease_be_disk_size: decrease the BE disk size
    // - increase_be_disk_number: increase the number of BE disks
    // - decrease_be_disk_number: decrease the number of BE disks
    // - upgrade_be_disk_performance_level: upgrade the BE disk performance level (PL)
    // - downgrade_be_disk_performance_level: decrease the quota of the BE disk performance level (PL)
    // - upgrade_be_spec_type: upgrade the BE specification type
    // - downgrade_be_spec_type: decrease the quota of the BE specification type
    // - scale_out_cn: scale out CN nodes
    // - scale_in_cn: scale in CN nodes
    // - upgrade_cn_cu: upgrade CN CU specifications
    // - downgrade_cn_cu: decrease the quota of CN CU specifications
    // - increase_cn_disk_size: increase the CN disk size
    // - decrease_cn_disk_size: decrease the CN disk size
    // - increase_cn_disk_number: increase the number of CN disks
    // - decrease_cn_disk_number: decrease the number of CN disks
    // - upgrade_cn_disk_performance: upgrade the CN disk performance level (PL)
    // - downgrade_cn_disk_performance: decrease the quota of the CN disk performance level (PL)
    // - upgrade_cn_spec_type: upgrade the CN specification type
    // - downgrade_cn_spec_type: decrease the quota of the CN specification type
    // - elastic_scale_out_cn: elastically scale out CN nodes
    // - elastic_scale_in_cn: elastically scale in CN nodes
    shared_ptr<string> operationType_ {};
    // The page number. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page in a paging query. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The start time of the operation. The time is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif
