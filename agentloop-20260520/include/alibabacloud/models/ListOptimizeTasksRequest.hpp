// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOPTIMIZETASKSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTOPTIMIZETASKSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListOptimizeTasksRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOptimizeTasksRequest& obj) { 
      DARABONBA_PTR_TO_JSON(hasActiveRun, hasActiveRun_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(namePrefix, namePrefix_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ListOptimizeTasksRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(hasActiveRun, hasActiveRun_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(namePrefix, namePrefix_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    ListOptimizeTasksRequest() = default ;
    ListOptimizeTasksRequest(const ListOptimizeTasksRequest &) = default ;
    ListOptimizeTasksRequest(ListOptimizeTasksRequest &&) = default ;
    ListOptimizeTasksRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOptimizeTasksRequest() = default ;
    ListOptimizeTasksRequest& operator=(const ListOptimizeTasksRequest &) = default ;
    ListOptimizeTasksRequest& operator=(ListOptimizeTasksRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->hasActiveRun_ == nullptr
        && this->maxResults_ == nullptr && this->namePrefix_ == nullptr && this->nextToken_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
    // hasActiveRun Field Functions 
    bool hasHasActiveRun() const { return this->hasActiveRun_ != nullptr;};
    void deleteHasActiveRun() { this->hasActiveRun_ = nullptr;};
    inline bool getHasActiveRun() const { DARABONBA_PTR_GET_DEFAULT(hasActiveRun_, false) };
    inline ListOptimizeTasksRequest& setHasActiveRun(bool hasActiveRun) { DARABONBA_PTR_SET_VALUE(hasActiveRun_, hasActiveRun) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListOptimizeTasksRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // namePrefix Field Functions 
    bool hasNamePrefix() const { return this->namePrefix_ != nullptr;};
    void deleteNamePrefix() { this->namePrefix_ = nullptr;};
    inline string getNamePrefix() const { DARABONBA_PTR_GET_DEFAULT(namePrefix_, "") };
    inline ListOptimizeTasksRequest& setNamePrefix(string namePrefix) { DARABONBA_PTR_SET_VALUE(namePrefix_, namePrefix) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListOptimizeTasksRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListOptimizeTasksRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ListOptimizeTasksRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // Specifies whether to query only tasks with active runs. If you set this parameter to true, only optimization tasks with queued or running instances are returned, including instances that are being published or automatically applied. If this parameter is omitted, tasks are not filtered by run status. The value false is not supported.
    shared_ptr<bool> hasActiveRun_ {};
    // The maximum number of entries to return. Default value: 20. Maximum value: 100.
    shared_ptr<int32_t> maxResults_ {};
    // The prefix of the task name used for exact match. The match is case-sensitive and supports up to 128 characters. Underscores and percent signs are matched as literal characters. If this parameter is omitted, no filtering is applied.
    shared_ptr<string> namePrefix_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The task status used to filter results.
    shared_ptr<string> status_ {};
    // The task type used to filter results.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
