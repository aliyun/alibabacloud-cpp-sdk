// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUTINCIDENTCOMMANDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PUTINCIDENTCOMMANDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class PutIncidentCommandResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PutIncidentCommandResponseBody& obj) { 
      DARABONBA_ANY_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(dataList, dataList_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalLong, totalLong_);
    };
    friend void from_json(const Darabonba::Json& j, PutIncidentCommandResponseBody& obj) { 
      DARABONBA_ANY_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(dataList, dataList_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalLong, totalLong_);
    };
    PutIncidentCommandResponseBody() = default ;
    PutIncidentCommandResponseBody(const PutIncidentCommandResponseBody &) = default ;
    PutIncidentCommandResponseBody(PutIncidentCommandResponseBody &&) = default ;
    PutIncidentCommandResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PutIncidentCommandResponseBody() = default ;
    PutIncidentCommandResponseBody& operator=(const PutIncidentCommandResponseBody &) = default ;
    PutIncidentCommandResponseBody& operator=(PutIncidentCommandResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->dataList_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalLong_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline     const Darabonba::Json & getData() const { DARABONBA_GET(data_) };
    Darabonba::Json & getData() { DARABONBA_GET(data_) };
    inline PutIncidentCommandResponseBody& setData(const Darabonba::Json & data) { DARABONBA_SET_VALUE(data_, data) };
    inline PutIncidentCommandResponseBody& setData(Darabonba::Json && data) { DARABONBA_SET_RVALUE(data_, data) };


    // dataList Field Functions 
    bool hasDataList() const { return this->dataList_ != nullptr;};
    void deleteDataList() { this->dataList_ = nullptr;};
    inline const vector<Darabonba::Json> & getDataList() const { DARABONBA_PTR_GET_CONST(dataList_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getDataList() { DARABONBA_PTR_GET(dataList_, vector<Darabonba::Json>) };
    inline PutIncidentCommandResponseBody& setDataList(const vector<Darabonba::Json> & dataList) { DARABONBA_PTR_SET_VALUE(dataList_, dataList) };
    inline PutIncidentCommandResponseBody& setDataList(vector<Darabonba::Json> && dataList) { DARABONBA_PTR_SET_RVALUE(dataList_, dataList) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline PutIncidentCommandResponseBody& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline PutIncidentCommandResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline PutIncidentCommandResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalLong Field Functions 
    bool hasTotalLong() const { return this->totalLong_ != nullptr;};
    void deleteTotalLong() { this->totalLong_ = nullptr;};
    inline int64_t getTotalLong() const { DARABONBA_PTR_GET_DEFAULT(totalLong_, 0L) };
    inline PutIncidentCommandResponseBody& setTotalLong(int64_t totalLong) { DARABONBA_PTR_SET_VALUE(totalLong_, totalLong) };


  protected:
    // The business return value of the command. The specific content varies depending on the command. When the `CLAIM` command is executed successfully, the value is a JSON string that contains the updated event information.
    Darabonba::Json data_ {};
    // The results returned on the current page for a list query command. When the `LIST_INCIDENTS` command is executed, this field contains the event records on the current page that match the query conditions.
    shared_ptr<vector<Darabonba::Json>> dataList_ {};
    // The maximum number of entries to return per page during paging in the current paged query. When the `LIST_INCIDENTS` command is executed, the default value is 20 if no positive integer is specified, and the maximum value is 100.
    shared_ptr<int64_t> maxResults_ {};
    // The cursor used to continue paging in a paged query. For example, when the `LIST_INCIDENTS` command is executed, you can pass the cursor returned in the response to the `commandContent.nextToken` field of the same query to request subsequent results.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of records that match the conditional criteria during paging in a paged query.
    shared_ptr<int64_t> totalLong_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
