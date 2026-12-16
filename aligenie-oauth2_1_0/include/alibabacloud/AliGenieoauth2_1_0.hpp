// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ALIGENIEOAUTH2_1_0_HPP_
#define ALIBABACLOUD_ALIGENIEOAUTH2_1_0_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/AliGenieoauth2_1_0Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/AliGenieoauth2_1_0.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AliGenieoauth2_1_0
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Create a playlist
       *
       * @param tmpReq CreatePlayingListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePlayingListResponse
       */
      Models::CreatePlayingListResponse createPlayingListWithOptions(const Models::CreatePlayingListRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Create a playlist
       *
       * @param request CreatePlayingListRequest
       * @return CreatePlayingListResponse
       */
      Models::CreatePlayingListResponse createPlayingList(const Models::CreatePlayingListRequest &request);

      /**
       * @summary Execute scenario
       *
       * @param request ExecuteSceneRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteSceneResponse
       */
      Models::ExecuteSceneResponse executeSceneWithOptions(const Models::ExecuteSceneRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Execute scenario
       *
       * @param request ExecuteSceneRequest
       * @return ExecuteSceneResponse
       */
      Models::ExecuteSceneResponse executeScene(const Models::ExecuteSceneRequest &request);

      /**
       * @summary Execute a scenario configured by the User in the Whole House App that includes third-party devices.
       *
       * @param request ExecuteSmartHomeSceneRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteSmartHomeSceneResponse
       */
      Models::ExecuteSmartHomeSceneResponse executeSmartHomeSceneWithOptions(const Models::ExecuteSmartHomeSceneRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Execute a scenario configured by the User in the Whole House App that includes third-party devices.
       *
       * @param request ExecuteSmartHomeSceneRequest
       * @return ExecuteSmartHomeSceneResponse
       */
      Models::ExecuteSmartHomeSceneResponse executeSmartHomeScene(const Models::ExecuteSmartHomeSceneRequest &request);

      /**
       * @summary Retrieve the scenario list
       *
       * @param request GetSceneListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSceneListResponse
       */
      Models::GetSceneListResponse getSceneListWithOptions(const Models::GetSceneListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve the scenario list
       *
       * @param request GetSceneListRequest
       * @return GetSceneListResponse
       */
      Models::GetSceneListResponse getSceneList(const Models::GetSceneListRequest &request);

      /**
       * @summary Obtain the User-configured scenario control List in the Whole House App that includes third-party devices.
       *
       * @param request GetSmartHomeSceneListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSmartHomeSceneListResponse
       */
      Models::GetSmartHomeSceneListResponse getSmartHomeSceneListWithOptions(const Models::GetSmartHomeSceneListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the User-configured scenario control List in the Whole House App that includes third-party devices.
       *
       * @param request GetSmartHomeSceneListRequest
       * @return GetSmartHomeSceneListResponse
       */
      Models::GetSmartHomeSceneListResponse getSmartHomeSceneList(const Models::GetSmartHomeSceneListRequest &request);

      /**
       * @summary Obtain basic user information
       *
       * @param request GetUserBasicInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserBasicInfoResponse
       */
      Models::GetUserBasicInfoResponse getUserBasicInfoWithOptions(const Models::GetUserBasicInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain basic user information
       *
       * @param request GetUserBasicInfoRequest
       * @return GetUserBasicInfoResponse
       */
      Models::GetUserBasicInfoResponse getUserBasicInfo(const Models::GetUserBasicInfoRequest &request);

      /**
       * @summary Retrieve the phone number attached to a Tmall Genie user
       *
       * @param request GetUserPhoneRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserPhoneResponse
       */
      Models::GetUserPhoneResponse getUserPhoneWithOptions(const Models::GetUserPhoneRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve the phone number attached to a Tmall Genie user
       *
       * @param request GetUserPhoneRequest
       * @return GetUserPhoneResponse
       */
      Models::GetUserPhoneResponse getUserPhone(const Models::GetUserPhoneRequest &request);

      /**
       * @summary OAuth 2.0 token revocation endpoint
       *
       * @param request OAuth2RevocationEndpointRequest
       * @param headers OAuth2RevocationEndpointHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return OAuth2RevocationEndpointResponse
       */
      Models::OAuth2RevocationEndpointResponse oAuth2RevocationEndpointWithOptions(const Models::OAuth2RevocationEndpointRequest &request, const Models::OAuth2RevocationEndpointHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary OAuth 2.0 token revocation endpoint
       *
       * @param request OAuth2RevocationEndpointRequest
       * @return OAuth2RevocationEndpointResponse
       */
      Models::OAuth2RevocationEndpointResponse oAuth2RevocationEndpoint(const Models::OAuth2RevocationEndpointRequest &request);

      /**
       * @summary The OAuth2 token endpoint currently supports the following two operations:  
       * 1. Obtain an access_token by using an authorization code.  
       * 2. Refresh an access_token by using a refresh token.
       *
       * @param request OAuth2TokenEndpointRequest
       * @param headers OAuth2TokenEndpointHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return OAuth2TokenEndpointResponse
       */
      Models::OAuth2TokenEndpointResponse oAuth2TokenEndpointWithOptions(const Models::OAuth2TokenEndpointRequest &request, const Models::OAuth2TokenEndpointHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The OAuth2 token endpoint currently supports the following two operations:  
       * 1. Obtain an access_token by using an authorization code.  
       * 2. Refresh an access_token by using a refresh token.
       *
       * @param request OAuth2TokenEndpointRequest
       * @return OAuth2TokenEndpointResponse
       */
      Models::OAuth2TokenEndpointResponse oAuth2TokenEndpoint(const Models::OAuth2TokenEndpointRequest &request);

      /**
       * @summary Push device notifications
       *
       * @param tmpReq PushDeviceNotificationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PushDeviceNotificationResponse
       */
      Models::PushDeviceNotificationResponse pushDeviceNotificationWithOptions(const Models::PushDeviceNotificationRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Push device notifications
       *
       * @param request PushDeviceNotificationRequest
       * @return PushDeviceNotificationResponse
       */
      Models::PushDeviceNotificationResponse pushDeviceNotification(const Models::PushDeviceNotificationRequest &request);

      /**
       * @summary Provides third-party clients with a query for the list of devices that the user has authorized (the third party must have previously requested authorization for the PK list).
       *
       * @param request QueryDeviceListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDeviceListResponse
       */
      Models::QueryDeviceListResponse queryDeviceListWithOptions(const Models::QueryDeviceListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides third-party clients with a query for the list of devices that the user has authorized (the third party must have previously requested authorization for the PK list).
       *
       * @param request QueryDeviceListRequest
       * @return QueryDeviceListResponse
       */
      Models::QueryDeviceListResponse queryDeviceList(const Models::QueryDeviceListRequest &request);
  };
} // namespace AlibabaCloud
} // namespace AliGenieoauth2_1_0
#endif
