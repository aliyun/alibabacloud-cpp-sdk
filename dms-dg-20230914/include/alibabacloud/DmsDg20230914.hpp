// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DMSDG20230914_HPP_
#define ALIBABACLOUD_DMSDG20230914_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/DmsDg20230914Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/DmsDg20230914.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Connects databases from other cloud providers or on-premises environments to Alibaba Cloud.
       *
       * @param request AddDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDatabaseResponse
       */
      Models::AddDatabaseResponse addDatabaseWithOptions(const Models::AddDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Connects databases from other cloud providers or on-premises environments to Alibaba Cloud.
       *
       * @param request AddDatabaseRequest
       * @return AddDatabaseResponse
       */
      Models::AddDatabaseResponse addDatabase(const Models::AddDatabaseRequest &request);

      /**
       * @summary Adds multiple databases to a database gateway.
       *
       * @param request AddDatabaseListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDatabaseListResponse
       */
      Models::AddDatabaseListResponse addDatabaseListWithOptions(const Models::AddDatabaseListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds multiple databases to a database gateway.
       *
       * @param request AddDatabaseListRequest
       * @return AddDatabaseListResponse
       */
      Models::AddDatabaseListResponse addDatabaseList(const Models::AddDatabaseListRequest &request);

      /**
       * @summary Checks whether the current user has activated Database Gateway.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDGEnabledResponse
       */
      Models::CheckDGEnabledResponse checkDGEnabledWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the current user has activated Database Gateway.
       *
       * @return CheckDGEnabledResponse
       */
      Models::CheckDGEnabledResponse checkDGEnabled();

      /**
       * @summary Tests database connectivity.
       *
       * @param request ConnectDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConnectDatabaseResponse
       */
      Models::ConnectDatabaseResponse connectDatabaseWithOptions(const Models::ConnectDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tests database connectivity.
       *
       * @param request ConnectDatabaseRequest
       * @return ConnectDatabaseResponse
       */
      Models::ConnectDatabaseResponse connectDatabase(const Models::ConnectDatabaseRequest &request);

      /**
       * @summary Creates a database gateway.
       *
       * @param request CreateGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayResponse
       */
      Models::CreateGatewayResponse createGatewayWithOptions(const Models::CreateGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a database gateway.
       *
       * @param request CreateGatewayRequest
       * @return CreateGatewayResponse
       */
      Models::CreateGatewayResponse createGateway(const Models::CreateGatewayRequest &request);

      /**
       * @summary Generates the verification code required for on-premises gateway installation. This verification code corresponds to the gateway created in the cloud.
       *
       * @param request CreateGatewayVerifyCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayVerifyCodeResponse
       */
      Models::CreateGatewayVerifyCodeResponse createGatewayVerifyCodeWithOptions(const Models::CreateGatewayVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates the verification code required for on-premises gateway installation. This verification code corresponds to the gateway created in the cloud.
       *
       * @param request CreateGatewayVerifyCodeRequest
       * @return CreateGatewayVerifyCodeResponse
       */
      Models::CreateGatewayVerifyCodeResponse createGatewayVerifyCode(const Models::CreateGatewayVerifyCodeRequest &request);

      /**
       * @summary Deletes a database added to a Database Gateway.
       *
       * @param request DeleteDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatabaseResponse
       */
      Models::DeleteDatabaseResponse deleteDatabaseWithOptions(const Models::DeleteDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a database added to a Database Gateway.
       *
       * @param request DeleteDatabaseRequest
       * @return DeleteDatabaseResponse
       */
      Models::DeleteDatabaseResponse deleteDatabase(const Models::DeleteDatabaseRequest &request);

      /**
       * @summary Deletes a specified gateway.
       *
       * @param request DeleteGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGatewayWithOptions(const Models::DeleteGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified gateway.
       *
       * @param request DeleteGatewayRequest
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGateway(const Models::DeleteGatewayRequest &request);

      /**
       * @summary Deletes a specified database gateway node.
       *
       * @param request DeleteGatewayInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayInstanceResponse
       */
      Models::DeleteGatewayInstanceResponse deleteGatewayInstanceWithOptions(const Models::DeleteGatewayInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified database gateway node.
       *
       * @param request DeleteGatewayInstanceRequest
       * @return DeleteGatewayInstanceResponse
       */
      Models::DeleteGatewayInstanceResponse deleteGatewayInstance(const Models::DeleteGatewayInstanceRequest &request);

      /**
       * @summary Retrieves the regions where Database Gateway can be created.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the regions where Database Gateway can be created.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Retrieves the download URL of the gateway program. Any Alibaba Cloud user can download the program without authentication.
       *
       * @param request DownloadGatewayProgramRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DownloadGatewayProgramResponse
       */
      Models::DownloadGatewayProgramResponse downloadGatewayProgramWithOptions(const Models::DownloadGatewayProgramRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download URL of the gateway program. Any Alibaba Cloud user can download the program without authentication.
       *
       * @param request DownloadGatewayProgramRequest
       * @return DownloadGatewayProgramResponse
       */
      Models::DownloadGatewayProgramResponse downloadGatewayProgram(const Models::DownloadGatewayProgramRequest &request);

      /**
       * @summary Retrieves the details of a gateway, including the creator of the gateway and the number of running gateway nodes.
       *
       * @param request FindUserGatewayByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FindUserGatewayByIdResponse
       */
      Models::FindUserGatewayByIdResponse findUserGatewayByIdWithOptions(const Models::FindUserGatewayByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a gateway, including the creator of the gateway and the number of running gateway nodes.
       *
       * @param request FindUserGatewayByIdRequest
       * @return FindUserGatewayByIdResponse
       */
      Models::FindUserGatewayByIdResponse findUserGatewayById(const Models::FindUserGatewayByIdRequest &request);

      /**
       * @summary Queries the list of databases added to a specified gateway.
       *
       * @param request GetUserDatabasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserDatabasesResponse
       */
      Models::GetUserDatabasesResponse getUserDatabasesWithOptions(const Models::GetUserDatabasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of databases added to a specified gateway.
       *
       * @param request GetUserDatabasesRequest
       * @return GetUserDatabasesResponse
       */
      Models::GetUserDatabasesResponse getUserDatabases(const Models::GetUserDatabasesRequest &request);

      /**
       * @summary Retrieves the details of a gateway node.
       *
       * @param request GetUserGatewayInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserGatewayInstancesResponse
       */
      Models::GetUserGatewayInstancesResponse getUserGatewayInstancesWithOptions(const Models::GetUserGatewayInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a gateway node.
       *
       * @param request GetUserGatewayInstancesRequest
       * @return GetUserGatewayInstancesResponse
       */
      Models::GetUserGatewayInstancesResponse getUserGatewayInstances(const Models::GetUserGatewayInstancesRequest &request);

      /**
       * @summary Retrieves the list of DG gateways created by the user.
       *
       * @param request GetUserGatewaysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserGatewaysResponse
       */
      Models::GetUserGatewaysResponse getUserGatewaysWithOptions(const Models::GetUserGatewaysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of DG gateways created by the user.
       *
       * @param request GetUserGatewaysRequest
       * @return GetUserGatewaysResponse
       */
      Models::GetUserGatewaysResponse getUserGateways(const Models::GetUserGatewaysRequest &request);

      /**
       * @summary Retrieves a list of database access points.
       *
       * @param request ListDatabaseAccessPointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatabaseAccessPointResponse
       */
      Models::ListDatabaseAccessPointResponse listDatabaseAccessPointWithOptions(const Models::ListDatabaseAccessPointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of database access points.
       *
       * @param request ListDatabaseAccessPointRequest
       * @return ListDatabaseAccessPointResponse
       */
      Models::ListDatabaseAccessPointResponse listDatabaseAccessPoint(const Models::ListDatabaseAccessPointRequest &request);

      /**
       * @summary Modifies the description and other information of a database.
       *
       * @param request ModifyDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDatabaseResponse
       */
      Models::ModifyDatabaseResponse modifyDatabaseWithOptions(const Models::ModifyDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description and other information of a database.
       *
       * @param request ModifyDatabaseRequest
       * @return ModifyDatabaseResponse
       */
      Models::ModifyDatabaseResponse modifyDatabase(const Models::ModifyDatabaseRequest &request);

      /**
       * @summary Call this API to modify the basic information of a gateway, including the gateway name and gateway description.
       *
       * @param request ModifyGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGatewayResponse
       */
      Models::ModifyGatewayResponse modifyGatewayWithOptions(const Models::ModifyGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call this API to modify the basic information of a gateway, including the gateway name and gateway description.
       *
       * @param request ModifyGatewayRequest
       * @return ModifyGatewayResponse
       */
      Models::ModifyGatewayResponse modifyGateway(const Models::ModifyGatewayRequest &request);

      /**
       * @summary Call this API operation to reconnect a database gateway to a database.
       *
       * @param request RetryDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryDatabaseResponse
       */
      Models::RetryDatabaseResponse retryDatabaseWithOptions(const Models::RetryDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call this API operation to reconnect a database gateway to a database.
       *
       * @param request RetryDatabaseRequest
       * @return RetryDatabaseResponse
       */
      Models::RetryDatabaseResponse retryDatabase(const Models::RetryDatabaseRequest &request);

      /**
       * @summary Stops a gateway.
       *
       * @param request StopGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopGatewayResponse
       */
      Models::StopGatewayResponse stopGatewayWithOptions(const Models::StopGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a gateway.
       *
       * @param request StopGatewayRequest
       * @return StopGatewayResponse
       */
      Models::StopGatewayResponse stopGateway(const Models::StopGatewayRequest &request);
  };
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
