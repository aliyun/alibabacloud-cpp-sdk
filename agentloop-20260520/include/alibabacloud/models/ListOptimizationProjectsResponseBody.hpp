// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOPTIMIZATIONPROJECTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTOPTIMIZATIONPROJECTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/OptimizationProjectSummary.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListOptimizationProjectsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOptimizationProjectsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(projects, projects_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListOptimizationProjectsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(projects, projects_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListOptimizationProjectsResponseBody() = default ;
    ListOptimizationProjectsResponseBody(const ListOptimizationProjectsResponseBody &) = default ;
    ListOptimizationProjectsResponseBody(ListOptimizationProjectsResponseBody &&) = default ;
    ListOptimizationProjectsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOptimizationProjectsResponseBody() = default ;
    ListOptimizationProjectsResponseBody& operator=(const ListOptimizationProjectsResponseBody &) = default ;
    ListOptimizationProjectsResponseBody& operator=(ListOptimizationProjectsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->projects_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListOptimizationProjectsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListOptimizationProjectsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // projects Field Functions 
    bool hasProjects() const { return this->projects_ != nullptr;};
    void deleteProjects() { this->projects_ = nullptr;};
    inline const vector<OptimizationProjectSummary> & getProjects() const { DARABONBA_PTR_GET_CONST(projects_, vector<OptimizationProjectSummary>) };
    inline vector<OptimizationProjectSummary> getProjects() { DARABONBA_PTR_GET(projects_, vector<OptimizationProjectSummary>) };
    inline ListOptimizationProjectsResponseBody& setProjects(const vector<OptimizationProjectSummary> & projects) { DARABONBA_PTR_SET_VALUE(projects_, projects) };
    inline ListOptimizationProjectsResponseBody& setProjects(vector<OptimizationProjectSummary> && projects) { DARABONBA_PTR_SET_RVALUE(projects_, projects) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListOptimizationProjectsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListOptimizationProjectsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of items per page for the current query.
    shared_ptr<int32_t> maxResults_ {};
    // An empty string indicates that the last page has been reached.
    shared_ptr<string> nextToken_ {};
    // The list of optimization projects.
    shared_ptr<vector<OptimizationProjectSummary>> projects_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of optimization projects in the Active state within the space.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
