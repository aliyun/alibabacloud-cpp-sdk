#include <darabonba/Core.hpp>
#include <alibabacloud/CloudauthIntl20220809.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <darabonba/Runtime.hpp>
#include <darabonba/policy/Retry.hpp>
#include <darabonba/Exception.hpp>
#include <darabonba/Convert.hpp>
#include <darabonba/http/Form.hpp>
#include <map>
#include <darabonba/Stream.hpp>
#include <darabonba/XML.hpp>
#include <alibabacloud/credentials/Client.hpp>
#include <darabonba/http/FileField.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace Darabonba::Http;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Exceptions;
using namespace AlibabaCloud::Credentials::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::CloudauthIntl20220809::Models;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{

AlibabaCloud::CloudauthIntl20220809::Client::Client(AlibabaCloud::OpenApi::Utils::Models::Config &config): OpenApiClient(config){
  this->_productId = "Cloudauth-intl";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("cloudauth-intl", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


Darabonba::Json Client::_postOSSObject(const string &bucketName, const Darabonba::Json &form, const Darabonba::RuntimeOptions &runtime) {
  Darabonba::RuntimeOptions runtime_(json({
    {"key", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getKey(), _key))},
    {"cert", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getCert(), _cert))},
    {"ca", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getCa(), _ca))},
    {"readTimeout", Darabonba::Convert::int64Val(Darabonba::defaultVal(runtime.getReadTimeout(), _readTimeout))},
    {"connectTimeout", Darabonba::Convert::int64Val(Darabonba::defaultVal(runtime.getConnectTimeout(), _connectTimeout))},
    {"httpProxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getHttpProxy(), _httpProxy))},
    {"httpsProxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getHttpsProxy(), _httpsProxy))},
    {"noProxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getNoProxy(), _noProxy))},
    {"socks5Proxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getSocks5Proxy(), _socks5Proxy))},
    {"socks5NetWork", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getSocks5NetWork(), _socks5NetWork))},
    {"maxIdleConns", Darabonba::Convert::int64Val(Darabonba::defaultVal(runtime.getMaxIdleConns(), _maxIdleConns))},
    {"retryOptions", _retryOptions},
    {"ignoreSSL", Darabonba::Convert::boolVal(Darabonba::defaultVal(runtime.getIgnoreSSL(), false))},
    {"tlsMinVersion", _tlsMinVersion}
    }));

  std::exception_ptr _lastExceptionPtr;
  int _retriesAttempted = 0;
  Darabonba::Policy::RetryPolicyContext _context = json({
    {"retriesAttempted" , _retriesAttempted}
  });
  while (Darabonba::allowRetry(runtime_.getRetryOptions(), _context)) {
    if (_retriesAttempted > 0) {
      int _backoffTime = Darabonba::getBackoffTime(runtime_.getRetryOptions(), _context);
      if (_backoffTime > 0) {
        Darabonba::sleep(_backoffTime);
      }
    }
    _retriesAttempted++;
    try {
      Darabonba::Http::Request request_ = Darabonba::Http::Request();
      string boundary = Darabonba::Http::Form::getBoundary();
      string tmp = Darabonba::Convert::stringVal(form.value("host", Darabonba::Json()));
      string host = DARA_STRING_TEMPLATE("" , bucketName , "." , tmp);
      request_.setProtocol("HTTPS");
      request_.setMethod("POST");
      request_.setPathname(DARA_STRING_TEMPLATE("/"));
      request_.setHeaders(json({
        {"host" , host},
        {"date" , Utils::Utils::getDateUTCString()},
        {"user-agent" , Utils::Utils::getUserAgent("")}
      }).get<map<string, string>>());
      request_.getHeaders()["content-type"] = DARA_STRING_TEMPLATE("multipart/form-data; boundary=" , boundary);
      request_.setBody(Darabonba::Http::Form::toFileForm(form, boundary));
      auto futureResp_ = Darabonba::Core::doAction(request_, runtime_);
      shared_ptr<Darabonba::Http::MCurlResponse> response_ = futureResp_.get();

      json respMap = nullptr;
      string bodyStr = Darabonba::Stream::readAsString(response_->getBody());
      if ((response_->getStatusCode() >= 400) && (response_->getStatusCode() < 600)) {
        respMap = Darabonba::XML::parseXml(bodyStr, nullptr);
        json err = json(respMap.value("Error", Darabonba::Json()));
        throw ClientException(json({
          {"code" , Darabonba::Convert::stringVal(err.value("Code", Darabonba::Json()))},
          {"message" , Darabonba::Convert::stringVal(err.value("Message", Darabonba::Json()))},
          {"data" , json({
            {"httpCode" , response_->getStatusCode()},
            {"requestId" , Darabonba::Convert::stringVal(err.value("RequestId", Darabonba::Json()))},
            {"hostId" , Darabonba::Convert::stringVal(err.value("HostId", Darabonba::Json()))}
          })}
        }));
      }

      respMap = Darabonba::XML::parseXml(bodyStr, nullptr);
      return Darabonba::Core::merge(respMap
      );
    } catch (const Darabonba::DaraException& ex) {
      _lastExceptionPtr = std::current_exception();
      _context = Darabonba::Policy::RetryPolicyContext(json({
        {"retriesAttempted" , _retriesAttempted},
        {"exception" , ex},
      }));
      continue;
    }
  }

  std::rethrow_exception(_lastExceptionPtr);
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
 * @summary Adds a face image to a specified face group.
 *
 * @param request AddFaceRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddFaceRecordResponse
 */
AddFaceRecordResponse Client::addFaceRecordWithOptions(const AddFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFaceGroupCode()) {
    body["FaceGroupCode"] = request.getFaceGroupCode();
  }

  if (!!request.hasFacePicture()) {
    body["FacePicture"] = request.getFacePicture();
  }

  if (!!request.hasFacePictureFile()) {
    body["FacePictureFile"] = request.getFacePictureFile();
  }

  if (!!request.hasFacePictureUrl()) {
    body["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceQualityCheck()) {
    body["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddFaceRecord"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddFaceRecordResponse>();
}

/**
 * @summary Adds a face image to a specified face group.
 *
 * @param request AddFaceRecordRequest
 * @return AddFaceRecordResponse
 */
AddFaceRecordResponse Client::addFaceRecord(const AddFaceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addFaceRecordWithOptions(request, runtime);
}

AddFaceRecordResponse Client::addFaceRecordAdvance(const AddFaceRecordAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  AddFaceRecordRequest addFaceRecordReq = AddFaceRecordRequest();
  Utils::Utils::convert(request, addFaceRecordReq);
  if (!!request.hasFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    addFaceRecordReq.setFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  AddFaceRecordResponse addFaceRecordResp = addFaceRecordWithOptions(addFaceRecordReq, runtime);
  return addFaceRecordResp;
}

/**
 * @summary Compares the similarity of addresses.
 *
 * @description Standardizes and compares two addresses to check for consistency.
 *
 * @param request AddressCompareIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddressCompareIntlResponse
 */
AddressCompareIntlResponse Client::addressCompareIntlWithOptions(const AddressCompareIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefaultCountry()) {
    query["DefaultCountry"] = request.getDefaultCountry();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasText1()) {
    query["Text1"] = request.getText1();
  }

  if (!!request.hasText2()) {
    query["Text2"] = request.getText2();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddressCompareIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddressCompareIntlResponse>();
}

/**
 * @summary Compares the similarity of addresses.
 *
 * @description Standardizes and compares two addresses to check for consistency.
 *
 * @param request AddressCompareIntlRequest
 * @return AddressCompareIntlResponse
 */
AddressCompareIntlResponse Client::addressCompareIntl(const AddressCompareIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addressCompareIntlWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI AddressVerifyIntl is deprecated, please use Cloudauth-intl::2022-08-09::AddressVerifyV2Intl instead.
 *
 * @summary Verifies whether a provided address belongs to the regular residence of a user based on carrier capabilities by using a mobile phone number and an address or coordinates.
 *
 * @description Verifies whether a provided address belongs to the regular residence of a user based on carrier capabilities by using a mobile phone number and an address or coordinates.
 *
 * @param request AddressVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddressVerifyIntlResponse
 */
AddressVerifyIntlResponse Client::addressVerifyIntlWithOptions(const AddressVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressType()) {
    query["AddressType"] = request.getAddressType();
  }

  if (!!request.hasDefaultCity()) {
    query["DefaultCity"] = request.getDefaultCity();
  }

  if (!!request.hasDefaultCountry()) {
    query["DefaultCountry"] = request.getDefaultCountry();
  }

  if (!!request.hasDefaultDistrict()) {
    query["DefaultDistrict"] = request.getDefaultDistrict();
  }

  if (!!request.hasDefaultProvince()) {
    query["DefaultProvince"] = request.getDefaultProvince();
  }

  if (!!request.hasLatitude()) {
    query["Latitude"] = request.getLatitude();
  }

  if (!!request.hasLongitude()) {
    query["Longitude"] = request.getLongitude();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasText()) {
    query["Text"] = request.getText();
  }

  if (!!request.hasVerifyType()) {
    query["VerifyType"] = request.getVerifyType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddressVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddressVerifyIntlResponse>();
}

/**
 * @deprecated OpenAPI AddressVerifyIntl is deprecated, please use Cloudauth-intl::2022-08-09::AddressVerifyV2Intl instead.
 *
 * @summary Verifies whether a provided address belongs to the regular residence of a user based on carrier capabilities by using a mobile phone number and an address or coordinates.
 *
 * @description Verifies whether a provided address belongs to the regular residence of a user based on carrier capabilities by using a mobile phone number and an address or coordinates.
 *
 * @param request AddressVerifyIntlRequest
 * @return AddressVerifyIntlResponse
 */
AddressVerifyIntlResponse Client::addressVerifyIntl(const AddressVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addressVerifyIntlWithOptions(request, runtime);
}

/**
 * @summary Verifies the device address.
 *
 * @description Determines whether the current device is located in an allowed country based on device-related information.
 *
 * @param request AddressVerifyProRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddressVerifyProResponse
 */
AddressVerifyProResponse Client::addressVerifyProWithOptions(const AddressVerifyProRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAllowedCountry()) {
    body["AllowedCountry"] = request.getAllowedCountry();
  }

  if (!!request.hasDeviceToken()) {
    body["DeviceToken"] = request.getDeviceToken();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddressVerifyPro"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddressVerifyProResponse>();
}

/**
 * @summary Verifies the device address.
 *
 * @description Determines whether the current device is located in an allowed country based on device-related information.
 *
 * @param request AddressVerifyProRequest
 * @return AddressVerifyProResponse
 */
AddressVerifyProResponse Client::addressVerifyPro(const AddressVerifyProRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addressVerifyProWithOptions(request, runtime);
}

/**
 * @summary Verifies an address.
 *
 * @param request AddressVerifyV2IntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddressVerifyV2IntlResponse
 */
AddressVerifyV2IntlResponse Client::addressVerifyV2IntlWithOptions(const AddressVerifyV2IntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeviceToken()) {
    query["DeviceToken"] = request.getDeviceToken();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasRegCountry()) {
    query["RegCountry"] = request.getRegCountry();
  }

  if (!!request.hasText()) {
    query["Text"] = request.getText();
  }

  if (!!request.hasVerifyType()) {
    query["VerifyType"] = request.getVerifyType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddressVerifyV2Intl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddressVerifyV2IntlResponse>();
}

/**
 * @summary Verifies an address.
 *
 * @param request AddressVerifyV2IntlRequest
 * @return AddressVerifyV2IntlResponse
 */
AddressVerifyV2IntlResponse Client::addressVerifyV2Intl(const AddressVerifyV2IntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addressVerifyV2IntlWithOptions(request, runtime);
}

/**
 * @summary Provides the API operation for bank card elements, including two-element, three-element, and four-element bank card information.
 *
 * @description Verifies bank card information, including two-element verification (name and bank card number), three-element verification (name, ID card number, and bank card number), and four-element verification (name, ID card number, mobile phone number, and bank card number).
 *
 * @param request BankMetaVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BankMetaVerifyIntlResponse
 */
BankMetaVerifyIntlResponse Client::bankMetaVerifyIntlWithOptions(const BankMetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBankCard()) {
    query["BankCard"] = request.getBankCard();
  }

  if (!!request.hasIdentifyNum()) {
    query["IdentifyNum"] = request.getIdentifyNum();
  }

  if (!!request.hasIdentityType()) {
    query["IdentityType"] = request.getIdentityType();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasParamType()) {
    query["ParamType"] = request.getParamType();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  if (!!request.hasVerifyMode()) {
    query["VerifyMode"] = request.getVerifyMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BankMetaVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BankMetaVerifyIntlResponse>();
}

/**
 * @summary Provides the API operation for bank card elements, including two-element, three-element, and four-element bank card information.
 *
 * @description Verifies bank card information, including two-element verification (name and bank card number), three-element verification (name, ID card number, and bank card number), and four-element verification (name, ID card number, mobile phone number, and bank card number).
 *
 * @param request BankMetaVerifyIntlRequest
 * @return BankMetaVerifyIntlResponse
 */
BankMetaVerifyIntlResponse Client::bankMetaVerifyIntl(const BankMetaVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bankMetaVerifyIntlWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI CardOcr is deprecated, please use Cloudauth-intl::2022-08-09::DocOcr instead.
 *
 * @summary Performs OCR on ID cards and certificates through a server-side API.
 *
 * @param request CardOcrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CardOcrResponse
 */
CardOcrResponse Client::cardOcrWithOptions(const CardOcrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasIdFaceQuality()) {
    query["IdFaceQuality"] = request.getIdFaceQuality();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    query["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasOcr()) {
    query["Ocr"] = request.getOcr();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSpoof()) {
    query["Spoof"] = request.getSpoof();
  }

  json body = {};
  if (!!request.hasIdOcrPictureBase64()) {
    body["IdOcrPictureBase64"] = request.getIdOcrPictureBase64();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CardOcr"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CardOcrResponse>();
}

/**
 * @deprecated OpenAPI CardOcr is deprecated, please use Cloudauth-intl::2022-08-09::DocOcr instead.
 *
 * @summary Performs OCR on ID cards and certificates through a server-side API.
 *
 * @param request CardOcrRequest
 * @return CardOcrResponse
 */
CardOcrResponse Client::cardOcr(const CardOcrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cardOcrWithOptions(request, runtime);
}

/**
 * @summary Queries the detailed results of an authentication transaction. This operation is part of the SDK integration solution and must be used with the client SDK. Calling this operation alone cannot complete identity verification. (Product solutions: eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO). Purpose: After client-side authentication is completed, your server calls this operation by using the TransactionId to query the detailed authentication results from Alibaba Cloud. This operation only queries the results and does not trigger or perform verification.
 *
 * @param request CheckResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckResultResponse
 */
CheckResultResponse Client::checkResultWithOptions(const CheckResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtraImageControlList()) {
    query["ExtraImageControlList"] = request.getExtraImageControlList();
  }

  if (!!request.hasIsReturnImage()) {
    query["IsReturnImage"] = request.getIsReturnImage();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasReturnFiveCategorySpoofResult()) {
    query["ReturnFiveCategorySpoofResult"] = request.getReturnFiveCategorySpoofResult();
  }

  if (!!request.hasTransactionId()) {
    query["TransactionId"] = request.getTransactionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckResult"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckResultResponse>();
}

/**
 * @summary Queries the detailed results of an authentication transaction. This operation is part of the SDK integration solution and must be used with the client SDK. Calling this operation alone cannot complete identity verification. (Product solutions: eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO). Purpose: After client-side authentication is completed, your server calls this operation by using the TransactionId to query the detailed authentication results from Alibaba Cloud. This operation only queries the results and does not trigger or perform verification.
 *
 * @param request CheckResultRequest
 * @return CheckResultResponse
 */
CheckResultResponse Client::checkResult(const CheckResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkResultWithOptions(request, runtime);
}

/**
 * @summary Queries the authentication log query.
 *
 * @param request CheckVerifyLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckVerifyLogResponse
 */
CheckVerifyLogResponse Client::checkVerifyLogWithOptions(const CheckVerifyLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMerchantBizId()) {
    body["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasTransactionId()) {
    body["TransactionId"] = request.getTransactionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CheckVerifyLog"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckVerifyLogResponse>();
}

/**
 * @summary Queries the authentication log query.
 *
 * @param request CheckVerifyLogRequest
 * @return CheckVerifyLogResponse
 */
CheckVerifyLogResponse Client::checkVerifyLog(const CheckVerifyLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkVerifyLogWithOptions(request, runtime);
}

/**
 * @summary Queries the credential recognition results.
 *
 * @description After you obtain the TransactionId, you can call this operation on the server to retrieve the corresponding authentication results.
 *
 * @param request CredentialGetResultIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CredentialGetResultIntlResponse
 */
CredentialGetResultIntlResponse Client::credentialGetResultIntlWithOptions(const CredentialGetResultIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTransactionId()) {
    query["TransactionId"] = request.getTransactionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CredentialGetResultIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CredentialGetResultIntlResponse>();
}

/**
 * @summary Queries the credential recognition results.
 *
 * @description After you obtain the TransactionId, you can call this operation on the server to retrieve the corresponding authentication results.
 *
 * @param request CredentialGetResultIntlRequest
 * @return CredentialGetResultIntlResponse
 */
CredentialGetResultIntlResponse Client::credentialGetResultIntl(const CredentialGetResultIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return credentialGetResultIntlWithOptions(request, runtime);
}

/**
 * @summary Uploads credential images, such as utility and credit card bills, and uses Qwen-VL to intelligently fetch the billing address and name through this API operation.
 *
 * @description Uses AI technology to detect whether credentials, such as electronic utility and credit card bills, are forged, and extracts key information from the credentials.
 *
 * @param request CredentialRecognitionIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CredentialRecognitionIntlResponse
 */
CredentialRecognitionIntlResponse Client::credentialRecognitionIntlWithOptions(const CredentialRecognitionIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasFileInputType()) {
    query["FileInputType"] = request.getFileInputType();
  }

  if (!!request.hasFraudCheck()) {
    query["FraudCheck"] = request.getFraudCheck();
  }

  if (!!request.hasIdQuality()) {
    query["IdQuality"] = request.getIdQuality();
  }

  if (!!request.hasOcrArea()) {
    query["OcrArea"] = request.getOcrArea();
  }

  if (!!request.hasOcrTranslation()) {
    query["OcrTranslation"] = request.getOcrTranslation();
  }

  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  json body = {};
  if (!!request.hasCheckRuleConfig()) {
    body["CheckRuleConfig"] = request.getCheckRuleConfig();
  }

  if (!!request.hasCredentialOcrPictureBase64()) {
    body["CredentialOcrPictureBase64"] = request.getCredentialOcrPictureBase64();
  }

  if (!!request.hasCredentialOcrPictureUrl()) {
    body["CredentialOcrPictureUrl"] = request.getCredentialOcrPictureUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CredentialRecognitionIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CredentialRecognitionIntlResponse>();
}

/**
 * @summary Uploads credential images, such as utility and credit card bills, and uses Qwen-VL to intelligently fetch the billing address and name through this API operation.
 *
 * @description Uses AI technology to detect whether credentials, such as electronic utility and credit card bills, are forged, and extracts key information from the credentials.
 *
 * @param request CredentialRecognitionIntlRequest
 * @return CredentialRecognitionIntlResponse
 */
CredentialRecognitionIntlResponse Client::credentialRecognitionIntl(const CredentialRecognitionIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return credentialRecognitionIntlWithOptions(request, runtime);
}

/**
 * @summary Provides an API operation to upload credential images, such as utility bills and credit card statements, and uses Qwen-VL to intelligently fetch the billing address and name.
 *
 * @description Uses AI technology to detect whether credentials, such as electronic utility bills and credit card statements, are forged, and extracts key information from the credentials.
 *
 * @param request CredentialRecognitionIntlV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return CredentialRecognitionIntlV2Response
 */
CredentialRecognitionIntlV2Response Client::credentialRecognitionIntlV2WithOptions(const CredentialRecognitionIntlV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCredentialOcrPictureFile()) {
    query["CredentialOcrPictureFile"] = request.getCredentialOcrPictureFile();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasFileInputType()) {
    query["FileInputType"] = request.getFileInputType();
  }

  if (!!request.hasFraudCheck()) {
    query["FraudCheck"] = request.getFraudCheck();
  }

  if (!!request.hasIdQuality()) {
    query["IdQuality"] = request.getIdQuality();
  }

  if (!!request.hasOcrArea()) {
    query["OcrArea"] = request.getOcrArea();
  }

  if (!!request.hasOcrTranslation()) {
    query["OcrTranslation"] = request.getOcrTranslation();
  }

  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  json body = {};
  if (!!request.hasCheckRuleConfig()) {
    body["CheckRuleConfig"] = request.getCheckRuleConfig();
  }

  if (!!request.hasCredentialOcrPictureBase64()) {
    body["CredentialOcrPictureBase64"] = request.getCredentialOcrPictureBase64();
  }

  if (!!request.hasCredentialOcrPictureUrl()) {
    body["CredentialOcrPictureUrl"] = request.getCredentialOcrPictureUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CredentialRecognitionIntlV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CredentialRecognitionIntlV2Response>();
}

/**
 * @summary Provides an API operation to upload credential images, such as utility bills and credit card statements, and uses Qwen-VL to intelligently fetch the billing address and name.
 *
 * @description Uses AI technology to detect whether credentials, such as electronic utility bills and credit card statements, are forged, and extracts key information from the credentials.
 *
 * @param request CredentialRecognitionIntlV2Request
 * @return CredentialRecognitionIntlV2Response
 */
CredentialRecognitionIntlV2Response Client::credentialRecognitionIntlV2(const CredentialRecognitionIntlV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return credentialRecognitionIntlV2WithOptions(request, runtime);
}

CredentialRecognitionIntlV2Response Client::credentialRecognitionIntlV2Advance(const CredentialRecognitionIntlV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  CredentialRecognitionIntlV2Request credentialRecognitionIntlV2Req = CredentialRecognitionIntlV2Request();
  Utils::Utils::convert(request, credentialRecognitionIntlV2Req);
  if (!!request.hasCredentialOcrPictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getCredentialOcrPictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    credentialRecognitionIntlV2Req.setCredentialOcrPictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  CredentialRecognitionIntlV2Response credentialRecognitionIntlV2Resp = credentialRecognitionIntlV2WithOptions(credentialRecognitionIntlV2Req, runtime);
  return credentialRecognitionIntlV2Resp;
}

/**
 * @summary Submits credential recognition information.
 *
 * @description Initializes the credential recognition OCR operation to obtain a transactionId.
 *
 * @param request CredentialSubmitIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CredentialSubmitIntlResponse
 */
CredentialSubmitIntlResponse Client::credentialSubmitIntlWithOptions(const CredentialSubmitIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasFileInputType()) {
    query["FileInputType"] = request.getFileInputType();
  }

  if (!!request.hasFraudCheck()) {
    query["FraudCheck"] = request.getFraudCheck();
  }

  if (!!request.hasIdQuality()) {
    query["IdQuality"] = request.getIdQuality();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasOcrArea()) {
    query["OcrArea"] = request.getOcrArea();
  }

  if (!!request.hasOcrTranslation()) {
    query["OcrTranslation"] = request.getOcrTranslation();
  }

  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  json body = {};
  if (!!request.hasCheckRuleConfig()) {
    body["CheckRuleConfig"] = request.getCheckRuleConfig();
  }

  if (!!request.hasCredentialOcrPictureBase64()) {
    body["CredentialOcrPictureBase64"] = request.getCredentialOcrPictureBase64();
  }

  if (!!request.hasCredentialOcrPictureUrl()) {
    body["CredentialOcrPictureUrl"] = request.getCredentialOcrPictureUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CredentialSubmitIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CredentialSubmitIntlResponse>();
}

/**
 * @summary Submits credential recognition information.
 *
 * @description Initializes the credential recognition OCR operation to obtain a transactionId.
 *
 * @param request CredentialSubmitIntlRequest
 * @return CredentialSubmitIntlResponse
 */
CredentialSubmitIntlResponse Client::credentialSubmitIntl(const CredentialSubmitIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return credentialSubmitIntlWithOptions(request, runtime);
}

/**
 * @summary Submits credential recognition information.
 *
 * @description Initializes the credential recognition OCR operation to obtain a transactionId.
 *
 * @param request CredentialSubmitIntlV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return CredentialSubmitIntlV2Response
 */
CredentialSubmitIntlV2Response Client::credentialSubmitIntlV2WithOptions(const CredentialSubmitIntlV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCredentialOcrPictureFile()) {
    query["CredentialOcrPictureFile"] = request.getCredentialOcrPictureFile();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasFileInputType()) {
    query["FileInputType"] = request.getFileInputType();
  }

  if (!!request.hasFraudCheck()) {
    query["FraudCheck"] = request.getFraudCheck();
  }

  if (!!request.hasIdQuality()) {
    query["IdQuality"] = request.getIdQuality();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasOcrArea()) {
    query["OcrArea"] = request.getOcrArea();
  }

  if (!!request.hasOcrTranslation()) {
    query["OcrTranslation"] = request.getOcrTranslation();
  }

  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  json body = {};
  if (!!request.hasCheckRuleConfig()) {
    body["CheckRuleConfig"] = request.getCheckRuleConfig();
  }

  if (!!request.hasCredentialOcrPictureBase64()) {
    body["CredentialOcrPictureBase64"] = request.getCredentialOcrPictureBase64();
  }

  if (!!request.hasCredentialOcrPictureUrl()) {
    body["CredentialOcrPictureUrl"] = request.getCredentialOcrPictureUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CredentialSubmitIntlV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CredentialSubmitIntlV2Response>();
}

/**
 * @summary Submits credential recognition information.
 *
 * @description Initializes the credential recognition OCR operation to obtain a transactionId.
 *
 * @param request CredentialSubmitIntlV2Request
 * @return CredentialSubmitIntlV2Response
 */
CredentialSubmitIntlV2Response Client::credentialSubmitIntlV2(const CredentialSubmitIntlV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return credentialSubmitIntlV2WithOptions(request, runtime);
}

CredentialSubmitIntlV2Response Client::credentialSubmitIntlV2Advance(const CredentialSubmitIntlV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  CredentialSubmitIntlV2Request credentialSubmitIntlV2Req = CredentialSubmitIntlV2Request();
  Utils::Utils::convert(request, credentialSubmitIntlV2Req);
  if (!!request.hasCredentialOcrPictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getCredentialOcrPictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    credentialSubmitIntlV2Req.setCredentialOcrPictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  CredentialSubmitIntlV2Response credentialSubmitIntlV2Resp = credentialSubmitIntlV2WithOptions(credentialSubmitIntlV2Req, runtime);
  return credentialSubmitIntlV2Resp;
}

/**
 * @summary Detects image tampering, forgery, and quality issues in credential images by using large models for the credential verification API operation.
 *
 * @description Submits credential image information to detect image quality, tampering, and forgery, and returns the detection results.
 *
 * @param request CredentialVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CredentialVerifyIntlResponse
 */
CredentialVerifyIntlResponse Client::credentialVerifyIntlWithOptions(const CredentialVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCredName()) {
    query["CredName"] = request.getCredName();
  }

  if (!!request.hasCredType()) {
    query["CredType"] = request.getCredType();
  }

  if (!!request.hasImageUrl()) {
    query["ImageUrl"] = request.getImageUrl();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  json body = {};
  if (!!request.hasImageFile()) {
    body["ImageFile"] = request.getImageFile();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CredentialVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CredentialVerifyIntlResponse>();
}

/**
 * @summary Detects image tampering, forgery, and quality issues in credential images by using large models for the credential verification API operation.
 *
 * @description Submits credential image information to detect image quality, tampering, and forgery, and returns the detection results.
 *
 * @param request CredentialVerifyIntlRequest
 * @return CredentialVerifyIntlResponse
 */
CredentialVerifyIntlResponse Client::credentialVerifyIntl(const CredentialVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return credentialVerifyIntlWithOptions(request, runtime);
}

CredentialVerifyIntlResponse Client::credentialVerifyIntlAdvance(const CredentialVerifyIntlAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  CredentialVerifyIntlRequest credentialVerifyIntlReq = CredentialVerifyIntlRequest();
  Utils::Utils::convert(request, credentialVerifyIntlReq);
  if (!!request.hasImageFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getImageFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    credentialVerifyIntlReq.setImageFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  CredentialVerifyIntlResponse credentialVerifyIntlResp = credentialVerifyIntlWithOptions(credentialVerifyIntlReq, runtime);
  return credentialVerifyIntlResp;
}

/**
 * @summary Detects deepfake risks in facial images.
 *
 * @description Detects deepfake risks in facial images by using algorithms. It covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
 *
 * @param request DeepfakeDetectIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeepfakeDetectIntlResponse
 */
DeepfakeDetectIntlResponse Client::deepfakeDetectIntlWithOptions(const DeepfakeDetectIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFaceInputType()) {
    query["FaceInputType"] = request.getFaceInputType();
  }

  if (!!request.hasFaceUrl()) {
    query["FaceUrl"] = request.getFaceUrl();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  json body = {};
  if (!!request.hasFaceBase64()) {
    body["FaceBase64"] = request.getFaceBase64();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeepfakeDetectIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeepfakeDetectIntlResponse>();
}

/**
 * @summary Detects deepfake risks in facial images.
 *
 * @description Detects deepfake risks in facial images by using algorithms. It covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
 *
 * @param request DeepfakeDetectIntlRequest
 * @return DeepfakeDetectIntlResponse
 */
DeepfakeDetectIntlResponse Client::deepfakeDetectIntl(const DeepfakeDetectIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deepfakeDetectIntlWithOptions(request, runtime);
}

/**
 * @summary Provides face deepfake detection capabilities for ID Verification, which can be independently integrated through API operations.
 *
 * @description Uploads a face image and uses algorithms to detect deepfake risks. This operation covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
 *
 * @param request DeepfakeDetectIntlStreamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeepfakeDetectIntlStreamResponse
 */
DeepfakeDetectIntlStreamResponse Client::deepfakeDetectIntlStreamWithOptions(const DeepfakeDetectIntlStreamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFaceBase64()) {
    body["FaceBase64"] = request.getFaceBase64();
  }

  if (!!request.hasFaceFile()) {
    body["FaceFile"] = request.getFaceFile();
  }

  if (!!request.hasFaceInputType()) {
    body["FaceInputType"] = request.getFaceInputType();
  }

  if (!!request.hasFaceUrl()) {
    body["FaceUrl"] = request.getFaceUrl();
  }

  if (!!request.hasMerchantBizId()) {
    body["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    body["SceneCode"] = request.getSceneCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeepfakeDetectIntlStream"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeepfakeDetectIntlStreamResponse>();
}

/**
 * @summary Provides face deepfake detection capabilities for ID Verification, which can be independently integrated through API operations.
 *
 * @description Uploads a face image and uses algorithms to detect deepfake risks. This operation covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
 *
 * @param request DeepfakeDetectIntlStreamRequest
 * @return DeepfakeDetectIntlStreamResponse
 */
DeepfakeDetectIntlStreamResponse Client::deepfakeDetectIntlStream(const DeepfakeDetectIntlStreamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deepfakeDetectIntlStreamWithOptions(request, runtime);
}

DeepfakeDetectIntlStreamResponse Client::deepfakeDetectIntlStreamAdvance(const DeepfakeDetectIntlStreamAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  DeepfakeDetectIntlStreamRequest deepfakeDetectIntlStreamReq = DeepfakeDetectIntlStreamRequest();
  Utils::Utils::convert(request, deepfakeDetectIntlStreamReq);
  if (!!request.hasFaceFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFaceFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    deepfakeDetectIntlStreamReq.setFaceFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  DeepfakeDetectIntlStreamResponse deepfakeDetectIntlStreamResp = deepfakeDetectIntlStreamWithOptions(deepfakeDetectIntlStreamReq, runtime);
  return deepfakeDetectIntlStreamResp;
}

/**
 * @summary Deletes a face library.
 *
 * @param request DeleteFaceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFaceGroupResponse
 */
DeleteFaceGroupResponse Client::deleteFaceGroupWithOptions(const DeleteFaceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteFaceGroup"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFaceGroupResponse>();
}

/**
 * @summary Deletes a face library.
 *
 * @param request DeleteFaceGroupRequest
 * @return DeleteFaceGroupResponse
 */
DeleteFaceGroupResponse Client::deleteFaceGroup(const DeleteFaceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteFaceGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes face records.
 *
 * @param request DeleteFaceRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFaceRecordResponse
 */
DeleteFaceRecordResponse Client::deleteFaceRecordWithOptions(const DeleteFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteFaceRecord"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFaceRecordResponse>();
}

/**
 * @summary Deletes face records.
 *
 * @param request DeleteFaceRecordRequest
 * @return DeleteFaceRecordResponse
 */
DeleteFaceRecordResponse Client::deleteFaceRecord(const DeleteFaceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteFaceRecordWithOptions(request, runtime);
}

/**
 * @summary Deletes a face record.
 *
 * @param request DeleteFaceRecordV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFaceRecordV2Response
 */
DeleteFaceRecordV2Response Client::deleteFaceRecordV2WithOptions(const DeleteFaceRecordV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFaceGroupCode()) {
    query["FaceGroupCode"] = request.getFaceGroupCode();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteFaceRecordV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFaceRecordV2Response>();
}

/**
 * @summary Deletes a face record.
 *
 * @param request DeleteFaceRecordV2Request
 * @return DeleteFaceRecordV2Response
 */
DeleteFaceRecordV2Response Client::deleteFaceRecordV2(const DeleteFaceRecordV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteFaceRecordV2WithOptions(request, runtime);
}

/**
 * @summary Deletes data related to user authentication records.
 *
 * @param request DeleteVerifyResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVerifyResultResponse
 */
DeleteVerifyResultResponse Client::deleteVerifyResultWithOptions(const DeleteVerifyResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeleteAfterQuery()) {
    query["DeleteAfterQuery"] = request.getDeleteAfterQuery();
  }

  if (!!request.hasDeleteType()) {
    query["DeleteType"] = request.getDeleteType();
  }

  if (!!request.hasTransactionId()) {
    query["TransactionId"] = request.getTransactionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVerifyResult"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVerifyResultResponse>();
}

/**
 * @summary Deletes data related to user authentication records.
 *
 * @param request DeleteVerifyResultRequest
 * @return DeleteVerifyResultResponse
 */
DeleteVerifyResultResponse Client::deleteVerifyResult(const DeleteVerifyResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVerifyResultWithOptions(request, runtime);
}

/**
 * @summary Performs server-side OCR for ID cards and certificates.
 *
 * @param request DocOcrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DocOcrResponse
 */
DocOcrResponse Client::docOcrWithOptions(const DocOcrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCardSide()) {
    query["CardSide"] = request.getCardSide();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasIdFaceQuality()) {
    query["IdFaceQuality"] = request.getIdFaceQuality();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    query["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasIdThreshold()) {
    query["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasOcr()) {
    query["Ocr"] = request.getOcr();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSpoof()) {
    query["Spoof"] = request.getSpoof();
  }

  json body = {};
  if (!!request.hasIdOcrPictureBase64()) {
    body["IdOcrPictureBase64"] = request.getIdOcrPictureBase64();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DocOcr"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DocOcrResponse>();
}

/**
 * @summary Performs server-side OCR for ID cards and certificates.
 *
 * @param request DocOcrRequest
 * @return DocOcrResponse
 */
DocOcrResponse Client::docOcr(const DocOcrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return docOcrWithOptions(request, runtime);
}

/**
 * @summary Recognizes global identity documents by using OCR.
 *
 * @param request DocOcrMaxRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DocOcrMaxResponse
 */
DocOcrMaxResponse Client::docOcrMaxWithOptions(const DocOcrMaxRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  json body = {};
  if (!!request.hasAuthorize()) {
    body["Authorize"] = request.getAuthorize();
  }

  if (!!request.hasDocPage()) {
    body["DocPage"] = request.getDocPage();
  }

  if (!!request.hasDocType()) {
    body["DocType"] = request.getDocType();
  }

  if (!!request.hasIdOcrPictureBase64()) {
    body["IdOcrPictureBase64"] = request.getIdOcrPictureBase64();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    body["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasIdSpoof()) {
    body["IdSpoof"] = request.getIdSpoof();
  }

  if (!!request.hasIdThreshold()) {
    body["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasMerchantBizId()) {
    body["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasOcrModel()) {
    body["OcrModel"] = request.getOcrModel();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasPrompt()) {
    body["Prompt"] = request.getPrompt();
  }

  if (!!request.hasSceneCode()) {
    body["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSpoof()) {
    body["Spoof"] = request.getSpoof();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DocOcrMax"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DocOcrMaxResponse>();
}

/**
 * @summary Recognizes global identity documents by using OCR.
 *
 * @param request DocOcrMaxRequest
 * @return DocOcrMaxResponse
 */
DocOcrMaxResponse Client::docOcrMax(const DocOcrMaxRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return docOcrMaxWithOptions(request, runtime);
}

/**
 * @summary Recognizes global ID documents by using OCR.
 *
 * @param request DocOcrMaxV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DocOcrMaxV2Response
 */
DocOcrMaxV2Response Client::docOcrMaxV2WithOptions(const DocOcrMaxV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  json body = {};
  if (!!request.hasAuthorize()) {
    body["Authorize"] = request.getAuthorize();
  }

  if (!!request.hasDocPage()) {
    body["DocPage"] = request.getDocPage();
  }

  if (!!request.hasDocType()) {
    body["DocType"] = request.getDocType();
  }

  if (!!request.hasIdOcrPictureBase64()) {
    body["IdOcrPictureBase64"] = request.getIdOcrPictureBase64();
  }

  if (!!request.hasIdOcrPictureFile()) {
    body["IdOcrPictureFile"] = request.getIdOcrPictureFile();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    body["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasIdSpoof()) {
    body["IdSpoof"] = request.getIdSpoof();
  }

  if (!!request.hasIdThreshold()) {
    body["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasMerchantBizId()) {
    body["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasOcrModel()) {
    body["OcrModel"] = request.getOcrModel();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    body["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSceneId()) {
    body["SceneId"] = request.getSceneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DocOcrMaxV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DocOcrMaxV2Response>();
}

/**
 * @summary Recognizes global ID documents by using OCR.
 *
 * @param request DocOcrMaxV2Request
 * @return DocOcrMaxV2Response
 */
DocOcrMaxV2Response Client::docOcrMaxV2(const DocOcrMaxV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return docOcrMaxV2WithOptions(request, runtime);
}

DocOcrMaxV2Response Client::docOcrMaxV2Advance(const DocOcrMaxV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  DocOcrMaxV2Request docOcrMaxV2Req = DocOcrMaxV2Request();
  Utils::Utils::convert(request, docOcrMaxV2Req);
  if (!!request.hasIdOcrPictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getIdOcrPictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    docOcrMaxV2Req.setIdOcrPictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  DocOcrMaxV2Response docOcrMaxV2Resp = docOcrMaxV2WithOptions(docOcrMaxV2Req, runtime);
  return docOcrMaxV2Resp;
}

/**
 * @summary Performs server-side optical character recognition (OCR) on ID cards.
 *
 * @param request DocOcrV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DocOcrV2Response
 */
DocOcrV2Response Client::docOcrV2WithOptions(const DocOcrV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCardSide()) {
    query["CardSide"] = request.getCardSide();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasIdFaceQuality()) {
    query["IdFaceQuality"] = request.getIdFaceQuality();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    query["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasIdThreshold()) {
    query["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasOcr()) {
    query["Ocr"] = request.getOcr();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSpoof()) {
    query["Spoof"] = request.getSpoof();
  }

  json body = {};
  if (!!request.hasIdOcrPictureBase64()) {
    body["IdOcrPictureBase64"] = request.getIdOcrPictureBase64();
  }

  if (!!request.hasIdOcrPictureFile()) {
    body["IdOcrPictureFile"] = request.getIdOcrPictureFile();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DocOcrV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DocOcrV2Response>();
}

/**
 * @summary Performs server-side optical character recognition (OCR) on ID cards.
 *
 * @param request DocOcrV2Request
 * @return DocOcrV2Response
 */
DocOcrV2Response Client::docOcrV2(const DocOcrV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return docOcrV2WithOptions(request, runtime);
}

DocOcrV2Response Client::docOcrV2Advance(const DocOcrV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  DocOcrV2Request docOcrV2Req = DocOcrV2Request();
  Utils::Utils::convert(request, docOcrV2Req);
  if (!!request.hasIdOcrPictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getIdOcrPictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    docOcrV2Req.setIdOcrPictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  DocOcrV2Response docOcrV2Resp = docOcrV2WithOptions(docOcrV2Req, runtime);
  return docOcrV2Resp;
}

/**
 * @summary Downloads a verification task.
 *
 * @param request DownloadVerifyRecordIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadVerifyRecordIntlResponse
 */
DownloadVerifyRecordIntlResponse Client::downloadVerifyRecordIntlWithOptions(const DownloadVerifyRecordIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasCode()) {
    query["Code"] = request.getCode();
  }

  if (!!request.hasDownloadMode()) {
    query["DownloadMode"] = request.getDownloadMode();
  }

  if (!!request.hasParam()) {
    query["Param"] = request.getParam();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DownloadVerifyRecordIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadVerifyRecordIntlResponse>();
}

/**
 * @summary Downloads a verification task.
 *
 * @param request DownloadVerifyRecordIntlRequest
 * @return DownloadVerifyRecordIntlResponse
 */
DownloadVerifyRecordIntlResponse Client::downloadVerifyRecordIntl(const DownloadVerifyRecordIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return downloadVerifyRecordIntlWithOptions(request, runtime);
}

/**
 * @summary Performs server-side eKYC authentication.
 *
 * @description Submits the portrait-side photo of an ID document and a face photo to synchronously perform ID OCR recognition, ID quality and anti-spoofing checks, passive liveness detection, and face comparison on the server. This operation also supports optional verification against authoritative data sources and returns the authentication result in a single response. No SDK or H5 page integration is required.
 *
 * @param request EkycMinVerifyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EkycMinVerifyResponse
 */
EkycMinVerifyResponse Client::ekycMinVerifyWithOptions(const EkycMinVerifyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthorizationTime()) {
    body["AuthorizationTime"] = request.getAuthorizationTime();
  }

  if (!!request.hasAuthorize()) {
    body["Authorize"] = request.getAuthorize();
  }

  if (!!request.hasDocType()) {
    body["DocType"] = request.getDocType();
  }

  if (!!request.hasEmail()) {
    body["Email"] = request.getEmail();
  }

  if (!!request.hasFaceAttributeCheck()) {
    body["FaceAttributeCheck"] = request.getFaceAttributeCheck();
  }

  if (!!request.hasFacePicture()) {
    body["FacePicture"] = request.getFacePicture();
  }

  if (!!request.hasFacePictureFile()) {
    body["FacePictureFile"] = request.getFacePictureFile();
  }

  if (!!request.hasFacePictureUrl()) {
    body["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceQualityCheck()) {
    body["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasIdOcrPicture()) {
    body["IdOcrPicture"] = request.getIdOcrPicture();
  }

  if (!!request.hasIdOcrPictureFile()) {
    body["IdOcrPictureFile"] = request.getIdOcrPictureFile();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    body["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasIdSpoof()) {
    body["IdSpoof"] = request.getIdSpoof();
  }

  if (!!request.hasIdThreshold()) {
    body["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasMobile()) {
    body["Mobile"] = request.getMobile();
  }

  if (!!request.hasOcrValueStandard()) {
    body["OcrValueStandard"] = request.getOcrValueStandard();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "EkycMinVerify"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EkycMinVerifyResponse>();
}

/**
 * @summary Performs server-side eKYC authentication.
 *
 * @description Submits the portrait-side photo of an ID document and a face photo to synchronously perform ID OCR recognition, ID quality and anti-spoofing checks, passive liveness detection, and face comparison on the server. This operation also supports optional verification against authoritative data sources and returns the authentication result in a single response. No SDK or H5 page integration is required.
 *
 * @param request EkycMinVerifyRequest
 * @return EkycMinVerifyResponse
 */
EkycMinVerifyResponse Client::ekycMinVerify(const EkycMinVerifyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return ekycMinVerifyWithOptions(request, runtime);
}

EkycMinVerifyResponse Client::ekycMinVerifyAdvance(const EkycMinVerifyAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  EkycMinVerifyRequest ekycMinVerifyReq = EkycMinVerifyRequest();
  Utils::Utils::convert(request, ekycMinVerifyReq);
  if (!!request.hasFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    ekycMinVerifyReq.setFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  if (!!request.hasIdOcrPictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getIdOcrPictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    ekycMinVerifyReq.setIdOcrPictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  EkycMinVerifyResponse ekycMinVerifyResp = ekycMinVerifyWithOptions(ekycMinVerifyReq, runtime);
  return ekycMinVerifyResp;
}

/**
 * @summary Provides a server-side-only API for the eKYC solution.
 *
 * @param request EkycVerifyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EkycVerifyResponse
 */
EkycVerifyResponse Client::ekycVerifyWithOptions(const EkycVerifyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthorize()) {
    query["Authorize"] = request.getAuthorize();
  }

  if (!!request.hasCrop()) {
    query["Crop"] = request.getCrop();
  }

  if (!!request.hasDocName()) {
    query["DocName"] = request.getDocName();
  }

  if (!!request.hasDocNo()) {
    query["DocNo"] = request.getDocNo();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasFacePictureUrl()) {
    query["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceQualityCheck()) {
    query["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    query["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasIdSpoof()) {
    query["IdSpoof"] = request.getIdSpoof();
  }

  if (!!request.hasIdThreshold()) {
    query["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  json body = {};
  if (!!request.hasFacePictureBase64()) {
    body["FacePictureBase64"] = request.getFacePictureBase64();
  }

  if (!!request.hasIdOcrPictureBase64()) {
    body["IdOcrPictureBase64"] = request.getIdOcrPictureBase64();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EkycVerify"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EkycVerifyResponse>();
}

/**
 * @summary Provides a server-side-only API for the eKYC solution.
 *
 * @param request EkycVerifyRequest
 * @return EkycVerifyResponse
 */
EkycVerifyResponse Client::ekycVerify(const EkycVerifyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return ekycVerifyWithOptions(request, runtime);
}

/**
 * @summary Provides a server-side API for the eKYC solution.
 *
 * @param request EkycVerifyV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return EkycVerifyV2Response
 */
EkycVerifyV2Response Client::ekycVerifyV2WithOptions(const EkycVerifyV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthorize()) {
    query["Authorize"] = request.getAuthorize();
  }

  if (!!request.hasCrop()) {
    query["Crop"] = request.getCrop();
  }

  if (!!request.hasDocName()) {
    query["DocName"] = request.getDocName();
  }

  if (!!request.hasDocNo()) {
    query["DocNo"] = request.getDocNo();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasFacePictureUrl()) {
    query["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceQualityCheck()) {
    query["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasIdOcrPictureUrl()) {
    query["IdOcrPictureUrl"] = request.getIdOcrPictureUrl();
  }

  if (!!request.hasIdSpoof()) {
    query["IdSpoof"] = request.getIdSpoof();
  }

  if (!!request.hasIdThreshold()) {
    query["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  json body = {};
  if (!!request.hasFacePictureBase64()) {
    body["FacePictureBase64"] = request.getFacePictureBase64();
  }

  if (!!request.hasFacePictureFile()) {
    body["FacePictureFile"] = request.getFacePictureFile();
  }

  if (!!request.hasIdOcrPictureBase64()) {
    body["IdOcrPictureBase64"] = request.getIdOcrPictureBase64();
  }

  if (!!request.hasIdOcrPictureFile()) {
    body["IdOcrPictureFile"] = request.getIdOcrPictureFile();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EkycVerifyV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EkycVerifyV2Response>();
}

/**
 * @summary Provides a server-side API for the eKYC solution.
 *
 * @param request EkycVerifyV2Request
 * @return EkycVerifyV2Response
 */
EkycVerifyV2Response Client::ekycVerifyV2(const EkycVerifyV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return ekycVerifyV2WithOptions(request, runtime);
}

EkycVerifyV2Response Client::ekycVerifyV2Advance(const EkycVerifyV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  EkycVerifyV2Request ekycVerifyV2Req = EkycVerifyV2Request();
  Utils::Utils::convert(request, ekycVerifyV2Req);
  if (!!request.hasFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    ekycVerifyV2Req.setFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  if (!!request.hasIdOcrPictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getIdOcrPictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    ekycVerifyV2Req.setIdOcrPictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  EkycVerifyV2Response ekycVerifyV2Resp = ekycVerifyV2WithOptions(ekycVerifyV2Req, runtime);
  return ekycVerifyV2Resp;
}

/**
 * @summary Checks face attributes.
 *
 * @description Accepts a face image and returns the attribute fields of the primary face. The primary face is the one closest to the camera, with the largest facial area, and clearly visible.
 *
 * @param request FaceAttributeCheckRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceAttributeCheckResponse
 */
FaceAttributeCheckResponse Client::faceAttributeCheckWithOptions(const FaceAttributeCheckRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  if (!!request.hasSourceFacePictureFile()) {
    body["SourceFacePictureFile"] = request.getSourceFacePictureFile();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    body["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "FaceAttributeCheck"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceAttributeCheckResponse>();
}

/**
 * @summary Checks face attributes.
 *
 * @description Accepts a face image and returns the attribute fields of the primary face. The primary face is the one closest to the camera, with the largest facial area, and clearly visible.
 *
 * @param request FaceAttributeCheckRequest
 * @return FaceAttributeCheckResponse
 */
FaceAttributeCheckResponse Client::faceAttributeCheck(const FaceAttributeCheckRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceAttributeCheckWithOptions(request, runtime);
}

FaceAttributeCheckResponse Client::faceAttributeCheckAdvance(const FaceAttributeCheckAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  FaceAttributeCheckRequest faceAttributeCheckReq = FaceAttributeCheckRequest();
  Utils::Utils::convert(request, faceAttributeCheckReq);
  if (!!request.hasSourceFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getSourceFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceAttributeCheckReq.setSourceFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  FaceAttributeCheckResponse faceAttributeCheckResp = faceAttributeCheckWithOptions(faceAttributeCheckReq, runtime);
  return faceAttributeCheckResp;
}

/**
 * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
 *
 * @param request FaceCompareRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceCompareResponse
 */
FaceCompareResponse Client::faceCompareWithOptions(const FaceCompareRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFacePictureQualityCheck()) {
    query["FacePictureQualityCheck"] = request.getFacePictureQualityCheck();
  }

  if (!!request.hasFaceQualityCheck()) {
    query["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    query["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  if (!!request.hasTargetFacePictureUrl()) {
    query["TargetFacePictureUrl"] = request.getTargetFacePictureUrl();
  }

  json body = {};
  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  if (!!request.hasTargetFacePicture()) {
    body["TargetFacePicture"] = request.getTargetFacePicture();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FaceCompare"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceCompareResponse>();
}

/**
 * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
 *
 * @param request FaceCompareRequest
 * @return FaceCompareResponse
 */
FaceCompareResponse Client::faceCompare(const FaceCompareRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceCompareWithOptions(request, runtime);
}

/**
 * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
 *
 * @param request FaceCompareV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceCompareV2Response
 */
FaceCompareV2Response Client::faceCompareV2WithOptions(const FaceCompareV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFacePictureQualityCheck()) {
    query["FacePictureQualityCheck"] = request.getFacePictureQualityCheck();
  }

  if (!!request.hasFaceQualityCheck()) {
    query["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasSceneId()) {
    query["SceneId"] = request.getSceneId();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    query["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  if (!!request.hasTargetFacePictureUrl()) {
    query["TargetFacePictureUrl"] = request.getTargetFacePictureUrl();
  }

  json body = {};
  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  if (!!request.hasSourceFacePictureFile()) {
    body["SourceFacePictureFile"] = request.getSourceFacePictureFile();
  }

  if (!!request.hasTargetFacePicture()) {
    body["TargetFacePicture"] = request.getTargetFacePicture();
  }

  if (!!request.hasTargetFacePictureFile()) {
    body["TargetFacePictureFile"] = request.getTargetFacePictureFile();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FaceCompareV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceCompareV2Response>();
}

/**
 * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
 *
 * @param request FaceCompareV2Request
 * @return FaceCompareV2Response
 */
FaceCompareV2Response Client::faceCompareV2(const FaceCompareV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceCompareV2WithOptions(request, runtime);
}

FaceCompareV2Response Client::faceCompareV2Advance(const FaceCompareV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  FaceCompareV2Request faceCompareV2Req = FaceCompareV2Request();
  Utils::Utils::convert(request, faceCompareV2Req);
  if (!!request.hasSourceFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getSourceFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceCompareV2Req.setSourceFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  if (!!request.hasTargetFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getTargetFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceCompareV2Req.setTargetFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  FaceCompareV2Response faceCompareV2Resp = faceCompareV2WithOptions(faceCompareV2Req, runtime);
  return faceCompareV2Resp;
}

/**
 * @summary Performs a cross-comparison of faces.
 *
 * @param request FaceCrossCompareIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceCrossCompareIntlResponse
 */
FaceCrossCompareIntlResponse Client::faceCrossCompareIntlWithOptions(const FaceCrossCompareIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompareModel()) {
    query["CompareModel"] = request.getCompareModel();
  }

  if (!!request.hasFaceVerifyThreshold()) {
    query["FaceVerifyThreshold"] = request.getFaceVerifyThreshold();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSourceAFacePictureUrl()) {
    query["SourceAFacePictureUrl"] = request.getSourceAFacePictureUrl();
  }

  if (!!request.hasSourceBFacePictureUrl()) {
    query["SourceBFacePictureUrl"] = request.getSourceBFacePictureUrl();
  }

  if (!!request.hasSourceCFacePictureUrl()) {
    query["SourceCFacePictureUrl"] = request.getSourceCFacePictureUrl();
  }

  json body = {};
  if (!!request.hasSourceAFacePicture()) {
    body["SourceAFacePicture"] = request.getSourceAFacePicture();
  }

  if (!!request.hasSourceBFacePicture()) {
    body["SourceBFacePicture"] = request.getSourceBFacePicture();
  }

  if (!!request.hasSourceCFacePicture()) {
    body["SourceCFacePicture"] = request.getSourceCFacePicture();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FaceCrossCompareIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceCrossCompareIntlResponse>();
}

/**
 * @summary Performs a cross-comparison of faces.
 *
 * @param request FaceCrossCompareIntlRequest
 * @return FaceCrossCompareIntlResponse
 */
FaceCrossCompareIntlResponse Client::faceCrossCompareIntl(const FaceCrossCompareIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceCrossCompareIntlWithOptions(request, runtime);
}

/**
 * @summary Detects duplicate faces in scenarios where SDK integration is unavailable. This operation uses the API to pass face images and provides the following capabilities: verifying whether the user is a real person, comparing the face with a retained face for identity verification, searching a face library to check for existence, and automatically registering the face to a specified face library after successful verification.
 *
 * @param request FaceDuplicationCheckIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceDuplicationCheckIntlResponse
 */
FaceDuplicationCheckIntlResponse Client::faceDuplicationCheckIntlWithOptions(const FaceDuplicationCheckIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  json body = {};
  if (!!request.hasAutoRegistration()) {
    body["AutoRegistration"] = request.getAutoRegistration();
  }

  if (!!request.hasFaceAttributeCheck()) {
    body["FaceAttributeCheck"] = request.getFaceAttributeCheck();
  }

  if (!!request.hasFaceGroupCodes()) {
    body["FaceGroupCodes"] = request.getFaceGroupCodes();
  }

  if (!!request.hasFaceQualityCheck()) {
    body["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasFaceRegisterGroupCode()) {
    body["FaceRegisterGroupCode"] = request.getFaceRegisterGroupCode();
  }

  if (!!request.hasFaceVerifyThreshold()) {
    body["FaceVerifyThreshold"] = request.getFaceVerifyThreshold();
  }

  if (!!request.hasLiveness()) {
    body["Liveness"] = request.getLiveness();
  }

  if (!!request.hasMerchantBizId()) {
    body["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasReturnFaces()) {
    body["ReturnFaces"] = request.getReturnFaces();
  }

  if (!!request.hasSaveFacePicture()) {
    body["SaveFacePicture"] = request.getSaveFacePicture();
  }

  if (!!request.hasSceneCode()) {
    body["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSceneId()) {
    body["SceneId"] = request.getSceneId();
  }

  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    body["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  if (!!request.hasTargetFacePicture()) {
    body["TargetFacePicture"] = request.getTargetFacePicture();
  }

  if (!!request.hasTargetFacePictureUrl()) {
    body["TargetFacePictureUrl"] = request.getTargetFacePictureUrl();
  }

  if (!!request.hasUpdateFaceIfUserExists()) {
    body["UpdateFaceIfUserExists"] = request.getUpdateFaceIfUserExists();
  }

  if (!!request.hasVerifyModel()) {
    body["VerifyModel"] = request.getVerifyModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FaceDuplicationCheckIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceDuplicationCheckIntlResponse>();
}

/**
 * @summary Detects duplicate faces in scenarios where SDK integration is unavailable. This operation uses the API to pass face images and provides the following capabilities: verifying whether the user is a real person, comparing the face with a retained face for identity verification, searching a face library to check for existence, and automatically registering the face to a specified face library after successful verification.
 *
 * @param request FaceDuplicationCheckIntlRequest
 * @return FaceDuplicationCheckIntlResponse
 */
FaceDuplicationCheckIntlResponse Client::faceDuplicationCheckIntl(const FaceDuplicationCheckIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceDuplicationCheckIntlWithOptions(request, runtime);
}

/**
 * @summary Calls the server-side API of Face Guard International.
 *
 * @param request FaceGuardRiskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceGuardRiskResponse
 */
FaceGuardRiskResponse Client::faceGuardRiskWithOptions(const FaceGuardRiskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDeviceToken()) {
    query["DeviceToken"] = request.getDeviceToken();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FaceGuardRisk"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceGuardRiskResponse>();
}

/**
 * @summary Calls the server-side API of Face Guard International.
 *
 * @param request FaceGuardRiskRequest
 * @return FaceGuardRiskResponse
 */
FaceGuardRiskResponse Client::faceGuardRisk(const FaceGuardRiskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceGuardRiskWithOptions(request, runtime);
}

/**
 * @summary Performs server-side passive liveness detection.
 *
 * @param request FaceLivenessRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceLivenessResponse
 */
FaceLivenessResponse Client::faceLivenessWithOptions(const FaceLivenessRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCrop()) {
    query["Crop"] = request.getCrop();
  }

  if (!!request.hasFaceAttributeCheck()) {
    query["FaceAttributeCheck"] = request.getFaceAttributeCheck();
  }

  if (!!request.hasFacePictureUrl()) {
    query["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceQuality()) {
    query["FaceQuality"] = request.getFaceQuality();
  }

  if (!!request.hasFaceQualityCheck()) {
    query["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasOcclusion()) {
    query["Occlusion"] = request.getOcclusion();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  json body = {};
  if (!!request.hasFacePictureBase64()) {
    body["FacePictureBase64"] = request.getFacePictureBase64();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FaceLiveness"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceLivenessResponse>();
}

/**
 * @summary Performs server-side passive liveness detection.
 *
 * @param request FaceLivenessRequest
 * @return FaceLivenessResponse
 */
FaceLivenessResponse Client::faceLiveness(const FaceLivenessRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceLivenessWithOptions(request, runtime);
}

/**
 * @summary Performs liveness detection on a pre-captured face image passed through an API operation, and uses the Qwen-VL large model to detect forgery risks and determine whether the face belongs to a real person.
 *
 * @description Calls the FaceLivenessV2 operation to perform liveness detection on a face image.
 *
 * @param request FaceLivenessV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceLivenessV2Response
 */
FaceLivenessV2Response Client::faceLivenessV2WithOptions(const FaceLivenessV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFaceAttributeCheck()) {
    query["FaceAttributeCheck"] = request.getFaceAttributeCheck();
  }

  if (!!request.hasFacePictureFile()) {
    query["FacePictureFile"] = request.getFacePictureFile();
  }

  if (!!request.hasFacePictureUrl()) {
    query["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceQualityCheck()) {
    query["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneId()) {
    query["SceneId"] = request.getSceneId();
  }

  json body = {};
  if (!!request.hasFacePictureBase64()) {
    body["FacePictureBase64"] = request.getFacePictureBase64();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FaceLivenessV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceLivenessV2Response>();
}

/**
 * @summary Performs liveness detection on a pre-captured face image passed through an API operation, and uses the Qwen-VL large model to detect forgery risks and determine whether the face belongs to a real person.
 *
 * @description Calls the FaceLivenessV2 operation to perform liveness detection on a face image.
 *
 * @param request FaceLivenessV2Request
 * @return FaceLivenessV2Response
 */
FaceLivenessV2Response Client::faceLivenessV2(const FaceLivenessV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceLivenessV2WithOptions(request, runtime);
}

FaceLivenessV2Response Client::faceLivenessV2Advance(const FaceLivenessV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  FaceLivenessV2Request faceLivenessV2Req = FaceLivenessV2Request();
  Utils::Utils::convert(request, faceLivenessV2Req);
  if (!!request.hasFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceLivenessV2Req.setFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  FaceLivenessV2Response faceLivenessV2Resp = faceLivenessV2WithOptions(faceLivenessV2Req, runtime);
  return faceLivenessV2Resp;
}

/**
 * @summary Checks the quality of a face image.
 *
 * @description Submits a face image and returns a quality score and a pass or fail result.
 *
 * @param request FaceQualityCheckRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceQualityCheckResponse
 */
FaceQualityCheckResponse Client::faceQualityCheckWithOptions(const FaceQualityCheckRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  if (!!request.hasSourceFacePictureFile()) {
    body["SourceFacePictureFile"] = request.getSourceFacePictureFile();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    body["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "FaceQualityCheck"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceQualityCheckResponse>();
}

/**
 * @summary Checks the quality of a face image.
 *
 * @description Submits a face image and returns a quality score and a pass or fail result.
 *
 * @param request FaceQualityCheckRequest
 * @return FaceQualityCheckResponse
 */
FaceQualityCheckResponse Client::faceQualityCheck(const FaceQualityCheckRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceQualityCheckWithOptions(request, runtime);
}

FaceQualityCheckResponse Client::faceQualityCheckAdvance(const FaceQualityCheckAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  FaceQualityCheckRequest faceQualityCheckReq = FaceQualityCheckRequest();
  Utils::Utils::convert(request, faceQualityCheckReq);
  if (!!request.hasSourceFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getSourceFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceQualityCheckReq.setSourceFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  FaceQualityCheckResponse faceQualityCheckResp = faceQualityCheckWithOptions(faceQualityCheckReq, runtime);
  return faceQualityCheckResp;
}

/**
 * @summary Searches for a face.
 *
 * @description Submits a face image to perform a 1:N search in a specified face library and checks whether the person already exists.
 *
 * @param request FaceSearchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceSearchResponse
 */
FaceSearchResponse Client::faceSearchWithOptions(const FaceSearchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFaceGroupCodes()) {
    body["FaceGroupCodes"] = request.getFaceGroupCodes();
  }

  if (!!request.hasFaceQualityCheck()) {
    body["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasReturnFaces()) {
    body["ReturnFaces"] = request.getReturnFaces();
  }

  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  if (!!request.hasSourceFacePictureFile()) {
    body["SourceFacePictureFile"] = request.getSourceFacePictureFile();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    body["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "FaceSearch"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceSearchResponse>();
}

/**
 * @summary Searches for a face.
 *
 * @description Submits a face image to perform a 1:N search in a specified face library and checks whether the person already exists.
 *
 * @param request FaceSearchRequest
 * @return FaceSearchResponse
 */
FaceSearchResponse Client::faceSearch(const FaceSearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceSearchWithOptions(request, runtime);
}

FaceSearchResponse Client::faceSearchAdvance(const FaceSearchAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  FaceSearchRequest faceSearchReq = FaceSearchRequest();
  Utils::Utils::convert(request, faceSearchReq);
  if (!!request.hasSourceFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getSourceFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceSearchReq.setSourceFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  FaceSearchResponse faceSearchResp = faceSearchWithOptions(faceSearchReq, runtime);
  return faceSearchResp;
}

/**
 * @summary Detects real faces by using pre-obtained face images passed through the API operation. The algorithm primarily identifies basic render liveness attacks such as screen recaptures and printed photos, and supports face comparison to authenticate whether two images belong to the same person.
 *
 * @description Calls the FaceVerifyIntl API operation to perform liveness detection on face images.
 *
 * @param request FaceVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FaceVerifyIntlResponse
 */
FaceVerifyIntlResponse Client::faceVerifyIntlWithOptions(const FaceVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRegistration()) {
    query["AutoRegistration"] = request.getAutoRegistration();
  }

  if (!!request.hasFaceAttributeCheck()) {
    query["FaceAttributeCheck"] = request.getFaceAttributeCheck();
  }

  if (!!request.hasFaceGroupCodes()) {
    query["FaceGroupCodes"] = request.getFaceGroupCodes();
  }

  if (!!request.hasFaceQualityCheck()) {
    query["FaceQualityCheck"] = request.getFaceQualityCheck();
  }

  if (!!request.hasFaceRegisterGroupCode()) {
    query["FaceRegisterGroupCode"] = request.getFaceRegisterGroupCode();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasReturnFaces()) {
    query["ReturnFaces"] = request.getReturnFaces();
  }

  if (!!request.hasSceneId()) {
    query["SceneId"] = request.getSceneId();
  }

  if (!!request.hasSourceFacePictureFile()) {
    query["SourceFacePictureFile"] = request.getSourceFacePictureFile();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    query["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  if (!!request.hasTargetFacePictureFile()) {
    query["TargetFacePictureFile"] = request.getTargetFacePictureFile();
  }

  if (!!request.hasTargetFacePictureUrl()) {
    query["TargetFacePictureUrl"] = request.getTargetFacePictureUrl();
  }

  if (!!request.hasUpdateFaceIfUserExists()) {
    query["UpdateFaceIfUserExists"] = request.getUpdateFaceIfUserExists();
  }

  if (!!request.hasVerifyModel()) {
    query["VerifyModel"] = request.getVerifyModel();
  }

  json body = {};
  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  if (!!request.hasTargetFacePicture()) {
    body["TargetFacePicture"] = request.getTargetFacePicture();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FaceVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FaceVerifyIntlResponse>();
}

/**
 * @summary Detects real faces by using pre-obtained face images passed through the API operation. The algorithm primarily identifies basic render liveness attacks such as screen recaptures and printed photos, and supports face comparison to authenticate whether two images belong to the same person.
 *
 * @description Calls the FaceVerifyIntl API operation to perform liveness detection on face images.
 *
 * @param request FaceVerifyIntlRequest
 * @return FaceVerifyIntlResponse
 */
FaceVerifyIntlResponse Client::faceVerifyIntl(const FaceVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return faceVerifyIntlWithOptions(request, runtime);
}

FaceVerifyIntlResponse Client::faceVerifyIntlAdvance(const FaceVerifyIntlAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  FaceVerifyIntlRequest faceVerifyIntlReq = FaceVerifyIntlRequest();
  Utils::Utils::convert(request, faceVerifyIntlReq);
  if (!!request.hasSourceFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getSourceFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceVerifyIntlReq.setSourceFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  if (!!request.hasTargetFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getTargetFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    faceVerifyIntlReq.setTargetFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  FaceVerifyIntlResponse faceVerifyIntlResp = faceVerifyIntlWithOptions(faceVerifyIntlReq, runtime);
  return faceVerifyIntlResp;
}

/**
 * @deprecated OpenAPI FraudResultCallBack is deprecated
 *
 * @summary Calls the eKYC global anti-spoofing callback operation.
 *
 * @param request FraudResultCallBackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FraudResultCallBackResponse
 */
FraudResultCallBackResponse Client::fraudResultCallBackWithOptions(const FraudResultCallBackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertifyId()) {
    query["CertifyId"] = request.getCertifyId();
  }

  if (!!request.hasExtParams()) {
    query["ExtParams"] = request.getExtParams();
  }

  if (!!request.hasResultCode()) {
    query["ResultCode"] = request.getResultCode();
  }

  if (!!request.hasVerifyDeployEnv()) {
    query["VerifyDeployEnv"] = request.getVerifyDeployEnv();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FraudResultCallBack"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FraudResultCallBackResponse>();
}

/**
 * @deprecated OpenAPI FraudResultCallBack is deprecated
 *
 * @summary Calls the eKYC global anti-spoofing callback operation.
 *
 * @param request FraudResultCallBackRequest
 * @return FraudResultCallBackResponse
 */
FraudResultCallBackResponse Client::fraudResultCallBack(const FraudResultCallBackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return fraudResultCallBackWithOptions(request, runtime);
}

/**
 * @summary Verifies the validity period of the two identity elements.
 *
 * @param request Id2MetaPeriodVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return Id2MetaPeriodVerifyIntlResponse
 */
Id2MetaPeriodVerifyIntlResponse Client::id2MetaPeriodVerifyIntlWithOptions(const Id2MetaPeriodVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDocName()) {
    body["DocName"] = request.getDocName();
  }

  if (!!request.hasDocNo()) {
    body["DocNo"] = request.getDocNo();
  }

  if (!!request.hasDocType()) {
    body["DocType"] = request.getDocType();
  }

  if (!!request.hasMerchantBizId()) {
    body["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    body["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    body["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasValidityEndDate()) {
    body["ValidityEndDate"] = request.getValidityEndDate();
  }

  if (!!request.hasValidityStartDate()) {
    body["ValidityStartDate"] = request.getValidityStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "Id2MetaPeriodVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<Id2MetaPeriodVerifyIntlResponse>();
}

/**
 * @summary Verifies the validity period of the two identity elements.
 *
 * @param request Id2MetaPeriodVerifyIntlRequest
 * @return Id2MetaPeriodVerifyIntlResponse
 */
Id2MetaPeriodVerifyIntlResponse Client::id2MetaPeriodVerifyIntl(const Id2MetaPeriodVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return id2MetaPeriodVerifyIntlWithOptions(request, runtime);
}

/**
 * @summary Verifies the authenticity and consistency of a name and an ID card number through an authoritative data source.
 *
 * @param request Id2MetaVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return Id2MetaVerifyIntlResponse
 */
Id2MetaVerifyIntlResponse Client::id2MetaVerifyIntlWithOptions(const Id2MetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifyNum()) {
    query["IdentifyNum"] = request.getIdentifyNum();
  }

  if (!!request.hasParamType()) {
    query["ParamType"] = request.getParamType();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "Id2MetaVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<Id2MetaVerifyIntlResponse>();
}

/**
 * @summary Verifies the authenticity and consistency of a name and an ID card number through an authoritative data source.
 *
 * @param request Id2MetaVerifyIntlRequest
 * @return Id2MetaVerifyIntlResponse
 */
Id2MetaVerifyIntlResponse Client::id2MetaVerifyIntl(const Id2MetaVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return id2MetaVerifyIntlWithOptions(request, runtime);
}

/**
 * @summary Verifies the identity of Indonesian users by directly calling the authoritative source API in independent business scenarios.
 *
 * @param request IdnAuthorityVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return IdnAuthorityVerifyIntlResponse
 */
IdnAuthorityVerifyIntlResponse Client::idnAuthorityVerifyIntlWithOptions(const IdnAuthorityVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBirthDate()) {
    query["BirthDate"] = request.getBirthDate();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasFullName()) {
    query["FullName"] = request.getFullName();
  }

  if (!!request.hasIdNumber()) {
    query["IdNumber"] = request.getIdNumber();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSourceFacePictureFile()) {
    query["SourceFacePictureFile"] = request.getSourceFacePictureFile();
  }

  if (!!request.hasSourceFacePictureUrl()) {
    query["SourceFacePictureUrl"] = request.getSourceFacePictureUrl();
  }

  if (!!request.hasTimestamp()) {
    query["Timestamp"] = request.getTimestamp();
  }

  json body = {};
  if (!!request.hasSourceFacePicture()) {
    body["SourceFacePicture"] = request.getSourceFacePicture();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "IdnAuthorityVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<IdnAuthorityVerifyIntlResponse>();
}

/**
 * @summary Verifies the identity of Indonesian users by directly calling the authoritative source API in independent business scenarios.
 *
 * @param request IdnAuthorityVerifyIntlRequest
 * @return IdnAuthorityVerifyIntlResponse
 */
IdnAuthorityVerifyIntlResponse Client::idnAuthorityVerifyIntl(const IdnAuthorityVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return idnAuthorityVerifyIntlWithOptions(request, runtime);
}

IdnAuthorityVerifyIntlResponse Client::idnAuthorityVerifyIntlAdvance(const IdnAuthorityVerifyIntlAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  IdnAuthorityVerifyIntlRequest idnAuthorityVerifyIntlReq = IdnAuthorityVerifyIntlRequest();
  Utils::Utils::convert(request, idnAuthorityVerifyIntlReq);
  if (!!request.hasSourceFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getSourceFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    idnAuthorityVerifyIntlReq.setSourceFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  IdnAuthorityVerifyIntlResponse idnAuthorityVerifyIntlResp = idnAuthorityVerifyIntlWithOptions(idnAuthorityVerifyIntlReq, runtime);
  return idnAuthorityVerifyIntlResp;
}

/**
 * @summary Initializes the authentication process.
 *
 * @param tmpReq InitializeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitializeResponse
 */
InitializeResponse Client::initializeWithOptions(const InitializeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  InitializeShrinkRequest request = InitializeShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDocPageConfig()) {
    request.setDocPageConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDocPageConfig(), "DocPageConfig", "json"));
  }

  json query = {};
  if (!!request.hasAppQualityCheck()) {
    query["AppQualityCheck"] = request.getAppQualityCheck();
  }

  if (!!request.hasAuthorize()) {
    query["Authorize"] = request.getAuthorize();
  }

  if (!!request.hasAutoDocPageConfig()) {
    query["AutoDocPageConfig"] = request.getAutoDocPageConfig();
  }

  if (!!request.hasAutoRegistration()) {
    query["AutoRegistration"] = request.getAutoRegistration();
  }

  if (!!request.hasCallbackToken()) {
    query["CallbackToken"] = request.getCallbackToken();
  }

  if (!!request.hasCallbackUrl()) {
    query["CallbackUrl"] = request.getCallbackUrl();
  }

  if (!!request.hasChameleonFrameEnable()) {
    query["ChameleonFrameEnable"] = request.getChameleonFrameEnable();
  }

  if (!!request.hasCrop()) {
    query["Crop"] = request.getCrop();
  }

  if (!!request.hasDateOfBirth()) {
    query["DateOfBirth"] = request.getDateOfBirth();
  }

  if (!!request.hasDateOfExpiry()) {
    query["DateOfExpiry"] = request.getDateOfExpiry();
  }

  if (!!request.hasDocName()) {
    query["DocName"] = request.getDocName();
  }

  if (!!request.hasDocNo()) {
    query["DocNo"] = request.getDocNo();
  }

  if (!!request.hasDocPageConfigShrink()) {
    query["DocPageConfig"] = request.getDocPageConfigShrink();
  }

  if (!!request.hasDocScanMode()) {
    query["DocScanMode"] = request.getDocScanMode();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasDocVideo()) {
    query["DocVideo"] = request.getDocVideo();
  }

  if (!!request.hasDocumentNumber()) {
    query["DocumentNumber"] = request.getDocumentNumber();
  }

  if (!!request.hasEditOcrResult()) {
    query["EditOcrResult"] = request.getEditOcrResult();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasExperienceCode()) {
    query["ExperienceCode"] = request.getExperienceCode();
  }

  if (!!request.hasFaceAttributeCheck()) {
    query["FaceAttributeCheck"] = request.getFaceAttributeCheck();
  }

  if (!!request.hasFaceGroupCodes()) {
    query["FaceGroupCodes"] = request.getFaceGroupCodes();
  }

  if (!!request.hasFacePictureUrl()) {
    query["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceRegisterGroupCode()) {
    query["FaceRegisterGroupCode"] = request.getFaceRegisterGroupCode();
  }

  if (!!request.hasFaceVerifyThreshold()) {
    query["FaceVerifyThreshold"] = request.getFaceVerifyThreshold();
  }

  if (!!request.hasIdFaceQuality()) {
    query["IdFaceQuality"] = request.getIdFaceQuality();
  }

  if (!!request.hasIdSpoof()) {
    query["IdSpoof"] = request.getIdSpoof();
  }

  if (!!request.hasIdThreshold()) {
    query["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasIsForceFaceCentered()) {
    query["IsForceFaceCentered"] = request.getIsForceFaceCentered();
  }

  if (!!request.hasLanguageConfig()) {
    query["LanguageConfig"] = request.getLanguageConfig();
  }

  if (!!request.hasMRTDInput()) {
    query["MRTDInput"] = request.getMRTDInput();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasMetaInfo()) {
    query["MetaInfo"] = request.getMetaInfo();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasNeedMultiFaceCheck()) {
    query["NeedMultiFaceCheck"] = request.getNeedMultiFaceCheck();
  }

  if (!!request.hasOcr()) {
    query["Ocr"] = request.getOcr();
  }

  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  if (!!request.hasPages()) {
    query["Pages"] = request.getPages();
  }

  if (!!request.hasProcedurePriority()) {
    query["ProcedurePriority"] = request.getProcedurePriority();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductFlow()) {
    query["ProductFlow"] = request.getProductFlow();
  }

  if (!!request.hasReturnFaces()) {
    query["ReturnFaces"] = request.getReturnFaces();
  }

  if (!!request.hasReturnUrl()) {
    query["ReturnUrl"] = request.getReturnUrl();
  }

  if (!!request.hasSaveFacePicture()) {
    query["SaveFacePicture"] = request.getSaveFacePicture();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSecurityLevel()) {
    query["SecurityLevel"] = request.getSecurityLevel();
  }

  if (!!request.hasShowAlbumIcon()) {
    query["ShowAlbumIcon"] = request.getShowAlbumIcon();
  }

  if (!!request.hasShowGuidePage()) {
    query["ShowGuidePage"] = request.getShowGuidePage();
  }

  if (!!request.hasShowOcrResult()) {
    query["ShowOcrResult"] = request.getShowOcrResult();
  }

  if (!!request.hasStyleConfig()) {
    query["StyleConfig"] = request.getStyleConfig();
  }

  if (!!request.hasTargetFacePicture()) {
    query["TargetFacePicture"] = request.getTargetFacePicture();
  }

  if (!!request.hasTargetFacePictureUrl()) {
    query["TargetFacePictureUrl"] = request.getTargetFacePictureUrl();
  }

  if (!!request.hasTemplateConfig()) {
    query["TemplateConfig"] = request.getTemplateConfig();
  }

  if (!!request.hasTemplateRanCount()) {
    query["TemplateRanCount"] = request.getTemplateRanCount();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  if (!!request.hasUpdateFaceIfUserExists()) {
    query["UpdateFaceIfUserExists"] = request.getUpdateFaceIfUserExists();
  }

  if (!!request.hasUseNFC()) {
    query["UseNFC"] = request.getUseNFC();
  }

  if (!!request.hasVerifyModel()) {
    query["VerifyModel"] = request.getVerifyModel();
  }

  json body = {};
  if (!!request.hasFacePictureBase64()) {
    body["FacePictureBase64"] = request.getFacePictureBase64();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Initialize"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitializeResponse>();
}

/**
 * @summary Initializes the authentication process.
 *
 * @param request InitializeRequest
 * @return InitializeResponse
 */
InitializeResponse Client::initialize(const InitializeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return initializeWithOptions(request, runtime);
}

/**
 * @summary Creates an authentication session for SDK integration. This operation must be used in conjunction with a client SDK and cannot complete identity verification if called independently. Supported product solutions include eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO. Before the client initiates authentication, your server calls this operation to create an authentication session and returns a TransactionId. You must deliver this TransactionId to the client to invoke the SDK and complete the authentication. This operation only creates the session and does not perform verification.
 *
 * @param tmpReq InitializeV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitializeV2Response
 */
InitializeV2Response Client::initializeV2WithOptions(const InitializeV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  InitializeV2ShrinkRequest request = InitializeV2ShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDocPageConfig()) {
    request.setDocPageConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDocPageConfig(), "DocPageConfig", "json"));
  }

  json query = {};
  if (!!request.hasAppQualityCheck()) {
    query["AppQualityCheck"] = request.getAppQualityCheck();
  }

  if (!!request.hasAuthorize()) {
    query["Authorize"] = request.getAuthorize();
  }

  if (!!request.hasAutoDocPageConfig()) {
    query["AutoDocPageConfig"] = request.getAutoDocPageConfig();
  }

  if (!!request.hasAutoRegistration()) {
    query["AutoRegistration"] = request.getAutoRegistration();
  }

  if (!!request.hasCallbackToken()) {
    query["CallbackToken"] = request.getCallbackToken();
  }

  if (!!request.hasCallbackUrl()) {
    query["CallbackUrl"] = request.getCallbackUrl();
  }

  if (!!request.hasChameleonFrameEnable()) {
    query["ChameleonFrameEnable"] = request.getChameleonFrameEnable();
  }

  if (!!request.hasCrop()) {
    query["Crop"] = request.getCrop();
  }

  if (!!request.hasDateOfBirth()) {
    query["DateOfBirth"] = request.getDateOfBirth();
  }

  if (!!request.hasDateOfExpiry()) {
    query["DateOfExpiry"] = request.getDateOfExpiry();
  }

  if (!!request.hasDocName()) {
    query["DocName"] = request.getDocName();
  }

  if (!!request.hasDocNo()) {
    query["DocNo"] = request.getDocNo();
  }

  if (!!request.hasDocPageConfigShrink()) {
    query["DocPageConfig"] = request.getDocPageConfigShrink();
  }

  if (!!request.hasDocScanMode()) {
    query["DocScanMode"] = request.getDocScanMode();
  }

  if (!!request.hasDocType()) {
    query["DocType"] = request.getDocType();
  }

  if (!!request.hasDocVideo()) {
    query["DocVideo"] = request.getDocVideo();
  }

  if (!!request.hasDocumentNumber()) {
    query["DocumentNumber"] = request.getDocumentNumber();
  }

  if (!!request.hasEditOcrResult()) {
    query["EditOcrResult"] = request.getEditOcrResult();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasExperienceCode()) {
    query["ExperienceCode"] = request.getExperienceCode();
  }

  if (!!request.hasFaceAttributeCheck()) {
    query["FaceAttributeCheck"] = request.getFaceAttributeCheck();
  }

  if (!!request.hasFaceGroupCodes()) {
    query["FaceGroupCodes"] = request.getFaceGroupCodes();
  }

  if (!!request.hasFacePictureFile()) {
    query["FacePictureFile"] = request.getFacePictureFile();
  }

  if (!!request.hasFacePictureUrl()) {
    query["FacePictureUrl"] = request.getFacePictureUrl();
  }

  if (!!request.hasFaceRegisterGroupCode()) {
    query["FaceRegisterGroupCode"] = request.getFaceRegisterGroupCode();
  }

  if (!!request.hasFaceVerifyThreshold()) {
    query["FaceVerifyThreshold"] = request.getFaceVerifyThreshold();
  }

  if (!!request.hasIdFaceQuality()) {
    query["IdFaceQuality"] = request.getIdFaceQuality();
  }

  if (!!request.hasIdSpoof()) {
    query["IdSpoof"] = request.getIdSpoof();
  }

  if (!!request.hasIdThreshold()) {
    query["IdThreshold"] = request.getIdThreshold();
  }

  if (!!request.hasIsForceFaceCentered()) {
    query["IsForceFaceCentered"] = request.getIsForceFaceCentered();
  }

  if (!!request.hasLanguageConfig()) {
    query["LanguageConfig"] = request.getLanguageConfig();
  }

  if (!!request.hasMRTDInput()) {
    query["MRTDInput"] = request.getMRTDInput();
  }

  if (!!request.hasMerchantBizId()) {
    query["MerchantBizId"] = request.getMerchantBizId();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasMetaInfo()) {
    query["MetaInfo"] = request.getMetaInfo();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasNeedMultiFaceCheck()) {
    query["NeedMultiFaceCheck"] = request.getNeedMultiFaceCheck();
  }

  if (!!request.hasOcr()) {
    query["Ocr"] = request.getOcr();
  }

  if (!!request.hasOcrValueStandard()) {
    query["OcrValueStandard"] = request.getOcrValueStandard();
  }

  if (!!request.hasPages()) {
    query["Pages"] = request.getPages();
  }

  if (!!request.hasProcedurePriority()) {
    query["ProcedurePriority"] = request.getProcedurePriority();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductFlow()) {
    query["ProductFlow"] = request.getProductFlow();
  }

  if (!!request.hasReturnFaces()) {
    query["ReturnFaces"] = request.getReturnFaces();
  }

  if (!!request.hasReturnUrl()) {
    query["ReturnUrl"] = request.getReturnUrl();
  }

  if (!!request.hasSaveFacePicture()) {
    query["SaveFacePicture"] = request.getSaveFacePicture();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasSceneId()) {
    query["SceneId"] = request.getSceneId();
  }

  if (!!request.hasSecurityLevel()) {
    query["SecurityLevel"] = request.getSecurityLevel();
  }

  if (!!request.hasShowAlbumIcon()) {
    query["ShowAlbumIcon"] = request.getShowAlbumIcon();
  }

  if (!!request.hasShowGuidePage()) {
    query["ShowGuidePage"] = request.getShowGuidePage();
  }

  if (!!request.hasShowOcrResult()) {
    query["ShowOcrResult"] = request.getShowOcrResult();
  }

  if (!!request.hasStyleConfig()) {
    query["StyleConfig"] = request.getStyleConfig();
  }

  if (!!request.hasTargetFacePictureFile()) {
    query["TargetFacePictureFile"] = request.getTargetFacePictureFile();
  }

  if (!!request.hasTargetFacePictureUrl()) {
    query["TargetFacePictureUrl"] = request.getTargetFacePictureUrl();
  }

  if (!!request.hasTemplateConfig()) {
    query["TemplateConfig"] = request.getTemplateConfig();
  }

  if (!!request.hasTemplateRanCount()) {
    query["TemplateRanCount"] = request.getTemplateRanCount();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  if (!!request.hasUpdateFaceIfUserExists()) {
    query["UpdateFaceIfUserExists"] = request.getUpdateFaceIfUserExists();
  }

  if (!!request.hasUseNFC()) {
    query["UseNFC"] = request.getUseNFC();
  }

  if (!!request.hasVerifyModel()) {
    query["VerifyModel"] = request.getVerifyModel();
  }

  json body = {};
  if (!!request.hasFacePictureBase64()) {
    body["FacePictureBase64"] = request.getFacePictureBase64();
  }

  if (!!request.hasTargetFacePicture()) {
    body["TargetFacePicture"] = request.getTargetFacePicture();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InitializeV2"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitializeV2Response>();
}

/**
 * @summary Creates an authentication session for SDK integration. This operation must be used in conjunction with a client SDK and cannot complete identity verification if called independently. Supported product solutions include eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO. Before the client initiates authentication, your server calls this operation to create an authentication session and returns a TransactionId. You must deliver this TransactionId to the client to invoke the SDK and complete the authentication. This operation only creates the session and does not perform verification.
 *
 * @param request InitializeV2Request
 * @return InitializeV2Response
 */
InitializeV2Response Client::initializeV2(const InitializeV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return initializeV2WithOptions(request, runtime);
}

InitializeV2Response Client::initializeV2Advance(const InitializeV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Cloudauth-intl"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  InitializeV2Request initializeV2Req = InitializeV2Request();
  Utils::Utils::convert(request, initializeV2Req);
  if (!!request.hasFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    initializeV2Req.setFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  if (!!request.hasTargetFacePictureFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getTargetFacePictureFileObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    initializeV2Req.setTargetFacePictureFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  InitializeV2Response initializeV2Resp = initializeV2WithOptions(initializeV2Req, runtime);
  return initializeV2Resp;
}

/**
 * @summary Maintains client connections.
 *
 * @description Maintains client connections.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return KeepaliveIntlResponse
 */
KeepaliveIntlResponse Client::keepaliveIntlWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "KeepaliveIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<KeepaliveIntlResponse>();
}

/**
 * @summary Maintains client connections.
 *
 * @description Maintains client connections.
 *
 * @return KeepaliveIntlResponse
 */
KeepaliveIntlResponse Client::keepaliveIntl() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return keepaliveIntlWithOptions(runtime);
}

/**
 * @summary Verifies the mobile phone number and name.
 *
 * @description Verifies the authenticity and consistency of a mobile phone number and name against authoritative data sources. Before using this API operation, make sure that you fully understand the billing method and pricing of the mobile phone number and name verification service.
 *
 * @param request Mobile2MetaVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return Mobile2MetaVerifyIntlResponse
 */
Mobile2MetaVerifyIntlResponse Client::mobile2MetaVerifyIntlWithOptions(const Mobile2MetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMobile()) {
    body["Mobile"] = request.getMobile();
  }

  if (!!request.hasParamType()) {
    body["ParamType"] = request.getParamType();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasUserName()) {
    body["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "Mobile2MetaVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<Mobile2MetaVerifyIntlResponse>();
}

/**
 * @summary Verifies the mobile phone number and name.
 *
 * @description Verifies the authenticity and consistency of a mobile phone number and name against authoritative data sources. Before using this API operation, make sure that you fully understand the billing method and pricing of the mobile phone number and name verification service.
 *
 * @param request Mobile2MetaVerifyIntlRequest
 * @return Mobile2MetaVerifyIntlResponse
 */
Mobile2MetaVerifyIntlResponse Client::mobile2MetaVerifyIntl(const Mobile2MetaVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return mobile2MetaVerifyIntlWithOptions(request, runtime);
}

/**
 * @summary Verifies the authenticity and consistency of a mobile phone number, name, and ID card number through authoritative data sources, and returns the cause of inconsistency if they do not match.
 *
 * @param request Mobile3MetaVerifyIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return Mobile3MetaVerifyIntlResponse
 */
Mobile3MetaVerifyIntlResponse Client::mobile3MetaVerifyIntlWithOptions(const Mobile3MetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifyNum()) {
    query["IdentifyNum"] = request.getIdentifyNum();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasParamType()) {
    query["ParamType"] = request.getParamType();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "Mobile3MetaVerifyIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<Mobile3MetaVerifyIntlResponse>();
}

/**
 * @summary Verifies the authenticity and consistency of a mobile phone number, name, and ID card number through authoritative data sources, and returns the cause of inconsistency if they do not match.
 *
 * @param request Mobile3MetaVerifyIntlRequest
 * @return Mobile3MetaVerifyIntlResponse
 */
Mobile3MetaVerifyIntlResponse Client::mobile3MetaVerifyIntl(const Mobile3MetaVerifyIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return mobile3MetaVerifyIntlWithOptions(request, runtime);
}

/**
 * @summary Updates a face library.
 *
 * @param request ModifyFaceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyFaceGroupResponse
 */
ModifyFaceGroupResponse Client::modifyFaceGroupWithOptions(const ModifyFaceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyFaceGroup"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyFaceGroupResponse>();
}

/**
 * @summary Updates a face library.
 *
 * @param request ModifyFaceGroupRequest
 * @return ModifyFaceGroupResponse
 */
ModifyFaceGroupResponse Client::modifyFaceGroup(const ModifyFaceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyFaceGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies a face record.
 *
 * @param request ModifyFaceRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyFaceRecordResponse
 */
ModifyFaceRecordResponse Client::modifyFaceRecordWithOptions(const ModifyFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFaceGroupCode()) {
    body["FaceGroupCode"] = request.getFaceGroupCode();
  }

  if (!!request.hasImgOssInfos()) {
    body["ImgOssInfos"] = request.getImgOssInfos();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyFaceRecord"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyFaceRecordResponse>();
}

/**
 * @summary Modifies a face record.
 *
 * @param request ModifyFaceRecordRequest
 * @return ModifyFaceRecordResponse
 */
ModifyFaceRecordResponse Client::modifyFaceRecord(const ModifyFaceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyFaceRecordWithOptions(request, runtime);
}

/**
 * @summary Queries face libraries.
 *
 * @param request QueryFaceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFaceGroupResponse
 */
QueryFaceGroupResponse Client::queryFaceGroupWithOptions(const QueryFaceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasGroupCode()) {
    query["GroupCode"] = request.getGroupCode();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryFaceGroup"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFaceGroupResponse>();
}

/**
 * @summary Queries face libraries.
 *
 * @param request QueryFaceGroupRequest
 * @return QueryFaceGroupResponse
 */
QueryFaceGroupResponse Client::queryFaceGroup(const QueryFaceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFaceGroupWithOptions(request, runtime);
}

/**
 * @summary Queries face records.
 *
 * @param request QueryFaceRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFaceRecordResponse
 */
QueryFaceRecordResponse Client::queryFaceRecordWithOptions(const QueryFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasFaceGroupCode()) {
    query["FaceGroupCode"] = request.getFaceGroupCode();
  }

  if (!!request.hasFaceId()) {
    query["FaceId"] = request.getFaceId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasMerchantUserId()) {
    query["MerchantUserId"] = request.getMerchantUserId();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegistrationType()) {
    query["RegistrationType"] = request.getRegistrationType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryFaceRecord"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFaceRecordResponse>();
}

/**
 * @summary Queries face records.
 *
 * @param request QueryFaceRecordRequest
 * @return QueryFaceRecordResponse
 */
QueryFaceRecordResponse Client::queryFaceRecord(const QueryFaceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFaceRecordWithOptions(request, runtime);
}

/**
 * @summary Retrieves a temporary token.
 *
 * @param request TempAccessTokenIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TempAccessTokenIntlResponse
 */
TempAccessTokenIntlResponse Client::tempAccessTokenIntlWithOptions(const TempAccessTokenIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "TempAccessTokenIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TempAccessTokenIntlResponse>();
}

/**
 * @summary Retrieves a temporary token.
 *
 * @param request TempAccessTokenIntlRequest
 * @return TempAccessTokenIntlResponse
 */
TempAccessTokenIntlResponse Client::tempAccessTokenIntl(const TempAccessTokenIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tempAccessTokenIntlWithOptions(request, runtime);
}

/**
 * @summary Retrieves the temporary URL of a file.
 *
 * @param request TempOssUrlIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TempOssUrlIntlResponse
 */
TempOssUrlIntlResponse Client::tempOssUrlIntlWithOptions(const TempOssUrlIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasObjectName()) {
    body["ObjectName"] = request.getObjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "TempOssUrlIntl"},
    {"version" , "2022-08-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TempOssUrlIntlResponse>();
}

/**
 * @summary Retrieves the temporary URL of a file.
 *
 * @param request TempOssUrlIntlRequest
 * @return TempOssUrlIntlResponse
 */
TempOssUrlIntlResponse Client::tempOssUrlIntl(const TempOssUrlIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tempOssUrlIntlWithOptions(request, runtime);
}

Darabonba::Json Client::_uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime) {
  string ossPrivateUrl = getOSSPrivateUrl(runtime);
  if (!Darabonba::isNull(ossPrivateUrl) && ossPrivateUrl != "") {
    return postOSSObjectWithURL(ossPrivateUrl, bucketName, form, runtime);
  }

  form["host"] = Utils::Utils::getEndpoint(Darabonba::Convert::stringVal(form.value("host", Darabonba::Json())), useAccelerate, _endpointType);
  return _postOSSObject(bucketName, form, runtime);
}
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809