// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ONSDLQMESSAGEPAGEQUERYBYGROUPIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ONSDLQMESSAGEPAGEQUERYBYGROUPIDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ons20190214
{
namespace Models
{
  class OnsDLQMessagePageQueryByGroupIdRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OnsDLQMessagePageQueryByGroupIdRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, OnsDLQMessagePageQueryByGroupIdRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    OnsDLQMessagePageQueryByGroupIdRequest() = default ;
    OnsDLQMessagePageQueryByGroupIdRequest(const OnsDLQMessagePageQueryByGroupIdRequest &) = default ;
    OnsDLQMessagePageQueryByGroupIdRequest(OnsDLQMessagePageQueryByGroupIdRequest &&) = default ;
    OnsDLQMessagePageQueryByGroupIdRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OnsDLQMessagePageQueryByGroupIdRequest() = default ;
    OnsDLQMessagePageQueryByGroupIdRequest& operator=(const OnsDLQMessagePageQueryByGroupIdRequest &) = default ;
    OnsDLQMessagePageQueryByGroupIdRequest& operator=(OnsDLQMessagePageQueryByGroupIdRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->beginTime_ == nullptr
        && this->currentPage_ == nullptr && this->endTime_ == nullptr && this->groupId_ == nullptr && this->instanceId_ == nullptr && this->pageSize_ == nullptr
        && this->taskId_ == nullptr; };
    // beginTime Field Functions 
    bool hasBeginTime() const { return this->beginTime_ != nullptr;};
    void deleteBeginTime() { this->beginTime_ = nullptr;};
    inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
    inline OnsDLQMessagePageQueryByGroupIdRequest& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline OnsDLQMessagePageQueryByGroupIdRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline OnsDLQMessagePageQueryByGroupIdRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline OnsDLQMessagePageQueryByGroupIdRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline OnsDLQMessagePageQueryByGroupIdRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline OnsDLQMessagePageQueryByGroupIdRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline OnsDLQMessagePageQueryByGroupIdRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The start timestamp of the query range. Unit: milliseconds.
    // When you retrieve subsequent messages by using **TaskId**, the value of this parameter does not take effect. The start time specified in the first query is used by default.
    // 
    // This parameter is required.
    shared_ptr<int64_t> beginTime_ {};
    // The current page number of messages to retrieve. The value starts from 1 and increments. The maximum value is 50. The page number cannot exceed the maximum number of pages when you retrieve messages.
    // 
    // This parameter is required.
    shared_ptr<int32_t> currentPage_ {};
    // The end timestamp of the query range. Unit: milliseconds.
    // When you retrieve subsequent messages by using **TaskId**, the value of this parameter does not take effect. The end time specified in the first query is used by default.
    // 
    // This parameter is required.
    shared_ptr<int64_t> endTime_ {};
    // The ID of the consumer group to be queried.
    // 
    // This parameter is required.
    shared_ptr<string> groupId_ {};
    // The instance ID corresponding to the messages to be queried.
    shared_ptr<string> instanceId_ {};
    // The maximum number of messages to display per page during paging. Default value: 20. Minimum value: 5. Maximum value: 50.
    // When you retrieve subsequent messages by using **TaskId**, the settings of this parameter do not take effect. The number of messages per page specified in the first query is used by default.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the query task. This parameter is not required for the first query but is required for retrieving subsequent messages. You can obtain this field from the result of the previous query.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ons20190214
#endif
