// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VERIFYRESOURCEOWNERSHIPUNIQUERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VERIFYRESOURCEOWNERSHIPUNIQUERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class VerifyResourceOwnershipUniqueResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VerifyResourceOwnershipUniqueResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Resources, resources_);
    };
    friend void from_json(const Darabonba::Json& j, VerifyResourceOwnershipUniqueResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Resources, resources_);
    };
    VerifyResourceOwnershipUniqueResponseBody() = default ;
    VerifyResourceOwnershipUniqueResponseBody(const VerifyResourceOwnershipUniqueResponseBody &) = default ;
    VerifyResourceOwnershipUniqueResponseBody(VerifyResourceOwnershipUniqueResponseBody &&) = default ;
    VerifyResourceOwnershipUniqueResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VerifyResourceOwnershipUniqueResponseBody() = default ;
    VerifyResourceOwnershipUniqueResponseBody& operator=(const VerifyResourceOwnershipUniqueResponseBody &) = default ;
    VerifyResourceOwnershipUniqueResponseBody& operator=(VerifyResourceOwnershipUniqueResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Resources : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resources& obj) { 
        DARABONBA_PTR_TO_JSON(Region, region_);
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(ResourceName, resourceName_);
      };
      friend void from_json(const Darabonba::Json& j, Resources& obj) { 
        DARABONBA_PTR_FROM_JSON(Region, region_);
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(ResourceName, resourceName_);
      };
      Resources() = default ;
      Resources(const Resources &) = default ;
      Resources(Resources &&) = default ;
      Resources(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Resources() = default ;
      Resources& operator=(const Resources &) = default ;
      Resources& operator=(Resources &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->region_ == nullptr
        && this->resourceId_ == nullptr && this->resourceName_ == nullptr; };
      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Resources& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline Resources& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceName Field Functions 
      bool hasResourceName() const { return this->resourceName_ != nullptr;};
      void deleteResourceName() { this->resourceName_ = nullptr;};
      inline string getResourceName() const { DARABONBA_PTR_GET_DEFAULT(resourceName_, "") };
      inline Resources& setResourceName(string resourceName) { DARABONBA_PTR_SET_VALUE(resourceName_, resourceName) };


    protected:
      // The region where the resource is located.
      shared_ptr<string> region_ {};
      // The ID of the resource.
      shared_ptr<string> resourceId_ {};
      // The name of the resource.
      shared_ptr<string> resourceName_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->resources_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VerifyResourceOwnershipUniqueResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resources Field Functions 
    bool hasResources() const { return this->resources_ != nullptr;};
    void deleteResources() { this->resources_ = nullptr;};
    inline const vector<VerifyResourceOwnershipUniqueResponseBody::Resources> & getResources() const { DARABONBA_PTR_GET_CONST(resources_, vector<VerifyResourceOwnershipUniqueResponseBody::Resources>) };
    inline vector<VerifyResourceOwnershipUniqueResponseBody::Resources> getResources() { DARABONBA_PTR_GET(resources_, vector<VerifyResourceOwnershipUniqueResponseBody::Resources>) };
    inline VerifyResourceOwnershipUniqueResponseBody& setResources(const vector<VerifyResourceOwnershipUniqueResponseBody::Resources> & resources) { DARABONBA_PTR_SET_VALUE(resources_, resources) };
    inline VerifyResourceOwnershipUniqueResponseBody& setResources(vector<VerifyResourceOwnershipUniqueResponseBody::Resources> && resources) { DARABONBA_PTR_SET_RVALUE(resources_, resources) };


  protected:
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
    // The list of resources in the resource ownership check results.
    shared_ptr<vector<VerifyResourceOwnershipUniqueResponseBody::Resources>> resources_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
