// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTRIGGERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTRIGGERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Imm20200930
{
namespace Models
{
  class ListTriggersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTriggersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Order, order_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(Sort, sort_);
      DARABONBA_PTR_TO_JSON(State, state_);
      DARABONBA_PTR_TO_JSON(TagSelector, tagSelector_);
    };
    friend void from_json(const Darabonba::Json& j, ListTriggersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Order, order_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(Sort, sort_);
      DARABONBA_PTR_FROM_JSON(State, state_);
      DARABONBA_PTR_FROM_JSON(TagSelector, tagSelector_);
    };
    ListTriggersRequest() = default ;
    ListTriggersRequest(const ListTriggersRequest &) = default ;
    ListTriggersRequest(ListTriggersRequest &&) = default ;
    ListTriggersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTriggersRequest() = default ;
    ListTriggersRequest& operator=(const ListTriggersRequest &) = default ;
    ListTriggersRequest& operator=(ListTriggersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->order_ == nullptr && this->projectName_ == nullptr && this->sort_ == nullptr && this->state_ == nullptr
        && this->tagSelector_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTriggersRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTriggersRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline string getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, "") };
    inline ListTriggersRequest& setOrder(string order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline ListTriggersRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // sort Field Functions 
    bool hasSort() const { return this->sort_ != nullptr;};
    void deleteSort() { this->sort_ = nullptr;};
    inline string getSort() const { DARABONBA_PTR_GET_DEFAULT(sort_, "") };
    inline ListTriggersRequest& setSort(string sort) { DARABONBA_PTR_SET_VALUE(sort_, sort) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline ListTriggersRequest& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // tagSelector Field Functions 
    bool hasTagSelector() const { return this->tagSelector_ != nullptr;};
    void deleteTagSelector() { this->tagSelector_ = nullptr;};
    inline string getTagSelector() const { DARABONBA_PTR_GET_DEFAULT(tagSelector_, "") };
    inline ListTriggersRequest& setTagSelector(string tagSelector) { DARABONBA_PTR_SET_VALUE(tagSelector_, tagSelector) };


  protected:
    // The maximum number of files to return. Valid values: 0 to 100.
    // 
    // If this parameter is not specified or is set to 0, the default value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    // 
    // If the total number of files exceeds the value of MaxResults, this token is used for pagination. The list of file information is returned in lexicographical order starting from NextToken.
    // 
    // Leave this parameter empty when you call this operation for the first time.
    shared_ptr<string> nextToken_ {};
    // The sort order. Default value: DESC. Valid values:
    // 
    // - ASC: Ascending order.
    // - DESC: Descending order.
    shared_ptr<string> order_ {};
    // The name of the project. For information about how to obtain the project name, see [Create a project](https://help.aliyun.com/document_detail/478153.html).
    // 
    // This parameter is required.
    shared_ptr<string> projectName_ {};
    // The sort field. Valid values:
    // 
    // - CreateTime: Sorts by task creation time.
    // 
    // - UpdateTime: Sorts by task update time.
    shared_ptr<string> sort_ {};
    // The task status. Valid values:
    // 
    // - Ready: The task is ready. Newly created tasks are in the Ready state.
    // - Running: The task is running. This is the normal state of a running task.
    // - Failed: The task failed. An error occurred during task execution and the task cannot be automatically recovered.
    // - Suspended: The task is suspended.
    // - Succeeded: The task is completed.
    shared_ptr<string> state_ {};
    // The custom task tags. If you specified the Tags parameter when creating a task, you can use this parameter to search for the task.
    shared_ptr<string> tagSelector_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Imm20200930
#endif
