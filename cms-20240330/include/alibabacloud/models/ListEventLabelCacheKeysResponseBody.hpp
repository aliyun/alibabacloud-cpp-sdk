// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEVENTLABELCACHEKEYSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTEVENTLABELCACHEKEYSRESPONSEBODY_HPP_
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
  class ListEventLabelCacheKeysResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEventLabelCacheKeysResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(keys, keys_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListEventLabelCacheKeysResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(keys, keys_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListEventLabelCacheKeysResponseBody() = default ;
    ListEventLabelCacheKeysResponseBody(const ListEventLabelCacheKeysResponseBody &) = default ;
    ListEventLabelCacheKeysResponseBody(ListEventLabelCacheKeysResponseBody &&) = default ;
    ListEventLabelCacheKeysResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEventLabelCacheKeysResponseBody() = default ;
    ListEventLabelCacheKeysResponseBody& operator=(const ListEventLabelCacheKeysResponseBody &) = default ;
    ListEventLabelCacheKeysResponseBody& operator=(ListEventLabelCacheKeysResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->keys_ == nullptr
        && this->maxResults_ == nullptr && this->requestId_ == nullptr; };
    // keys Field Functions 
    bool hasKeys() const { return this->keys_ != nullptr;};
    void deleteKeys() { this->keys_ = nullptr;};
    inline const vector<string> & getKeys() const { DARABONBA_PTR_GET_CONST(keys_, vector<string>) };
    inline vector<string> getKeys() { DARABONBA_PTR_GET(keys_, vector<string>) };
    inline ListEventLabelCacheKeysResponseBody& setKeys(const vector<string> & keys) { DARABONBA_PTR_SET_VALUE(keys_, keys) };
    inline ListEventLabelCacheKeysResponseBody& setKeys(vector<string> && keys) { DARABONBA_PTR_SET_RVALUE(keys_, keys) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEventLabelCacheKeysResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEventLabelCacheKeysResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of all matched tag keys.
    shared_ptr<vector<string>> keys_ {};
    // The maximum number of results returned for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
