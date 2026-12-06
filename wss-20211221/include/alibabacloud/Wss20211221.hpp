// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_WSS20211221_HPP_
#define ALIBABACLOUD_WSS20211221_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Wss20211221Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Wss20211221.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wss20211221
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Places, renews, or modifies orders for specific products such as the monthly duration package of Wuying Workspace Enterprise Edition.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/gws/detail/gws) of Wuying Workspace.
       * <props="intl">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/product/cloud-desktop?#J_8623712560) of Wuying Workspace.
       * If automatic payment is not specified, this operation does not process the payment. You must use the order ID returned by this operation to construct a payment URL and complete the payment. The order takes effect and resources are provisioned only after the payment is completed.
       *
       * @param tmpReq CreateMultiOrderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMultiOrderResponse
       */
      Models::CreateMultiOrderResponse createMultiOrderWithOptions(const Models::CreateMultiOrderRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Places, renews, or modifies orders for specific products such as the monthly duration package of Wuying Workspace Enterprise Edition.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/gws/detail/gws) of Wuying Workspace.
       * <props="intl">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/product/cloud-desktop?#J_8623712560) of Wuying Workspace.
       * If automatic payment is not specified, this operation does not process the payment. You must use the order ID returned by this operation to construct a payment URL and complete the payment. The order takes effect and resources are provisioned only after the payment is completed.
       *
       * @param request CreateMultiOrderRequest
       * @return CreateMultiOrderResponse
       */
      Models::CreateMultiOrderResponse createMultiOrder(const Models::CreateMultiOrderRequest &request);

      /**
       * @summary Performs a paging query for AI model invocation records that meet specified conditions.
       *
       * @description ## Request description
       * - This operation performs a paging query for AI model invocation details of a specified business edition, region, and time range under the current Alibaba Cloud account.
       * - You can filter the results by model invocation request ID, requested model, and user ID.
       * - Paging query results are returned in descending order of invocation time.
       * - By default, the operation queries data from 00:00:00 of the current day in UTC+8 to the current time. The query time range cannot exceed 30 days and cannot be earlier than three calendar months before the current time.
       * - The caller can only query data of the primary account to which the current caller identity belongs. You cannot specify other accounts.
       * - The product of `PageNumber` and `PageSize` cannot exceed 1,000,000.
       * - If `BizType` is not specified, the default value is Enterprise Edition.
       * - If `GatewayRegion` is not specified, the default value is Shanghai for the China site and Singapore for the international site.
       *
       * @param request DescribeAICallDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAICallDetailsResponse
       */
      Models::DescribeAICallDetailsResponse describeAICallDetailsWithOptions(const Models::DescribeAICallDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for AI model invocation records that meet specified conditions.
       *
       * @description ## Request description
       * - This operation performs a paging query for AI model invocation details of a specified business edition, region, and time range under the current Alibaba Cloud account.
       * - You can filter the results by model invocation request ID, requested model, and user ID.
       * - Paging query results are returned in descending order of invocation time.
       * - By default, the operation queries data from 00:00:00 of the current day in UTC+8 to the current time. The query time range cannot exceed 30 days and cannot be earlier than three calendar months before the current time.
       * - The caller can only query data of the primary account to which the current caller identity belongs. You cannot specify other accounts.
       * - The product of `PageNumber` and `PageSize` cannot exceed 1,000,000.
       * - If `BizType` is not specified, the default value is Enterprise Edition.
       * - If `GatewayRegion` is not specified, the default value is Shanghai for the China site and Singapore for the international site.
       *
       * @param request DescribeAICallDetailsRequest
       * @return DescribeAICallDetailsResponse
       */
      Models::DescribeAICallDetailsResponse describeAICallDetails(const Models::DescribeAICallDetailsRequest &request);

      /**
       * @summary Queries the list of agents and usage summary information for the current user.
       *
       * @description ## Request description
       * - **Paging support**: Paging is implemented by using the `NextToken` and `MaxResults` parameters. For the first request, set `NextToken` to an empty string.
       * - **Filter conditions**: You can use the `AgentType` and `AgentIds` parameters to filter the returned list of agents.
       * - **Status filtering**: You can use the `Status` parameter to filter agents by status. Valid values: 0 (deleted) and 1 (active).
       * - **Sorting**: By default, the results are sorted in ascending order by `id`.
       * - **Additional parameters for the anonymous version**: The `FillInstance` parameter is used to automatically populate the bound JVS_COPILOT AgentId for the current logged-on user.
       *
       * @param request DescribeCreditPackageAgentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCreditPackageAgentsResponse
       */
      Models::DescribeCreditPackageAgentsResponse describeCreditPackageAgentsWithOptions(const Models::DescribeCreditPackageAgentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of agents and usage summary information for the current user.
       *
       * @description ## Request description
       * - **Paging support**: Paging is implemented by using the `NextToken` and `MaxResults` parameters. For the first request, set `NextToken` to an empty string.
       * - **Filter conditions**: You can use the `AgentType` and `AgentIds` parameters to filter the returned list of agents.
       * - **Status filtering**: You can use the `Status` parameter to filter agents by status. Valid values: 0 (deleted) and 1 (active).
       * - **Sorting**: By default, the results are sorted in ascending order by `id`.
       * - **Additional parameters for the anonymous version**: The `FillInstance` parameter is used to automatically populate the bound JVS_COPILOT AgentId for the current logged-on user.
       *
       * @param request DescribeCreditPackageAgentsRequest
       * @return DescribeCreditPackageAgentsResponse
       */
      Models::DescribeCreditPackageAgentsResponse describeCreditPackageAgents(const Models::DescribeCreditPackageAgentsRequest &request);

      /**
       * @summary Queries the credit usage of users, credit packages, or agents by specified dimension.
       *
       * @description ## Request description
       * This API queries credit usage details based on the dimension specified by `UsageType` (User, CreditPackage, Agent, or EndUser). The response includes the total amount, remaining amount, and used amount of the current credit package, hourly consumption samples, alert thresholds, and periodic quotas.
       * - **User**: The user dimension. Returns the total used amount and remaining amount of all active credit packages for the current user.
       * - **CreditPackage**: The credit package dimension. Returns the total amount, remaining amount, and consumption samples of the specified credit package instance.
       * - **Agent**: The agent dimension. Returns the cumulative used amount, current period used amount, quota, and alerts for the specified agent.
       * - **EndUser**: The Wuying user dimension. Returns the shared credit usage, pay-as-you-go credit usage, and total credit usage for the current period of the Wuying user.
       * **Note**:
       * - The `InstanceIds` parameter can be omitted when `UsageType=User`. Pass the credit package instance ID when `UsageType=CreditPackage`, the `AgentId` when `UsageType=Agent`, and the `WyId` when `UsageType=EndUser`.
       * - Anonymous requests support the `FillInstance` parameter. If `InstanceIds` is not explicitly passed and `FillInstance=true`, the server automatically fills in the bound `JVS_COPILOT` AgentId based on the currently logged-in `wyId`.
       * - Time window constants: The statistical window for `dayUsedCredit` is `now - ONE_DAY_MILLIS`, and the statistical window for `weekUsedCredit` is `now - ONE_WEEK_MILLIS`.
       * - The consumption samples in `currentCreditConsumeList` are aggregated by hour and may have an asynchronous synchronization delay of up to 5 minutes.
       *
       * @param request DescribeCreditUsageInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCreditUsageInfoResponse
       */
      Models::DescribeCreditUsageInfoResponse describeCreditUsageInfoWithOptions(const Models::DescribeCreditUsageInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the credit usage of users, credit packages, or agents by specified dimension.
       *
       * @description ## Request description
       * This API queries credit usage details based on the dimension specified by `UsageType` (User, CreditPackage, Agent, or EndUser). The response includes the total amount, remaining amount, and used amount of the current credit package, hourly consumption samples, alert thresholds, and periodic quotas.
       * - **User**: The user dimension. Returns the total used amount and remaining amount of all active credit packages for the current user.
       * - **CreditPackage**: The credit package dimension. Returns the total amount, remaining amount, and consumption samples of the specified credit package instance.
       * - **Agent**: The agent dimension. Returns the cumulative used amount, current period used amount, quota, and alerts for the specified agent.
       * - **EndUser**: The Wuying user dimension. Returns the shared credit usage, pay-as-you-go credit usage, and total credit usage for the current period of the Wuying user.
       * **Note**:
       * - The `InstanceIds` parameter can be omitted when `UsageType=User`. Pass the credit package instance ID when `UsageType=CreditPackage`, the `AgentId` when `UsageType=Agent`, and the `WyId` when `UsageType=EndUser`.
       * - Anonymous requests support the `FillInstance` parameter. If `InstanceIds` is not explicitly passed and `FillInstance=true`, the server automatically fills in the bound `JVS_COPILOT` AgentId based on the currently logged-in `wyId`.
       * - Time window constants: The statistical window for `dayUsedCredit` is `now - ONE_DAY_MILLIS`, and the statistical window for `weekUsedCredit` is `now - ONE_WEEK_MILLIS`.
       * - The consumption samples in `currentCreditConsumeList` are aggregated by hour and may have an asynchronous synchronization delay of up to 5 minutes.
       *
       * @param request DescribeCreditUsageInfoRequest
       * @return DescribeCreditUsageInfoResponse
       */
      Models::DescribeCreditUsageInfoResponse describeCreditUsageInfo(const Models::DescribeCreditUsageInfoRequest &request);

      /**
       * @summary Retrieves statistics on resource deductions and usage under specified conditions.
       *
       * @description ## Request description
       * - This operation supports the GET and POST methods.
       * - The periods parameter is in JSON array format. Each element is a PeriodParam object that contains the periodUnit and baseTime fields.
       * - The resourceTypes parameter is in JSON array format and contains multiple resource type strings.
       * - The startTime and endTime parameters are in timestamp format and specify the time range for the query.
       * - The pagination parameters include nextToken, maxResults, pageNo, and pageSize, which are used to control the number of returned results and pagination.
       * - If the resourceTypes parameter contains invalid values or the JSON parsing of the periods parameter fails, a SalesClientException is thrown.
       *
       * @param request DescribeDeductionStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDeductionStatisticResponse
       */
      Models::DescribeDeductionStatisticResponse describeDeductionStatisticWithOptions(const Models::DescribeDeductionStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves statistics on resource deductions and usage under specified conditions.
       *
       * @description ## Request description
       * - This operation supports the GET and POST methods.
       * - The periods parameter is in JSON array format. Each element is a PeriodParam object that contains the periodUnit and baseTime fields.
       * - The resourceTypes parameter is in JSON array format and contains multiple resource type strings.
       * - The startTime and endTime parameters are in timestamp format and specify the time range for the query.
       * - The pagination parameters include nextToken, maxResults, pageNo, and pageSize, which are used to control the number of returned results and pagination.
       * - If the resourceTypes parameter contains invalid values or the JSON parsing of the periods parameter fails, a SalesClientException is thrown.
       *
       * @param request DescribeDeductionStatisticRequest
       * @return DescribeDeductionStatisticResponse
       */
      Models::DescribeDeductionStatisticResponse describeDeductionStatistic(const Models::DescribeDeductionStatisticRequest &request);

      /**
       * @summary Queries logistics address information.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDeliveryAddressResponse
       */
      Models::DescribeDeliveryAddressResponse describeDeliveryAddressWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries logistics address information.
       *
       * @return DescribeDeliveryAddressResponse
       */
      Models::DescribeDeliveryAddressResponse describeDeliveryAddress();

      /**
       * @summary Queries the information about deduction groups.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/gws/detail/gws) of Wuying.
       *
       * @param request DescribeGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGroupsResponse
       */
      Models::DescribeGroupsResponse describeGroupsWithOptions(const Models::DescribeGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about deduction groups.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/gws/detail/gws) of Wuying.
       *
       * @param request DescribeGroupsRequest
       * @return DescribeGroupsResponse
       */
      Models::DescribeGroupsResponse describeGroups(const Models::DescribeGroupsRequest &request);

      /**
       * @summary Queries the renewal methods.
       *
       * @description Filters instances by resource type, instance, and region, and performs a paging query for the auto-renewal status.
       *
       * @param request DescribeInstanceAutoRenewalAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceAutoRenewalAttributeResponse
       */
      Models::DescribeInstanceAutoRenewalAttributeResponse describeInstanceAutoRenewalAttributeWithOptions(const Models::DescribeInstanceAutoRenewalAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the renewal methods.
       *
       * @description Filters instances by resource type, instance, and region, and performs a paging query for the auto-renewal status.
       *
       * @param request DescribeInstanceAutoRenewalAttributeRequest
       * @return DescribeInstanceAutoRenewalAttributeResponse
       */
      Models::DescribeInstanceAutoRenewalAttributeResponse describeInstanceAutoRenewalAttribute(const Models::DescribeInstanceAutoRenewalAttributeRequest &request);

      /**
       * @summary Queries sold instances and their quotas and property by page based on the resource type, instance ID, business resource ID, and status.
       *
       * @description Queries sold instances and their quotas and property by page based on the resource type, instance ID, business resource ID, and status.
       *
       * @param request DescribeInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstancesResponse
       */
      Models::DescribeInstancesResponse describeInstancesWithOptions(const Models::DescribeInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries sold instances and their quotas and property by page based on the resource type, instance ID, business resource ID, and status.
       *
       * @description Queries sold instances and their quotas and property by page based on the resource type, instance ID, business resource ID, and status.
       *
       * @param request DescribeInstancesRequest
       * @return DescribeInstancesResponse
       */
      Models::DescribeInstancesResponse describeInstances(const Models::DescribeInstancesRequest &request);

      /**
       * @summary Queries the prices of Wuying Workspace products for order types such as new purchases, renewals, configuration changes, and unsubscriptions.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/gws/detail/gws) of Wuying Workspace.
       *
       * @param request DescribeMultiPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMultiPriceResponse
       */
      Models::DescribeMultiPriceResponse describeMultiPriceWithOptions(const Models::DescribeMultiPriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the prices of Wuying Workspace products for order types such as new purchases, renewals, configuration changes, and unsubscriptions.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/gws/detail/gws) of Wuying Workspace.
       *
       * @param request DescribeMultiPriceRequest
       * @return DescribeMultiPriceResponse
       */
      Models::DescribeMultiPriceResponse describeMultiPrice(const Models::DescribeMultiPriceRequest &request);

      /**
       * @summary Queries the deduction details of core-hour packages.
       *
       * @param request DescribePackageDeductionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePackageDeductionsResponse
       */
      Models::DescribePackageDeductionsResponse describePackageDeductionsWithOptions(const Models::DescribePackageDeductionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the deduction details of core-hour packages.
       *
       * @param request DescribePackageDeductionsRequest
       * @return DescribePackageDeductionsResponse
       */
      Models::DescribePackageDeductionsResponse describePackageDeductions(const Models::DescribePackageDeductionsRequest &request);

      /**
       * @summary Queries AI credit deductions.
       *
       * @description ## Request description
       * - This operation supports the GET and POST methods.
       * - The `periods` parameter is in JSON array format. Each element is a `PeriodParam` object that contains the `periodUnit` and `baseTime` fields.
       * - The `resourceTypes` parameter is in JSON array format and contains multiple resource type strings.
       * - The `startTime` and `endTime` parameters are in timestamp format and specify the time range for the query.
       * - The pagination parameters include `nextToken`, `maxResults`, `pageNo`, and `pageSize`, which are used to control the number of returned results and pagination.
       * - If the `resourceTypes` parameter contains invalid values or the JSON parsing of the `periods` parameter fails, a `SalesClientException` is thrown.
       *
       * @param request DescribeRunIdDeductionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRunIdDeductionsResponse
       */
      Models::DescribeRunIdDeductionsResponse describeRunIdDeductionsWithOptions(const Models::DescribeRunIdDeductionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries AI credit deductions.
       *
       * @description ## Request description
       * - This operation supports the GET and POST methods.
       * - The `periods` parameter is in JSON array format. Each element is a `PeriodParam` object that contains the `periodUnit` and `baseTime` fields.
       * - The `resourceTypes` parameter is in JSON array format and contains multiple resource type strings.
       * - The `startTime` and `endTime` parameters are in timestamp format and specify the time range for the query.
       * - The pagination parameters include `nextToken`, `maxResults`, `pageNo`, and `pageSize`, which are used to control the number of returned results and pagination.
       * - If the `resourceTypes` parameter contains invalid values or the JSON parsing of the `periods` parameter fails, a `SalesClientException` is thrown.
       *
       * @param request DescribeRunIdDeductionsRequest
       * @return DescribeRunIdDeductionsResponse
       */
      Models::DescribeRunIdDeductionsResponse describeRunIdDeductions(const Models::DescribeRunIdDeductionsRequest &request);

      /**
       * @summary Modifies the attributes of an instance.
       *
       * @param request ModifyInstancePropertiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstancePropertiesResponse
       */
      Models::ModifyInstancePropertiesResponse modifyInstancePropertiesWithOptions(const Models::ModifyInstancePropertiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of an instance.
       *
       * @param request ModifyInstancePropertiesRequest
       * @return ModifyInstancePropertiesResponse
       */
      Models::ModifyInstancePropertiesResponse modifyInstanceProperties(const Models::ModifyInstancePropertiesRequest &request);

      /**
       * @summary Sets the credit quota for specified agents.
       *
       * @description ## Request description
       * You can use this API to set the credit quota for agents of a specific type. Batch configuration for multiple agents is supported.
       * ### Precautions
       * - The AgentType parameter specifies the type of agent for which you want to set the quota, such as JVSClaw or OpenClaw.
       * - The AgentIds parameter is an array that can contain up to 100 agent IDs.
       * - The CreditQuota parameter specifies the credit quota for each agent.
       * ### Examples
       *
       * @param request SetAgentCreditQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetAgentCreditQuotaResponse
       */
      Models::SetAgentCreditQuotaResponse setAgentCreditQuotaWithOptions(const Models::SetAgentCreditQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the credit quota for specified agents.
       *
       * @description ## Request description
       * You can use this API to set the credit quota for agents of a specific type. Batch configuration for multiple agents is supported.
       * ### Precautions
       * - The AgentType parameter specifies the type of agent for which you want to set the quota, such as JVSClaw or OpenClaw.
       * - The AgentIds parameter is an array that can contain up to 100 agent IDs.
       * - The CreditQuota parameter specifies the credit quota for each agent.
       * ### Examples
       *
       * @param request SetAgentCreditQuotaRequest
       * @return SetAgentCreditQuotaResponse
       */
      Models::SetAgentCreditQuotaResponse setAgentCreditQuota(const Models::SetAgentCreditQuotaRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Wss20211221
#endif
