// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTANALYZEDRESOURCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTANALYZEDRESOURCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class ListAnalyzedResourcesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAnalyzedResourcesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AnalyzedResources, analyzedResources_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAnalyzedResourcesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AnalyzedResources, analyzedResources_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAnalyzedResourcesResponseBody() = default ;
    ListAnalyzedResourcesResponseBody(const ListAnalyzedResourcesResponseBody &) = default ;
    ListAnalyzedResourcesResponseBody(ListAnalyzedResourcesResponseBody &&) = default ;
    ListAnalyzedResourcesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAnalyzedResourcesResponseBody() = default ;
    ListAnalyzedResourcesResponseBody& operator=(const ListAnalyzedResourcesResponseBody &) = default ;
    ListAnalyzedResourcesResponseBody& operator=(ListAnalyzedResourcesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AnalyzedResources : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AnalyzedResources& obj) { 
        DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
      };
      friend void from_json(const Darabonba::Json& j, AnalyzedResources& obj) { 
        DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
      };
      AnalyzedResources() = default ;
      AnalyzedResources(const AnalyzedResources &) = default ;
      AnalyzedResources(AnalyzedResources &&) = default ;
      AnalyzedResources(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AnalyzedResources() = default ;
      AnalyzedResources& operator=(const AnalyzedResources &) = default ;
      AnalyzedResources& operator=(AnalyzedResources &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->resourceArn_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceType_ == nullptr; };
      // resourceArn Field Functions 
      bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
      void deleteResourceArn() { this->resourceArn_ = nullptr;};
      inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
      inline AnalyzedResources& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


      // resourceOwnerAccount Field Functions 
      bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
      void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
      inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
      inline AnalyzedResources& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline AnalyzedResources& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    protected:
      // The resource ARN.
      shared_ptr<string> resourceArn_ {};
      // The ID of the account that owns the resource.
      shared_ptr<string> resourceOwnerAccount_ {};
      // The resource type.
      shared_ptr<string> resourceType_ {};
    };

    virtual bool empty() const override { return this->analyzedResources_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // analyzedResources Field Functions 
    bool hasAnalyzedResources() const { return this->analyzedResources_ != nullptr;};
    void deleteAnalyzedResources() { this->analyzedResources_ = nullptr;};
    inline const vector<ListAnalyzedResourcesResponseBody::AnalyzedResources> & getAnalyzedResources() const { DARABONBA_PTR_GET_CONST(analyzedResources_, vector<ListAnalyzedResourcesResponseBody::AnalyzedResources>) };
    inline vector<ListAnalyzedResourcesResponseBody::AnalyzedResources> getAnalyzedResources() { DARABONBA_PTR_GET(analyzedResources_, vector<ListAnalyzedResourcesResponseBody::AnalyzedResources>) };
    inline ListAnalyzedResourcesResponseBody& setAnalyzedResources(const vector<ListAnalyzedResourcesResponseBody::AnalyzedResources> & analyzedResources) { DARABONBA_PTR_SET_VALUE(analyzedResources_, analyzedResources) };
    inline ListAnalyzedResourcesResponseBody& setAnalyzedResources(vector<ListAnalyzedResourcesResponseBody::AnalyzedResources> && analyzedResources) { DARABONBA_PTR_SET_RVALUE(analyzedResources_, analyzedResources) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAnalyzedResourcesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAnalyzedResourcesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of analyzed resources.
    shared_ptr<vector<ListAnalyzedResourcesResponseBody::AnalyzedResources>> analyzedResources_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
