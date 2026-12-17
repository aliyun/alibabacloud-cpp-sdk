// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_PVTZ20180101_HPP_
#define ALIBABACLOUD_PVTZ20180101_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Pvtz20180101Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Pvtz20180101.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Pvtz20180101
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates a custom line.
       *
       * @param request AddCustomLineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCustomLineResponse
       */
      Models::AddCustomLineResponse addCustomLineWithOptions(const Models::AddCustomLineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom line.
       *
       * @param request AddCustomLineRequest
       * @return AddCustomLineResponse
       */
      Models::AddCustomLineResponse addCustomLine(const Models::AddCustomLineRequest &request);

      /**
       * @summary Creates an inbound endpoint.
       *
       * @description Creates an inbound endpoint for PrivateZone.
       *
       * @param request AddInboundEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddInboundEndpointResponse
       */
      Models::AddInboundEndpointResponse addInboundEndpointWithOptions(const Models::AddInboundEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an inbound endpoint.
       *
       * @description Creates an inbound endpoint for PrivateZone.
       *
       * @param request AddInboundEndpointRequest
       * @return AddInboundEndpointResponse
       */
      Models::AddInboundEndpointResponse addInboundEndpoint(const Models::AddInboundEndpointRequest &request);

      /**
       * @summary Creates an outbound endpoint.
       *
       * @param request AddResolverEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddResolverEndpointResponse
       */
      Models::AddResolverEndpointResponse addResolverEndpointWithOptions(const Models::AddResolverEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an outbound endpoint.
       *
       * @param request AddResolverEndpointRequest
       * @return AddResolverEndpointResponse
       */
      Models::AddResolverEndpointResponse addResolverEndpoint(const Models::AddResolverEndpointRequest &request);

      /**
       * @summary Creates a forwarding rule.
       *
       * @description #### **Precautions**
       * If the outbound VPC and the inbound VPC are the same VPC, the IP address of the external DNS system in the forwarding rule associated with the outbound endpoint cannot be the same as the IP address of the inbound endpoint service. Otherwise, a request loop occurs and causes resolution failures.
       *
       * @param request AddResolverRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddResolverRuleResponse
       */
      Models::AddResolverRuleResponse addResolverRuleWithOptions(const Models::AddResolverRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a forwarding rule.
       *
       * @description #### **Precautions**
       * If the outbound VPC and the inbound VPC are the same VPC, the IP address of the external DNS system in the forwarding rule associated with the outbound endpoint cannot be the same as the IP address of the inbound endpoint service. Otherwise, a request loop occurs and causes resolution failures.
       *
       * @param request AddResolverRuleRequest
       * @return AddResolverRuleResponse
       */
      Models::AddResolverRuleResponse addResolverRule(const Models::AddResolverRuleRequest &request);

      /**
       * @summary Adds cross-account VPC authorization.
       *
       * @description #### **Limits**
       * - Cross-account settings for the effective scope only support Alibaba Cloud accounts (primary accounts) and do not support RAM users. Only accounts within the same site can be associated, such as between Alibaba Cloud China Website (www.aliyun.com) accounts or between Alibaba Cloud International Website (www.alibabacloud.com) accounts. Cross-site association is not supported, such as between a China Website account and an International Website account.
       * - For scenarios that use authentication code authorization, no API is currently available for sending authentication codes.
       * #### **Precautions**
       * When you configure cross-account settings for the effective scope, billing is settled under the account that manages the built-in authoritative domain name.
       *
       * @param request AddUserVpcAuthorizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserVpcAuthorizationResponse
       */
      Models::AddUserVpcAuthorizationResponse addUserVpcAuthorizationWithOptions(const Models::AddUserVpcAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds cross-account VPC authorization.
       *
       * @description #### **Limits**
       * - Cross-account settings for the effective scope only support Alibaba Cloud accounts (primary accounts) and do not support RAM users. Only accounts within the same site can be associated, such as between Alibaba Cloud China Website (www.aliyun.com) accounts or between Alibaba Cloud International Website (www.alibabacloud.com) accounts. Cross-site association is not supported, such as between a China Website account and an International Website account.
       * - For scenarios that use authentication code authorization, no API is currently available for sending authentication codes.
       * #### **Precautions**
       * When you configure cross-account settings for the effective scope, billing is settled under the account that manages the built-in authoritative domain name.
       *
       * @param request AddUserVpcAuthorizationRequest
       * @return AddUserVpcAuthorizationResponse
       */
      Models::AddUserVpcAuthorizationResponse addUserVpcAuthorization(const Models::AddUserVpcAuthorizationRequest &request);

      /**
       * @summary Creates a built-in authoritative zone, which can be added to a normal zone or an accelerated zone.
       *
       * @description Starting April 30, 2025 (UTC+8), when users who newly activate Alibaba Cloud DNS PrivateZone add a zone, the zone Settings default to an accelerated zone. Starting <props="china">October 30, 2025 (UTC+8)<props="intl">April 30, 2026 (UTC+8), built-in authoritative zones in the normal zone for all users will undergo an automatic switchover to the accelerated zone. After the switchover, the number of parse requests may increase, resulting in higher costs. Enable [NSCD for ECS](https://help.aliyun.com/document_detail/2592999.html) to reduce the increase in parse requests caused by the lack of local cache.
       *
       * @param request AddZoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddZoneResponse
       */
      Models::AddZoneResponse addZoneWithOptions(const Models::AddZoneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a built-in authoritative zone, which can be added to a normal zone or an accelerated zone.
       *
       * @description Starting April 30, 2025 (UTC+8), when users who newly activate Alibaba Cloud DNS PrivateZone add a zone, the zone Settings default to an accelerated zone. Starting <props="china">October 30, 2025 (UTC+8)<props="intl">April 30, 2026 (UTC+8), built-in authoritative zones in the normal zone for all users will undergo an automatic switchover to the accelerated zone. After the switchover, the number of parse requests may increase, resulting in higher costs. Enable [NSCD for ECS](https://help.aliyun.com/document_detail/2592999.html) to reduce the increase in parse requests caused by the lack of local cache.
       *
       * @param request AddZoneRequest
       * @return AddZoneResponse
       */
      Models::AddZoneResponse addZone(const Models::AddZoneRequest &request);

      /**
       * @summary Calls AddZoneRecord to add a built-in authoritative DNS record. Within the effective scope of resolution, the internal network DNS records of the domain name overwrite its public network DNS records.
       *
       * @param request AddZoneRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddZoneRecordResponse
       */
      Models::AddZoneRecordResponse addZoneRecordWithOptions(const Models::AddZoneRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls AddZoneRecord to add a built-in authoritative DNS record. Within the effective scope of resolution, the internal network DNS records of the domain name overwrite its public network DNS records.
       *
       * @param request AddZoneRecordRequest
       * @return AddZoneRecordResponse
       */
      Models::AddZoneRecordResponse addZoneRecord(const Models::AddZoneRecordRequest &request);

      /**
       * @summary Associates a forwarding rule with a VPC.
       *
       * @description >Notice: This operation uses a full overwrite mechanism. When you call this operation, all existing VPC bindings that are not included in the current request are removed. To add a VPC, make sure to include all existing VPC IDs in the request.
       *
       * @param request BindResolverRuleVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindResolverRuleVpcResponse
       */
      Models::BindResolverRuleVpcResponse bindResolverRuleVpcWithOptions(const Models::BindResolverRuleVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a forwarding rule with a VPC.
       *
       * @description >Notice: This operation uses a full overwrite mechanism. When you call this operation, all existing VPC bindings that are not included in the current request are removed. To add a VPC, make sure to include all existing VPC IDs in the request.
       *
       * @param request BindResolverRuleVpcRequest
       * @return BindResolverRuleVpcResponse
       */
      Models::BindResolverRuleVpcResponse bindResolverRuleVpc(const Models::BindResolverRuleVpcRequest &request);

      /**
       * @summary Associates or dissociates a zone with or from a list of VPCs to set the effective scope of the zone.
       *
       * @description ##### Precautions:
       * Set the effective scope of a zone after you configure all DNS records. If you set the effective scope when you create a zone, DNS resolution for the zone fails in the effective scope after the zone is created and before DNS records are added, unless the recursive resolution proxy for subdomains is enabled.
       * >Notice: This operation uses a full overwrite mechanism. When you call this operation, all existing VPC associations that are not included in the current request are removed. To add a VPC, make sure to include all existing VPC IDs in the request.
       *
       * @param request BindZoneVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindZoneVpcResponse
       */
      Models::BindZoneVpcResponse bindZoneVpcWithOptions(const Models::BindZoneVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates or dissociates a zone with or from a list of VPCs to set the effective scope of the zone.
       *
       * @description ##### Precautions:
       * Set the effective scope of a zone after you configure all DNS records. If you set the effective scope when you create a zone, DNS resolution for the zone fails in the effective scope after the zone is created and before DNS records are added, unless the recursive resolution proxy for subdomains is enabled.
       * >Notice: This operation uses a full overwrite mechanism. When you call this operation, all existing VPC associations that are not included in the current request are removed. To add a VPC, make sure to include all existing VPC IDs in the request.
       *
       * @param request BindZoneVpcRequest
       * @return BindZoneVpcResponse
       */
      Models::BindZoneVpcResponse bindZoneVpc(const Models::BindZoneVpcRequest &request);

      /**
       * @summary Modifies the location zone of a zone.
       *
       * @description Starting April 30, 2025 (UTC+8), when users who newly activate Alibaba Cloud DNS PrivateZone add a zone, the default Settings will be an accelerated zone. Starting <props="china">October 30, 2025 (UTC+8)<props="intl">April 30, 2026 (UTC+8), the built-in authoritative zones in the normal zone for all users will undergo an automatic switchover to accelerated zones. After the switchover, the number of parse requests may increase, resulting in higher costs. [Enable NSCD for ECS](https://help.aliyun.com/document_detail/2592999.html) to reduce the increase in parse requests caused by the absence of a local cache.
       *
       * @param request ChangeZoneDnsGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeZoneDnsGroupResponse
       */
      Models::ChangeZoneDnsGroupResponse changeZoneDnsGroupWithOptions(const Models::ChangeZoneDnsGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the location zone of a zone.
       *
       * @description Starting April 30, 2025 (UTC+8), when users who newly activate Alibaba Cloud DNS PrivateZone add a zone, the default Settings will be an accelerated zone. Starting <props="china">October 30, 2025 (UTC+8)<props="intl">April 30, 2026 (UTC+8), the built-in authoritative zones in the normal zone for all users will undergo an automatic switchover to accelerated zones. After the switchover, the number of parse requests may increase, resulting in higher costs. [Enable NSCD for ECS](https://help.aliyun.com/document_detail/2592999.html) to reduce the increase in parse requests caused by the absence of a local cache.
       *
       * @param request ChangeZoneDnsGroupRequest
       * @return ChangeZoneDnsGroupResponse
       */
      Models::ChangeZoneDnsGroupResponse changeZoneDnsGroup(const Models::ChangeZoneDnsGroupRequest &request);

      /**
       * @summary Checks whether a zone name can be added based on rules.
       *
       * @param request CheckZoneNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckZoneNameResponse
       */
      Models::CheckZoneNameResponse checkZoneNameWithOptions(const Models::CheckZoneNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a zone name can be added based on rules.
       *
       * @param request CheckZoneNameRequest
       * @return CheckZoneNameResponse
       */
      Models::CheckZoneNameResponse checkZoneName(const Models::CheckZoneNameRequest &request);

      /**
       * @summary Deletes a custom line.
       *
       * @param request DeleteCustomLineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomLineResponse
       */
      Models::DeleteCustomLineResponse deleteCustomLineWithOptions(const Models::DeleteCustomLineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom line.
       *
       * @param request DeleteCustomLineRequest
       * @return DeleteCustomLineResponse
       */
      Models::DeleteCustomLineResponse deleteCustomLine(const Models::DeleteCustomLineRequest &request);

      /**
       * @summary Deletes an inbound endpoint.
       *
       * @description Deletes an inbound endpoint.
       *
       * @param request DeleteInboundEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInboundEndpointResponse
       */
      Models::DeleteInboundEndpointResponse deleteInboundEndpointWithOptions(const Models::DeleteInboundEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an inbound endpoint.
       *
       * @description Deletes an inbound endpoint.
       *
       * @param request DeleteInboundEndpointRequest
       * @return DeleteInboundEndpointResponse
       */
      Models::DeleteInboundEndpointResponse deleteInboundEndpoint(const Models::DeleteInboundEndpointRequest &request);

      /**
       * @summary Deletes an endpoint based on the endpoint ID.
       *
       * @param request DeleteResolverEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResolverEndpointResponse
       */
      Models::DeleteResolverEndpointResponse deleteResolverEndpointWithOptions(const Models::DeleteResolverEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an endpoint based on the endpoint ID.
       *
       * @param request DeleteResolverEndpointRequest
       * @return DeleteResolverEndpointResponse
       */
      Models::DeleteResolverEndpointResponse deleteResolverEndpoint(const Models::DeleteResolverEndpointRequest &request);

      /**
       * @summary Deletes a forwarding rule by its ID.
       *
       * @param request DeleteResolverRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResolverRuleResponse
       */
      Models::DeleteResolverRuleResponse deleteResolverRuleWithOptions(const Models::DeleteResolverRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a forwarding rule by its ID.
       *
       * @param request DeleteResolverRuleRequest
       * @return DeleteResolverRuleResponse
       */
      Models::DeleteResolverRuleResponse deleteResolverRule(const Models::DeleteResolverRuleRequest &request);

      /**
       * @summary Deletes cross-account authorization based on the account ID and authorization type.
       *
       * @param request DeleteUserVpcAuthorizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserVpcAuthorizationResponse
       */
      Models::DeleteUserVpcAuthorizationResponse deleteUserVpcAuthorizationWithOptions(const Models::DeleteUserVpcAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes cross-account authorization based on the account ID and authorization type.
       *
       * @param request DeleteUserVpcAuthorizationRequest
       * @return DeleteUserVpcAuthorizationResponse
       */
      Models::DeleteUserVpcAuthorizationResponse deleteUserVpcAuthorization(const Models::DeleteUserVpcAuthorizationRequest &request);

      /**
       * @summary Deletes an idle built-in authoritative zone.
       *
       * @description #### Precautions
       * If a domain name effective scope is configured for a built-in authoritative zone, you must dissociate the zone from the domain name effective scope before deleting it.
       *
       * @param request DeleteZoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteZoneResponse
       */
      Models::DeleteZoneResponse deleteZoneWithOptions(const Models::DeleteZoneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an idle built-in authoritative zone.
       *
       * @description #### Precautions
       * If a domain name effective scope is configured for a built-in authoritative zone, you must dissociate the zone from the domain name effective scope before deleting it.
       *
       * @param request DeleteZoneRequest
       * @return DeleteZoneResponse
       */
      Models::DeleteZoneResponse deleteZone(const Models::DeleteZoneRequest &request);

      /**
       * @summary Deletes a DNS record based on the record ID.
       *
       * @description #### **Precautions**
       * Deleted records cannot be recovered. Proceed with caution.
       *
       * @param request DeleteZoneRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteZoneRecordResponse
       */
      Models::DeleteZoneRecordResponse deleteZoneRecordWithOptions(const Models::DeleteZoneRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DNS record based on the record ID.
       *
       * @description #### **Precautions**
       * Deleted records cannot be recovered. Proceed with caution.
       *
       * @param request DeleteZoneRecordRequest
       * @return DeleteZoneRecordResponse
       */
      Models::DeleteZoneRecordResponse deleteZoneRecord(const Models::DeleteZoneRecordRequest &request);

      /**
       * @summary Queries the operation logs for internal DNS resolution. The operation logs record operations on built-in authoritative zones, cache management, forwarding management, service addresses, and DNS record queries. You can perform fuzzy searches by using keywords such as actions and content.
       *
       * @description #### **Limits**
       * The time limit for querying internal DNS operation logs is 6 months.
       *
       * @param request DescribeChangeLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeChangeLogsResponse
       */
      Models::DescribeChangeLogsResponse describeChangeLogsWithOptions(const Models::DescribeChangeLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the operation logs for internal DNS resolution. The operation logs record operations on built-in authoritative zones, cache management, forwarding management, service addresses, and DNS record queries. You can perform fuzzy searches by using keywords such as actions and content.
       *
       * @description #### **Limits**
       * The time limit for querying internal DNS operation logs is 6 months.
       *
       * @param request DescribeChangeLogsRequest
       * @return DescribeChangeLogsResponse
       */
      Models::DescribeChangeLogsResponse describeChangeLogs(const Models::DescribeChangeLogsRequest &request);

      /**
       * @summary Queries the details of a custom line.
       *
       * @param request DescribeCustomLineInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomLineInfoResponse
       */
      Models::DescribeCustomLineInfoResponse describeCustomLineInfoWithOptions(const Models::DescribeCustomLineInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a custom line.
       *
       * @param request DescribeCustomLineInfoRequest
       * @return DescribeCustomLineInfoResponse
       */
      Models::DescribeCustomLineInfoResponse describeCustomLineInfo(const Models::DescribeCustomLineInfoRequest &request);

      /**
       * @summary Queries the list of custom lines.
       *
       * @param request DescribeCustomLinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomLinesResponse
       */
      Models::DescribeCustomLinesResponse describeCustomLinesWithOptions(const Models::DescribeCustomLinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of custom lines.
       *
       * @param request DescribeCustomLinesRequest
       * @return DescribeCustomLinesResponse
       */
      Models::DescribeCustomLinesResponse describeCustomLines(const Models::DescribeCustomLinesRequest &request);

      /**
       * @summary Retrieves the inbound endpoint.
       *
       * @description Retrieves the inbound endpoint.
       *
       * @param request DescribeInboundEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInboundEndpointResponse
       */
      Models::DescribeInboundEndpointResponse describeInboundEndpointWithOptions(const Models::DescribeInboundEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the inbound endpoint.
       *
       * @description Retrieves the inbound endpoint.
       *
       * @param request DescribeInboundEndpointRequest
       * @return DescribeInboundEndpointResponse
       */
      Models::DescribeInboundEndpointResponse describeInboundEndpoint(const Models::DescribeInboundEndpointRequest &request);

      /**
       * @summary Queries the list of inbound endpoints.
       *
       * @description Queries the list of inbound endpoints.
       *
       * @param request DescribeInboundEndpointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInboundEndpointsResponse
       */
      Models::DescribeInboundEndpointsResponse describeInboundEndpointsWithOptions(const Models::DescribeInboundEndpointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of inbound endpoints.
       *
       * @description Queries the list of inbound endpoints.
       *
       * @param request DescribeInboundEndpointsRequest
       * @return DescribeInboundEndpointsResponse
       */
      Models::DescribeInboundEndpointsResponse describeInboundEndpoints(const Models::DescribeInboundEndpointsRequest &request);

      /**
       * @summary Retrieves the list of VPCs that the user can analyze.
       *
       * @description This API operation has low performance and is not recommended. Use DescribeZones to retrieve the list of zones. To retrieve the details of associated VPCs, call DescribeZoneInfo based on the zone ID.
       *
       * @param request DescribeIntranetUserCanAnalysisVpcsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIntranetUserCanAnalysisVpcsResponse
       */
      Models::DescribeIntranetUserCanAnalysisVpcsResponse describeIntranetUserCanAnalysisVpcsWithOptions(const Models::DescribeIntranetUserCanAnalysisVpcsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of VPCs that the user can analyze.
       *
       * @description This API operation has low performance and is not recommended. Use DescribeZones to retrieve the list of zones. To retrieve the details of associated VPCs, call DescribeZoneInfo based on the zone ID.
       *
       * @param request DescribeIntranetUserCanAnalysisVpcsRequest
       * @return DescribeIntranetUserCanAnalysisVpcsResponse
       */
      Models::DescribeIntranetUserCanAnalysisVpcsResponse describeIntranetUserCanAnalysisVpcs(const Models::DescribeIntranetUserCanAnalysisVpcsRequest &request);

      /**
       * @summary Queries the global overview of DNS resolution statistics for Alibaba Cloud DNS PrivateZone.
       *
       * @description #### **Limits**
       * - Currently, only label information of zone resources can be queried.
       * - This operation can be invoked only by customers who are added to a whitelist. To use this operation, contact your account manager or submit a ticket to request whitelist access permissions.
       *
       * @param request DescribePvtzStatisticsGlobalOverviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePvtzStatisticsGlobalOverviewResponse
       */
      Models::DescribePvtzStatisticsGlobalOverviewResponse describePvtzStatisticsGlobalOverviewWithOptions(const Models::DescribePvtzStatisticsGlobalOverviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the global overview of DNS resolution statistics for Alibaba Cloud DNS PrivateZone.
       *
       * @description #### **Limits**
       * - Currently, only label information of zone resources can be queried.
       * - This operation can be invoked only by customers who are added to a whitelist. To use this operation, contact your account manager or submit a ticket to request whitelist access permissions.
       *
       * @param request DescribePvtzStatisticsGlobalOverviewRequest
       * @return DescribePvtzStatisticsGlobalOverviewResponse
       */
      Models::DescribePvtzStatisticsGlobalOverviewResponse describePvtzStatisticsGlobalOverview(const Models::DescribePvtzStatisticsGlobalOverviewRequest &request);

      /**
       * @summary Queries the trends of PrivateZone resolution statistics.
       *
       * @description #### **Limits**
       * - Currently, only the tag information of zone resources can be queried.
       * - This operation is available only to customers who have been added to the whitelist. To use this operation, contact your Alibaba Cloud account manager or submit a ticket to apply for whitelist access.
       *
       * @param request DescribePvtzStatisticsHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePvtzStatisticsHistoryResponse
       */
      Models::DescribePvtzStatisticsHistoryResponse describePvtzStatisticsHistoryWithOptions(const Models::DescribePvtzStatisticsHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trends of PrivateZone resolution statistics.
       *
       * @description #### **Limits**
       * - Currently, only the tag information of zone resources can be queried.
       * - This operation is available only to customers who have been added to the whitelist. To use this operation, contact your Alibaba Cloud account manager or submit a ticket to apply for whitelist access.
       *
       * @param request DescribePvtzStatisticsHistoryRequest
       * @return DescribePvtzStatisticsHistoryResponse
       */
      Models::DescribePvtzStatisticsHistoryResponse describePvtzStatisticsHistory(const Models::DescribePvtzStatisticsHistoryRequest &request);

      /**
       * @summary Queries the summary list of Alibaba Cloud DNS PrivateZone parse statistics information.
       *
       * @description #### **Limits**
       * - Currently, only label information of Zone resources can be queried.
       * - This operation can be invoked only by customers who have been added to the whitelist. To use this operation, contact your account manager or [submit a ticket](~~recent~~) to request whitelist access permissions.
       *
       * @param request DescribePvtzStatisticsSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePvtzStatisticsSummaryResponse
       */
      Models::DescribePvtzStatisticsSummaryResponse describePvtzStatisticsSummaryWithOptions(const Models::DescribePvtzStatisticsSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the summary list of Alibaba Cloud DNS PrivateZone parse statistics information.
       *
       * @description #### **Limits**
       * - Currently, only label information of Zone resources can be queried.
       * - This operation can be invoked only by customers who have been added to the whitelist. To use this operation, contact your account manager or [submit a ticket](~~recent~~) to request whitelist access permissions.
       *
       * @param request DescribePvtzStatisticsSummaryRequest
       * @return DescribePvtzStatisticsSummaryResponse
       */
      Models::DescribePvtzStatisticsSummaryResponse describePvtzStatisticsSummary(const Models::DescribePvtzStatisticsSummaryRequest &request);

      /**
       * @summary Queries the overview of DNS parse statistics information at the zone dimension for Alibaba Cloud DNS PrivateZone.
       *
       * @description - This API operation has low performance. Use DescribeZones to obtain the zone list instead. To obtain the details of attached VPCs, invoke DescribeZoneInfo with the corresponding zoneId.
       * - This API operation is available only to customers who have been added to the whitelist. To use this operation, contact your account manager or submit a ticket to request whitelist access permissions.
       *
       * @param request DescribePvtzStatisticsZoneOverviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePvtzStatisticsZoneOverviewResponse
       */
      Models::DescribePvtzStatisticsZoneOverviewResponse describePvtzStatisticsZoneOverviewWithOptions(const Models::DescribePvtzStatisticsZoneOverviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overview of DNS parse statistics information at the zone dimension for Alibaba Cloud DNS PrivateZone.
       *
       * @description - This API operation has low performance. Use DescribeZones to obtain the zone list instead. To obtain the details of attached VPCs, invoke DescribeZoneInfo with the corresponding zoneId.
       * - This API operation is available only to customers who have been added to the whitelist. To use this operation, contact your account manager or submit a ticket to request whitelist access permissions.
       *
       * @param request DescribePvtzStatisticsZoneOverviewRequest
       * @return DescribePvtzStatisticsZoneOverviewResponse
       */
      Models::DescribePvtzStatisticsZoneOverviewResponse describePvtzStatisticsZoneOverview(const Models::DescribePvtzStatisticsZoneOverviewRequest &request);

      /**
       * @summary Queries the list of available regions for selection, which can be filtered by scenario, VPC type, and other conditions.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of available regions for selection, which can be filtered by scenario, VPC type, and other conditions.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Invokes DescribeRequestGraph to perform a conditional query on request volume details based on conditions such as the time range.
       *
       * @param request DescribeRequestGraphRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRequestGraphResponse
       */
      Models::DescribeRequestGraphResponse describeRequestGraphWithOptions(const Models::DescribeRequestGraphRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes DescribeRequestGraph to perform a conditional query on request volume details based on conditions such as the time range.
       *
       * @param request DescribeRequestGraphRequest
       * @return DescribeRequestGraphResponse
       */
      Models::DescribeRequestGraphResponse describeRequestGraph(const Models::DescribeRequestGraphRequest &request);

      /**
       * @summary Call DescribeResolverAvailableZones to retrieve a list of available zones.
       *
       * @param request DescribeResolverAvailableZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResolverAvailableZonesResponse
       */
      Models::DescribeResolverAvailableZonesResponse describeResolverAvailableZonesWithOptions(const Models::DescribeResolverAvailableZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call DescribeResolverAvailableZones to retrieve a list of available zones.
       *
       * @param request DescribeResolverAvailableZonesRequest
       * @return DescribeResolverAvailableZonesResponse
       */
      Models::DescribeResolverAvailableZonesResponse describeResolverAvailableZones(const Models::DescribeResolverAvailableZonesRequest &request);

      /**
       * @summary Retrieves the details of an endpoint based on the endpoint ID.
       *
       * @param request DescribeResolverEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResolverEndpointResponse
       */
      Models::DescribeResolverEndpointResponse describeResolverEndpointWithOptions(const Models::DescribeResolverEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an endpoint based on the endpoint ID.
       *
       * @param request DescribeResolverEndpointRequest
       * @return DescribeResolverEndpointResponse
       */
      Models::DescribeResolverEndpointResponse describeResolverEndpoint(const Models::DescribeResolverEndpointRequest &request);

      /**
       * @summary Queries a list of endpoints.
       *
       * @param request DescribeResolverEndpointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResolverEndpointsResponse
       */
      Models::DescribeResolverEndpointsResponse describeResolverEndpointsWithOptions(const Models::DescribeResolverEndpointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of endpoints.
       *
       * @param request DescribeResolverEndpointsRequest
       * @return DescribeResolverEndpointsResponse
       */
      Models::DescribeResolverEndpointsResponse describeResolverEndpoints(const Models::DescribeResolverEndpointsRequest &request);

      /**
       * @summary Queries the details of a forwarding rule by forwarding rule ID.
       *
       * @param request DescribeResolverRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResolverRuleResponse
       */
      Models::DescribeResolverRuleResponse describeResolverRuleWithOptions(const Models::DescribeResolverRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a forwarding rule by forwarding rule ID.
       *
       * @param request DescribeResolverRuleRequest
       * @return DescribeResolverRuleResponse
       */
      Models::DescribeResolverRuleResponse describeResolverRule(const Models::DescribeResolverRuleRequest &request);

      /**
       * @summary Queries a list of forwarding rules.
       *
       * @param request DescribeResolverRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResolverRulesResponse
       */
      Models::DescribeResolverRulesResponse describeResolverRulesWithOptions(const Models::DescribeResolverRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of forwarding rules.
       *
       * @param request DescribeResolverRulesRequest
       * @return DescribeResolverRulesResponse
       */
      Models::DescribeResolverRulesResponse describeResolverRules(const Models::DescribeResolverRulesRequest &request);

      /**
       * @summary Call the DescribeStatisticSummary operation to retrieve a summary of yesterday\\"s request volume. This summary includes the top three zones and top three VPCs ranked by request volume.
       *
       * @param request DescribeStatisticSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStatisticSummaryResponse
       */
      Models::DescribeStatisticSummaryResponse describeStatisticSummaryWithOptions(const Models::DescribeStatisticSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call the DescribeStatisticSummary operation to retrieve a summary of yesterday\\"s request volume. This summary includes the top three zones and top three VPCs ranked by request volume.
       *
       * @param request DescribeStatisticSummaryRequest
       * @return DescribeStatisticSummaryResponse
       */
      Models::DescribeStatisticSummaryResponse describeStatisticSummary(const Models::DescribeStatisticSummaryRequest &request);

      /**
       * @summary Call DescribeSyncEcsHostTask to retrieve the details of a hostname sync task based on a zone ID.
       *
       * @param request DescribeSyncEcsHostTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSyncEcsHostTaskResponse
       */
      Models::DescribeSyncEcsHostTaskResponse describeSyncEcsHostTaskWithOptions(const Models::DescribeSyncEcsHostTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call DescribeSyncEcsHostTask to retrieve the details of a hostname sync task based on a zone ID.
       *
       * @param request DescribeSyncEcsHostTaskRequest
       * @return DescribeSyncEcsHostTaskResponse
       */
      Models::DescribeSyncEcsHostTaskResponse describeSyncEcsHostTask(const Models::DescribeSyncEcsHostTaskRequest &request);

      /**
       * @summary Queries the tags that are added to resources in PrivateZone.
       *
       * @description #### **Limits**
       * You can query tags for zone resources only.
       *
       * @param request DescribeTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTagsResponse
       */
      Models::DescribeTagsResponse describeTagsWithOptions(const Models::DescribeTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags that are added to resources in PrivateZone.
       *
       * @description #### **Limits**
       * You can query tags for zone resources only.
       *
       * @param request DescribeTagsRequest
       * @return DescribeTagsResponse
       */
      Models::DescribeTagsResponse describeTags(const Models::DescribeTagsRequest &request);

      /**
       * @summary Queries the service status of the current user, which indicates whether the service is activated or has overdue payments.
       *
       * @param request DescribeUserServiceStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserServiceStatusResponse
       */
      Models::DescribeUserServiceStatusResponse describeUserServiceStatusWithOptions(const Models::DescribeUserServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the service status of the current user, which indicates whether the service is activated or has overdue payments.
       *
       * @param request DescribeUserServiceStatusRequest
       * @return DescribeUserServiceStatusResponse
       */
      Models::DescribeUserServiceStatusResponse describeUserServiceStatus(const Models::DescribeUserServiceStatusRequest &request);

      /**
       * @summary Queries the cross-account authorizations.
       *
       * @param request DescribeUserVpcAuthorizationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserVpcAuthorizationsResponse
       */
      Models::DescribeUserVpcAuthorizationsResponse describeUserVpcAuthorizationsWithOptions(const Models::DescribeUserVpcAuthorizationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cross-account authorizations.
       *
       * @param request DescribeUserVpcAuthorizationsRequest
       * @return DescribeUserVpcAuthorizationsResponse
       */
      Models::DescribeUserVpcAuthorizationsResponse describeUserVpcAuthorizations(const Models::DescribeUserVpcAuthorizationsRequest &request);

      /**
       * @summary Queries the details of a specified built-in authoritative zone, including the list of VPCs associated with the zone.
       *
       * @param request DescribeZoneInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZoneInfoResponse
       */
      Models::DescribeZoneInfoResponse describeZoneInfoWithOptions(const Models::DescribeZoneInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified built-in authoritative zone, including the list of VPCs associated with the zone.
       *
       * @param request DescribeZoneInfoRequest
       * @return DescribeZoneInfoResponse
       */
      Models::DescribeZoneInfoResponse describeZoneInfo(const Models::DescribeZoneInfoRequest &request);

      /**
       * @summary Queries the details of a DNS record.
       *
       * @param request DescribeZoneRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZoneRecordResponse
       */
      Models::DescribeZoneRecordResponse describeZoneRecordWithOptions(const Models::DescribeZoneRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a DNS record.
       *
       * @param request DescribeZoneRecordRequest
       * @return DescribeZoneRecordResponse
       */
      Models::DescribeZoneRecordResponse describeZoneRecord(const Models::DescribeZoneRecordRequest &request);

      /**
       * @summary Queries the DNS records.
       *
       * @param request DescribeZoneRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZoneRecordsResponse
       */
      Models::DescribeZoneRecordsResponse describeZoneRecordsWithOptions(const Models::DescribeZoneRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DNS records.
       *
       * @param request DescribeZoneRecordsRequest
       * @return DescribeZoneRecordsResponse
       */
      Models::DescribeZoneRecordsResponse describeZoneRecords(const Models::DescribeZoneRecordsRequest &request);

      /**
       * @summary Call the DescribeZoneVpcTree operation to query the zones and the Virtual Private Clouds (VPCs) attached to them in your account.
       *
       * @description This operation is not recommended due to low performance. To retrieve a list of zones, call DescribeZones. To retrieve the details of attached VPCs, call DescribeZoneInfo with the zone ID.
       *
       * @param request DescribeZoneVpcTreeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZoneVpcTreeResponse
       */
      Models::DescribeZoneVpcTreeResponse describeZoneVpcTreeWithOptions(const Models::DescribeZoneVpcTreeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call the DescribeZoneVpcTree operation to query the zones and the Virtual Private Clouds (VPCs) attached to them in your account.
       *
       * @description This operation is not recommended due to low performance. To retrieve a list of zones, call DescribeZones. To retrieve the details of attached VPCs, call DescribeZoneInfo with the zone ID.
       *
       * @param request DescribeZoneVpcTreeRequest
       * @return DescribeZoneVpcTreeResponse
       */
      Models::DescribeZoneVpcTreeResponse describeZoneVpcTree(const Models::DescribeZoneVpcTreeRequest &request);

      /**
       * @summary Queries the zones of the current user.
       *
       * @param request DescribeZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZonesWithOptions(const Models::DescribeZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the zones of the current user.
       *
       * @param request DescribeZonesRequest
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZones(const Models::DescribeZonesRequest &request);

      /**
       * @summary Queries the tags that are added to resources in Private Zone.
       *
       * @description #### **Limits**
       * This operation queries tags for zone resources only.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags that are added to resources in Private Zone.
       *
       * @description #### **Limits**
       * This operation queries tags for zone resources only.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary You can call the MoveResourceGroup operation to move a resource to a different resource group.
       *
       * @description #### Conditions
       * This operation can be used to change the resource group of only zone-specific resources.
       *
       * @param request MoveResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroupWithOptions(const Models::MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the MoveResourceGroup operation to move a resource to a different resource group.
       *
       * @description #### Conditions
       * This operation can be used to change the resource group of only zone-specific resources.
       *
       * @param request MoveResourceGroupRequest
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroup(const Models::MoveResourceGroupRequest &request);

      /**
       * @summary Searches for custom lines.
       *
       * @param request SearchCustomLinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchCustomLinesResponse
       */
      Models::SearchCustomLinesResponse searchCustomLinesWithOptions(const Models::SearchCustomLinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for custom lines.
       *
       * @param request SearchCustomLinesRequest
       * @return SearchCustomLinesResponse
       */
      Models::SearchCustomLinesResponse searchCustomLines(const Models::SearchCustomLinesRequest &request);

      /**
       * @summary Sets the recursive resolution proxy for subdomains.
       *
       * @param request SetProxyPatternRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetProxyPatternResponse
       */
      Models::SetProxyPatternResponse setProxyPatternWithOptions(const Models::SetProxyPatternRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the recursive resolution proxy for subdomains.
       *
       * @param request SetProxyPatternRequest
       * @return SetProxyPatternResponse
       */
      Models::SetProxyPatternResponse setProxyPattern(const Models::SetProxyPatternRequest &request);

      /**
       * @summary Sets the weight enablement status.
       *
       * @description #### Precautions
       * You must dissociate a built-in authoritative domain name from its effective domain name scope before you can delete it.
       *
       * @param request SetZoneLbaStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetZoneLbaStatusResponse
       */
      Models::SetZoneLbaStatusResponse setZoneLbaStatusWithOptions(const Models::SetZoneLbaStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the weight enablement status.
       *
       * @description #### Precautions
       * You must dissociate a built-in authoritative domain name from its effective domain name scope before you can delete it.
       *
       * @param request SetZoneLbaStatusRequest
       * @return SetZoneLbaStatusResponse
       */
      Models::SetZoneLbaStatusResponse setZoneLbaStatus(const Models::SetZoneLbaStatusRequest &request);

      /**
       * @summary You can call SetZoneRecordStatus to set the status of a DNS record for a zone. This enables or pauses DNS resolution.
       *
       * @param request SetZoneRecordStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetZoneRecordStatusResponse
       */
      Models::SetZoneRecordStatusResponse setZoneRecordStatusWithOptions(const Models::SetZoneRecordStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call SetZoneRecordStatus to set the status of a DNS record for a zone. This enables or pauses DNS resolution.
       *
       * @param request SetZoneRecordStatusRequest
       * @return SetZoneRecordStatusResponse
       */
      Models::SetZoneRecordStatusResponse setZoneRecordStatus(const Models::SetZoneRecordStatusRequest &request);

      /**
       * @summary You can call the TagResources operation to add or modify tags for one or more zones in a batch.
       *
       * @description ##### Limits
       * You can add tags only to zone resources.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the TagResources operation to add or modify tags for one or more zones in a batch.
       *
       * @description ##### Limits
       * You can add tags only to zone resources.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary You can call the UntagResources operation to remove tags from one or more zones in PrivateZone.
       *
       * @description #### **Limits**
       * You can remove tags only from zone resources.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the UntagResources operation to remove tags from one or more zones in PrivateZone.
       *
       * @description #### **Limits**
       * You can remove tags only from zone resources.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates a custom line.
       *
       * @param request UpdateCustomLineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCustomLineResponse
       */
      Models::UpdateCustomLineResponse updateCustomLineWithOptions(const Models::UpdateCustomLineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom line.
       *
       * @param request UpdateCustomLineRequest
       * @return UpdateCustomLineResponse
       */
      Models::UpdateCustomLineResponse updateCustomLine(const Models::UpdateCustomLineRequest &request);

      /**
       * @summary Modifies an inbound endpoint.
       *
       * @description #### **Precautions**
       * Modifying DNS records for regular zone domain names takes effect only after the TTL expires. Modifying DNS records for accelerated zone domain names takes effect immediately and is not affected by the TTL value.
       *
       * @param request UpdateInboundEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInboundEndpointResponse
       */
      Models::UpdateInboundEndpointResponse updateInboundEndpointWithOptions(const Models::UpdateInboundEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an inbound endpoint.
       *
       * @description #### **Precautions**
       * Modifying DNS records for regular zone domain names takes effect only after the TTL expires. Modifying DNS records for accelerated zone domain names takes effect immediately and is not affected by the TTL value.
       *
       * @param request UpdateInboundEndpointRequest
       * @return UpdateInboundEndpointResponse
       */
      Models::UpdateInboundEndpointResponse updateInboundEndpoint(const Models::UpdateInboundEndpointRequest &request);

      /**
       * @summary Updates the global alert configuration for private DNS resolution.
       *
       * @param tmpReq UpdatePvtzGlobalAlertRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePvtzGlobalAlertResponse
       */
      Models::UpdatePvtzGlobalAlertResponse updatePvtzGlobalAlertWithOptions(const Models::UpdatePvtzGlobalAlertRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the global alert configuration for private DNS resolution.
       *
       * @param request UpdatePvtzGlobalAlertRequest
       * @return UpdatePvtzGlobalAlertResponse
       */
      Models::UpdatePvtzGlobalAlertResponse updatePvtzGlobalAlert(const Models::UpdatePvtzGlobalAlertRequest &request);

      /**
       * @summary Updates the remark of a DNS record based on the DNS record ID.
       *
       * @param request UpdateRecordRemarkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRecordRemarkResponse
       */
      Models::UpdateRecordRemarkResponse updateRecordRemarkWithOptions(const Models::UpdateRecordRemarkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the remark of a DNS record based on the DNS record ID.
       *
       * @param request UpdateRecordRemarkRequest
       * @return UpdateRecordRemarkResponse
       */
      Models::UpdateRecordRemarkResponse updateRecordRemark(const Models::UpdateRecordRemarkRequest &request);

      /**
       * @summary Updates an endpoint.
       *
       * @param request UpdateResolverEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResolverEndpointResponse
       */
      Models::UpdateResolverEndpointResponse updateResolverEndpointWithOptions(const Models::UpdateResolverEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an endpoint.
       *
       * @param request UpdateResolverEndpointRequest
       * @return UpdateResolverEndpointResponse
       */
      Models::UpdateResolverEndpointResponse updateResolverEndpoint(const Models::UpdateResolverEndpointRequest &request);

      /**
       * @summary Modifies a forwarding rule.
       *
       * @param request UpdateResolverRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResolverRuleResponse
       */
      Models::UpdateResolverRuleResponse updateResolverRuleWithOptions(const Models::UpdateResolverRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a forwarding rule.
       *
       * @param request UpdateResolverRuleRequest
       * @return UpdateResolverRuleResponse
       */
      Models::UpdateResolverRuleResponse updateResolverRule(const Models::UpdateResolverRuleRequest &request);

      /**
       * @summary Creates or updates a hostname synchronization task.
       *
       * @param request UpdateSyncEcsHostTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSyncEcsHostTaskResponse
       */
      Models::UpdateSyncEcsHostTaskResponse updateSyncEcsHostTaskWithOptions(const Models::UpdateSyncEcsHostTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates a hostname synchronization task.
       *
       * @param request UpdateSyncEcsHostTaskRequest
       * @return UpdateSyncEcsHostTaskResponse
       */
      Models::UpdateSyncEcsHostTaskResponse updateSyncEcsHostTask(const Models::UpdateSyncEcsHostTaskRequest &request);

      /**
       * @summary The UpdateZoneRecord operation modifies a DNS record for a zone. You can change properties such as the host record, record type, and weight.
       *
       * @description #### **Notes**
       * Modifications to DNS records in standard zones take effect after the Time to Live (TTL) expires. Modifications to DNS records in acceleration regions take effect immediately and are not affected by the TTL.
       *
       * @param request UpdateZoneRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateZoneRecordResponse
       */
      Models::UpdateZoneRecordResponse updateZoneRecordWithOptions(const Models::UpdateZoneRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The UpdateZoneRecord operation modifies a DNS record for a zone. You can change properties such as the host record, record type, and weight.
       *
       * @description #### **Notes**
       * Modifications to DNS records in standard zones take effect after the Time to Live (TTL) expires. Modifications to DNS records in acceleration regions take effect immediately and are not affected by the TTL.
       *
       * @param request UpdateZoneRecordRequest
       * @return UpdateZoneRecordResponse
       */
      Models::UpdateZoneRecordResponse updateZoneRecord(const Models::UpdateZoneRecordRequest &request);

      /**
       * @summary Updates the weight of an internal authoritative DNS record in Alibaba Cloud DNS PrivateZone.
       *
       * @description Updates the weight of an internal authoritative DNS record in Alibaba Cloud DNS PrivateZone.
       *
       * @param request UpdateZoneRecordWeightRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateZoneRecordWeightResponse
       */
      Models::UpdateZoneRecordWeightResponse updateZoneRecordWeightWithOptions(const Models::UpdateZoneRecordWeightRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the weight of an internal authoritative DNS record in Alibaba Cloud DNS PrivateZone.
       *
       * @description Updates the weight of an internal authoritative DNS record in Alibaba Cloud DNS PrivateZone.
       *
       * @param request UpdateZoneRecordWeightRequest
       * @return UpdateZoneRecordWeightResponse
       */
      Models::UpdateZoneRecordWeightResponse updateZoneRecordWeight(const Models::UpdateZoneRecordWeightRequest &request);

      /**
       * @summary Modifies the remark for a built-in authoritative domain name (zone).
       *
       * @param request UpdateZoneRemarkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateZoneRemarkResponse
       */
      Models::UpdateZoneRemarkResponse updateZoneRemarkWithOptions(const Models::UpdateZoneRemarkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the remark for a built-in authoritative domain name (zone).
       *
       * @param request UpdateZoneRemarkRequest
       * @return UpdateZoneRemarkResponse
       */
      Models::UpdateZoneRemarkResponse updateZoneRemark(const Models::UpdateZoneRemarkRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Pvtz20180101
#endif
