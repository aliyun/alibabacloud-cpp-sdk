// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATENETWORKACCESSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATENETWORKACCESSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class UpdateNetworkAccessRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateNetworkAccessRequest& obj) { 
      DARABONBA_PTR_TO_JSON(endpointSecurityGroupId, endpointSecurityGroupId_);
      DARABONBA_PTR_TO_JSON(expectedOperationId, expectedOperationId_);
      DARABONBA_PTR_TO_JSON(networkAccessType, networkAccessType_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateNetworkAccessRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(endpointSecurityGroupId, endpointSecurityGroupId_);
      DARABONBA_PTR_FROM_JSON(expectedOperationId, expectedOperationId_);
      DARABONBA_PTR_FROM_JSON(networkAccessType, networkAccessType_);
    };
    UpdateNetworkAccessRequest() = default ;
    UpdateNetworkAccessRequest(const UpdateNetworkAccessRequest &) = default ;
    UpdateNetworkAccessRequest(UpdateNetworkAccessRequest &&) = default ;
    UpdateNetworkAccessRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateNetworkAccessRequest() = default ;
    UpdateNetworkAccessRequest& operator=(const UpdateNetworkAccessRequest &) = default ;
    UpdateNetworkAccessRequest& operator=(UpdateNetworkAccessRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endpointSecurityGroupId_ == nullptr
        && this->expectedOperationId_ == nullptr && this->networkAccessType_ == nullptr; };
    // endpointSecurityGroupId Field Functions 
    bool hasEndpointSecurityGroupId() const { return this->endpointSecurityGroupId_ != nullptr;};
    void deleteEndpointSecurityGroupId() { this->endpointSecurityGroupId_ = nullptr;};
    inline string getEndpointSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(endpointSecurityGroupId_, "") };
    inline UpdateNetworkAccessRequest& setEndpointSecurityGroupId(string endpointSecurityGroupId) { DARABONBA_PTR_SET_VALUE(endpointSecurityGroupId_, endpointSecurityGroupId) };


    // expectedOperationId Field Functions 
    bool hasExpectedOperationId() const { return this->expectedOperationId_ != nullptr;};
    void deleteExpectedOperationId() { this->expectedOperationId_ = nullptr;};
    inline string getExpectedOperationId() const { DARABONBA_PTR_GET_DEFAULT(expectedOperationId_, "") };
    inline UpdateNetworkAccessRequest& setExpectedOperationId(string expectedOperationId) { DARABONBA_PTR_SET_VALUE(expectedOperationId_, expectedOperationId) };


    // networkAccessType Field Functions 
    bool hasNetworkAccessType() const { return this->networkAccessType_ != nullptr;};
    void deleteNetworkAccessType() { this->networkAccessType_ = nullptr;};
    inline string getNetworkAccessType() const { DARABONBA_PTR_GET_DEFAULT(networkAccessType_, "") };
    inline UpdateNetworkAccessRequest& setNetworkAccessType(string networkAccessType) { DARABONBA_PTR_SET_VALUE(networkAccessType_, networkAccessType) };


  protected:
    // The ID of the unmanaged security group required when adding a private network endpoint. The security group must belong to the original user VPC. Security groups are not changed for other directions. For explicit retries, use the original operation parameters.
    shared_ptr<string> endpointSecurityGroupId_ {};
    // The ID of the original operation for explicit retries. The ID must match the current incomplete operation or the most recently completed operation that has not been overridden by a subsequent operation. The target and security group parameters must be consistent. An overridden old ID returns a conflict.
    shared_ptr<string> expectedOperationId_ {};
    // The expected network access type after the change. For example, if public network access is added to a private network gateway, set this parameter to private&pubnet. If private network access is removed from a gateway that supports both public and private network access, set this parameter to pubnet.
    // 
    // This parameter is required.
    shared_ptr<string> networkAccessType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
