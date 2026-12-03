// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEUSERFROMVPCENDPOINTSERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEUSERFROMVPCENDPOINTSERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Privatelink20200415
{
namespace Models
{
  class RemoveUserFromVpcEndpointServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveUserFromVpcEndpointServiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ServiceId, serviceId_);
      DARABONBA_PTR_TO_JSON(UserARN, userARN_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveUserFromVpcEndpointServiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ServiceId, serviceId_);
      DARABONBA_PTR_FROM_JSON(UserARN, userARN_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
    };
    RemoveUserFromVpcEndpointServiceRequest() = default ;
    RemoveUserFromVpcEndpointServiceRequest(const RemoveUserFromVpcEndpointServiceRequest &) = default ;
    RemoveUserFromVpcEndpointServiceRequest(RemoveUserFromVpcEndpointServiceRequest &&) = default ;
    RemoveUserFromVpcEndpointServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveUserFromVpcEndpointServiceRequest() = default ;
    RemoveUserFromVpcEndpointServiceRequest& operator=(const RemoveUserFromVpcEndpointServiceRequest &) = default ;
    RemoveUserFromVpcEndpointServiceRequest& operator=(RemoveUserFromVpcEndpointServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dryRun_ == nullptr && this->regionId_ == nullptr && this->serviceId_ == nullptr && this->userARN_ == nullptr && this->userId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline RemoveUserFromVpcEndpointServiceRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline RemoveUserFromVpcEndpointServiceRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline RemoveUserFromVpcEndpointServiceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline RemoveUserFromVpcEndpointServiceRequest& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    // userARN Field Functions 
    bool hasUserARN() const { return this->userARN_ != nullptr;};
    void deleteUserARN() { this->userARN_ = nullptr;};
    inline string getUserARN() const { DARABONBA_PTR_GET_DEFAULT(userARN_, "") };
    inline RemoveUserFromVpcEndpointServiceRequest& setUserARN(string userARN) { DARABONBA_PTR_SET_VALUE(userARN_, userARN) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline int64_t getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, 0L) };
    inline RemoveUserFromVpcEndpointServiceRequest& setUserId(int64_t userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    // The client token that is used to ensure the idempotence of the request. You can use the client to generate the value, but you must make sure that the value is unique among different requests. **ClientToken** supports only ASCII characters.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform a dry run for the request. Valid values:
    // 
    // - **true**: The system performs a dry run without removing the user from the service whitelist. The system checks whether your AccessKey pair is valid, whether the Resource Access Management (RAM) user has the required authorization, and whether the required parameters are specified. If the request fails the dry run, the system returns the corresponding error. If the request passes the dry run, the system returns the `DryRunOperation` error code.
    // 
    // - **false** (default): The system sends a normal request. If the request passes the dry run, the system returns a 2xx HTTP status code and removes the user from the service whitelist.
    shared_ptr<bool> dryRun_ {};
    // The region ID of the service whitelist to be removed. You can invoke the [DescribeRegions](https://help.aliyun.com/document_detail/120468.html) operation to query region IDs.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the endpoint service.
    // 
    // This parameter is required.
    shared_ptr<string> serviceId_ {};
    // The service whitelist in ARN format. Valid values:
    // - *
    // - acs:ram:*:<Alibaba Cloud account UID>:*
    // Specify either UserARN or UserId. UserARN is recommended.
    // 
    // Note: If you enter an Alibaba Cloud account UID for UserARN, the system automatically converts it to the ARN format. For example, if you enter 1234567890, the system automatically converts it to acs:ram:*:1234567890:*.
    // Note: If you specify both UserId and UserARN, they must be semantically consistent. For example, if UserId is set to 1234567890 and UserARN is also specified, UserARN must be acs:ram:*:1234567890:* or 1234567890.
    shared_ptr<string> userARN_ {};
    // The service whitelist in UID format. Enter the UID of the Alibaba Cloud account from which you want to revoke authorization.
    // Specify either UserARN or UserId. UserARN is recommended.
    // 
    // Note: If you specify both UserId and UserARN, they must be semantically consistent. For example, if UserId is set to 1234567890 and UserARN is also specified, UserARN must be acs:ram:*:1234567890:* or 1234567890.
    shared_ptr<int64_t> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Privatelink20200415
#endif
