// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_SANDBOX20260820_HPP_
#define ALIBABACLOUD_SANDBOX20260820_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Sandbox20260820Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Sandbox20260820.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sandbox20260820
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates an API key.
       *
       * @param request CreateApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApiKeyResponse
       */
      Models::CreateApiKeyResponse createApiKeyWithOptions(const Models::CreateApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an API key.
       *
       * @param request CreateApiKeyRequest
       * @return CreateApiKeyResponse
       */
      Models::CreateApiKeyResponse createApiKey(const Models::CreateApiKeyRequest &request);

      /**
       * @summary Creates a custom domain name.
       *
       * @param request CreateCustomDomainRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomDomainResponse
       */
      Models::CreateCustomDomainResponse createCustomDomainWithOptions(const Models::CreateCustomDomainRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom domain name.
       *
       * @param request CreateCustomDomainRequest
       * @return CreateCustomDomainResponse
       */
      Models::CreateCustomDomainResponse createCustomDomain(const Models::CreateCustomDomainRequest &request);

      /**
       * @summary Creates a snapshot from a running sandbox.
       *
       * @description Creates a snapshot for a sandbox in a snapshot-ready state under a specified team. This operation is supported only by the micro-sandbox runtime. The name parameter is optional. If omitted, an unnamed snapshot is created. The combination of the short name and tag must be unique within the same team. A 409 error is returned if a conflict occurs. The request is not rejected in advance due to the OTS projection state. The backend determines whether a snapshot can be created. The snapshot details are returned upon success.
       *
       * @param request CreateSnapshotRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSnapshotResponse
       */
      Models::CreateSnapshotResponse createSnapshotWithOptions(const Models::CreateSnapshotRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a snapshot from a running sandbox.
       *
       * @description Creates a snapshot for a sandbox in a snapshot-ready state under a specified team. This operation is supported only by the micro-sandbox runtime. The name parameter is optional. If omitted, an unnamed snapshot is created. The combination of the short name and tag must be unique within the same team. A 409 error is returned if a conflict occurs. The request is not rejected in advance due to the OTS projection state. The backend determines whether a snapshot can be created. The snapshot details are returned upon success.
       *
       * @param request CreateSnapshotRequest
       * @return CreateSnapshotResponse
       */
      Models::CreateSnapshotResponse createSnapshot(const Models::CreateSnapshotRequest &request);

      /**
       * @summary Creates a team.
       *
       * @param request CreateTeamRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTeamResponse
       */
      Models::CreateTeamResponse createTeamWithOptions(const Models::CreateTeamRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a team.
       *
       * @param request CreateTeamRequest
       * @return CreateTeamResponse
       */
      Models::CreateTeamResponse createTeam(const Models::CreateTeamRequest &request);

      /**
       * @summary Creates a template.
       *
       * @description Creates a template. If runtimeConfig.vpcBindings is null, it is treated as omitted. Inbound bindings are independent of the egress vpcConfig and API key source policy.
       *
       * @param request CreateTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTemplateResponse
       */
      Models::CreateTemplateResponse createTemplateWithOptions(const Models::CreateTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a template.
       *
       * @description Creates a template. If runtimeConfig.vpcBindings is null, it is treated as omitted. Inbound bindings are independent of the egress vpcConfig and API key source policy.
       *
       * @param request CreateTemplateRequest
       * @return CreateTemplateResponse
       */
      Models::CreateTemplateResponse createTemplate(const Models::CreateTemplateRequest &request);

      /**
       * @summary Creates a template cache.
       *
       * @param request CreateTemplateCacheRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTemplateCacheResponse
       */
      Models::CreateTemplateCacheResponse createTemplateCacheWithOptions(const Models::CreateTemplateCacheRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a template cache.
       *
       * @param request CreateTemplateCacheRequest
       * @return CreateTemplateCacheResponse
       */
      Models::CreateTemplateCacheResponse createTemplateCache(const Models::CreateTemplateCacheRequest &request);

      /**
       * @summary Creates a storage volume.
       *
       * @param request CreateVolumeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVolumeResponse
       */
      Models::CreateVolumeResponse createVolumeWithOptions(const Models::CreateVolumeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a storage volume.
       *
       * @param request CreateVolumeRequest
       * @return CreateVolumeResponse
       */
      Models::CreateVolumeResponse createVolume(const Models::CreateVolumeRequest &request);

      /**
       * @summary Creates a warm pool.
       *
       * @param request CreateWarmPoolRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWarmPoolResponse
       */
      Models::CreateWarmPoolResponse createWarmPoolWithOptions(const string &teamID, const Models::CreateWarmPoolRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a warm pool.
       *
       * @param request CreateWarmPoolRequest
       * @return CreateWarmPoolResponse
       */
      Models::CreateWarmPoolResponse createWarmPool(const string &teamID, const Models::CreateWarmPoolRequest &request);

      /**
       * @summary Deletes a specified API key.
       *
       * @param request DeleteApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApiKeyResponse
       */
      Models::DeleteApiKeyResponse deleteApiKeyWithOptions(const string &apiKeyID, const Models::DeleteApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified API key.
       *
       * @param request DeleteApiKeyRequest
       * @return DeleteApiKeyResponse
       */
      Models::DeleteApiKeyResponse deleteApiKey(const string &apiKeyID, const Models::DeleteApiKeyRequest &request);

      /**
       * @summary Deletes a custom domain name.
       *
       * @param request DeleteCustomDomainRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomDomainResponse
       */
      Models::DeleteCustomDomainResponse deleteCustomDomainWithOptions(const string &domainName, const Models::DeleteCustomDomainRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom domain name.
       *
       * @param request DeleteCustomDomainRequest
       * @return DeleteCustomDomainResponse
       */
      Models::DeleteCustomDomainResponse deleteCustomDomain(const string &domainName, const Models::DeleteCustomDomainRequest &request);

      /**
       * @summary Deletes the quota configuration for a specified team.
       *
       * @param request DeleteQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQuotaResponse
       */
      Models::DeleteQuotaResponse deleteQuotaWithOptions(const Models::DeleteQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the quota configuration for a specified team.
       *
       * @param request DeleteQuotaRequest
       * @return DeleteQuotaResponse
       */
      Models::DeleteQuotaResponse deleteQuota(const Models::DeleteQuotaRequest &request);

      /**
       * @summary Deletes a snapshot in a specified team.
       *
       * @description Deletes a snapshot in a specified team. The teamID parameter is required. If the snapshot is still in use by a sandbox restored from it, a 409 error is returned. If the snapshot does not exist or has been deleted, a 404 error is returned. Expired snapshots that still exist can be deleted. The source sandbox or source template is not deleted.
       *
       * @param request DeleteSnapshotRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshotWithOptions(const string &snapshotID, const Models::DeleteSnapshotRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a snapshot in a specified team.
       *
       * @description Deletes a snapshot in a specified team. The teamID parameter is required. If the snapshot is still in use by a sandbox restored from it, a 409 error is returned. If the snapshot does not exist or has been deleted, a 404 error is returned. Expired snapshots that still exist can be deleted. The source sandbox or source template is not deleted.
       *
       * @param request DeleteSnapshotRequest
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshot(const string &snapshotID, const Models::DeleteSnapshotRequest &request);

      /**
       * @summary Deletes a specified team.
       *
       * @param request DeleteTeamRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTeamResponse
       */
      Models::DeleteTeamResponse deleteTeamWithOptions(const string &teamID, const Models::DeleteTeamRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified team.
       *
       * @param request DeleteTeamRequest
       * @return DeleteTeamResponse
       */
      Models::DeleteTeamResponse deleteTeam(const string &teamID, const Models::DeleteTeamRequest &request);

      /**
       * @summary Deletes a template.
       *
       * @param request DeleteTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplateWithOptions(const string &templateID, const Models::DeleteTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a template.
       *
       * @param request DeleteTemplateRequest
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplate(const string &templateID, const Models::DeleteTemplateRequest &request);

      /**
       * @summary Deletes the template cache.
       *
       * @param request DeleteTemplateCacheRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTemplateCacheResponse
       */
      Models::DeleteTemplateCacheResponse deleteTemplateCacheWithOptions(const string &templateID, const Models::DeleteTemplateCacheRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the template cache.
       *
       * @param request DeleteTemplateCacheRequest
       * @return DeleteTemplateCacheResponse
       */
      Models::DeleteTemplateCacheResponse deleteTemplateCache(const string &templateID, const Models::DeleteTemplateCacheRequest &request);

      /**
       * @summary Deletes a specified storage volume.
       *
       * @param request DeleteVolumeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVolumeResponse
       */
      Models::DeleteVolumeResponse deleteVolumeWithOptions(const string &volumeID, const Models::DeleteVolumeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified storage volume.
       *
       * @param request DeleteVolumeRequest
       * @return DeleteVolumeResponse
       */
      Models::DeleteVolumeResponse deleteVolume(const string &volumeID, const Models::DeleteVolumeRequest &request);

      /**
       * @summary Deletes a warm-up pool.
       *
       * @param request DeleteWarmPoolRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWarmPoolResponse
       */
      Models::DeleteWarmPoolResponse deleteWarmPoolWithOptions(const string &teamID, const string &templateID, const Models::DeleteWarmPoolRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a warm-up pool.
       *
       * @param request DeleteWarmPoolRequest
       * @return DeleteWarmPoolResponse
       */
      Models::DeleteWarmPoolResponse deleteWarmPool(const string &teamID, const string &templateID, const Models::DeleteWarmPoolRequest &request);

      /**
       * @summary Queries the details of a specified API key.
       *
       * @param request DescribeApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApiKeyResponse
       */
      Models::DescribeApiKeyResponse describeApiKeyWithOptions(const string &apiKeyID, const Models::DescribeApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified API key.
       *
       * @param request DescribeApiKeyRequest
       * @return DescribeApiKeyResponse
       */
      Models::DescribeApiKeyResponse describeApiKey(const string &apiKeyID, const Models::DescribeApiKeyRequest &request);

      /**
       * @summary Queries the quota configuration of a specified team.
       *
       * @param request DescribeQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeQuotaResponse
       */
      Models::DescribeQuotaResponse describeQuotaWithOptions(const Models::DescribeQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the quota configuration of a specified team.
       *
       * @param request DescribeQuotaRequest
       * @return DescribeQuotaResponse
       */
      Models::DescribeQuotaResponse describeQuota(const Models::DescribeQuotaRequest &request);

      /**
       * @summary Queries the template cache.
       *
       * @param request DescribeTemplateCacheRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTemplateCacheResponse
       */
      Models::DescribeTemplateCacheResponse describeTemplateCacheWithOptions(const string &templateID, const Models::DescribeTemplateCacheRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the template cache.
       *
       * @param request DescribeTemplateCacheRequest
       * @return DescribeTemplateCacheResponse
       */
      Models::DescribeTemplateCacheResponse describeTemplateCache(const string &templateID, const Models::DescribeTemplateCacheRequest &request);

      /**
       * @summary Queries the warm pool.
       *
       * @param request DescribeWarmPoolRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWarmPoolResponse
       */
      Models::DescribeWarmPoolResponse describeWarmPoolWithOptions(const string &teamID, const string &templateID, const Models::DescribeWarmPoolRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the warm pool.
       *
       * @param request DescribeWarmPoolRequest
       * @return DescribeWarmPoolResponse
       */
      Models::DescribeWarmPoolResponse describeWarmPool(const string &teamID, const string &templateID, const Models::DescribeWarmPoolRequest &request);

      /**
       * @summary Queries custom domain names.
       *
       * @param request GetCustomDomainRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomDomainResponse
       */
      Models::GetCustomDomainResponse getCustomDomainWithOptions(const string &domainName, const Models::GetCustomDomainRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries custom domain names.
       *
       * @param request GetCustomDomainRequest
       * @return GetCustomDomainResponse
       */
      Models::GetCustomDomainResponse getCustomDomain(const string &domainName, const Models::GetCustomDomainRequest &request);

      /**
       * @summary Queries monitoring metrics.
       *
       * @description Queries monitoring metrics at a specific point in time or retrieves trends over a period of time. You can query metrics by account, team, template, or sandbox. Each metric returns up to 200 time series, and a single request queries up to 100,000 nominal data points.
       *
       * @param tmpReq GetMetricDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMetricDataResponse
       */
      Models::GetMetricDataResponse getMetricDataWithOptions(const Models::GetMetricDataRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries monitoring metrics.
       *
       * @description Queries monitoring metrics at a specific point in time or retrieves trends over a period of time. You can query metrics by account, team, template, or sandbox. Each metric returns up to 200 time series, and a single request queries up to 100,000 nominal data points.
       *
       * @param request GetMetricDataRequest
       * @return GetMetricDataResponse
       */
      Models::GetMetricDataResponse getMetricData(const Models::GetMetricDataRequest &request);

      /**
       * @summary Queries resource usage.
       *
       * @description Queries the CPU, memory, and disk usage within a specified time range, including the disk usage of template caches and snapshots. You can view the cumulative usage for the interval, hourly usage, or daily usage. You can also group the results by team, template, snapshot, or sandbox plan.
       *
       * @param tmpReq GetResourceUsageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourceUsageResponse
       */
      Models::GetResourceUsageResponse getResourceUsageWithOptions(const Models::GetResourceUsageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries resource usage.
       *
       * @description Queries the CPU, memory, and disk usage within a specified time range, including the disk usage of template caches and snapshots. You can view the cumulative usage for the interval, hourly usage, or daily usage. You can also group the results by team, template, snapshot, or sandbox plan.
       *
       * @param request GetResourceUsageRequest
       * @return GetResourceUsageResponse
       */
      Models::GetResourceUsageResponse getResourceUsage(const Models::GetResourceUsageRequest &request);

      /**
       * @summary Queries the details of a specified snapshot.
       *
       * @description Queries the details of a snapshot in a specified team by snapshot ID. The team ID is required. The snapshot must belong to the specified team, and must not be soft-deleted or expired. Otherwise, a 404 error is returned.
       *
       * @param request GetSnapshotRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSnapshotResponse
       */
      Models::GetSnapshotResponse getSnapshotWithOptions(const string &snapshotID, const Models::GetSnapshotRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified snapshot.
       *
       * @description Queries the details of a snapshot in a specified team by snapshot ID. The team ID is required. The snapshot must belong to the specified team, and must not be soft-deleted or expired. Otherwise, a 404 error is returned.
       *
       * @param request GetSnapshotRequest
       * @return GetSnapshotResponse
       */
      Models::GetSnapshotResponse getSnapshot(const string &snapshotID, const Models::GetSnapshotRequest &request);

      /**
       * @summary Queries the details of a specified team.
       *
       * @param request GetTeamRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTeamResponse
       */
      Models::GetTeamResponse getTeamWithOptions(const string &teamID, const Models::GetTeamRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified team.
       *
       * @param request GetTeamRequest
       * @return GetTeamResponse
       */
      Models::GetTeamResponse getTeam(const string &teamID, const Models::GetTeamRequest &request);

      /**
       * @summary Queries a template.
       *
       * @param request GetTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTemplateResponse
       */
      Models::GetTemplateResponse getTemplateWithOptions(const string &templateID, const Models::GetTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a template.
       *
       * @param request GetTemplateRequest
       * @return GetTemplateResponse
       */
      Models::GetTemplateResponse getTemplate(const string &templateID, const Models::GetTemplateRequest &request);

      /**
       * @summary Queries the details of a specified storage volume.
       *
       * @param request GetVolumeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVolumeResponse
       */
      Models::GetVolumeResponse getVolumeWithOptions(const string &volumeID, const Models::GetVolumeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified storage volume.
       *
       * @param request GetVolumeRequest
       * @return GetVolumeResponse
       */
      Models::GetVolumeResponse getVolume(const string &volumeID, const Models::GetVolumeRequest &request);

      /**
       * @summary Queries the list of API keys by using paging.
       *
       * @param request ListApiKeysRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApiKeysResponse
       */
      Models::ListApiKeysResponse listApiKeysWithOptions(const Models::ListApiKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of API keys by using paging.
       *
       * @param request ListApiKeysRequest
       * @return ListApiKeysResponse
       */
      Models::ListApiKeysResponse listApiKeys(const Models::ListApiKeysRequest &request);

      /**
       * @summary Performs a paging query of custom domain names.
       *
       * @param request ListCustomDomainsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomDomainsResponse
       */
      Models::ListCustomDomainsResponse listCustomDomainsWithOptions(const Models::ListCustomDomainsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query of custom domain names.
       *
       * @param request ListCustomDomainsRequest
       * @return ListCustomDomainsResponse
       */
      Models::ListCustomDomainsResponse listCustomDomains(const Models::ListCustomDomainsRequest &request);

      /**
       * @summary Performs a paged query to retrieve the quota configurations for the current account.
       *
       * @param request ListQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQuotaResponse
       */
      Models::ListQuotaResponse listQuotaWithOptions(const Models::ListQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the quota configurations for the current account.
       *
       * @param request ListQuotaRequest
       * @return ListQuotaResponse
       */
      Models::ListQuotaResponse listQuota(const Models::ListQuotaRequest &request);

      /**
       * @summary Performs a paged query for snapshots under an account or a specified team by using paging.
       *
       * @description Lists snapshots that are visible to the current account, not soft-deleted, and not expired. You can filter the snapshots by teamID, source sandbox sandboxID, name, resource group resourceGroupID, and resource tags. The default value of maxResults is 20, and the maximum value is 100. nextToken is a keyset cursor. resourceGroupID cannot be used without teamID. totalCount may be omitted when filtering by name.
       *
       * @param tmpReq ListSnapshotsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshotsWithOptions(const Models::ListSnapshotsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query for snapshots under an account or a specified team by using paging.
       *
       * @description Lists snapshots that are visible to the current account, not soft-deleted, and not expired. You can filter the snapshots by teamID, source sandbox sandboxID, name, resource group resourceGroupID, and resource tags. The default value of maxResults is 20, and the maximum value is 100. nextToken is a keyset cursor. resourceGroupID cannot be used without teamID. totalCount may be omitted when filtering by name.
       *
       * @param request ListSnapshotsRequest
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshots(const Models::ListSnapshotsRequest &request);

      /**
       * @summary Queries the team list by using paging.
       *
       * @param request ListTeamsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTeamsResponse
       */
      Models::ListTeamsResponse listTeamsWithOptions(const Models::ListTeamsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the team list by using paging.
       *
       * @param request ListTeamsRequest
       * @return ListTeamsResponse
       */
      Models::ListTeamsResponse listTeams(const Models::ListTeamsRequest &request);

      /**
       * @summary Queries template caches by paging.
       *
       * @param request ListTemplateCacheRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTemplateCacheResponse
       */
      Models::ListTemplateCacheResponse listTemplateCacheWithOptions(const Models::ListTemplateCacheRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries template caches by paging.
       *
       * @param request ListTemplateCacheRequest
       * @return ListTemplateCacheResponse
       */
      Models::ListTemplateCacheResponse listTemplateCache(const Models::ListTemplateCacheRequest &request);

      /**
       * @summary Performs a paging query to retrieve the template list.
       *
       * @param tmpReq ListTemplatesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTemplatesResponse
       */
      Models::ListTemplatesResponse listTemplatesWithOptions(const Models::ListTemplatesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the template list.
       *
       * @param request ListTemplatesRequest
       * @return ListTemplatesResponse
       */
      Models::ListTemplatesResponse listTemplates(const Models::ListTemplatesRequest &request);

      /**
       * @summary Queries a list of storage volumes by using paging.
       *
       * @param request ListVolumesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVolumesResponse
       */
      Models::ListVolumesResponse listVolumesWithOptions(const Models::ListVolumesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of storage volumes by using paging.
       *
       * @param request ListVolumesRequest
       * @return ListVolumesResponse
       */
      Models::ListVolumesResponse listVolumes(const Models::ListVolumesRequest &request);

      /**
       * @summary Queries the list of warm pools.
       *
       * @param request ListWarmPoolsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWarmPoolsResponse
       */
      Models::ListWarmPoolsResponse listWarmPoolsWithOptions(const string &teamID, const Models::ListWarmPoolsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of warm pools.
       *
       * @param request ListWarmPoolsRequest
       * @return ListWarmPoolsResponse
       */
      Models::ListWarmPoolsResponse listWarmPools(const string &teamID, const Models::ListWarmPoolsRequest &request);

      /**
       * @summary Resets a specified API key.
       *
       * @description Rotates the credential value of an API key while retaining the original API key ID, IP address whitelist, IP address blacklist, and vpcBindings source policy. The apiKey field in the response returns the retained policy.
       *
       * @param request ResetApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetApiKeyResponse
       */
      Models::ResetApiKeyResponse resetApiKeyWithOptions(const string &apiKeyID, const Models::ResetApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets a specified API key.
       *
       * @description Rotates the credential value of an API key while retaining the original API key ID, IP address whitelist, IP address blacklist, and vpcBindings source policy. The apiKey field in the response returns the retained policy.
       *
       * @param request ResetApiKeyRequest
       * @return ResetApiKeyResponse
       */
      Models::ResetApiKeyResponse resetApiKey(const string &apiKeyID, const Models::ResetApiKeyRequest &request);

      /**
       * @summary Updates the configuration of a specified API key.
       *
       * @description Updates an API key. IP blacklists and whitelists follow a paired replacement rule. If you commit a non-null array for one list and omit the other list or set it to null, the omitted list is cleared. If both lists are omitted or set to null, they are retained. The vpcBindings field is updated independently. If it is omitted or set to null, the current value is retained. A non-empty array replaces the current value, and an empty array [] clears it. Updates to IP addresses and VPCs do not clear each other. Source restrictions are retained if the source is null or if you update only other fields. An empty request body {} clears the IP address whitelist, IP blacklist, and VPC restrictions. You can also explicitly commit empty IP and VPC arrays to clear all source restrictions. To update the access policy, you must commit only the permissionPolicy and expectedPolicyVersion fields. Do not include other fields, including source fields with null values.
       *
       * @param request UpdateApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateApiKeyResponse
       */
      Models::UpdateApiKeyResponse updateApiKeyWithOptions(const string &apiKeyID, const Models::UpdateApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a specified API key.
       *
       * @description Updates an API key. IP blacklists and whitelists follow a paired replacement rule. If you commit a non-null array for one list and omit the other list or set it to null, the omitted list is cleared. If both lists are omitted or set to null, they are retained. The vpcBindings field is updated independently. If it is omitted or set to null, the current value is retained. A non-empty array replaces the current value, and an empty array [] clears it. Updates to IP addresses and VPCs do not clear each other. Source restrictions are retained if the source is null or if you update only other fields. An empty request body {} clears the IP address whitelist, IP blacklist, and VPC restrictions. You can also explicitly commit empty IP and VPC arrays to clear all source restrictions. To update the access policy, you must commit only the permissionPolicy and expectedPolicyVersion fields. Do not include other fields, including source fields with null values.
       *
       * @param request UpdateApiKeyRequest
       * @return UpdateApiKeyResponse
       */
      Models::UpdateApiKeyResponse updateApiKey(const string &apiKeyID, const Models::UpdateApiKeyRequest &request);

      /**
       * @summary Updates a custom domain name.
       *
       * @param request UpdateCustomDomainRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCustomDomainResponse
       */
      Models::UpdateCustomDomainResponse updateCustomDomainWithOptions(const string &domainName, const Models::UpdateCustomDomainRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom domain name.
       *
       * @param request UpdateCustomDomainRequest
       * @return UpdateCustomDomainResponse
       */
      Models::UpdateCustomDomainResponse updateCustomDomain(const string &domainName, const Models::UpdateCustomDomainRequest &request);

      /**
       * @summary Updates the quota configuration.
       *
       * @param request UpdateQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateQuotaResponse
       */
      Models::UpdateQuotaResponse updateQuotaWithOptions(const Models::UpdateQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the quota configuration.
       *
       * @param request UpdateQuotaRequest
       * @return UpdateQuotaResponse
       */
      Models::UpdateQuotaResponse updateQuota(const Models::UpdateQuotaRequest &request);

      /**
       * @summary Updates the information of a specified team.
       *
       * @param request UpdateTeamRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTeamResponse
       */
      Models::UpdateTeamResponse updateTeamWithOptions(const string &teamID, const Models::UpdateTeamRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a specified team.
       *
       * @param request UpdateTeamRequest
       * @return UpdateTeamResponse
       */
      Models::UpdateTeamResponse updateTeam(const string &teamID, const Models::UpdateTeamRequest &request);

      /**
       * @summary Updates a template.
       *
       * @description Updates a template. For runtimeConfig.vpcBindings, you can omit the field or set it to null to retain the current bindings, provide a non-empty array to replace the entire list, or provide an empty array [] to clear the list. The new list takes effect when the new version is successfully built. Existing sandboxes continue to use the original configuration. If the build fails, the original effective version is retained.
       *
       * @param request UpdateTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTemplateResponse
       */
      Models::UpdateTemplateResponse updateTemplateWithOptions(const string &templateID, const Models::UpdateTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a template.
       *
       * @description Updates a template. For runtimeConfig.vpcBindings, you can omit the field or set it to null to retain the current bindings, provide a non-empty array to replace the entire list, or provide an empty array [] to clear the list. The new list takes effect when the new version is successfully built. Existing sandboxes continue to use the original configuration. If the build fails, the original effective version is retained.
       *
       * @param request UpdateTemplateRequest
       * @return UpdateTemplateResponse
       */
      Models::UpdateTemplateResponse updateTemplate(const string &templateID, const Models::UpdateTemplateRequest &request);

      /**
       * @summary Updates the configuration of a specified storage volume.
       *
       * @param request UpdateVolumeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateVolumeResponse
       */
      Models::UpdateVolumeResponse updateVolumeWithOptions(const string &volumeID, const Models::UpdateVolumeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a specified storage volume.
       *
       * @param request UpdateVolumeRequest
       * @return UpdateVolumeResponse
       */
      Models::UpdateVolumeResponse updateVolume(const string &volumeID, const Models::UpdateVolumeRequest &request);

      /**
       * @summary Updates the capacity policy of a warm pool.
       *
       * @param request UpdateWarmPoolRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWarmPoolResponse
       */
      Models::UpdateWarmPoolResponse updateWarmPoolWithOptions(const string &teamID, const string &templateID, const Models::UpdateWarmPoolRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the capacity policy of a warm pool.
       *
       * @param request UpdateWarmPoolRequest
       * @return UpdateWarmPoolResponse
       */
      Models::UpdateWarmPoolResponse updateWarmPool(const string &teamID, const string &templateID, const Models::UpdateWarmPoolRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Sandbox20260820
#endif
