// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGYMSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTGYMSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Gym.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListGymsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGymsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(gyms, gyms_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListGymsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(gyms, gyms_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListGymsResponseBody() = default ;
    ListGymsResponseBody(const ListGymsResponseBody &) = default ;
    ListGymsResponseBody(ListGymsResponseBody &&) = default ;
    ListGymsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGymsResponseBody() = default ;
    ListGymsResponseBody& operator=(const ListGymsResponseBody &) = default ;
    ListGymsResponseBody& operator=(ListGymsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gyms_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // gyms Field Functions 
    bool hasGyms() const { return this->gyms_ != nullptr;};
    void deleteGyms() { this->gyms_ = nullptr;};
    inline const vector<Gym> & getGyms() const { DARABONBA_PTR_GET_CONST(gyms_, vector<Gym>) };
    inline vector<Gym> getGyms() { DARABONBA_PTR_GET(gyms_, vector<Gym>) };
    inline ListGymsResponseBody& setGyms(const vector<Gym> & gyms) { DARABONBA_PTR_SET_VALUE(gyms_, gyms) };
    inline ListGymsResponseBody& setGyms(vector<Gym> && gyms) { DARABONBA_PTR_SET_RVALUE(gyms_, gyms) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListGymsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListGymsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListGymsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListGymsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The basic information about the training gyms on the current page. Deep-level fields such as params and result in config, assets, and actions are omitted.
    shared_ptr<vector<Gym>> gyms_ {};
    // The maximum number of items per page used in the current query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. A valid value is returned only when more matching results exist.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of training gyms that meet all filter conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
