// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_HDR20170925_HPP_
#define ALIBABACLOUD_HDR20170925_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Hdr20170925Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Hdr20170925.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds instances to a protection group.
       *
       * @param request AddProtectionEntitiesIntoGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddProtectionEntitiesIntoGroupResponse
       */
      Models::AddProtectionEntitiesIntoGroupResponse addProtectionEntitiesIntoGroupWithOptions(const Models::AddProtectionEntitiesIntoGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds instances to a protection group.
       *
       * @param request AddProtectionEntitiesIntoGroupRequest
       * @return AddProtectionEntitiesIntoGroupResponse
       */
      Models::AddProtectionEntitiesIntoGroupResponse addProtectionEntitiesIntoGroup(const Models::AddProtectionEntitiesIntoGroupRequest &request);

      /**
       * @summary Replaces the recovery point.
       *
       * @param request ChangeRecoveryPointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeRecoveryPointResponse
       */
      Models::ChangeRecoveryPointResponse changeRecoveryPointWithOptions(const Models::ChangeRecoveryPointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces the recovery point.
       *
       * @param request ChangeRecoveryPointRequest
       * @return ChangeRecoveryPointResponse
       */
      Models::ChangeRecoveryPointResponse changeRecoveryPoint(const Models::ChangeRecoveryPointRequest &request);

      /**
       * @summary Confirms a failover.
       *
       * @param request CommitFailoverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CommitFailoverResponse
       */
      Models::CommitFailoverResponse commitFailoverWithOptions(const Models::CommitFailoverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Confirms a failover.
       *
       * @param request CommitFailoverRequest
       * @return CommitFailoverResponse
       */
      Models::CommitFailoverResponse commitFailover(const Models::CommitFailoverRequest &request);

      /**
       * @summary Creates a site pair.
       *
       * @param request CreateDrSitePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDrSitePairResponse
       */
      Models::CreateDrSitePairResponse createDrSitePairWithOptions(const Models::CreateDrSitePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a site pair.
       *
       * @param request CreateDrSitePairRequest
       * @return CreateDrSitePairResponse
       */
      Models::CreateDrSitePairResponse createDrSitePair(const Models::CreateDrSitePairRequest &request);

      /**
       * @summary Creates a network mapping.
       *
       * @param request CreateNetworkMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkMappingResponse
       */
      Models::CreateNetworkMappingResponse createNetworkMappingWithOptions(const Models::CreateNetworkMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a network mapping.
       *
       * @param request CreateNetworkMappingRequest
       * @return CreateNetworkMappingResponse
       */
      Models::CreateNetworkMappingResponse createNetworkMapping(const Models::CreateNetworkMappingRequest &request);

      /**
       * @summary Create a protection group.
       *
       * @param request CreateProtectionGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProtectionGroupResponse
       */
      Models::CreateProtectionGroupResponse createProtectionGroupWithOptions(const Models::CreateProtectionGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Create a protection group.
       *
       * @param request CreateProtectionGroupRequest
       * @return CreateProtectionGroupResponse
       */
      Models::CreateProtectionGroupResponse createProtectionGroup(const Models::CreateProtectionGroupRequest &request);

      /**
       * @summary Creates a recovery plan.
       *
       * @param request CreateRecoveryPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRecoveryPlanResponse
       */
      Models::CreateRecoveryPlanResponse createRecoveryPlanWithOptions(const Models::CreateRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a recovery plan.
       *
       * @param request CreateRecoveryPlanRequest
       * @return CreateRecoveryPlanResponse
       */
      Models::CreateRecoveryPlanResponse createRecoveryPlan(const Models::CreateRecoveryPlanRequest &request);

      /**
       * @summary Creates a security group mapping.
       *
       * @param request CreateSecurityGroupMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityGroupMappingResponse
       */
      Models::CreateSecurityGroupMappingResponse createSecurityGroupMappingWithOptions(const Models::CreateSecurityGroupMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a security group mapping.
       *
       * @param request CreateSecurityGroupMappingRequest
       * @return CreateSecurityGroupMappingResponse
       */
      Models::CreateSecurityGroupMappingResponse createSecurityGroupMapping(const Models::CreateSecurityGroupMappingRequest &request);

      /**
       * @summary Creates a disaster recovery site pair.
       *
       * @param request CreateSitePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSitePairResponse
       */
      Models::CreateSitePairResponse createSitePairWithOptions(const Models::CreateSitePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a disaster recovery site pair.
       *
       * @param request CreateSitePairRequest
       * @return CreateSitePairResponse
       */
      Models::CreateSitePairResponse createSitePair(const Models::CreateSitePairRequest &request);

      /**
       * @summary Creates a zone mapping.
       *
       * @param request CreateZoneMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateZoneMappingResponse
       */
      Models::CreateZoneMappingResponse createZoneMappingWithOptions(const Models::CreateZoneMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a zone mapping.
       *
       * @param request CreateZoneMappingRequest
       * @return CreateZoneMappingResponse
       */
      Models::CreateZoneMappingResponse createZoneMapping(const Models::CreateZoneMappingRequest &request);

      /**
       * @summary Deletes a site pair.
       *
       * @param request DeleteDrSitePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDrSitePairResponse
       */
      Models::DeleteDrSitePairResponse deleteDrSitePairWithOptions(const Models::DeleteDrSitePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a site pair.
       *
       * @param request DeleteDrSitePairRequest
       * @return DeleteDrSitePairResponse
       */
      Models::DeleteDrSitePairResponse deleteDrSitePair(const Models::DeleteDrSitePairRequest &request);

      /**
       * @summary Deletes a network mapping.
       *
       * @param request DeleteNetworkMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNetworkMappingResponse
       */
      Models::DeleteNetworkMappingResponse deleteNetworkMappingWithOptions(const Models::DeleteNetworkMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a network mapping.
       *
       * @param request DeleteNetworkMappingRequest
       * @return DeleteNetworkMappingResponse
       */
      Models::DeleteNetworkMappingResponse deleteNetworkMapping(const Models::DeleteNetworkMappingRequest &request);

      /**
       * @summary Deletes a protection group.
       *
       * @param request DeleteProtectionGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProtectionGroupResponse
       */
      Models::DeleteProtectionGroupResponse deleteProtectionGroupWithOptions(const Models::DeleteProtectionGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a protection group.
       *
       * @param request DeleteProtectionGroupRequest
       * @return DeleteProtectionGroupResponse
       */
      Models::DeleteProtectionGroupResponse deleteProtectionGroup(const Models::DeleteProtectionGroupRequest &request);

      /**
       * @summary Deletes a specified recovery plan based on the recovery plan ID.
       *
       * @param request DeleteRecoveryPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRecoveryPlanResponse
       */
      Models::DeleteRecoveryPlanResponse deleteRecoveryPlanWithOptions(const Models::DeleteRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified recovery plan based on the recovery plan ID.
       *
       * @param request DeleteRecoveryPlanRequest
       * @return DeleteRecoveryPlanResponse
       */
      Models::DeleteRecoveryPlanResponse deleteRecoveryPlan(const Models::DeleteRecoveryPlanRequest &request);

      /**
       * @summary Deletes a security group mapping.
       *
       * @param request DeleteSecurityGroupMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityGroupMappingResponse
       */
      Models::DeleteSecurityGroupMappingResponse deleteSecurityGroupMappingWithOptions(const Models::DeleteSecurityGroupMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a security group mapping.
       *
       * @param request DeleteSecurityGroupMappingRequest
       * @return DeleteSecurityGroupMappingResponse
       */
      Models::DeleteSecurityGroupMappingResponse deleteSecurityGroupMapping(const Models::DeleteSecurityGroupMappingRequest &request);

      /**
       * @summary Deletes a site pair.
       *
       * @param request DeleteSitePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSitePairResponse
       */
      Models::DeleteSitePairResponse deleteSitePairWithOptions(const Models::DeleteSitePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a site pair.
       *
       * @param request DeleteSitePairRequest
       * @return DeleteSitePairResponse
       */
      Models::DeleteSitePairResponse deleteSitePair(const Models::DeleteSitePairRequest &request);

      /**
       * @summary Deletes a zone mapping.
       *
       * @param request DeleteZoneMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteZoneMappingResponse
       */
      Models::DeleteZoneMappingResponse deleteZoneMappingWithOptions(const Models::DeleteZoneMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a zone mapping.
       *
       * @param request DeleteZoneMappingRequest
       * @return DeleteZoneMappingResponse
       */
      Models::DeleteZoneMappingResponse deleteZoneMapping(const Models::DeleteZoneMappingRequest &request);

      /**
       * @summary Queries the available instance types for scenarios such as disaster recovery drills, failover, and failback.
       *
       * @param request DescribeAvailableInstanceTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAvailableInstanceTypesResponse
       */
      Models::DescribeAvailableInstanceTypesResponse describeAvailableInstanceTypesWithOptions(const Models::DescribeAvailableInstanceTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available instance types for scenarios such as disaster recovery drills, failover, and failback.
       *
       * @param request DescribeAvailableInstanceTypesRequest
       * @return DescribeAvailableInstanceTypesResponse
       */
      Models::DescribeAvailableInstanceTypesResponse describeAvailableInstanceTypes(const Models::DescribeAvailableInstanceTypesRequest &request);

      /**
       * @summary Queries the disaster recovery site pairs.
       *
       * @param request DescribeDrSitePairsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDrSitePairsResponse
       */
      Models::DescribeDrSitePairsResponse describeDrSitePairsWithOptions(const Models::DescribeDrSitePairsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the disaster recovery site pairs.
       *
       * @param request DescribeDrSitePairsRequest
       * @return DescribeDrSitePairsResponse
       */
      Models::DescribeDrSitePairsResponse describeDrSitePairs(const Models::DescribeDrSitePairsRequest &request);

      /**
       * @summary Queries the site infrastructure information. Hybrid Disaster Recovery supports IDC-to-cloud disaster recovery, cross-region disaster recovery, and cross-zone disaster recovery. The infrastructure used by sites varies across scenarios. For example, the source site for IDC-to-cloud disaster recovery may use physical servers or vCenter as the infrastructure, whereas cross-region and cross-zone disaster recovery primarily use Alibaba Cloud as the infrastructure.
       *
       * @param request DescribeInfrastructuresRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInfrastructuresResponse
       */
      Models::DescribeInfrastructuresResponse describeInfrastructuresWithOptions(const Models::DescribeInfrastructuresRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the site infrastructure information. Hybrid Disaster Recovery supports IDC-to-cloud disaster recovery, cross-region disaster recovery, and cross-zone disaster recovery. The infrastructure used by sites varies across scenarios. For example, the source site for IDC-to-cloud disaster recovery may use physical servers or vCenter as the infrastructure, whereas cross-region and cross-zone disaster recovery primarily use Alibaba Cloud as the infrastructure.
       *
       * @param request DescribeInfrastructuresRequest
       * @return DescribeInfrastructuresResponse
       */
      Models::DescribeInfrastructuresResponse describeInfrastructures(const Models::DescribeInfrastructuresRequest &request);

      /**
       * @summary Queries the network mappings.
       *
       * @param request DescribeNetworkMappingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkMappingsResponse
       */
      Models::DescribeNetworkMappingsResponse describeNetworkMappingsWithOptions(const Models::DescribeNetworkMappingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the network mappings.
       *
       * @param request DescribeNetworkMappingsRequest
       * @return DescribeNetworkMappingsResponse
       */
      Models::DescribeNetworkMappingsResponse describeNetworkMappings(const Models::DescribeNetworkMappingsRequest &request);

      /**
       * @deprecated OpenAPI DescribeProtectionEntities is deprecated, please use hdr::2017-09-25::DescribeProtectionInstances instead.
       *
       * @summary Queries a list of protected instances.
       *
       * @param request DescribeProtectionEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeProtectionEntitiesResponse
       */
      Models::DescribeProtectionEntitiesResponse describeProtectionEntitiesWithOptions(const Models::DescribeProtectionEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeProtectionEntities is deprecated, please use hdr::2017-09-25::DescribeProtectionInstances instead.
       *
       * @summary Queries a list of protected instances.
       *
       * @param request DescribeProtectionEntitiesRequest
       * @return DescribeProtectionEntitiesResponse
       */
      Models::DescribeProtectionEntitiesResponse describeProtectionEntities(const Models::DescribeProtectionEntitiesRequest &request);

      /**
       * @summary Queries a list of protection groups.
       *
       * @param request DescribeProtectionGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeProtectionGroupsResponse
       */
      Models::DescribeProtectionGroupsResponse describeProtectionGroupsWithOptions(const Models::DescribeProtectionGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of protection groups.
       *
       * @param request DescribeProtectionGroupsRequest
       * @return DescribeProtectionGroupsResponse
       */
      Models::DescribeProtectionGroupsResponse describeProtectionGroups(const Models::DescribeProtectionGroupsRequest &request);

      /**
       * @summary Queries the details of a recovery plan.
       *
       * @param request DescribeRecoveryPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecoveryPlanResponse
       */
      Models::DescribeRecoveryPlanResponse describeRecoveryPlanWithOptions(const Models::DescribeRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a recovery plan.
       *
       * @param request DescribeRecoveryPlanRequest
       * @return DescribeRecoveryPlanResponse
       */
      Models::DescribeRecoveryPlanResponse describeRecoveryPlan(const Models::DescribeRecoveryPlanRequest &request);

      /**
       * @summary Queries the recovery plans in a site pair.
       *
       * @param request DescribeRecoveryPlansRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecoveryPlansResponse
       */
      Models::DescribeRecoveryPlansResponse describeRecoveryPlansWithOptions(const Models::DescribeRecoveryPlansRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the recovery plans in a site pair.
       *
       * @param request DescribeRecoveryPlansRequest
       * @return DescribeRecoveryPlansResponse
       */
      Models::DescribeRecoveryPlansResponse describeRecoveryPlans(const Models::DescribeRecoveryPlansRequest &request);

      /**
       * @summary Queries available recovery points.
       *
       * @param request DescribeRecoveryPointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecoveryPointsResponse
       */
      Models::DescribeRecoveryPointsResponse describeRecoveryPointsWithOptions(const Models::DescribeRecoveryPointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries available recovery points.
       *
       * @param request DescribeRecoveryPointsRequest
       * @return DescribeRecoveryPointsResponse
       */
      Models::DescribeRecoveryPointsResponse describeRecoveryPoints(const Models::DescribeRecoveryPointsRequest &request);

      /**
       * @summary Queries protected servers.
       *
       * @param request DescribeServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeServerResponse
       */
      Models::DescribeServerResponse describeServerWithOptions(const Models::DescribeServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries protected servers.
       *
       * @param request DescribeServerRequest
       * @return DescribeServerResponse
       */
      Models::DescribeServerResponse describeServer(const Models::DescribeServerRequest &request);

      /**
       * @summary Queries protected servers.
       *
       * @param request DescribeServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeServersResponse
       */
      Models::DescribeServersResponse describeServersWithOptions(const Models::DescribeServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries protected servers.
       *
       * @param request DescribeServersRequest
       * @return DescribeServersResponse
       */
      Models::DescribeServersResponse describeServers(const Models::DescribeServersRequest &request);

      /**
       * @summary Queries the site information.
       *
       * @param request DescribeSiteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSiteResponse
       */
      Models::DescribeSiteResponse describeSiteWithOptions(const Models::DescribeSiteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the site information.
       *
       * @param request DescribeSiteRequest
       * @return DescribeSiteResponse
       */
      Models::DescribeSiteResponse describeSite(const Models::DescribeSiteRequest &request);

      /**
       * @summary Queries site pair information.
       *
       * @param request DescribeSitePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSitePairResponse
       */
      Models::DescribeSitePairResponse describeSitePairWithOptions(const Models::DescribeSitePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries site pair information.
       *
       * @param request DescribeSitePairRequest
       * @return DescribeSitePairResponse
       */
      Models::DescribeSitePairResponse describeSitePair(const Models::DescribeSitePairRequest &request);

      /**
       * @summary Queries the security group mappings of a site pair.
       *
       * @param request DescribeSitePairSecurityGroupMappingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSitePairSecurityGroupMappingsResponse
       */
      Models::DescribeSitePairSecurityGroupMappingsResponse describeSitePairSecurityGroupMappingsWithOptions(const Models::DescribeSitePairSecurityGroupMappingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security group mappings of a site pair.
       *
       * @param request DescribeSitePairSecurityGroupMappingsRequest
       * @return DescribeSitePairSecurityGroupMappingsResponse
       */
      Models::DescribeSitePairSecurityGroupMappingsResponse describeSitePairSecurityGroupMappings(const Models::DescribeSitePairSecurityGroupMappingsRequest &request);

      /**
       * @summary Query performance statistics for a site.
       *
       * @param request DescribeSitePairStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSitePairStatisticsResponse
       */
      Models::DescribeSitePairStatisticsResponse describeSitePairStatisticsWithOptions(const Models::DescribeSitePairStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query performance statistics for a site.
       *
       * @param request DescribeSitePairStatisticsRequest
       * @return DescribeSitePairStatisticsResponse
       */
      Models::DescribeSitePairStatisticsResponse describeSitePairStatistics(const Models::DescribeSitePairStatisticsRequest &request);

      /**
       * @summary Query site pair information.
       *
       * @param request DescribeSitePairsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSitePairsResponse
       */
      Models::DescribeSitePairsResponse describeSitePairsWithOptions(const Models::DescribeSitePairsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query site pair information.
       *
       * @param request DescribeSitePairsRequest
       * @return DescribeSitePairsResponse
       */
      Models::DescribeSitePairsResponse describeSitePairs(const Models::DescribeSitePairsRequest &request);

      /**
       * @summary Queries the overview information.
       *
       * @param request DescribeSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSummaryResponse
       */
      Models::DescribeSummaryResponse describeSummaryWithOptions(const Models::DescribeSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overview information.
       *
       * @param request DescribeSummaryRequest
       * @return DescribeSummaryResponse
       */
      Models::DescribeSummaryResponse describeSummary(const Models::DescribeSummaryRequest &request);

      /**
       * @summary Queries the details of a specified task by task ID.
       *
       * @param request DescribeTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTaskResponse
       */
      Models::DescribeTaskResponse describeTaskWithOptions(const Models::DescribeTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified task by task ID.
       *
       * @param request DescribeTaskRequest
       * @return DescribeTaskResponse
       */
      Models::DescribeTaskResponse describeTask(const Models::DescribeTaskRequest &request);

      /**
       * @summary Lists tasks.
       *
       * @param request DescribeTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasksWithOptions(const Models::DescribeTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists tasks.
       *
       * @param request DescribeTasksRequest
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasks(const Models::DescribeTasksRequest &request);

      /**
       * @summary Queries the list of zone mappings.
       *
       * @param request DescribeZoneMappingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZoneMappingsResponse
       */
      Models::DescribeZoneMappingsResponse describeZoneMappingsWithOptions(const Models::DescribeZoneMappingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of zone mappings.
       *
       * @param request DescribeZoneMappingsRequest
       * @return DescribeZoneMappingsResponse
       */
      Models::DescribeZoneMappingsResponse describeZoneMappings(const Models::DescribeZoneMappingsRequest &request);

      /**
       * @summary Stop replication.
       *
       * @param request DisableReplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableReplicationResponse
       */
      Models::DisableReplicationResponse disableReplicationWithOptions(const Models::DisableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stop replication.
       *
       * @param request DisableReplicationRequest
       * @return DisableReplicationResponse
       */
      Models::DisableReplicationResponse disableReplication(const Models::DisableReplicationRequest &request);

      /**
       * @summary Starts replication.
       *
       * @param request EnableReplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableReplicationResponse
       */
      Models::EnableReplicationResponse enableReplicationWithOptions(const Models::EnableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts replication.
       *
       * @param request EnableReplicationRequest
       * @return EnableReplicationResponse
       */
      Models::EnableReplicationResponse enableReplication(const Models::EnableReplicationRequest &request);

      /**
       * @summary Failback.
       *
       * @param request FailbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FailbackResponse
       */
      Models::FailbackResponse failbackWithOptions(const Models::FailbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Failback.
       *
       * @param request FailbackRequest
       * @return FailbackResponse
       */
      Models::FailbackResponse failback(const Models::FailbackRequest &request);

      /**
       * @summary Performs a forced failover.
       *
       * @param request ForcedFailoverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ForcedFailoverResponse
       */
      Models::ForcedFailoverResponse forcedFailoverWithOptions(const Models::ForcedFailoverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a forced failover.
       *
       * @param request ForcedFailoverRequest
       * @return ForcedFailoverResponse
       */
      Models::ForcedFailoverResponse forcedFailover(const Models::ForcedFailoverRequest &request);

      /**
       * @summary Add servers to protection.
       *
       * @param request RegisterServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterServersResponse
       */
      Models::RegisterServersResponse registerServersWithOptions(const Models::RegisterServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Add servers to protection.
       *
       * @param request RegisterServersRequest
       * @return RegisterServersResponse
       */
      Models::RegisterServersResponse registerServers(const Models::RegisterServersRequest &request);

      /**
       * @summary Removes protected instances from a protection group.
       *
       * @param request RemoveProtectionEntitiesFromGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveProtectionEntitiesFromGroupResponse
       */
      Models::RemoveProtectionEntitiesFromGroupResponse removeProtectionEntitiesFromGroupWithOptions(const Models::RemoveProtectionEntitiesFromGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes protected instances from a protection group.
       *
       * @param request RemoveProtectionEntitiesFromGroupRequest
       * @return RemoveProtectionEntitiesFromGroupResponse
       */
      Models::RemoveProtectionEntitiesFromGroupResponse removeProtectionEntitiesFromGroup(const Models::RemoveProtectionEntitiesFromGroupRequest &request);

      /**
       * @summary Stops reverse replication.
       *
       * @param request ReversedDisableReplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReversedDisableReplicationResponse
       */
      Models::ReversedDisableReplicationResponse reversedDisableReplicationWithOptions(const Models::ReversedDisableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops reverse replication.
       *
       * @param request ReversedDisableReplicationRequest
       * @return ReversedDisableReplicationResponse
       */
      Models::ReversedDisableReplicationResponse reversedDisableReplication(const Models::ReversedDisableReplicationRequest &request);

      /**
       * @summary Start reverse replication.
       *
       * @param request ReversedEnableReplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReversedEnableReplicationResponse
       */
      Models::ReversedEnableReplicationResponse reversedEnableReplicationWithOptions(const Models::ReversedEnableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Start reverse replication.
       *
       * @param request ReversedEnableReplicationRequest
       * @return ReversedEnableReplicationResponse
       */
      Models::ReversedEnableReplicationResponse reversedEnableReplication(const Models::ReversedEnableReplicationRequest &request);

      /**
       * @summary Reverse-registers a protected instance. This operation registers a protected instance that has completed a failover from the destination site back to the source site to prepare for reverse replication and failback.
       *
       * @param request ReversedRegisterServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReversedRegisterServerResponse
       */
      Models::ReversedRegisterServerResponse reversedRegisterServerWithOptions(const Models::ReversedRegisterServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reverse-registers a protected instance. This operation registers a protected instance that has completed a failover from the destination site back to the source site to prepare for reverse replication and failback.
       *
       * @param request ReversedRegisterServerRequest
       * @return ReversedRegisterServerResponse
       */
      Models::ReversedRegisterServerResponse reversedRegisterServer(const Models::ReversedRegisterServerRequest &request);

      /**
       * @summary Cleans up the disaster recovery drills environment.
       *
       * @param request TestCleanupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestCleanupResponse
       */
      Models::TestCleanupResponse testCleanupWithOptions(const Models::TestCleanupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cleans up the disaster recovery drills environment.
       *
       * @param request TestCleanupRequest
       * @return TestCleanupResponse
       */
      Models::TestCleanupResponse testCleanup(const Models::TestCleanupRequest &request);

      /**
       * @summary Performs a disaster recovery drill.
       *
       * @param request TestFailoverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestFailoverResponse
       */
      Models::TestFailoverResponse testFailoverWithOptions(const Models::TestFailoverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a disaster recovery drill.
       *
       * @param request TestFailoverRequest
       * @return TestFailoverResponse
       */
      Models::TestFailoverResponse testFailover(const Models::TestFailoverRequest &request);

      /**
       * @summary Reverse register the instance that completed failover. This operation registers the instance from the destination site back to the source site to prepare the system for reverse replication and failback.
       *
       * @param request TriggerReversedRegisterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerReversedRegisterResponse
       */
      Models::TriggerReversedRegisterResponse triggerReversedRegisterWithOptions(const Models::TriggerReversedRegisterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reverse register the instance that completed failover. This operation registers the instance from the destination site back to the source site to prepare the system for reverse replication and failback.
       *
       * @param request TriggerReversedRegisterRequest
       * @return TriggerReversedRegisterResponse
       */
      Models::TriggerReversedRegisterResponse triggerReversedRegister(const Models::TriggerReversedRegisterRequest &request);

      /**
       * @summary Removes a protected server from the backup service.
       *
       * @param request UnregisterServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnregisterServerResponse
       */
      Models::UnregisterServerResponse unregisterServerWithOptions(const Models::UnregisterServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a protected server from the backup service.
       *
       * @param request UnregisterServerRequest
       * @return UnregisterServerResponse
       */
      Models::UnregisterServerResponse unregisterServer(const Models::UnregisterServerRequest &request);

      /**
       * @summary Updates the site pair information.
       *
       * @param request UpdateDrSitePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDrSitePairResponse
       */
      Models::UpdateDrSitePairResponse updateDrSitePairWithOptions(const Models::UpdateDrSitePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the site pair information.
       *
       * @param request UpdateDrSitePairRequest
       * @return UpdateDrSitePairResponse
       */
      Models::UpdateDrSitePairResponse updateDrSitePair(const Models::UpdateDrSitePairRequest &request);

      /**
       * @summary Updates a network mapping.
       *
       * @param request UpdateNetworkMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNetworkMappingResponse
       */
      Models::UpdateNetworkMappingResponse updateNetworkMappingWithOptions(const Models::UpdateNetworkMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a network mapping.
       *
       * @param request UpdateNetworkMappingRequest
       * @return UpdateNetworkMappingResponse
       */
      Models::UpdateNetworkMappingResponse updateNetworkMapping(const Models::UpdateNetworkMappingRequest &request);

      /**
       * @summary Updates the information of a protection group.
       *
       * @param request UpdateProtectionGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProtectionGroupResponse
       */
      Models::UpdateProtectionGroupResponse updateProtectionGroupWithOptions(const Models::UpdateProtectionGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a protection group.
       *
       * @param request UpdateProtectionGroupRequest
       * @return UpdateProtectionGroupResponse
       */
      Models::UpdateProtectionGroupResponse updateProtectionGroup(const Models::UpdateProtectionGroupRequest &request);

      /**
       * @summary Modifies the content of a recovery plan.
       *
       * @param request UpdateRecoveryPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRecoveryPlanResponse
       */
      Models::UpdateRecoveryPlanResponse updateRecoveryPlanWithOptions(const Models::UpdateRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the content of a recovery plan.
       *
       * @param request UpdateRecoveryPlanRequest
       * @return UpdateRecoveryPlanResponse
       */
      Models::UpdateRecoveryPlanResponse updateRecoveryPlan(const Models::UpdateRecoveryPlanRequest &request);

      /**
       * @summary Updates the security group mapping.
       *
       * @param request UpdateSecurityGroupMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityGroupMappingResponse
       */
      Models::UpdateSecurityGroupMappingResponse updateSecurityGroupMappingWithOptions(const Models::UpdateSecurityGroupMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the security group mapping.
       *
       * @param request UpdateSecurityGroupMappingRequest
       * @return UpdateSecurityGroupMappingResponse
       */
      Models::UpdateSecurityGroupMappingResponse updateSecurityGroupMapping(const Models::UpdateSecurityGroupMappingRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
