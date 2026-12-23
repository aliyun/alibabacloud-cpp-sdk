// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTASKSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTASKSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/TimeRange.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Imm20200930
{
namespace Models
{
  class ListTasksRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTasksRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EndTimeRange, endTimeRange_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Order, order_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(RequestDefinition, requestDefinition_);
      DARABONBA_PTR_TO_JSON(Sort, sort_);
      DARABONBA_PTR_TO_JSON(StartTimeRange, startTimeRange_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TagSelector, tagSelector_);
      DARABONBA_PTR_TO_JSON(TaskTypes, taskTypes_);
    };
    friend void from_json(const Darabonba::Json& j, ListTasksRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTimeRange, endTimeRange_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Order, order_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(RequestDefinition, requestDefinition_);
      DARABONBA_PTR_FROM_JSON(Sort, sort_);
      DARABONBA_PTR_FROM_JSON(StartTimeRange, startTimeRange_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TagSelector, tagSelector_);
      DARABONBA_PTR_FROM_JSON(TaskTypes, taskTypes_);
    };
    ListTasksRequest() = default ;
    ListTasksRequest(const ListTasksRequest &) = default ;
    ListTasksRequest(ListTasksRequest &&) = default ;
    ListTasksRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTasksRequest() = default ;
    ListTasksRequest& operator=(const ListTasksRequest &) = default ;
    ListTasksRequest& operator=(ListTasksRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTimeRange_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->order_ == nullptr && this->projectName_ == nullptr && this->requestDefinition_ == nullptr
        && this->sort_ == nullptr && this->startTimeRange_ == nullptr && this->status_ == nullptr && this->tagSelector_ == nullptr && this->taskTypes_ == nullptr; };
    // endTimeRange Field Functions 
    bool hasEndTimeRange() const { return this->endTimeRange_ != nullptr;};
    void deleteEndTimeRange() { this->endTimeRange_ = nullptr;};
    inline const TimeRange & getEndTimeRange() const { DARABONBA_PTR_GET_CONST(endTimeRange_, TimeRange) };
    inline TimeRange getEndTimeRange() { DARABONBA_PTR_GET(endTimeRange_, TimeRange) };
    inline ListTasksRequest& setEndTimeRange(const TimeRange & endTimeRange) { DARABONBA_PTR_SET_VALUE(endTimeRange_, endTimeRange) };
    inline ListTasksRequest& setEndTimeRange(TimeRange && endTimeRange) { DARABONBA_PTR_SET_RVALUE(endTimeRange_, endTimeRange) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline ListTasksRequest& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTasksRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline string getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, "") };
    inline ListTasksRequest& setOrder(string order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline ListTasksRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // requestDefinition Field Functions 
    bool hasRequestDefinition() const { return this->requestDefinition_ != nullptr;};
    void deleteRequestDefinition() { this->requestDefinition_ = nullptr;};
    inline bool getRequestDefinition() const { DARABONBA_PTR_GET_DEFAULT(requestDefinition_, false) };
    inline ListTasksRequest& setRequestDefinition(bool requestDefinition) { DARABONBA_PTR_SET_VALUE(requestDefinition_, requestDefinition) };


    // sort Field Functions 
    bool hasSort() const { return this->sort_ != nullptr;};
    void deleteSort() { this->sort_ = nullptr;};
    inline string getSort() const { DARABONBA_PTR_GET_DEFAULT(sort_, "") };
    inline ListTasksRequest& setSort(string sort) { DARABONBA_PTR_SET_VALUE(sort_, sort) };


    // startTimeRange Field Functions 
    bool hasStartTimeRange() const { return this->startTimeRange_ != nullptr;};
    void deleteStartTimeRange() { this->startTimeRange_ = nullptr;};
    inline const TimeRange & getStartTimeRange() const { DARABONBA_PTR_GET_CONST(startTimeRange_, TimeRange) };
    inline TimeRange getStartTimeRange() { DARABONBA_PTR_GET(startTimeRange_, TimeRange) };
    inline ListTasksRequest& setStartTimeRange(const TimeRange & startTimeRange) { DARABONBA_PTR_SET_VALUE(startTimeRange_, startTimeRange) };
    inline ListTasksRequest& setStartTimeRange(TimeRange && startTimeRange) { DARABONBA_PTR_SET_RVALUE(startTimeRange_, startTimeRange) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListTasksRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tagSelector Field Functions 
    bool hasTagSelector() const { return this->tagSelector_ != nullptr;};
    void deleteTagSelector() { this->tagSelector_ = nullptr;};
    inline string getTagSelector() const { DARABONBA_PTR_GET_DEFAULT(tagSelector_, "") };
    inline ListTasksRequest& setTagSelector(string tagSelector) { DARABONBA_PTR_SET_VALUE(tagSelector_, tagSelector) };


    // taskTypes Field Functions 
    bool hasTaskTypes() const { return this->taskTypes_ != nullptr;};
    void deleteTaskTypes() { this->taskTypes_ = nullptr;};
    inline const vector<string> & getTaskTypes() const { DARABONBA_PTR_GET_CONST(taskTypes_, vector<string>) };
    inline vector<string> getTaskTypes() { DARABONBA_PTR_GET(taskTypes_, vector<string>) };
    inline ListTasksRequest& setTaskTypes(const vector<string> & taskTypes) { DARABONBA_PTR_SET_VALUE(taskTypes_, taskTypes) };
    inline ListTasksRequest& setTaskTypes(vector<string> && taskTypes) { DARABONBA_PTR_SET_RVALUE(taskTypes_, taskTypes) };


  protected:
    // The time range for the task end time. You can use this parameter to filter tasks that ended within a specific time period.
    shared_ptr<TimeRange> endTimeRange_ {};
    // The maximum number of tasks to return. Valid values: 1 to 100. Default value: 100.
    shared_ptr<int64_t> maxResults_ {};
    // The pagination token.
    // 
    // If the total number of files exceeds the specified MaxResults value, this token is used for pagination. The list of file information is returned in lexicographical order starting from the NextToken.
    // 
    // > Leave this parameter empty when you call this operation for the first time in a query.
    shared_ptr<string> nextToken_ {};
    // The sort order. Valid values:
    // 
    // - asc (default): ascending order
    // 
    // - desc: descending order
    shared_ptr<string> order_ {};
    // The name of the project. For more information about how to obtain the project name, see [Create a project](https://help.aliyun.com/document_detail/478153.html).
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
    // Specifies whether to return the initial request parameters used to create the task. Default value: false.
    shared_ptr<bool> requestDefinition_ {};
    // The sorting rules for the returned node information list. Valid values:
    // 
    // - TaskId (default): the node ID.
    // 
    // - StartTime: the node start time.
    // 
    // - EndTime: the node end time.
    shared_ptr<string> sort_ {};
    // The time range for the task start time. You can use this parameter to filter tasks that started within a specific time period.
    shared_ptr<TimeRange> startTimeRange_ {};
    // The running status of the task. Valid values:
    // 
    // - Running: The task is running.
    // 
    // - Succeeded: The task execution succeeded.
    // 
    // - Failed: The task execution failed.
    shared_ptr<string> status_ {};
    // The custom task tag. If you specified the Tag parameter when creating a task, you can use this parameter to search for the task.
    shared_ptr<string> tagSelector_ {};
    // The list of task types to query.
    shared_ptr<vector<string>> taskTypes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Imm20200930
#endif
