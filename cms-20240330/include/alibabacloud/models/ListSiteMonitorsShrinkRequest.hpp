// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSITEMONITORSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSITEMONITORSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListSiteMonitorsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSiteMonitorsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(tags, tagsShrink_);
      DARABONBA_PTR_TO_JSON(taskId, taskId_);
      DARABONBA_PTR_TO_JSON(taskLabels, taskLabels_);
      DARABONBA_PTR_TO_JSON(taskState, taskState_);
      DARABONBA_PTR_TO_JSON(taskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, ListSiteMonitorsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(tags, tagsShrink_);
      DARABONBA_PTR_FROM_JSON(taskId, taskId_);
      DARABONBA_PTR_FROM_JSON(taskLabels, taskLabels_);
      DARABONBA_PTR_FROM_JSON(taskState, taskState_);
      DARABONBA_PTR_FROM_JSON(taskType, taskType_);
    };
    ListSiteMonitorsShrinkRequest() = default ;
    ListSiteMonitorsShrinkRequest(const ListSiteMonitorsShrinkRequest &) = default ;
    ListSiteMonitorsShrinkRequest(ListSiteMonitorsShrinkRequest &&) = default ;
    ListSiteMonitorsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSiteMonitorsShrinkRequest() = default ;
    ListSiteMonitorsShrinkRequest& operator=(const ListSiteMonitorsShrinkRequest &) = default ;
    ListSiteMonitorsShrinkRequest& operator=(ListSiteMonitorsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->resourceGroupId_ == nullptr && this->tagsShrink_ == nullptr && this->taskId_ == nullptr && this->taskLabels_ == nullptr
        && this->taskState_ == nullptr && this->taskType_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListSiteMonitorsShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListSiteMonitorsShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ListSiteMonitorsShrinkRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tagsShrink Field Functions 
    bool hasTagsShrink() const { return this->tagsShrink_ != nullptr;};
    void deleteTagsShrink() { this->tagsShrink_ = nullptr;};
    inline string getTagsShrink() const { DARABONBA_PTR_GET_DEFAULT(tagsShrink_, "") };
    inline ListSiteMonitorsShrinkRequest& setTagsShrink(string tagsShrink) { DARABONBA_PTR_SET_VALUE(tagsShrink_, tagsShrink) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline ListSiteMonitorsShrinkRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // taskLabels Field Functions 
    bool hasTaskLabels() const { return this->taskLabels_ != nullptr;};
    void deleteTaskLabels() { this->taskLabels_ = nullptr;};
    inline string getTaskLabels() const { DARABONBA_PTR_GET_DEFAULT(taskLabels_, "") };
    inline ListSiteMonitorsShrinkRequest& setTaskLabels(string taskLabels) { DARABONBA_PTR_SET_VALUE(taskLabels_, taskLabels) };


    // taskState Field Functions 
    bool hasTaskState() const { return this->taskState_ != nullptr;};
    void deleteTaskState() { this->taskState_ = nullptr;};
    inline int32_t getTaskState() const { DARABONBA_PTR_GET_DEFAULT(taskState_, 0) };
    inline ListSiteMonitorsShrinkRequest& setTaskState(int32_t taskState) { DARABONBA_PTR_SET_VALUE(taskState_, taskState) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline ListSiteMonitorsShrinkRequest& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    // The maximum number of tasks to return on a single page. If this parameter is omitted or set to 0, the value 10 is used. If the value exceeds 200, the value 200 is used.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Omit this parameter for the first query. To query subsequent pages, keep the filter conditions and page size unchanged, and pass the nextToken value returned in the previous response as is.
    shared_ptr<string> nextToken_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The resource tags.
    shared_ptr<string> tagsShrink_ {};
    // The ID of the site monitoring task used for filtering. You can use the value from siteMonitors[].taskId in the response. Resource pagination supports only one task ID at a time.
    shared_ptr<string> taskId_ {};
    // The JSON object string used to filter tasks by label. The keys of the object are label names, and the values are label values.
    shared_ptr<string> taskLabels_ {};
    // Filters tasks by running status. A value of 1 indicates that the task is running.
    shared_ptr<int32_t> taskState_ {};
    // The type of the probe task used for filtering, such as HTTP, PING, or DNS.
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
