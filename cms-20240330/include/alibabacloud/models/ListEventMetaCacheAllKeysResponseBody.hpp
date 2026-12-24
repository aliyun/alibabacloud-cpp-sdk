// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEVENTMETACACHEALLKEYSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTEVENTMETACACHEALLKEYSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/ListEventMetaCacheAllKeysDataResult.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEventMetaCacheAllKeysResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEventMetaCacheAllKeysResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListEventMetaCacheAllKeysResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListEventMetaCacheAllKeysResponseBody() = default ;
    ListEventMetaCacheAllKeysResponseBody(const ListEventMetaCacheAllKeysResponseBody &) = default ;
    ListEventMetaCacheAllKeysResponseBody(ListEventMetaCacheAllKeysResponseBody &&) = default ;
    ListEventMetaCacheAllKeysResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEventMetaCacheAllKeysResponseBody() = default ;
    ListEventMetaCacheAllKeysResponseBody& operator=(const ListEventMetaCacheAllKeysResponseBody &) = default ;
    ListEventMetaCacheAllKeysResponseBody& operator=(ListEventMetaCacheAllKeysResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListEventMetaCacheAllKeysDataResult & getData() const { DARABONBA_PTR_GET_CONST(data_, ListEventMetaCacheAllKeysDataResult) };
    inline ListEventMetaCacheAllKeysDataResult getData() { DARABONBA_PTR_GET(data_, ListEventMetaCacheAllKeysDataResult) };
    inline ListEventMetaCacheAllKeysResponseBody& setData(const ListEventMetaCacheAllKeysDataResult & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListEventMetaCacheAllKeysResponseBody& setData(ListEventMetaCacheAllKeysDataResult && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEventMetaCacheAllKeysResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEventMetaCacheAllKeysResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEventMetaCacheAllKeysResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The lists of keys grouped by field type.
    shared_ptr<ListEventMetaCacheAllKeysDataResult> data_ {};
    // The actual maximum number of cache keys applied to each type in the current query.
    shared_ptr<int32_t> maxResults_ {};
    // This operation returns only the first batch of results for each type. The pagination token is empty.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
