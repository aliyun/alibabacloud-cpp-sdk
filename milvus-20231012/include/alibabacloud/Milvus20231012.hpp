// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MILVUS20231012_HPP_
#define ALIBABACLOUD_MILVUS20231012_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Milvus20231012Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Milvus20231012.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Milvus20231012
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Transfers a resource to another resource group.
       *
       * @param request ChangeResourceGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers a resource to another resource group.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Creates an access control list (ACL) group.
       *
       * @param request CreateAclGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAclGroupResponse
       */
      Models::CreateAclGroupResponse createAclGroupWithOptions(const Models::CreateAclGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an access control list (ACL) group.
       *
       * @param request CreateAclGroupRequest
       * @return CreateAclGroupResponse
       */
      Models::CreateAclGroupResponse createAclGroup(const Models::CreateAclGroupRequest &request);

      /**
       * @summary Creates the service role required for Milvus to access other Alibaba Cloud services.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDefaultRoleResponse
       */
      Models::CreateDefaultRoleResponse createDefaultRoleWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates the service role required for Milvus to access other Alibaba Cloud services.
       *
       * @return CreateDefaultRoleResponse
       */
      Models::CreateDefaultRoleResponse createDefaultRole();

      /**
       * @summary Creates a cluster instance.
       *
       * @param request CreateInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstanceWithOptions(const Models::CreateInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cluster instance.
       *
       * @param request CreateInstanceRequest
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstance(const Models::CreateInstanceRequest &request);

      /**
       * @summary Deletes an instance.
       *
       * @param request DeleteInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstanceWithOptions(const Models::DeleteInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an instance.
       *
       * @param request DeleteInstanceRequest
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstance(const Models::DeleteInstanceRequest &request);

      /**
       * @summary Retrieves the public network access IP whitelist for a Milvus instance.
       *
       * @param request DescribeAccessControlListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessControlListResponse
       */
      Models::DescribeAccessControlListResponse describeAccessControlListWithOptions(const Models::DescribeAccessControlListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the public network access IP whitelist for a Milvus instance.
       *
       * @param request DescribeAccessControlListRequest
       * @return DescribeAccessControlListResponse
       */
      Models::DescribeAccessControlListResponse describeAccessControlList(const Models::DescribeAccessControlListRequest &request);

      /**
       * @summary Retrieves the custom configuration information of each Milvus component.
       *
       * @param request DescribeInstanceConfigsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceConfigsResponse
       */
      Models::DescribeInstanceConfigsResponse describeInstanceConfigsWithOptions(const Models::DescribeInstanceConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the custom configuration information of each Milvus component.
       *
       * @param request DescribeInstanceConfigsRequest
       * @return DescribeInstanceConfigsResponse
       */
      Models::DescribeInstanceConfigsResponse describeInstanceConfigs(const Models::DescribeInstanceConfigsRequest &request);

      /**
       * @summary Retrieves the details of an instance.
       *
       * @param request GetInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceResponse
       */
      Models::GetInstanceResponse getInstanceWithOptions(const Models::GetInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an instance.
       *
       * @param request GetInstanceRequest
       * @return GetInstanceResponse
       */
      Models::GetInstanceResponse getInstance(const Models::GetInstanceRequest &request);

      /**
       * @summary Retrieves the details of a single instance.
       *
       * @param request GetInstanceDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceDetailResponse
       */
      Models::GetInstanceDetailResponse getInstanceDetailWithOptions(const Models::GetInstanceDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single instance.
       *
       * @param request GetInstanceDetailRequest
       * @return GetInstanceDetailResponse
       */
      Models::GetInstanceDetailResponse getInstanceDetail(const Models::GetInstanceDetailRequest &request);

      /**
       * @summary Retrieves the group information and content for the current user.
       *
       * @param request ListAclGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAclGroupsResponse
       */
      Models::ListAclGroupsResponse listAclGroupsWithOptions(const Models::ListAclGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the group information and content for the current user.
       *
       * @param request ListAclGroupsRequest
       * @return ListAclGroupsResponse
       */
      Models::ListAclGroupsResponse listAclGroups(const Models::ListAclGroupsRequest &request);

      /**
       * @summary Queries the Milvus instances under the current account.
       *
       * @param tmpReq ListInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstancesWithOptions(const Models::ListInstancesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Milvus instances under the current account.
       *
       * @param request ListInstancesRequest
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstances(const Models::ListInstancesRequest &request);

      /**
       * @summary Queries clusters by cluster ID or name.
       *
       * @param tmpReq ListInstancesV2Request
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstancesV2Response
       */
      Models::ListInstancesV2Response listInstancesV2WithOptions(const Models::ListInstancesV2Request &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries clusters by cluster ID or name.
       *
       * @param request ListInstancesV2Request
       * @return ListInstancesV2Response
       */
      Models::ListInstancesV2Response listInstancesV2(const Models::ListInstancesV2Request &request);

      /**
       * @summary Updates the configuration parameters of Milvus components.
       *
       * @param tmpReq ModifyInstanceConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceConfigResponse
       */
      Models::ModifyInstanceConfigResponse modifyInstanceConfigWithOptions(const Models::ModifyInstanceConfigRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration parameters of Milvus components.
       *
       * @param request ModifyInstanceConfigRequest
       * @return ModifyInstanceConfigResponse
       */
      Models::ModifyInstanceConfigResponse modifyInstanceConfig(const Models::ModifyInstanceConfigRequest &request);

      /**
       * @summary Tags specified resources.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tags specified resources.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Deletes tags.
       *
       * @param tmpReq UnTagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnTagResourcesResponse
       */
      Models::UnTagResourcesResponse unTagResourcesWithOptions(const Models::UnTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes tags.
       *
       * @param request UnTagResourcesRequest
       * @return UnTagResourcesResponse
       */
      Models::UnTagResourcesResponse unTagResources(const Models::UnTagResourcesRequest &request);

      /**
       * @summary Configures the IP address whitelist for public network access to Milvus.
       *
       * @param request UpdateAccessControlListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAccessControlListResponse
       */
      Models::UpdateAccessControlListResponse updateAccessControlListWithOptions(const Models::UpdateAccessControlListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the IP address whitelist for public network access to Milvus.
       *
       * @param request UpdateAccessControlListRequest
       * @return UpdateAccessControlListResponse
       */
      Models::UpdateAccessControlListResponse updateAccessControlList(const Models::UpdateAccessControlListRequest &request);

      /**
       * @summary Modifies the whitelist in a group.
       *
       * @param request UpdateAclGroupCidrsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAclGroupCidrsResponse
       */
      Models::UpdateAclGroupCidrsResponse updateAclGroupCidrsWithOptions(const Models::UpdateAclGroupCidrsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the whitelist in a group.
       *
       * @param request UpdateAclGroupCidrsRequest
       * @return UpdateAclGroupCidrsResponse
       */
      Models::UpdateAclGroupCidrsResponse updateAclGroupCidrs(const Models::UpdateAclGroupCidrsRequest &request);

      /**
       * @summary Updates an instance.
       *
       * @param request UpdateInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceResponse
       */
      Models::UpdateInstanceResponse updateInstanceWithOptions(const Models::UpdateInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an instance.
       *
       * @param request UpdateInstanceRequest
       * @return UpdateInstanceResponse
       */
      Models::UpdateInstanceResponse updateInstance(const Models::UpdateInstanceRequest &request);

      /**
       * @summary Modifies the name of an instance.
       *
       * @param request UpdateInstanceNameRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceNameResponse
       */
      Models::UpdateInstanceNameResponse updateInstanceNameWithOptions(const Models::UpdateInstanceNameRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of an instance.
       *
       * @param request UpdateInstanceNameRequest
       * @return UpdateInstanceNameResponse
       */
      Models::UpdateInstanceNameResponse updateInstanceName(const Models::UpdateInstanceNameRequest &request);

      /**
       * @summary Enables or disables public network access for a Milvus cluster.
       *
       * @param request UpdatePublicNetworkStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePublicNetworkStatusResponse
       */
      Models::UpdatePublicNetworkStatusResponse updatePublicNetworkStatusWithOptions(const Models::UpdatePublicNetworkStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables public network access for a Milvus cluster.
       *
       * @param request UpdatePublicNetworkStatusRequest
       * @return UpdatePublicNetworkStatusResponse
       */
      Models::UpdatePublicNetworkStatusResponse updatePublicNetworkStatus(const Models::UpdatePublicNetworkStatusRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Milvus20231012
#endif
