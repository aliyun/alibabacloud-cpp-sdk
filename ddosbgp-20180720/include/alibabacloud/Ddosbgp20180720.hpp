// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DDOSBGP20180720_HPP_
#define ALIBABACLOUD_DDOSBGP20180720_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Ddosbgp20180720Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Ddosbgp20180720.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ddosbgp20180720
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds protected IP addresses to an Anti-DDoS Origin instance.
       *
       * @param request AddIpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddIpResponse
       */
      Models::AddIpResponse addIpWithOptions(const Models::AddIpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds protected IP addresses to an Anti-DDoS Origin instance.
       *
       * @param request AddIpRequest
       * @return AddIpResponse
       */
      Models::AddIpResponse addIp(const Models::AddIpRequest &request);

      /**
       * @summary Adds member accounts.
       *
       * @description Only a delegated administrator account or a management account can add member accounts.
       * Before you begin: The Uid in MemberList must be an account that has been added to the member tree of the current resource directory. You can call the ListAccounts API of Resource Manager to query the Uids of available member accounts.
       *
       * @param tmpReq AddRdMemberListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddRdMemberListResponse
       */
      Models::AddRdMemberListResponse addRdMemberListWithOptions(const Models::AddRdMemberListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds member accounts.
       *
       * @description Only a delegated administrator account or a management account can add member accounts.
       * Before you begin: The Uid in MemberList must be an account that has been added to the member tree of the current resource directory. You can call the ListAccounts API of Resource Manager to query the Uids of available member accounts.
       *
       * @param request AddRdMemberListRequest
       * @return AddRdMemberListResponse
       */
      Models::AddRdMemberListResponse addRdMemberList(const Models::AddRdMemberListRequest &request);

      /**
       * @summary Associates an asset group with an Anti-DDoS Origin instance.
       *
       * @param tmpReq AttachAssetGroupToInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachAssetGroupToInstanceResponse
       */
      Models::AttachAssetGroupToInstanceResponse attachAssetGroupToInstanceWithOptions(const Models::AttachAssetGroupToInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates an asset group with an Anti-DDoS Origin instance.
       *
       * @param request AttachAssetGroupToInstanceRequest
       * @return AttachAssetGroupToInstanceResponse
       */
      Models::AttachAssetGroupToInstanceResponse attachAssetGroupToInstance(const Models::AttachAssetGroupToInstanceRequest &request);

      /**
       * @summary Associates protection objects with a mitigation policy.
       *
       * @description A mitigation policy that is associated with protection objects cannot be deleted.
       *
       * @param tmpReq AttachToPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachToPolicyResponse
       */
      Models::AttachToPolicyResponse attachToPolicyWithOptions(const Models::AttachToPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates protection objects with a mitigation policy.
       *
       * @description A mitigation policy that is associated with protection objects cannot be deleted.
       *
       * @param request AttachToPolicyRequest
       * @return AttachToPolicyResponse
       */
      Models::AttachToPolicyResponse attachToPolicy(const Models::AttachToPolicyRequest &request);

      /**
       * @summary Queries whether Anti-DDoS Origin is authorized to access Simple Log Service.
       *
       * @param request CheckAccessLogAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckAccessLogAuthResponse
       */
      Models::CheckAccessLogAuthResponse checkAccessLogAuthWithOptions(const Models::CheckAccessLogAuthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether Anti-DDoS Origin is authorized to access Simple Log Service.
       *
       * @param request CheckAccessLogAuthRequest
       * @return CheckAccessLogAuthResponse
       */
      Models::CheckAccessLogAuthResponse checkAccessLogAuth(const Models::CheckAccessLogAuthRequest &request);

      /**
       * @summary Queries whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
       *
       * @description You can call the CheckGrant operation to query whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
       * ### Limits
       * You can call this operation up to 10 times per second per account. If the number of the calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
       *
       * @param request CheckGrantRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckGrantResponse
       */
      Models::CheckGrantResponse checkGrantWithOptions(const Models::CheckGrantRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
       *
       * @description You can call the CheckGrant operation to query whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
       * ### Limits
       * You can call this operation up to 10 times per second per account. If the number of the calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
       *
       * @param request CheckGrantRequest
       * @return CheckGrantResponse
       */
      Models::CheckGrantResponse checkGrant(const Models::CheckGrantRequest &request);

      /**
       * @summary Creates a mitigation policy.
       *
       * @description A mitigation policy that is associated with protected objects cannot be deleted.
       *
       * @param request CreatePolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolicyResponse
       */
      Models::CreatePolicyResponse createPolicyWithOptions(const Models::CreatePolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a mitigation policy.
       *
       * @description A mitigation policy that is associated with protected objects cannot be deleted.
       *
       * @param request CreatePolicyRequest
       * @return CreatePolicyResponse
       */
      Models::CreatePolicyResponse createPolicy(const Models::CreatePolicyRequest &request);

      /**
       * @summary Deactivates blackhole filtering status for a single protected IP address.
       *
       * @description This operation deactivates blackhole filtering status for a single IP address protected by an Anti-DDoS Origin instance.
       * Before you invoke this operation, you can invoke [DescribePackIpList](https://help.aliyun.com/document_detail/118701.html) to query the protection status of all IP assets protected by Anti-DDoS Origin instances, including whether the IP addresses are in blackhole filtering status.
       * ### QPS limit
       * The QPS limit on this operation is 10 requests per second per account. If the number of requests per second exceeds the limit, throttling is triggered, which may affect your business. Invoke the API as appropriate.
       *
       * @param request DeleteBlackholeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBlackholeResponse
       */
      Models::DeleteBlackholeResponse deleteBlackholeWithOptions(const Models::DeleteBlackholeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deactivates blackhole filtering status for a single protected IP address.
       *
       * @description This operation deactivates blackhole filtering status for a single IP address protected by an Anti-DDoS Origin instance.
       * Before you invoke this operation, you can invoke [DescribePackIpList](https://help.aliyun.com/document_detail/118701.html) to query the protection status of all IP assets protected by Anti-DDoS Origin instances, including whether the IP addresses are in blackhole filtering status.
       * ### QPS limit
       * The QPS limit on this operation is 10 requests per second per account. If the number of requests per second exceeds the limit, throttling is triggered, which may affect your business. Invoke the API as appropriate.
       *
       * @param request DeleteBlackholeRequest
       * @return DeleteBlackholeResponse
       */
      Models::DeleteBlackholeResponse deleteBlackhole(const Models::DeleteBlackholeRequest &request);

      /**
       * @summary Removes protected IP addresses from Anti-DDoS Origin and cancels protection.
       *
       * @param request DeleteIpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIpResponse
       */
      Models::DeleteIpResponse deleteIpWithOptions(const Models::DeleteIpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes protected IP addresses from Anti-DDoS Origin and cancels protection.
       *
       * @param request DeleteIpRequest
       * @return DeleteIpResponse
       */
      Models::DeleteIpResponse deleteIp(const Models::DeleteIpRequest &request);

      /**
       * @summary Deletes a mitigation policy.
       *
       * @description You cannot delete a mitigation policy that is associated with a protected object.
       *
       * @param request DeletePolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolicyResponse
       */
      Models::DeletePolicyResponse deletePolicyWithOptions(const Models::DeletePolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a mitigation policy.
       *
       * @description You cannot delete a mitigation policy that is associated with a protected object.
       *
       * @param request DeletePolicyRequest
       * @return DeletePolicyResponse
       */
      Models::DeletePolicyResponse deletePolicy(const Models::DeletePolicyRequest &request);

      /**
       * @summary Deletes members.
       *
       * @description Only a delegated administrator account or the management account of a resource directory can be used to delete members.
       *
       * @param tmpReq DeleteRdMemberListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRdMemberListResponse
       */
      Models::DeleteRdMemberListResponse deleteRdMemberListWithOptions(const Models::DeleteRdMemberListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes members.
       *
       * @description Only a delegated administrator account or the management account of a resource directory can be used to delete members.
       *
       * @param request DeleteRdMemberListRequest
       * @return DeleteRdMemberListResponse
       */
      Models::DeleteRdMemberListResponse deleteRdMemberList(const Models::DeleteRdMemberListRequest &request);

      /**
       * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
       *
       * @param request DescribeAssetGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetGroupResponse
       */
      Models::DescribeAssetGroupResponse describeAssetGroupWithOptions(const Models::DescribeAssetGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
       *
       * @param request DescribeAssetGroupRequest
       * @return DescribeAssetGroupResponse
       */
      Models::DescribeAssetGroupResponse describeAssetGroup(const Models::DescribeAssetGroupRequest &request);

      /**
       * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
       *
       * @param request DescribeAssetGroupToInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetGroupToInstanceResponse
       */
      Models::DescribeAssetGroupToInstanceResponse describeAssetGroupToInstanceWithOptions(const Models::DescribeAssetGroupToInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
       *
       * @param request DescribeAssetGroupToInstanceRequest
       * @return DescribeAssetGroupToInstanceResponse
       */
      Models::DescribeAssetGroupToInstanceResponse describeAssetGroupToInstance(const Models::DescribeAssetGroupToInstanceRequest &request);

      /**
       * @summary Queries the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance.
       *
       * @description You can invoke this operation to perform a paged query for the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance. The paging feature returns details such as the start and end time of the attack, the attacked IP address, and the event status.
       * ### QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeDdosEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDdosEventResponse
       */
      Models::DescribeDdosEventResponse describeDdosEventWithOptions(const Models::DescribeDdosEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance.
       *
       * @description You can invoke this operation to perform a paged query for the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance. The paging feature returns details such as the start and end time of the attack, the attacked IP address, and the event status.
       * ### QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeDdosEventRequest
       * @return DescribeDdosEventResponse
       */
      Models::DescribeDdosEventResponse describeDdosEvent(const Models::DescribeDdosEventRequest &request);

      /**
       * @summary Queries the pay-as-you-go billing information of Anti-DDoS Origin instances.
       *
       * @description Queries the billing details of all Anti-DDoS Origin instances owned by the current Alibaba Cloud account by using paging, such as the instance IDs, validity periods, and statuses.
       *
       * @param request DescribeDdosOriginInstanceBillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDdosOriginInstanceBillResponse
       */
      Models::DescribeDdosOriginInstanceBillResponse describeDdosOriginInstanceBillWithOptions(const Models::DescribeDdosOriginInstanceBillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the pay-as-you-go billing information of Anti-DDoS Origin instances.
       *
       * @description Queries the billing details of all Anti-DDoS Origin instances owned by the current Alibaba Cloud account by using paging, such as the instance IDs, validity periods, and statuses.
       *
       * @param request DescribeDdosOriginInstanceBillRequest
       * @return DescribeDdosOriginInstanceBillResponse
       */
      Models::DescribeDdosOriginInstanceBillResponse describeDdosOriginInstanceBill(const Models::DescribeDdosOriginInstanceBillRequest &request);

      /**
       * @summary Queries the number of assets that are assigned public IP addresses with abnormal status and the number of Anti-DDoS Origin instances that are about to expire in a specified region.
       *
       * @description This operation queries the number of abnormal IP addresses (for example, those in the Black Hole Activated state) among protected assets that are assigned public IP addresses (such as cloud server ECS instances, Server Load Balancer (SLB) instances, and Elastic IP Address (EIP) instances) in a specified region, as well as the number of Anti-DDoS Origin instances that are about to expire (with a remaining validity period of less than 7 calendar days).
       * ### QPS limit
       * The queries per second (QPS) limit on this operation is 10 invocations per second per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable rate.
       *
       * @param request DescribeExcpetionCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExcpetionCountResponse
       */
      Models::DescribeExcpetionCountResponse describeExcpetionCountWithOptions(const Models::DescribeExcpetionCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of assets that are assigned public IP addresses with abnormal status and the number of Anti-DDoS Origin instances that are about to expire in a specified region.
       *
       * @description This operation queries the number of abnormal IP addresses (for example, those in the Black Hole Activated state) among protected assets that are assigned public IP addresses (such as cloud server ECS instances, Server Load Balancer (SLB) instances, and Elastic IP Address (EIP) instances) in a specified region, as well as the number of Anti-DDoS Origin instances that are about to expire (with a remaining validity period of less than 7 calendar days).
       * ### QPS limit
       * The queries per second (QPS) limit on this operation is 10 invocations per second per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable rate.
       *
       * @param request DescribeExcpetionCountRequest
       * @return DescribeExcpetionCountResponse
       */
      Models::DescribeExcpetionCountResponse describeExcpetionCount(const Models::DescribeExcpetionCountRequest &request);

      /**
       * @summary Queries the details of Anti-DDoS Origin instances.
       *
       * @description This operation performs a paged query to retrieve the details of all Anti-DDoS Origin instances within the current Alibaba Cloud account. During paging, you can retrieve details such as the instance ID, expiration time, and status.
       * ### QPS limits
       * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API requests are throttled, which may affect your services. Invoke the API at a reasonable rate.
       *
       * @param request DescribeInstanceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceListResponse
       */
      Models::DescribeInstanceListResponse describeInstanceListWithOptions(const Models::DescribeInstanceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of Anti-DDoS Origin instances.
       *
       * @description This operation performs a paged query to retrieve the details of all Anti-DDoS Origin instances within the current Alibaba Cloud account. During paging, you can retrieve details such as the instance ID, expiration time, and status.
       * ### QPS limits
       * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API requests are throttled, which may affect your services. Invoke the API at a reasonable rate.
       *
       * @param request DescribeInstanceListRequest
       * @return DescribeInstanceListResponse
       */
      Models::DescribeInstanceListResponse describeInstanceList(const Models::DescribeInstanceListRequest &request);

      /**
       * @summary Queries the specifications of a specified Anti-DDoS Origin instance.
       *
       * @param request DescribeInstanceSpecsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceSpecsResponse
       */
      Models::DescribeInstanceSpecsResponse describeInstanceSpecsWithOptions(const Models::DescribeInstanceSpecsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the specifications of a specified Anti-DDoS Origin instance.
       *
       * @param request DescribeInstanceSpecsRequest
       * @return DescribeInstanceSpecsResponse
       */
      Models::DescribeInstanceSpecsResponse describeInstanceSpecs(const Models::DescribeInstanceSpecsRequest &request);

      /**
       * @summary Queries the network-layer interception records of Anti-DDoS Origin.
       *
       * @description This operation performs a paged query to retrieve the details of Layer 3 and Layer 4 packet interception records for all Anti-DDoS Origin instances owned by the current Alibaba Cloud account. This operation supports paging.
       * ### Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, the system throttles your requests when you invoke the API, which may affect your services. Invoke this operation at a reasonable frequency.
       *
       * @param request DescribeNetworkLayerInterceptsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkLayerInterceptsResponse
       */
      Models::DescribeNetworkLayerInterceptsResponse describeNetworkLayerInterceptsWithOptions(const Models::DescribeNetworkLayerInterceptsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the network-layer interception records of Anti-DDoS Origin.
       *
       * @description This operation performs a paged query to retrieve the details of Layer 3 and Layer 4 packet interception records for all Anti-DDoS Origin instances owned by the current Alibaba Cloud account. This operation supports paging.
       * ### Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, the system throttles your requests when you invoke the API, which may affect your services. Invoke this operation at a reasonable frequency.
       *
       * @param request DescribeNetworkLayerInterceptsRequest
       * @return DescribeNetworkLayerInterceptsResponse
       */
      Models::DescribeNetworkLayerInterceptsResponse describeNetworkLayerIntercepts(const Models::DescribeNetworkLayerInterceptsRequest &request);

      /**
       * @summary Queries the operation logs of Anti-DDoS Origin.
       *
       * @description This API operation is used to invoke a paged query with paging for the Operation logs of Anti-DDoS Origin.
       * ### QPS limits
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this API operation at a reasonable frequency.
       *
       * @param request DescribeOpEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOpEntitiesResponse
       */
      Models::DescribeOpEntitiesResponse describeOpEntitiesWithOptions(const Models::DescribeOpEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the operation logs of Anti-DDoS Origin.
       *
       * @description This API operation is used to invoke a paged query with paging for the Operation logs of Anti-DDoS Origin.
       * ### QPS limits
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this API operation at a reasonable frequency.
       *
       * @param request DescribeOpEntitiesRequest
       * @return DescribeOpEntitiesResponse
       */
      Models::DescribeOpEntitiesResponse describeOpEntities(const Models::DescribeOpEntitiesRequest &request);

      /**
       * @summary Queries the list of protected IP addresses for a single Anti-DDoS Origin instance.
       *
       * @description This operation performs a paged query to retrieve the list of protected IP addresses for a single Anti-DDoS Origin instance. The information includes the IP address, the cloud asset type to which the IP address belongs, and the current status of the IP address, such as the blackhole filtering status.
       * ### QPS limit
       * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
       *
       * @param request DescribePackIpListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePackIpListResponse
       */
      Models::DescribePackIpListResponse describePackIpListWithOptions(const Models::DescribePackIpListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of protected IP addresses for a single Anti-DDoS Origin instance.
       *
       * @description This operation performs a paged query to retrieve the list of protected IP addresses for a single Anti-DDoS Origin instance. The information includes the IP address, the cloud asset type to which the IP address belongs, and the current status of the IP address, such as the blackhole filtering status.
       * ### QPS limit
       * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
       *
       * @param request DescribePackIpListRequest
       * @return DescribePackIpListResponse
       */
      Models::DescribePackIpListResponse describePackIpList(const Models::DescribePackIpListRequest &request);

      /**
       * @summary Queries members in a resource directory.
       *
       * @param request DescribeRdMemberListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRdMemberListResponse
       */
      Models::DescribeRdMemberListResponse describeRdMemberListWithOptions(const Models::DescribeRdMemberListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries members in a resource directory.
       *
       * @param request DescribeRdMemberListRequest
       * @return DescribeRdMemberListResponse
       */
      Models::DescribeRdMemberListResponse describeRdMemberList(const Models::DescribeRdMemberListRequest &request);

      /**
       * @summary Queries the status of the multi-account management feature.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRdStatusResponse
       */
      Models::DescribeRdStatusResponse describeRdStatusWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of the multi-account management feature.
       *
       * @return DescribeRdStatusResponse
       */
      Models::DescribeRdStatusResponse describeRdStatus();

      /**
       * @summary Queries all regions supported by Anti-DDoS Origin Enterprise.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all regions supported by Anti-DDoS Origin Enterprise.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time period.
       *
       * @description Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time range.
       * > When calling this operation, you must set the **InstanceId** parameter to specify the Anti-DDoS Origin instance to query.
       * ### QPS limit
       * The single-user QPS limit for this operation is 1 call per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request DescribeTrafficRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTrafficResponse
       */
      Models::DescribeTrafficResponse describeTrafficWithOptions(const Models::DescribeTrafficRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time period.
       *
       * @description Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time range.
       * > When calling this operation, you must set the **InstanceId** parameter to specify the Anti-DDoS Origin instance to query.
       * ### QPS limit
       * The single-user QPS limit for this operation is 1 call per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request DescribeTrafficRequest
       * @return DescribeTrafficResponse
       */
      Models::DescribeTrafficResponse describeTraffic(const Models::DescribeTrafficRequest &request);

      /**
       * @summary Dissociates a mitigation policy from a protected object.
       *
       * @param tmpReq DetachFromPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachFromPolicyResponse
       */
      Models::DetachFromPolicyResponse detachFromPolicyWithOptions(const Models::DetachFromPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates a mitigation policy from a protected object.
       *
       * @param request DetachFromPolicyRequest
       * @return DetachFromPolicyResponse
       */
      Models::DetachFromPolicyResponse detachFromPolicy(const Models::DetachFromPolicyRequest &request);

      /**
       * @summary Dissociates an asset from an Anti-DDoS Origin instance of a paid edition.
       *
       * @param tmpReq DettachAssetGroupToInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DettachAssetGroupToInstanceResponse
       */
      Models::DettachAssetGroupToInstanceResponse dettachAssetGroupToInstanceWithOptions(const Models::DettachAssetGroupToInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates an asset from an Anti-DDoS Origin instance of a paid edition.
       *
       * @param request DettachAssetGroupToInstanceRequest
       * @return DettachAssetGroupToInstanceResponse
       */
      Models::DettachAssetGroupToInstanceResponse dettachAssetGroupToInstance(const Models::DettachAssetGroupToInstanceRequest &request);

      /**
       * @summary Queries the activation status of Simple Log Service for the current Alibaba Cloud account.
       *
       * @param request GetSlsOpenStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSlsOpenStatusResponse
       */
      Models::GetSlsOpenStatusResponse getSlsOpenStatusWithOptions(const Models::GetSlsOpenStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the activation status of Simple Log Service for the current Alibaba Cloud account.
       *
       * @param request GetSlsOpenStatusRequest
       * @return GetSlsOpenStatusResponse
       */
      Models::GetSlsOpenStatusResponse getSlsOpenStatus(const Models::GetSlsOpenStatusRequest &request);

      /**
       * @summary Queries Anti-DDoS Origin instances that have log analysis enabled.
       *
       * @param request ListOpenedAccessLogInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOpenedAccessLogInstancesResponse
       */
      Models::ListOpenedAccessLogInstancesResponse listOpenedAccessLogInstancesWithOptions(const Models::ListOpenedAccessLogInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Anti-DDoS Origin instances that have log analysis enabled.
       *
       * @param request ListOpenedAccessLogInstancesRequest
       * @return ListOpenedAccessLogInstancesResponse
       */
      Models::ListOpenedAccessLogInstancesResponse listOpenedAccessLogInstances(const Models::ListOpenedAccessLogInstancesRequest &request);

      /**
       * @summary Queries mitigation policies.
       *
       * @param request ListPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPolicyResponse
       */
      Models::ListPolicyResponse listPolicyWithOptions(const Models::ListPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries mitigation policies.
       *
       * @param request ListPolicyRequest
       * @return ListPolicyResponse
       */
      Models::ListPolicyResponse listPolicy(const Models::ListPolicyRequest &request);

      /**
       * @summary Queries the associations of mitigation policies.
       *
       * @param tmpReq ListPolicyAttachmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPolicyAttachmentResponse
       */
      Models::ListPolicyAttachmentResponse listPolicyAttachmentWithOptions(const Models::ListPolicyAttachmentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the associations of mitigation policies.
       *
       * @param request ListPolicyAttachmentRequest
       * @return ListPolicyAttachmentResponse
       */
      Models::ListPolicyAttachmentResponse listPolicyAttachment(const Models::ListPolicyAttachmentRequest &request);

      /**
       * @summary Queries all tags.
       *
       * @param request ListTagKeysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagKeysResponse
       */
      Models::ListTagKeysResponse listTagKeysWithOptions(const Models::ListTagKeysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all tags.
       *
       * @param request ListTagKeysRequest
       * @return ListTagKeysResponse
       */
      Models::ListTagKeysResponse listTagKeys(const Models::ListTagKeysRequest &request);

      /**
       * @summary Queries the mapping between resources (Anti-DDoS Origin instances) and tags.
       *
       * @description This operation queries the tags bound to Anti-DDoS Origin instances in batches.
       * ### QPS limit
       * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the mapping between resources (Anti-DDoS Origin instances) and tags.
       *
       * @description This operation queries the tags bound to Anti-DDoS Origin instances in batches.
       * ### QPS limit
       * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Modifies a mitigation policy.
       *
       * @description Modifies a mitigation policy.
       *
       * @param tmpReq ModifyPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolicyResponse
       */
      Models::ModifyPolicyResponse modifyPolicyWithOptions(const Models::ModifyPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a mitigation policy.
       *
       * @description Modifies a mitigation policy.
       *
       * @param request ModifyPolicyRequest
       * @return ModifyPolicyResponse
       */
      Models::ModifyPolicyResponse modifyPolicy(const Models::ModifyPolicyRequest &request);

      /**
       * @summary Modifies the content of a mitigation policy.
       *
       * @description Ensure that all parameters are specified when you call this operation. If a parameter is not specified, the corresponding configuration is deleted.
       *
       * @param tmpReq ModifyPolicyContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolicyContentResponse
       */
      Models::ModifyPolicyContentResponse modifyPolicyContentWithOptions(const Models::ModifyPolicyContentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the content of a mitigation policy.
       *
       * @description Ensure that all parameters are specified when you call this operation. If a parameter is not specified, the corresponding configuration is deleted.
       *
       * @param request ModifyPolicyContentRequest
       * @return ModifyPolicyContentResponse
       */
      Models::ModifyPolicyContentResponse modifyPolicyContent(const Models::ModifyPolicyContentRequest &request);

      /**
       * @summary Sets a remark for a single Anti-DDoS Origin instance.
       *
       * @description Sets a remark for a single Anti-DDoS Origin instance.
       * ### QPS limit
       * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
       *
       * @param request ModifyRemarkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyRemarkResponse
       */
      Models::ModifyRemarkResponse modifyRemarkWithOptions(const Models::ModifyRemarkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets a remark for a single Anti-DDoS Origin instance.
       *
       * @description Sets a remark for a single Anti-DDoS Origin instance.
       * ### QPS limit
       * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
       *
       * @param request ModifyRemarkRequest
       * @return ModifyRemarkResponse
       */
      Models::ModifyRemarkResponse modifyRemark(const Models::ModifyRemarkRequest &request);

      /**
       * @summary Migrates the IP addresses of protected objects from an Anti-DDoS Origin instance.
       *
       * @description ## Before you begin
       * Before you call this operation, make sure that you have purchased an Anti-DDoS Origin instance.
       * If no instance is found when you call [DescribeInstanceList](https://help.aliyun.com/document_detail/118698.html), go to the [Anti-DDoS Origin 2.0 buy page](https://common-buy.aliyun.com/?commodityCode=ddos_originpre_public_cn) to purchase an instance.
       *
       * @param request MoveIpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveIpResponse
       */
      Models::MoveIpResponse moveIpWithOptions(const Models::MoveIpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Migrates the IP addresses of protected objects from an Anti-DDoS Origin instance.
       *
       * @description ## Before you begin
       * Before you call this operation, make sure that you have purchased an Anti-DDoS Origin instance.
       * If no instance is found when you call [DescribeInstanceList](https://help.aliyun.com/document_detail/118698.html), go to the [Anti-DDoS Origin 2.0 buy page](https://common-buy.aliyun.com/?commodityCode=ddos_originpre_public_cn) to purchase an instance.
       *
       * @param request MoveIpRequest
       * @return MoveIpResponse
       */
      Models::MoveIpResponse moveIp(const Models::MoveIpRequest &request);

      /**
       * @summary Modifies the resource group to which a cloud resource belongs.
       *
       * @param request MoveResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroupWithOptions(const Models::MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group to which a cloud resource belongs.
       *
       * @param request MoveResourceGroupRequest
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroup(const Models::MoveResourceGroupRequest &request);

      /**
       * @summary Releases a pay-as-you-go Anti-DDoS Origin instance.
       *
       * @param request ReleaseDdosOriginInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseDdosOriginInstanceResponse
       */
      Models::ReleaseDdosOriginInstanceResponse releaseDdosOriginInstanceWithOptions(const Models::ReleaseDdosOriginInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go Anti-DDoS Origin instance.
       *
       * @param request ReleaseDdosOriginInstanceRequest
       * @return ReleaseDdosOriginInstanceResponse
       */
      Models::ReleaseDdosOriginInstanceResponse releaseDdosOriginInstance(const Models::ReleaseDdosOriginInstanceRequest &request);

      /**
       * @summary Attaches tags to specified Anti-DDoS Origin instances.
       *
       * @description This operation attaches tags to one or more Anti-DDoS Origin instances.
       * ### QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches tags to specified Anti-DDoS Origin instances.
       *
       * @description This operation attaches tags to one or more Anti-DDoS Origin instances.
       * ### QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Removes tags from specified resources (Anti-DDoS Origin instances). Before you call this operation, make sure that the target instance is in the normal state (the value of the Status field is not 3). You can still query the tags of released instances (Status=3) by calling ListTagResources, but you cannot modify the tags by calling UntagResources or TagResources. You can call DescribeInstanceList or DescribeDdosOriginInstanceBill to view the Status field and confirm the instance status.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from specified resources (Anti-DDoS Origin instances). Before you call this operation, make sure that the target instance is in the normal state (the value of the Status field is not 3). You can still query the tags of released instances (Status=3) by calling ListTagResources, but you cannot modify the tags by calling UntagResources or TagResources. You can call DescribeInstanceList or DescribeDdosOriginInstanceBill to view the Status field and confirm the instance status.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Ddosbgp20180720
#endif
