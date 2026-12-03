// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTVPCENDPOINTSERVICEUSERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTVPCENDPOINTSERVICEUSERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Privatelink20200415
{
namespace Models
{
  class ListVpcEndpointServiceUsersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListVpcEndpointServiceUsersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ServiceId, serviceId_);
      DARABONBA_PTR_TO_JSON(UserARN, userARN_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(UserListType, userListType_);
    };
    friend void from_json(const Darabonba::Json& j, ListVpcEndpointServiceUsersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ServiceId, serviceId_);
      DARABONBA_PTR_FROM_JSON(UserARN, userARN_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(UserListType, userListType_);
    };
    ListVpcEndpointServiceUsersRequest() = default ;
    ListVpcEndpointServiceUsersRequest(const ListVpcEndpointServiceUsersRequest &) = default ;
    ListVpcEndpointServiceUsersRequest(ListVpcEndpointServiceUsersRequest &&) = default ;
    ListVpcEndpointServiceUsersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListVpcEndpointServiceUsersRequest() = default ;
    ListVpcEndpointServiceUsersRequest& operator=(const ListVpcEndpointServiceUsersRequest &) = default ;
    ListVpcEndpointServiceUsersRequest& operator=(ListVpcEndpointServiceUsersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->regionId_ == nullptr && this->serviceId_ == nullptr && this->userARN_ == nullptr && this->userId_ == nullptr
        && this->userListType_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListVpcEndpointServiceUsersRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListVpcEndpointServiceUsersRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListVpcEndpointServiceUsersRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline ListVpcEndpointServiceUsersRequest& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    // userARN Field Functions 
    bool hasUserARN() const { return this->userARN_ != nullptr;};
    void deleteUserARN() { this->userARN_ = nullptr;};
    inline string getUserARN() const { DARABONBA_PTR_GET_DEFAULT(userARN_, "") };
    inline ListVpcEndpointServiceUsersRequest& setUserARN(string userARN) { DARABONBA_PTR_SET_VALUE(userARN_, userARN) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline int64_t getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, 0L) };
    inline ListVpcEndpointServiceUsersRequest& setUserId(int64_t userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // userListType Field Functions 
    bool hasUserListType() const { return this->userListType_ != nullptr;};
    void deleteUserListType() { this->userListType_ = nullptr;};
    inline string getUserListType() const { DARABONBA_PTR_GET_DEFAULT(userListType_, "") };
    inline ListVpcEndpointServiceUsersRequest& setUserListType(string userListType) { DARABONBA_PTR_SET_VALUE(userListType_, userListType) };


  protected:
    // The number of entries per page. Valid values: **1** to **1000**. Default value: **50**.
    shared_ptr<int32_t> maxResults_ {};
    // The token for the next query. Valid values:
    // - If this is the first query or no next query is required, leave this parameter empty.
    // - If a next query is required, set this parameter to the **NextToken** value returned by the previous API call.
    shared_ptr<string> nextToken_ {};
    // The region ID of the endpoint service to query. You can call the [DescribeRegions](https://help.aliyun.com/document_detail/120468.html) operation to obtain the region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the endpoint service.
    // 
    // This parameter is required.
    shared_ptr<string> serviceId_ {};
    // Retrieves the service whitelist by Alibaba Cloud account ARN. This parameter takes effect only when UserListType is set to UserARNs. If you do not specify this parameter, all service whitelist entries in the UserARN format are returned. Valid values:
    // - *
    // - acs:ram:*:<Alibaba Cloud account UID>:*
    // Note: If you enter an Alibaba Cloud account UID for UserARN, the system automatically converts it to the ARN format. For example, if you enter 1234567890, the system automatically converts it to acs:ram:*:1234567890:*.
    shared_ptr<string> userARN_ {};
    // Retrieves the service whitelist by Alibaba Cloud account UID. This parameter takes effect only when UserListType is set to Users. If you do not specify this parameter, all service whitelist entries in the UID format are returned.
    shared_ptr<int64_t> userId_ {};
    // The type of the service whitelist. We recommend that you use UserARNs. Valid values:
    // - Users: Filters by user ID and returns the Users list. This is the default value.
    // - UserARNs: Filters by user ARN and returns the UserARNs list.
    shared_ptr<string> userListType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Privatelink20200415
#endif
