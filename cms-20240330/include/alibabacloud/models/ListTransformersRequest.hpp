// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTRANSFORMERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTRANSFORMERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListTransformersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTransformersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(direction, direction_);
      DARABONBA_PTR_TO_JSON(enable, enable_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(orderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(transformerId, transformerId_);
      DARABONBA_PTR_TO_JSON(transformerName, transformerName_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListTransformersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(direction, direction_);
      DARABONBA_PTR_FROM_JSON(enable, enable_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(orderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(transformerId, transformerId_);
      DARABONBA_PTR_FROM_JSON(transformerName, transformerName_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListTransformersRequest() = default ;
    ListTransformersRequest(const ListTransformersRequest &) = default ;
    ListTransformersRequest(ListTransformersRequest &&) = default ;
    ListTransformersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTransformersRequest() = default ;
    ListTransformersRequest& operator=(const ListTransformersRequest &) = default ;
    ListTransformersRequest& operator=(ListTransformersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->direction_ == nullptr
        && this->enable_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->orderBy_ == nullptr && this->transformerId_ == nullptr
        && this->transformerName_ == nullptr && this->workspace_ == nullptr; };
    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline ListTransformersRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // enable Field Functions 
    bool hasEnable() const { return this->enable_ != nullptr;};
    void deleteEnable() { this->enable_ = nullptr;};
    inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
    inline ListTransformersRequest& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTransformersRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTransformersRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline ListTransformersRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // transformerId Field Functions 
    bool hasTransformerId() const { return this->transformerId_ != nullptr;};
    void deleteTransformerId() { this->transformerId_ = nullptr;};
    inline string getTransformerId() const { DARABONBA_PTR_GET_DEFAULT(transformerId_, "") };
    inline ListTransformersRequest& setTransformerId(string transformerId) { DARABONBA_PTR_SET_VALUE(transformerId_, transformerId) };


    // transformerName Field Functions 
    bool hasTransformerName() const { return this->transformerName_ != nullptr;};
    void deleteTransformerName() { this->transformerName_ = nullptr;};
    inline string getTransformerName() const { DARABONBA_PTR_GET_DEFAULT(transformerName_, "") };
    inline ListTransformersRequest& setTransformerName(string transformerName) { DARABONBA_PTR_SET_VALUE(transformerName_, transformerName) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListTransformersRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The sort order of the returned versions. Valid values:
    // asc: Ascending order. 
    // desc: Descending order.
    shared_ptr<string> direction_ {};
    // Specifies whether the event transformer is enabled.
    shared_ptr<bool> enable_ {};
    // The maximum number of results per page.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The field by which to sort the results.
    shared_ptr<string> orderBy_ {};
    // The ID of the event transformer.
    shared_ptr<string> transformerId_ {};
    // The name of the event transformer.
    shared_ptr<string> transformerName_ {};
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
