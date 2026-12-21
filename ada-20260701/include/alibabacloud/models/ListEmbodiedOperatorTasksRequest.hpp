// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEMBODIEDOPERATORTASKSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTEMBODIEDOPERATORTASKSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ListEmbodiedOperatorTasksRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEmbodiedOperatorTasksRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Keyword, keyword_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_TO_JSON(Statuses, statuses_);
    };
    friend void from_json(const Darabonba::Json& j, ListEmbodiedOperatorTasksRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_FROM_JSON(Statuses, statuses_);
    };
    ListEmbodiedOperatorTasksRequest() = default ;
    ListEmbodiedOperatorTasksRequest(const ListEmbodiedOperatorTasksRequest &) = default ;
    ListEmbodiedOperatorTasksRequest(ListEmbodiedOperatorTasksRequest &&) = default ;
    ListEmbodiedOperatorTasksRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEmbodiedOperatorTasksRequest() = default ;
    ListEmbodiedOperatorTasksRequest& operator=(const ListEmbodiedOperatorTasksRequest &) = default ;
    ListEmbodiedOperatorTasksRequest& operator=(ListEmbodiedOperatorTasksRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->keyword_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->operatorId_ == nullptr && this->statuses_ == nullptr; };
    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListEmbodiedOperatorTasksRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEmbodiedOperatorTasksRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEmbodiedOperatorTasksRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // operatorId Field Functions 
    bool hasOperatorId() const { return this->operatorId_ != nullptr;};
    void deleteOperatorId() { this->operatorId_ = nullptr;};
    inline string getOperatorId() const { DARABONBA_PTR_GET_DEFAULT(operatorId_, "") };
    inline ListEmbodiedOperatorTasksRequest& setOperatorId(string operatorId) { DARABONBA_PTR_SET_VALUE(operatorId_, operatorId) };


    // statuses Field Functions 
    bool hasStatuses() const { return this->statuses_ != nullptr;};
    void deleteStatuses() { this->statuses_ = nullptr;};
    inline string getStatuses() const { DARABONBA_PTR_GET_DEFAULT(statuses_, "") };
    inline ListEmbodiedOperatorTasksRequest& setStatuses(string statuses) { DARABONBA_PTR_SET_VALUE(statuses_, statuses) };


  protected:
    // Optional. Matches the prefix of the task name, task or operator ID, Chinese display name of the operator, or visible dataset name. The match is case-insensitive. The length is 1 to 255 characters. Omit this parameter if filtering is not required.
    shared_ptr<string> keyword_ {};
    // Optional. The maximum number of entries to return per page. Default value: `20`. If you pass `0`, the default value is used. If the value is greater than `100`, it is processed as `100`.
    shared_ptr<int32_t> maxResults_ {};
    // Optional. The NextToken returned from the previous page. It is bound to the current filter conditions. You can adjust MaxResults for subsequent pages. If you change the filter conditions, you must omit this parameter to restart pagination.
    shared_ptr<string> nextToken_ {};
    // Optional. Filters tasks for a specified operator exactly. If not provided, tasks for all operators are returned. The filter is executed before pagination, and the same filter conditions must be maintained for subsequent pages.
    shared_ptr<string> operatorId_ {};
    // Optional. A comma-separated list of lowercase status values. Valid values: `accepted`, `submitting`, `queued`, `running`, `cancelling`, `succeeded`, `failed`, `cancelled`, and `unknown`. Only matched records are returned. Omit this parameter if filtering is not required. Empty strings are not accepted. Invalid values return a `400 InvalidParameter` error.
    shared_ptr<string> statuses_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
