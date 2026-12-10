// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTRANSFORMERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTRANSFORMERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/TransformerForView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListTransformersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTransformersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(transformerList, transformerList_);
    };
    friend void from_json(const Darabonba::Json& j, ListTransformersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(transformerList, transformerList_);
    };
    ListTransformersResponseBody() = default ;
    ListTransformersResponseBody(const ListTransformersResponseBody &) = default ;
    ListTransformersResponseBody(ListTransformersResponseBody &&) = default ;
    ListTransformersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTransformersResponseBody() = default ;
    ListTransformersResponseBody& operator=(const ListTransformersResponseBody &) = default ;
    ListTransformersResponseBody& operator=(ListTransformersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->transformerList_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTransformersResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTransformersResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTransformersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // transformerList Field Functions 
    bool hasTransformerList() const { return this->transformerList_ != nullptr;};
    void deleteTransformerList() { this->transformerList_ = nullptr;};
    inline const vector<TransformerForView> & getTransformerList() const { DARABONBA_PTR_GET_CONST(transformerList_, vector<TransformerForView>) };
    inline vector<TransformerForView> getTransformerList() { DARABONBA_PTR_GET(transformerList_, vector<TransformerForView>) };
    inline ListTransformersResponseBody& setTransformerList(const vector<TransformerForView> & transformerList) { DARABONBA_PTR_SET_VALUE(transformerList_, transformerList) };
    inline ListTransformersResponseBody& setTransformerList(vector<TransformerForView> && transformerList) { DARABONBA_PTR_SET_RVALUE(transformerList_, transformerList) };


  protected:
    // The maximum number of results per page.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The list of event transformers.
    shared_ptr<vector<TransformerForView>> transformerList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
