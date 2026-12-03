#include <darabonba/Core.hpp>
#include <alibabacloud/Dypnsapi20170525.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::Dypnsapi20170525::Models;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{

AlibabaCloud::Dypnsapi20170525::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Dypnsapi";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  checkConfig(config);
  this->_endpoint = getEndpoint("dypnsapi", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

/**
 * @summary Verifies an SMS verification code and returns the verification result.
 *
 * @param request CheckSmsVerifyCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckSmsVerifyCodeResponse
 */
CheckSmsVerifyCodeResponse Client::checkSmsVerifyCodeWithOptions(const CheckSmsVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCaseAuthPolicy()) {
    query["CaseAuthPolicy"] = request.getCaseAuthPolicy();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasSchemeName()) {
    query["SchemeName"] = request.getSchemeName();
  }

  if (!!request.hasVerifyCode()) {
    query["VerifyCode"] = request.getVerifyCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckSmsVerifyCode"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckSmsVerifyCodeResponse>();
}

/**
 * @summary Verifies an SMS verification code and returns the verification result.
 *
 * @param request CheckSmsVerifyCodeRequest
 * @return CheckSmsVerifyCodeResponse
 */
CheckSmsVerifyCodeResponse Client::checkSmsVerifyCode(const CheckSmsVerifyCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkSmsVerifyCodeWithOptions(request, runtime);
}

/**
 * @summary Creates a unified authentication scheme and retrieves the scheme code. A unified authentication scheme identifies the authentication scenario for an app. Typically, one scheme corresponds to one app package name and package signature.
 *
 * @param request CreateSchemeConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSchemeConfigResponse
 */
CreateSchemeConfigResponse Client::createSchemeConfigWithOptions(const CreateSchemeConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAndroidPackageName()) {
    query["AndroidPackageName"] = request.getAndroidPackageName();
  }

  if (!!request.hasAndroidPackageSign()) {
    query["AndroidPackageSign"] = request.getAndroidPackageSign();
  }

  if (!!request.hasAppName()) {
    query["AppName"] = request.getAppName();
  }

  if (!!request.hasH5Origin()) {
    query["H5Origin"] = request.getH5Origin();
  }

  if (!!request.hasH5Url()) {
    query["H5Url"] = request.getH5Url();
  }

  if (!!request.hasIosBundleId()) {
    query["IosBundleId"] = request.getIosBundleId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSchemeName()) {
    query["SchemeName"] = request.getSchemeName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSchemeConfig"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSchemeConfigResponse>();
}

/**
 * @summary Creates a unified authentication scheme and retrieves the scheme code. A unified authentication scheme identifies the authentication scenario for an app. Typically, one scheme corresponds to one app package name and package signature.
 *
 * @param request CreateSchemeConfigRequest
 * @return CreateSchemeConfigResponse
 */
CreateSchemeConfigResponse Client::createSchemeConfig(const CreateSchemeConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSchemeConfigWithOptions(request, runtime);
}

/**
 * @summary Creates an authentication scheme. An authentication scheme identifies the authentication scenario for an app. Typically, one authentication scheme corresponds to information such as the app name, package name, and package signature. The required parameters vary based on the client type.
 *
 * @description ### QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request CreateVerifySchemeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVerifySchemeResponse
 */
CreateVerifySchemeResponse Client::createVerifySchemeWithOptions(const CreateVerifySchemeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppName()) {
    query["AppName"] = request.getAppName();
  }

  if (!!request.hasAuthType()) {
    query["AuthType"] = request.getAuthType();
  }

  if (!!request.hasBundleId()) {
    query["BundleId"] = request.getBundleId();
  }

  if (!!request.hasCmApiCode()) {
    query["CmApiCode"] = request.getCmApiCode();
  }

  if (!!request.hasCtApiCode()) {
    query["CtApiCode"] = request.getCtApiCode();
  }

  if (!!request.hasCuApiCode()) {
    query["CuApiCode"] = request.getCuApiCode();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasHmAppIdentifier()) {
    query["HmAppIdentifier"] = request.getHmAppIdentifier();
  }

  if (!!request.hasHmPackageName()) {
    query["HmPackageName"] = request.getHmPackageName();
  }

  if (!!request.hasHmSignName()) {
    query["HmSignName"] = request.getHmSignName();
  }

  if (!!request.hasIpWhiteList()) {
    query["IpWhiteList"] = request.getIpWhiteList();
  }

  if (!!request.hasOrigin()) {
    query["Origin"] = request.getOrigin();
  }

  if (!!request.hasOsType()) {
    query["OsType"] = request.getOsType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPackName()) {
    query["PackName"] = request.getPackName();
  }

  if (!!request.hasPackSign()) {
    query["PackSign"] = request.getPackSign();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSceneType()) {
    query["SceneType"] = request.getSceneType();
  }

  if (!!request.hasSchemeName()) {
    query["SchemeName"] = request.getSchemeName();
  }

  if (!!request.hasSmsSignName()) {
    query["SmsSignName"] = request.getSmsSignName();
  }

  if (!!request.hasUrl()) {
    query["Url"] = request.getUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateVerifyScheme"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVerifySchemeResponse>();
}

/**
 * @summary Creates an authentication scheme. An authentication scheme identifies the authentication scenario for an app. Typically, one authentication scheme corresponds to information such as the app name, package name, and package signature. The required parameters vary based on the client type.
 *
 * @description ### QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request CreateVerifySchemeRequest
 * @return CreateVerifySchemeResponse
 */
CreateVerifySchemeResponse Client::createVerifyScheme(const CreateVerifySchemeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createVerifySchemeWithOptions(request, runtime);
}

/**
 * @summary Deletes an authentication scheme. If you no longer use an authentication scheme, call this operation or delete the scheme in the Phone  Number Verification Service console.
 *
 * @description - After the scheme is deleted, authentication can no longer be initiated based on this scheme. Proceed with caution.
 * - Newly added authentication schemes cannot be modified. If necessary, call this operation to delete the original scheme, create a new one, and integrate your application based on the parameters of the new scheme.
 * ### QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request DeleteVerifySchemeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVerifySchemeResponse
 */
DeleteVerifySchemeResponse Client::deleteVerifySchemeWithOptions(const DeleteVerifySchemeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomerId()) {
    query["CustomerId"] = request.getCustomerId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSchemeCode()) {
    query["SchemeCode"] = request.getSchemeCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVerifyScheme"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVerifySchemeResponse>();
}

/**
 * @summary Deletes an authentication scheme. If you no longer use an authentication scheme, call this operation or delete the scheme in the Phone  Number Verification Service console.
 *
 * @description - After the scheme is deleted, authentication can no longer be initiated based on this scheme. Proceed with caution.
 * - Newly added authentication schemes cannot be modified. If necessary, call this operation to delete the original scheme, create a new one, and integrate your application based on the parameters of the new scheme.
 * ### QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request DeleteVerifySchemeRequest
 * @return DeleteVerifySchemeResponse
 */
DeleteVerifySchemeResponse Client::deleteVerifyScheme(const DeleteVerifySchemeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVerifySchemeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the authentication scheme key information required for calling other API operations.
 *
 * @description ### QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
 *
 * @param request DescribeVerifySchemeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeVerifySchemeResponse
 */
DescribeVerifySchemeResponse Client::describeVerifySchemeWithOptions(const DescribeVerifySchemeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomerId()) {
    query["CustomerId"] = request.getCustomerId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSchemeCode()) {
    query["SchemeCode"] = request.getSchemeCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeVerifyScheme"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeVerifySchemeResponse>();
}

/**
 * @summary Retrieves the authentication scheme key information required for calling other API operations.
 *
 * @description ### QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
 *
 * @param request DescribeVerifySchemeRequest
 * @return DescribeVerifySchemeResponse
 */
DescribeVerifySchemeResponse Client::describeVerifyScheme(const DescribeVerifySchemeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeVerifySchemeWithOptions(request, runtime);
}

/**
 * @summary Retrieves an authorization token for H5 local phone number verification authentication. The response includes an AccessToken and a JwtToken.
 *
 * @description ### Preparations
 * Before you begin, complete the registration of an Alibaba Cloud account, obtain Alibaba Cloud access credentials, and create an authentication scheme. For more information, see [H5 local phone number verification workflow](https://www.alibabacloud.com/help/en/pnvs/getting-started/h5-page-integration).
 * ### QPS limit
 * The QPS limit for a single user calling this API operation is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request GetAuthTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAuthTokenResponse
 */
GetAuthTokenResponse Client::getAuthTokenWithOptions(const GetAuthTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasCmApiCode()) {
    query["CmApiCode"] = request.getCmApiCode();
  }

  if (!!request.hasCtApiCode()) {
    query["CtApiCode"] = request.getCtApiCode();
  }

  if (!!request.hasCuApiCode()) {
    query["CuApiCode"] = request.getCuApiCode();
  }

  if (!!request.hasOrigin()) {
    query["Origin"] = request.getOrigin();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasUrl()) {
    query["Url"] = request.getUrl();
  }

  if (!!request.hasVersion()) {
    query["Version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAuthToken"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAuthTokenResponse>();
}

/**
 * @summary Retrieves an authorization token for H5 local phone number verification authentication. The response includes an AccessToken and a JwtToken.
 *
 * @description ### Preparations
 * Before you begin, complete the registration of an Alibaba Cloud account, obtain Alibaba Cloud access credentials, and create an authentication scheme. For more information, see [H5 local phone number verification workflow](https://www.alibabacloud.com/help/en/pnvs/getting-started/h5-page-integration).
 * ### QPS limit
 * The QPS limit for a single user calling this API operation is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request GetAuthTokenRequest
 * @return GetAuthTokenResponse
 */
GetAuthTokenResponse Client::getAuthToken(const GetAuthTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAuthTokenWithOptions(request, runtime);
}

/**
 * @summary This API operation is offline.
 *
 * @description ### Preparations
 * Complete the Alibaba Cloud account registration and obtain the Alibaba Cloud access key pair. For more information, see [Procedure for using Communication Authorization Service](https://help.aliyun.com/document_detail/196922.html).
 * ### QPS limit
 * The QPS limit per user is 1,000 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable frequency.
 *
 * @param request GetAuthorizationUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAuthorizationUrlResponse
 */
GetAuthorizationUrlResponse Client::getAuthorizationUrlWithOptions(const GetAuthorizationUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNo()) {
    query["PhoneNo"] = request.getPhoneNo();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSchemeId()) {
    query["SchemeId"] = request.getSchemeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAuthorizationUrl"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAuthorizationUrlResponse>();
}

/**
 * @summary This API operation is offline.
 *
 * @description ### Preparations
 * Complete the Alibaba Cloud account registration and obtain the Alibaba Cloud access key pair. For more information, see [Procedure for using Communication Authorization Service](https://help.aliyun.com/document_detail/196922.html).
 * ### QPS limit
 * The QPS limit per user is 1,000 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable frequency.
 *
 * @param request GetAuthorizationUrlRequest
 * @return GetAuthorizationUrlResponse
 */
GetAuthorizationUrlResponse Client::getAuthorizationUrl(const GetAuthorizationUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAuthorizationUrlWithOptions(request, runtime);
}

/**
 * @summary Obtains an authentication token after the integrated authentication client completes initialization. The developer server calls this operation to obtain the authentication token, which is then passed to the SDK for authentication.
 *
 * @param request GetFusionAuthTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFusionAuthTokenResponse
 */
GetFusionAuthTokenResponse Client::getFusionAuthTokenWithOptions(const GetFusionAuthTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBundleId()) {
    query["BundleId"] = request.getBundleId();
  }

  if (!!request.hasDurationSeconds()) {
    query["DurationSeconds"] = request.getDurationSeconds();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPackageName()) {
    query["PackageName"] = request.getPackageName();
  }

  if (!!request.hasPackageSign()) {
    query["PackageSign"] = request.getPackageSign();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSchemeCode()) {
    query["SchemeCode"] = request.getSchemeCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetFusionAuthToken"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFusionAuthTokenResponse>();
}

/**
 * @summary Obtains an authentication token after the integrated authentication client completes initialization. The developer server calls this operation to obtain the authentication token, which is then passed to the SDK for authentication.
 *
 * @param request GetFusionAuthTokenRequest
 * @return GetFusionAuthTokenResponse
 */
GetFusionAuthTokenResponse Client::getFusionAuthToken(const GetFusionAuthTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFusionAuthTokenWithOptions(request, runtime);
}

/**
 * @summary Retrieves the mobile phone number for one-click logon on the server side of the Phone  Number Verification Service and returns the number upon success.
 *
 * @description ### Preparations
 * - Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of the Phone  Number Verification Service before you invoke this operation.
 * - Complete operations such as creating an Alibaba Cloud account, obtaining an Alibaba Cloud AccessKey pair, and creating an authentication scheme. For more information, see [Quick Start](https://help.aliyun.com/document_detail/84541.html).
 * > This operation applies only to one-click logon or registration scenarios. It can be invoked only after the end user confirms authorization on the authorization page provided by the one-click logon SDK. Developers must not impersonate or bypass authorization by any means. Otherwise, we reserve the right to terminate the service and pursue corresponding legal liabilities.
 * ### QPS limit
 * The QPS limit per user for this operation is 5,000 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the API appropriately.
 *
 * @param request GetMobileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMobileResponse
 */
GetMobileResponse Client::getMobileWithOptions(const GetMobileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessToken()) {
    query["AccessToken"] = request.getAccessToken();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMobile"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMobileResponse>();
}

/**
 * @summary Retrieves the mobile phone number for one-click logon on the server side of the Phone  Number Verification Service and returns the number upon success.
 *
 * @description ### Preparations
 * - Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of the Phone  Number Verification Service before you invoke this operation.
 * - Complete operations such as creating an Alibaba Cloud account, obtaining an Alibaba Cloud AccessKey pair, and creating an authentication scheme. For more information, see [Quick Start](https://help.aliyun.com/document_detail/84541.html).
 * > This operation applies only to one-click logon or registration scenarios. It can be invoked only after the end user confirms authorization on the authorization page provided by the one-click logon SDK. Developers must not impersonate or bypass authorization by any means. Otherwise, we reserve the right to terminate the service and pursue corresponding legal liabilities.
 * ### QPS limit
 * The QPS limit per user for this operation is 5,000 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the API appropriately.
 *
 * @param request GetMobileRequest
 * @return GetMobileResponse
 */
GetMobileResponse Client::getMobile(const GetMobileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMobileWithOptions(request, runtime);
}

/**
 * @summary Obtains a phone number for one-click logon. This operation is exclusive to HTML5 pages.
 *
 * @description ### [](#)Preparations
 * You must register an Alibaba Cloud account, obtain an Alibaba Cloud AccessKey pair, and create a verification service. For more information, see [Getting Started](https://help.aliyun.com/document_detail/84541.html).
 * >  This operation is applicable only to one-click logon or registration in HTML5 pages. You can call this operation only after you confirm the authorization on the authorization page provided by the JavaScript SDK. You are prohibited from simulating or bypassing the authorization process. Alibaba Cloud reserves the right to terminate our services and take legal actions against such violations.
 * ### [](#qps)QPS limits
 * You can call this operation up to 500 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
 *
 * @param request GetPhoneWithTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPhoneWithTokenResponse
 */
GetPhoneWithTokenResponse Client::getPhoneWithTokenWithOptions(const GetPhoneWithTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSpToken()) {
    query["SpToken"] = request.getSpToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPhoneWithToken"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPhoneWithTokenResponse>();
}

/**
 * @summary Obtains a phone number for one-click logon. This operation is exclusive to HTML5 pages.
 *
 * @description ### [](#)Preparations
 * You must register an Alibaba Cloud account, obtain an Alibaba Cloud AccessKey pair, and create a verification service. For more information, see [Getting Started](https://help.aliyun.com/document_detail/84541.html).
 * >  This operation is applicable only to one-click logon or registration in HTML5 pages. You can call this operation only after you confirm the authorization on the authorization page provided by the JavaScript SDK. You are prohibited from simulating or bypassing the authorization process. Alibaba Cloud reserves the right to terminate our services and take legal actions against such violations.
 * ### [](#qps)QPS limits
 * You can call this operation up to 500 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
 *
 * @param request GetPhoneWithTokenRequest
 * @return GetPhoneWithTokenResponse
 */
GetPhoneWithTokenResponse Client::getPhoneWithToken(const GetPhoneWithTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getPhoneWithTokenWithOptions(request, runtime);
}

/**
 * @summary This API operation is offline.
 *
 * @description ### Preparations
 * Complete Alibaba Cloud account registration, obtain Alibaba Cloud access credentials, and create an authentication scheme. For more information, see [SMS authentication workflow](https://help.aliyun.com/document_detail/313209.html).
 * ### QPS limits
 * The QPS limit for a single user is 5,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request GetSmsAuthTokensRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSmsAuthTokensResponse
 */
GetSmsAuthTokensResponse Client::getSmsAuthTokensWithOptions(const GetSmsAuthTokensRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBundleId()) {
    query["BundleId"] = request.getBundleId();
  }

  if (!!request.hasExpire()) {
    query["Expire"] = request.getExpire();
  }

  if (!!request.hasOsType()) {
    query["OsType"] = request.getOsType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPackageName()) {
    query["PackageName"] = request.getPackageName();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSmsCodeExpire()) {
    query["SmsCodeExpire"] = request.getSmsCodeExpire();
  }

  if (!!request.hasSmsTemplateCode()) {
    query["SmsTemplateCode"] = request.getSmsTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSmsAuthTokens"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSmsAuthTokensResponse>();
}

/**
 * @summary This API operation is offline.
 *
 * @description ### Preparations
 * Complete Alibaba Cloud account registration, obtain Alibaba Cloud access credentials, and create an authentication scheme. For more information, see [SMS authentication workflow](https://help.aliyun.com/document_detail/313209.html).
 * ### QPS limits
 * The QPS limit for a single user is 5,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request GetSmsAuthTokensRequest
 * @return GetSmsAuthTokensResponse
 */
GetSmsAuthTokensResponse Client::getSmsAuthTokens(const GetSmsAuthTokensRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSmsAuthTokensWithOptions(request, runtime);
}

/**
 * @summary Queries the monthly billing details for a specific authentication method.
 *
 * @description ### QPS limits
 * The queries per second (QPS) limit per user is 500. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
 *
 * @param request QueryGateVerifyBillingPublicRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryGateVerifyBillingPublicResponse
 */
QueryGateVerifyBillingPublicResponse Client::queryGateVerifyBillingPublicWithOptions(const QueryGateVerifyBillingPublicRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthenticationType()) {
    query["AuthenticationType"] = request.getAuthenticationType();
  }

  if (!!request.hasMonth()) {
    query["Month"] = request.getMonth();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryGateVerifyBillingPublic"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryGateVerifyBillingPublicResponse>();
}

/**
 * @summary Queries the monthly billing details for a specific authentication method.
 *
 * @description ### QPS limits
 * The queries per second (QPS) limit per user is 500. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
 *
 * @param request QueryGateVerifyBillingPublicRequest
 * @return QueryGateVerifyBillingPublicResponse
 */
QueryGateVerifyBillingPublicResponse Client::queryGateVerifyBillingPublic(const QueryGateVerifyBillingPublicRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryGateVerifyBillingPublicWithOptions(request, runtime);
}

/**
 * @summary Queries the total call volume, successful calls, failed calls, and unknown calls for a specific authentication method within a specified date range, as well as the daily usage statistics.
 *
 * @description ### QPS limit
 * The QPS limit for a single user calling this API operation is 500 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
 *
 * @param request QueryGateVerifyStatisticPublicRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryGateVerifyStatisticPublicResponse
 */
QueryGateVerifyStatisticPublicResponse Client::queryGateVerifyStatisticPublicWithOptions(const QueryGateVerifyStatisticPublicRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthenticationType()) {
    query["AuthenticationType"] = request.getAuthenticationType();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasOsType()) {
    query["OsType"] = request.getOsType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryGateVerifyStatisticPublic"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryGateVerifyStatisticPublicResponse>();
}

/**
 * @summary Queries the total call volume, successful calls, failed calls, and unknown calls for a specific authentication method within a specified date range, as well as the daily usage statistics.
 *
 * @description ### QPS limit
 * The QPS limit for a single user calling this API operation is 500 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
 *
 * @param request QueryGateVerifyStatisticPublicRequest
 * @return QueryGateVerifyStatisticPublicResponse
 */
QueryGateVerifyStatisticPublicResponse Client::queryGateVerifyStatisticPublic(const QueryGateVerifyStatisticPublicRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryGateVerifyStatisticPublicWithOptions(request, runtime);
}

/**
 * @summary Sends an SMS verification code.
 *
 * @description - Due to recent stricter control over SMS signatures by carriers, custom signatures may fail to be delivered. Use the complimentary SMS signatures and templates provided in the Phone  Number Verification Service console for SMS verification. Complimentary signatures must be used with complimentary templates.
 * - Before using this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of Phone  Number Verification Service. The SMS verification service charges only SMS sending fees (billed based on the carrier receipt status. No fee is charged if the SMS commit succeeds but the carrier receipt failed). The verification service is free of charge.
 *
 * @param request SendSmsVerifyCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendSmsVerifyCodeResponse
 */
SendSmsVerifyCodeResponse Client::sendSmsVerifyCodeWithOptions(const SendSmsVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRetry()) {
    query["AutoRetry"] = request.getAutoRetry();
  }

  if (!!request.hasCodeLength()) {
    query["CodeLength"] = request.getCodeLength();
  }

  if (!!request.hasCodeType()) {
    query["CodeType"] = request.getCodeType();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasDuplicatePolicy()) {
    query["DuplicatePolicy"] = request.getDuplicatePolicy();
  }

  if (!!request.hasInterval()) {
    query["Interval"] = request.getInterval();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasReturnVerifyCode()) {
    query["ReturnVerifyCode"] = request.getReturnVerifyCode();
  }

  if (!!request.hasSchemeName()) {
    query["SchemeName"] = request.getSchemeName();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSmsUpExtendCode()) {
    query["SmsUpExtendCode"] = request.getSmsUpExtendCode();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateParam()) {
    query["TemplateParam"] = request.getTemplateParam();
  }

  if (!!request.hasValidTime()) {
    query["ValidTime"] = request.getValidTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendSmsVerifyCode"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendSmsVerifyCodeResponse>();
}

/**
 * @summary Sends an SMS verification code.
 *
 * @description - Due to recent stricter control over SMS signatures by carriers, custom signatures may fail to be delivered. Use the complimentary SMS signatures and templates provided in the Phone  Number Verification Service console for SMS verification. Complimentary signatures must be used with complimentary templates.
 * - Before using this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of Phone  Number Verification Service. The SMS verification service charges only SMS sending fees (billed based on the carrier receipt status. No fee is charged if the SMS commit succeeds but the carrier receipt failed). The verification service is free of charge.
 *
 * @param request SendSmsVerifyCodeRequest
 * @return SendSmsVerifyCodeResponse
 */
SendSmsVerifyCodeResponse Client::sendSmsVerifyCode(const SendSmsVerifyCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendSmsVerifyCodeWithOptions(request, runtime);
}

/**
 * @summary Verifies the mobile phone number of the current device and returns the verification result.
 *
 * @description ### Preparations
 * - Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of Phone  Number Verification Service before you call this operation.
 * - Register an Alibaba Cloud account, obtain an AccessKey pair, and create a verification scheme. For more information, see [Quick Start](https://help.aliyun.com/document_detail/84541.html).
 * > This operation applies only to local mobile phone number verification. If you want to use one-click logon, see [GetMobile](https://help.aliyun.com/document_detail/189865.html).
 * ### QPS limits
 * The QPS limit per user is 5,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request VerifyMobileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyMobileResponse
 */
VerifyMobileResponse Client::verifyMobileWithOptions(const VerifyMobileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessCode()) {
    query["AccessCode"] = request.getAccessCode();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyMobile"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyMobileResponse>();
}

/**
 * @summary Verifies the mobile phone number of the current device and returns the verification result.
 *
 * @description ### Preparations
 * - Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of Phone  Number Verification Service before you call this operation.
 * - Register an Alibaba Cloud account, obtain an AccessKey pair, and create a verification scheme. For more information, see [Quick Start](https://help.aliyun.com/document_detail/84541.html).
 * > This operation applies only to local mobile phone number verification. If you want to use one-click logon, see [GetMobile](https://help.aliyun.com/document_detail/189865.html).
 * ### QPS limits
 * The QPS limit per user is 5,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request VerifyMobileRequest
 * @return VerifyMobileResponse
 */
VerifyMobileResponse Client::verifyMobile(const VerifyMobileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyMobileWithOptions(request, runtime);
}

/**
 * @summary Verifies a local phone number on an H5 page and returns the verification result.
 *
 * @description ### Preparations
 * - Ensure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of Phone  Number Verification Service before you call this operation.
 * - Register an Alibaba Cloud account, obtain an Alibaba Cloud AccessKey pair, and create a verification scheme. For more information, see [H5 local phone number verification workflow](https://help.aliyun.com/document_detail/169786.html).
 * ### QPS limit
 * The QPS limit for a single user is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request VerifyPhoneWithTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyPhoneWithTokenResponse
 */
VerifyPhoneWithTokenResponse Client::verifyPhoneWithTokenWithOptions(const VerifyPhoneWithTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSpToken()) {
    query["SpToken"] = request.getSpToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyPhoneWithToken"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyPhoneWithTokenResponse>();
}

/**
 * @summary Verifies a local phone number on an H5 page and returns the verification result.
 *
 * @description ### Preparations
 * - Ensure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of Phone  Number Verification Service before you call this operation.
 * - Register an Alibaba Cloud account, obtain an Alibaba Cloud AccessKey pair, and create a verification scheme. For more information, see [H5 local phone number verification workflow](https://help.aliyun.com/document_detail/169786.html).
 * ### QPS limit
 * The QPS limit for a single user is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request VerifyPhoneWithTokenRequest
 * @return VerifyPhoneWithTokenResponse
 */
VerifyPhoneWithTokenResponse Client::verifyPhoneWithToken(const VerifyPhoneWithTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyPhoneWithTokenWithOptions(request, runtime);
}

/**
 * @summary This API operation is offline.
 *
 * @description ### Preparations
 * Before you begin, create an Alibaba Cloud account, obtain Alibaba Cloud access credentials, and create an authentication scheme. For more information, see [SMS authentication procedure](https://help.aliyun.com/document_detail/313209.html).
 * ### Rate limit
 * The QPS limit per user is 500 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request VerifySmsCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifySmsCodeResponse
 */
VerifySmsCodeResponse Client::verifySmsCodeWithOptions(const VerifySmsCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasSmsCode()) {
    query["SmsCode"] = request.getSmsCode();
  }

  if (!!request.hasSmsToken()) {
    query["SmsToken"] = request.getSmsToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifySmsCode"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifySmsCodeResponse>();
}

/**
 * @summary This API operation is offline.
 *
 * @description ### Preparations
 * Before you begin, create an Alibaba Cloud account, obtain Alibaba Cloud access credentials, and create an authentication scheme. For more information, see [SMS authentication procedure](https://help.aliyun.com/document_detail/313209.html).
 * ### Rate limit
 * The QPS limit per user is 500 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request VerifySmsCodeRequest
 * @return VerifySmsCodeResponse
 */
VerifySmsCodeResponse Client::verifySmsCode(const VerifySmsCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifySmsCodeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the authentication result of integrated authentication initiated by the client. The developer server calls this operation by using an authentication token exchanged for an authorization token.
 *
 * @param request VerifyWithFusionAuthTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyWithFusionAuthTokenResponse
 */
VerifyWithFusionAuthTokenResponse Client::verifyWithFusionAuthTokenWithOptions(const VerifyWithFusionAuthTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasVerifyToken()) {
    query["VerifyToken"] = request.getVerifyToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyWithFusionAuthToken"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyWithFusionAuthTokenResponse>();
}

/**
 * @summary Retrieves the authentication result of integrated authentication initiated by the client. The developer server calls this operation by using an authentication token exchanged for an authorization token.
 *
 * @param request VerifyWithFusionAuthTokenRequest
 * @return VerifyWithFusionAuthTokenResponse
 */
VerifyWithFusionAuthTokenResponse Client::verifyWithFusionAuthToken(const VerifyWithFusionAuthTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyWithFusionAuthTokenWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525