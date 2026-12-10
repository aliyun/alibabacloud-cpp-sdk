// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/IncidentForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIncidentsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(incidentList, incidentList_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(incidentList, incidentList_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListIncidentsResponseBody() = default ;
    ListIncidentsResponseBody(const ListIncidentsResponseBody &) = default ;
    ListIncidentsResponseBody(ListIncidentsResponseBody &&) = default ;
    ListIncidentsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentsResponseBody() = default ;
    ListIncidentsResponseBody& operator=(const ListIncidentsResponseBody &) = default ;
    ListIncidentsResponseBody& operator=(ListIncidentsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->incidentList_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
    // incidentList Field Functions 
    bool hasIncidentList() const { return this->incidentList_ != nullptr;};
    void deleteIncidentList() { this->incidentList_ = nullptr;};
    inline const vector<IncidentForView> & getIncidentList() const { DARABONBA_PTR_GET_CONST(incidentList_, vector<IncidentForView>) };
    inline vector<IncidentForView> getIncidentList() { DARABONBA_PTR_GET(incidentList_, vector<IncidentForView>) };
    inline ListIncidentsResponseBody& setIncidentList(const vector<IncidentForView> & incidentList) { DARABONBA_PTR_SET_VALUE(incidentList_, incidentList) };
    inline ListIncidentsResponseBody& setIncidentList(vector<IncidentForView> && incidentList) { DARABONBA_PTR_SET_RVALUE(incidentList_, incidentList) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListIncidentsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIncidentsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIncidentsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListIncidentsResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The incident list data.
    shared_ptr<vector<IncidentForView>> incidentList_ {};
    // The maximum number of records returned for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
