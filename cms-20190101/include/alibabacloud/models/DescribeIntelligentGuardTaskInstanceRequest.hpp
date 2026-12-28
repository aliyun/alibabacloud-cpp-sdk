// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTGUARDTASKINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTGUARDTASKINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DescribeIntelligentGuardTaskInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeIntelligentGuardTaskInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GuardType, guardType_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeIntelligentGuardTaskInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GuardType, guardType_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    DescribeIntelligentGuardTaskInstanceRequest() = default ;
    DescribeIntelligentGuardTaskInstanceRequest(const DescribeIntelligentGuardTaskInstanceRequest &) = default ;
    DescribeIntelligentGuardTaskInstanceRequest(DescribeIntelligentGuardTaskInstanceRequest &&) = default ;
    DescribeIntelligentGuardTaskInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeIntelligentGuardTaskInstanceRequest() = default ;
    DescribeIntelligentGuardTaskInstanceRequest& operator=(const DescribeIntelligentGuardTaskInstanceRequest &) = default ;
    DescribeIntelligentGuardTaskInstanceRequest& operator=(DescribeIntelligentGuardTaskInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->guardType_ == nullptr
        && this->instanceId_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->taskId_ == nullptr; };
    // guardType Field Functions 
    bool hasGuardType() const { return this->guardType_ != nullptr;};
    void deleteGuardType() { this->guardType_ = nullptr;};
    inline string getGuardType() const { DARABONBA_PTR_GET_DEFAULT(guardType_, "") };
    inline DescribeIntelligentGuardTaskInstanceRequest& setGuardType(string guardType) { DARABONBA_PTR_SET_VALUE(guardType_, guardType) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeIntelligentGuardTaskInstanceRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeIntelligentGuardTaskInstanceRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeIntelligentGuardTaskInstanceRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline DescribeIntelligentGuardTaskInstanceRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The identifier of the protection type, which is used to filter instances that have protection records of this type. The returned list of protection statuses may still include other protection types for the instance.
    shared_ptr<string> guardType_ {};
    // The ID of the protected instance, which is used to filter the specific instance.
    shared_ptr<string> instanceId_ {};
    // The page number to return. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The maximum number of instance IDs to return per page. The instance IDs are deduplicated before pagination. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The ID (UUID) of the intelligent protection task, which is used to filter the instances protected by the task.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
