// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_SASRASP20240727_HPP_
#define ALIBABACLOUD_SASRASP20240727_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/SasRasp20240727Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/SasRasp20240727.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Retrieves attack prevention counts.
       *
       * @param request DescribeAttackProtectionCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAttackProtectionCountResponse
       */
      Models::DescribeAttackProtectionCountResponse describeAttackProtectionCountWithOptions(const Models::DescribeAttackProtectionCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves attack prevention counts.
       *
       * @param request DescribeAttackProtectionCountRequest
       * @return DescribeAttackProtectionCountResponse
       */
      Models::DescribeAttackProtectionCountResponse describeAttackProtectionCount(const Models::DescribeAttackProtectionCountRequest &request);

      /**
       * @summary Queries the details of attack information on the attack alert page.
       *
       * @param request DescribeAttacksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAttacksResponse
       */
      Models::DescribeAttacksResponse describeAttacksWithOptions(const Models::DescribeAttacksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of attack information on the attack alert page.
       *
       * @param request DescribeAttacksRequest
       * @return DescribeAttacksResponse
       */
      Models::DescribeAttacksResponse describeAttacks(const Models::DescribeAttacksRequest &request);

      /**
       * @summary Queries the Runtime Application Self-Protection (RASP) accessed state of pods in a Serverless App DPI engine (SAE) application based on a list of pod IDs.
       *
       * @param request DescribeSaeMsgByPodListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSaeMsgByPodListResponse
       */
      Models::DescribeSaeMsgByPodListResponse describeSaeMsgByPodListWithOptions(const Models::DescribeSaeMsgByPodListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Runtime Application Self-Protection (RASP) accessed state of pods in a Serverless App DPI engine (SAE) application based on a list of pod IDs.
       *
       * @param request DescribeSaeMsgByPodListRequest
       * @return DescribeSaeMsgByPodListResponse
       */
      Models::DescribeSaeMsgByPodListResponse describeSaeMsgByPodList(const Models::DescribeSaeMsgByPodListRequest &request);

      /**
       * @summary Queries the application group information of SAS RASP.
       *
       * @param request DescribeSasApplicationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSasApplicationsResponse
       */
      Models::DescribeSasApplicationsResponse describeSasApplicationsWithOptions(const Models::DescribeSasApplicationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the application group information of SAS RASP.
       *
       * @param request DescribeSasApplicationsRequest
       * @return DescribeSasApplicationsResponse
       */
      Models::DescribeSasApplicationsResponse describeSasApplications(const Models::DescribeSasApplicationsRequest &request);

      /**
       * @summary Queries the RASP probe access records for a specified application by paging.
       *
       * @param request DescribeSasAttachRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSasAttachRecordsResponse
       */
      Models::DescribeSasAttachRecordsResponse describeSasAttachRecordsWithOptions(const Models::DescribeSasAttachRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the RASP probe access records for a specified application by paging.
       *
       * @param request DescribeSasAttachRecordsRequest
       * @return DescribeSasAttachRecordsResponse
       */
      Models::DescribeSasAttachRecordsResponse describeSasAttachRecords(const Models::DescribeSasAttachRecordsRequest &request);

      /**
       * @summary Performs a paging query to retrieve the runtime application self-protection (RASP) onboarding details of a specified ECS asset.
       *
       * @param request DescribeSasEcsAttachMsgRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSasEcsAttachMsgResponse
       */
      Models::DescribeSasEcsAttachMsgResponse describeSasEcsAttachMsgWithOptions(const Models::DescribeSasEcsAttachMsgRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the runtime application self-protection (RASP) onboarding details of a specified ECS asset.
       *
       * @param request DescribeSasEcsAttachMsgRequest
       * @return DescribeSasEcsAttachMsgResponse
       */
      Models::DescribeSasEcsAttachMsgResponse describeSasEcsAttachMsg(const Models::DescribeSasEcsAttachMsgRequest &request);

      /**
       * @summary Queries application protection instances and their associated applications, hosts, and RASP agent information by paging.
       *
       * @param request DescribeSasInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSasInstancesResponse
       */
      Models::DescribeSasInstancesResponse describeSasInstancesWithOptions(const Models::DescribeSasInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries application protection instances and their associated applications, hosts, and RASP agent information by paging.
       *
       * @param request DescribeSasInstancesRequest
       * @return DescribeSasInstancesResponse
       */
      Models::DescribeSasInstancesResponse describeSasInstances(const Models::DescribeSasInstancesRequest &request);
  };
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
