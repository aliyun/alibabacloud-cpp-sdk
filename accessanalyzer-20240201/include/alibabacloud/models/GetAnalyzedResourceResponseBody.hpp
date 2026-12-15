// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETANALYZEDRESOURCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETANALYZEDRESOURCERESPONSEBODY_HPP_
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
  class GetAnalyzedResourceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAnalyzedResourceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
    };
    friend void from_json(const Darabonba::Json& j, GetAnalyzedResourceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
    };
    GetAnalyzedResourceResponseBody() = default ;
    GetAnalyzedResourceResponseBody(const GetAnalyzedResourceResponseBody &) = default ;
    GetAnalyzedResourceResponseBody(GetAnalyzedResourceResponseBody &&) = default ;
    GetAnalyzedResourceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAnalyzedResourceResponseBody() = default ;
    GetAnalyzedResourceResponseBody& operator=(const GetAnalyzedResourceResponseBody &) = default ;
    GetAnalyzedResourceResponseBody& operator=(GetAnalyzedResourceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Resource : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resource& obj) { 
        DARABONBA_PTR_TO_JSON(Actions, actions_);
        DARABONBA_PTR_TO_JSON(AnalyzedTime, analyzedTime_);
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(Error, error_);
        DARABONBA_PTR_TO_JSON(IsPublic, isPublic_);
        DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(SourceTypes, sourceTypes_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UpdatedTime, updatedTime_);
      };
      friend void from_json(const Darabonba::Json& j, Resource& obj) { 
        DARABONBA_PTR_FROM_JSON(Actions, actions_);
        DARABONBA_PTR_FROM_JSON(AnalyzedTime, analyzedTime_);
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(Error, error_);
        DARABONBA_PTR_FROM_JSON(IsPublic, isPublic_);
        DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(SourceTypes, sourceTypes_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UpdatedTime, updatedTime_);
      };
      Resource() = default ;
      Resource(const Resource &) = default ;
      Resource(Resource &&) = default ;
      Resource(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Resource() = default ;
      Resource& operator=(const Resource &) = default ;
      Resource& operator=(Resource &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->actions_ == nullptr
        && this->analyzedTime_ == nullptr && this->createdTime_ == nullptr && this->error_ == nullptr && this->isPublic_ == nullptr && this->resourceArn_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceType_ == nullptr && this->sourceTypes_ == nullptr && this->status_ == nullptr && this->updatedTime_ == nullptr; };
      // actions Field Functions 
      bool hasActions() const { return this->actions_ != nullptr;};
      void deleteActions() { this->actions_ = nullptr;};
      inline const vector<string> & getActions() const { DARABONBA_PTR_GET_CONST(actions_, vector<string>) };
      inline vector<string> getActions() { DARABONBA_PTR_GET(actions_, vector<string>) };
      inline Resource& setActions(const vector<string> & actions) { DARABONBA_PTR_SET_VALUE(actions_, actions) };
      inline Resource& setActions(vector<string> && actions) { DARABONBA_PTR_SET_RVALUE(actions_, actions) };


      // analyzedTime Field Functions 
      bool hasAnalyzedTime() const { return this->analyzedTime_ != nullptr;};
      void deleteAnalyzedTime() { this->analyzedTime_ = nullptr;};
      inline string getAnalyzedTime() const { DARABONBA_PTR_GET_DEFAULT(analyzedTime_, "") };
      inline Resource& setAnalyzedTime(string analyzedTime) { DARABONBA_PTR_SET_VALUE(analyzedTime_, analyzedTime) };


      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
      inline Resource& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline string getError() const { DARABONBA_PTR_GET_DEFAULT(error_, "") };
      inline Resource& setError(string error) { DARABONBA_PTR_SET_VALUE(error_, error) };


      // isPublic Field Functions 
      bool hasIsPublic() const { return this->isPublic_ != nullptr;};
      void deleteIsPublic() { this->isPublic_ = nullptr;};
      inline bool getIsPublic() const { DARABONBA_PTR_GET_DEFAULT(isPublic_, false) };
      inline Resource& setIsPublic(bool isPublic) { DARABONBA_PTR_SET_VALUE(isPublic_, isPublic) };


      // resourceArn Field Functions 
      bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
      void deleteResourceArn() { this->resourceArn_ = nullptr;};
      inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
      inline Resource& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


      // resourceOwnerAccount Field Functions 
      bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
      void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
      inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
      inline Resource& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline Resource& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // sourceTypes Field Functions 
      bool hasSourceTypes() const { return this->sourceTypes_ != nullptr;};
      void deleteSourceTypes() { this->sourceTypes_ = nullptr;};
      inline const vector<string> & getSourceTypes() const { DARABONBA_PTR_GET_CONST(sourceTypes_, vector<string>) };
      inline vector<string> getSourceTypes() { DARABONBA_PTR_GET(sourceTypes_, vector<string>) };
      inline Resource& setSourceTypes(const vector<string> & sourceTypes) { DARABONBA_PTR_SET_VALUE(sourceTypes_, sourceTypes) };
      inline Resource& setSourceTypes(vector<string> && sourceTypes) { DARABONBA_PTR_SET_RVALUE(sourceTypes_, sourceTypes) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Resource& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updatedTime Field Functions 
      bool hasUpdatedTime() const { return this->updatedTime_ != nullptr;};
      void deleteUpdatedTime() { this->updatedTime_ = nullptr;};
      inline string getUpdatedTime() const { DARABONBA_PTR_GET_DEFAULT(updatedTime_, "") };
      inline Resource& setUpdatedTime(string updatedTime) { DARABONBA_PTR_SET_VALUE(updatedTime_, updatedTime) };


    protected:
      // The list of actions that external principals are allowed to perform on the resource. This parameter is returned only when an external access finding exists for the resource.
      shared_ptr<vector<string>> actions_ {};
      // The time when the resource was last analyzed. The time is in ISO 8601 format in UTC.
      shared_ptr<string> analyzedTime_ {};
      // The time when the finding for the resource was created. The time is in ISO 8601 format in UTC.
      shared_ptr<string> createdTime_ {};
      // The reason for the analysis error, if an error occurred during analysis.
      shared_ptr<string> error_ {};
      // Indicates whether all external access is allowed.
      shared_ptr<bool> isPublic_ {};
      // The resource ARN.
      shared_ptr<string> resourceArn_ {};
      // The ID of the account that owns the resource.
      shared_ptr<string> resourceOwnerAccount_ {};
      // The resource type.
      shared_ptr<string> resourceType_ {};
      // The exposure paths. This parameter has a value only when the resource type is OSS Bucket.
      shared_ptr<vector<string>> sourceTypes_ {};
      // The current status of the finding generated from the analyzed resource.
      shared_ptr<string> status_ {};
      // The time when the finding for the resource was updated. The time is in ISO 8601 format in UTC.
      shared_ptr<string> updatedTime_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->resource_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAnalyzedResourceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const GetAnalyzedResourceResponseBody::Resource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, GetAnalyzedResourceResponseBody::Resource) };
    inline GetAnalyzedResourceResponseBody::Resource getResource() { DARABONBA_PTR_GET(resource_, GetAnalyzedResourceResponseBody::Resource) };
    inline GetAnalyzedResourceResponseBody& setResource(const GetAnalyzedResourceResponseBody::Resource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline GetAnalyzedResourceResponseBody& setResource(GetAnalyzedResourceResponseBody::Resource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The details of the analyzed resource.
    shared_ptr<GetAnalyzedResourceResponseBody::Resource> resource_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
