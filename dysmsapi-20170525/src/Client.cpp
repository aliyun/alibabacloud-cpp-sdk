#include <darabonba/Core.hpp>
#include <alibabacloud/Dysmsapi20170525.hpp>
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
using namespace AlibabaCloud::Dysmsapi20170525::Models;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{

AlibabaCloud::Dysmsapi20170525::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Dysmsapi";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  this->_endpointMap = json({
    {"ap-southeast-1" , "dysmsapi.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-5" , "dysmsapi.ap-southeast-5.aliyuncs.com"},
    {"cn-beijing" , "dysmsapi-proxy.cn-beijing.aliyuncs.com"},
    {"cn-hongkong" , "dysmsapi-xman.cn-hongkong.aliyuncs.com"},
    {"eu-central-1" , "dysmsapi.eu-central-1.aliyuncs.com"},
    {"us-east-1" , "dysmsapi.us-east-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("dysmsapi", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 添加验证码签名信息
 *
 * @param request AddExtCodeSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddExtCodeSignResponse
 */
AddExtCodeSignResponse Client::addExtCodeSignWithOptions(const AddExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtCode()) {
    query["ExtCode"] = request.getExtCode();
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddExtCodeSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddExtCodeSignResponse>();
}

/**
 * @summary 添加验证码签名信息
 *
 * @param request AddExtCodeSignRequest
 * @return AddExtCodeSignResponse
 */
AddExtCodeSignResponse Client::addExtCodeSign(const AddExtCodeSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addExtCodeSignWithOptions(request, runtime);
}

/**
 * @summary Creates or modifies a fixed menu for 5G messaging.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G messaging signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * ## Usage notes
 * - Only one fixed menu is supported under the same signature. Repeated calls overwrite the existing menu content.
 * ## QPS limit
 * The queries per second (QPS) limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request AddRcsSignMenuRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddRcsSignMenuResponse
 */
AddRcsSignMenuResponse Client::addRcsSignMenuWithOptions(const AddRcsSignMenuRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMenuContent()) {
    query["MenuContent"] = request.getMenuContent();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddRcsSignMenu"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddRcsSignMenuResponse>();
}

/**
 * @summary Creates or modifies a fixed menu for 5G messaging.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G messaging signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * ## Usage notes
 * - Only one fixed menu is supported under the same signature. Repeated calls overwrite the existing menu content.
 * ## QPS limit
 * The queries per second (QPS) limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request AddRcsSignMenuRequest
 * @return AddRcsSignMenuResponse
 */
AddRcsSignMenuResponse Client::addRcsSignMenu(const AddRcsSignMenuRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addRcsSignMenuWithOptions(request, runtime);
}

/**
 * @summary Creates a short URL.
 *
 * @description >Notice: Short Message Service (SMS) does not currently support this operation.
 * - You can create up to 3,000 short URLs per calendar year day.
 * - After a short URL is generated, it must undergo a security review. The review typically takes 10 minutes to 2 hours. The short URL cannot be accessed until the security review is passed.
 *
 * @param request AddShortUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddShortUrlResponse
 */
AddShortUrlResponse Client::addShortUrlWithOptions(const AddShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  json body = {};
  if (!!request.hasEffectiveDays()) {
    body["EffectiveDays"] = request.getEffectiveDays();
  }

  if (!!request.hasShortUrlName()) {
    body["ShortUrlName"] = request.getShortUrlName();
  }

  if (!!request.hasSourceUrl()) {
    body["SourceUrl"] = request.getSourceUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddShortUrl"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddShortUrlResponse>();
}

/**
 * @summary Creates a short URL.
 *
 * @description >Notice: Short Message Service (SMS) does not currently support this operation.
 * - You can create up to 3,000 short URLs per calendar year day.
 * - After a short URL is generated, it must undergo a security review. The review typically takes 10 minutes to 2 hours. The short URL cannot be accessed until the security review is passed.
 *
 * @param request AddShortUrlRequest
 * @return AddShortUrlResponse
 */
AddShortUrlResponse Client::addShortUrl(const AddShortUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addShortUrlWithOptions(request, runtime);
}

/**
 * @summary This operation is deprecated.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and [carrier requirements](https://help.aliyun.com/document_detail/2806975.html), Alibaba Cloud has upgraded the signature-related API feature. To improve the review efficiency and approval rate of your signatures, use the new operation [CreateSmsSign](https://help.aliyun.com/document_detail/2807427.html).
 * - Individual users can apply for one signature per calendar day per Alibaba Cloud account. Enterprise users have no limit on the number of applications. For more information about the differences between individual and enterprise user privileges, see [Before you begin](https://help.aliyun.com/document_detail/55324.html).
 * - Signatures applied for through this operation are synchronized to the Short Message Service console. For information about how to manage signatures in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 * - After you submit a signature application, you can call the [QuerySmsSign](https://help.aliyun.com/document_detail/419283.html) operation to query the review status and details of the signature. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) and call the [SignSmsReport](https://help.aliyun.com/document_detail/120998.html) operation to obtain the review status of the signature.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1 call per second. If this limit is exceeded, throttling is triggered, which may affect your business. Call this operation as needed.
 *
 * @param request AddSmsSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddSmsSignResponse
 */
AddSmsSignResponse Client::addSmsSignWithOptions(const AddSmsSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSignSource()) {
    query["SignSource"] = request.getSignSource();
  }

  if (!!request.hasSignType()) {
    query["SignType"] = request.getSignType();
  }

  json body = {};
  if (!!request.hasSignFileList()) {
    body["SignFileList"] = request.getSignFileList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddSmsSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddSmsSignResponse>();
}

/**
 * @summary This operation is deprecated.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and [carrier requirements](https://help.aliyun.com/document_detail/2806975.html), Alibaba Cloud has upgraded the signature-related API feature. To improve the review efficiency and approval rate of your signatures, use the new operation [CreateSmsSign](https://help.aliyun.com/document_detail/2807427.html).
 * - Individual users can apply for one signature per calendar day per Alibaba Cloud account. Enterprise users have no limit on the number of applications. For more information about the differences between individual and enterprise user privileges, see [Before you begin](https://help.aliyun.com/document_detail/55324.html).
 * - Signatures applied for through this operation are synchronized to the Short Message Service console. For information about how to manage signatures in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 * - After you submit a signature application, you can call the [QuerySmsSign](https://help.aliyun.com/document_detail/419283.html) operation to query the review status and details of the signature. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) and call the [SignSmsReport](https://help.aliyun.com/document_detail/120998.html) operation to obtain the review status of the signature.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1 call per second. If this limit is exceeded, throttling is triggered, which may affect your business. Call this operation as needed.
 *
 * @param request AddSmsSignRequest
 * @return AddSmsSignResponse
 */
AddSmsSignResponse Client::addSmsSign(const AddSmsSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addSmsSignWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI AddSmsTemplate is deprecated, please use Dysmsapi::2017-05-25::CreateSmsTemplate instead.
 *
 * @summary This operation has been discontinued.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology and [carrier requirements](https://help.aliyun.com/document_detail/2806975.html), Alibaba Cloud has upgraded the template-related API features. To improve the review efficiency and approval rate of your templates, use the new operation [CreateSmsTemplate](https://help.aliyun.com/document_detail/2807431.html).
 * - You can commit up to 100 SMS template applications per calendar day through the API. Wait at least 30 seconds between submissions. If you apply for SMS templates through the [console](https://dysms.console.aliyun.com/domestic/text/template), there is no limit on the number of submissions.
 * - Template information submitted through the API is synchronized with the China Short Message Service (China SMS) console. For related operations on templates in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * - After you commit a template application, you can call the [QuerySmsTemplate](https://help.aliyun.com/document_detail/419289.html) operation to query the template review status and details. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) and obtain the template review status through [TemplateSmsReport](https://help.aliyun.com/document_detail/120999.html).
 * - China SMS templates and international/Hong Kong, Macao, and Taiwan SMS templates are not interchangeable. Apply for templates based on your business scenarios.
 * - Only users who verify your identity - Enterprise account can apply for promotional SMS messages and international/Hong Kong, Macao, and Taiwan messages. For more information about the differences between individual and enterprise user privileges, see [Before you begin](https://help.aliyun.com/document_detail/55324.html).
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request AddSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddSmsTemplateResponse
 */
AddSmsTemplateResponse Client::addSmsTemplateWithOptions(const AddSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateContent()) {
    query["TemplateContent"] = request.getTemplateContent();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddSmsTemplateResponse>();
}

/**
 * @deprecated OpenAPI AddSmsTemplate is deprecated, please use Dysmsapi::2017-05-25::CreateSmsTemplate instead.
 *
 * @summary This operation has been discontinued.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology and [carrier requirements](https://help.aliyun.com/document_detail/2806975.html), Alibaba Cloud has upgraded the template-related API features. To improve the review efficiency and approval rate of your templates, use the new operation [CreateSmsTemplate](https://help.aliyun.com/document_detail/2807431.html).
 * - You can commit up to 100 SMS template applications per calendar day through the API. Wait at least 30 seconds between submissions. If you apply for SMS templates through the [console](https://dysms.console.aliyun.com/domestic/text/template), there is no limit on the number of submissions.
 * - Template information submitted through the API is synchronized with the China Short Message Service (China SMS) console. For related operations on templates in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * - After you commit a template application, you can call the [QuerySmsTemplate](https://help.aliyun.com/document_detail/419289.html) operation to query the template review status and details. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) and obtain the template review status through [TemplateSmsReport](https://help.aliyun.com/document_detail/120999.html).
 * - China SMS templates and international/Hong Kong, Macao, and Taiwan SMS templates are not interchangeable. Apply for templates based on your business scenarios.
 * - Only users who verify your identity - Enterprise account can apply for promotional SMS messages and international/Hong Kong, Macao, and Taiwan messages. For more information about the differences between individual and enterprise user privileges, see [Before you begin](https://help.aliyun.com/document_detail/55324.html).
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request AddSmsTemplateRequest
 * @return AddSmsTemplateResponse
 */
AddSmsTemplateResponse Client::addSmsTemplate(const AddSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Associates signatures with a template. When you use this template to send messages, the SMS service specifications corresponding to the template are applied to the associated signatures.
 *
 * @param request AddTemplateSignRelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddTemplateSignRelResponse
 */
AddTemplateSignRelResponse Client::addTemplateSignRelWithOptions(const AddTemplateSignRelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSignNames()) {
    query["SignNames"] = request.getSignNames();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddTemplateSignRel"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddTemplateSignRelResponse>();
}

/**
 * @summary Associates signatures with a template. When you use this template to send messages, the SMS service specifications corresponding to the template are applied to the associated signatures.
 *
 * @param request AddTemplateSignRelRequest
 * @return AddTemplateSignRelResponse
 */
AddTemplateSignRelResponse Client::addTemplateSignRel(const AddTemplateSignRelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addTemplateSignRelWithOptions(request, runtime);
}

/**
 * @summary Replaces the qualification and authorization letter for a signature.
 *
 * @param request ChangeSignatureQualificationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeSignatureQualificationResponse
 */
ChangeSignatureQualificationResponse Client::changeSignatureQualificationWithOptions(const ChangeSignatureQualificationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthorizationLetterId()) {
    query["AuthorizationLetterId"] = request.getAuthorizationLetterId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationId()) {
    query["QualificationId"] = request.getQualificationId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignatureName()) {
    query["SignatureName"] = request.getSignatureName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeSignatureQualification"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeSignatureQualificationResponse>();
}

/**
 * @summary Replaces the qualification and authorization letter for a signature.
 *
 * @param request ChangeSignatureQualificationRequest
 * @return ChangeSignatureQualificationResponse
 */
ChangeSignatureQualificationResponse Client::changeSignatureQualification(const ChangeSignatureQualificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeSignatureQualificationWithOptions(request, runtime);
}

/**
 * @summary Checks whether a phone number supports card messages.
 *
 * @description - Alibaba Cloud accounts that have not activated the card message service cannot call this API.
 * - Card messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or [contact Alibaba Cloud pre-sales consulting](https://help.aliyun.com/document_detail/464625.html).
 * - Use the new operation [QueryMobilesCardSupport](~~QueryMobilesCardSupport~~) to query whether a phone number supports card messages.
 * ### QPS limit
 * The single-user QPS limit for this operation is 2,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request CheckMobilesCardSupportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckMobilesCardSupportResponse
 */
CheckMobilesCardSupportResponse Client::checkMobilesCardSupportWithOptions(const CheckMobilesCardSupportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMobiles()) {
    query["Mobiles"] = request.getMobiles();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckMobilesCardSupport"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckMobilesCardSupportResponse>();
}

/**
 * @summary Checks whether a phone number supports card messages.
 *
 * @description - Alibaba Cloud accounts that have not activated the card message service cannot call this API.
 * - Card messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or [contact Alibaba Cloud pre-sales consulting](https://help.aliyun.com/document_detail/464625.html).
 * - Use the new operation [QueryMobilesCardSupport](~~QueryMobilesCardSupport~~) to query whether a phone number supports card messages.
 * ### QPS limit
 * The single-user QPS limit for this operation is 2,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request CheckMobilesCardSupportRequest
 * @return CheckMobilesCardSupportResponse
 */
CheckMobilesCardSupportResponse Client::checkMobilesCardSupport(const CheckMobilesCardSupportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkMobilesCardSupportWithOptions(request, runtime);
}

/**
 * @summary Reports SMS conversion rate statistics to the Alibaba Cloud SMS platform.
 *
 * @description Metric description: Conversion rate = OTP conversions / OTP sends.
 * - OTP sends: The number of verification codes sent.
 * - OTP conversions: The number of verification codes converted (the user successfully obtains the verification code and reports it back).
 * >The conversion rate feedback feature is somewhat intrusive to your business system. To prevent jitter from calling the conversion rate API from affecting your business logic, consider the following: 
 * >- Use an asynchronous mode (such as a queue or event-driven approach) to call the API. 
 * >- Add a degradable solution to protect your business logic (such as manual degradation or automatic degradation using a circuit breaker).
 *
 * @param request ConversionDataIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConversionDataIntlResponse
 */
ConversionDataIntlResponse Client::conversionDataIntlWithOptions(const ConversionDataIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversionRate()) {
    query["ConversionRate"] = request.getConversionRate();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReportTime()) {
    query["ReportTime"] = request.getReportTime();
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
    {"action" , "ConversionDataIntl"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConversionDataIntlResponse>();
}

/**
 * @summary Reports SMS conversion rate statistics to the Alibaba Cloud SMS platform.
 *
 * @description Metric description: Conversion rate = OTP conversions / OTP sends.
 * - OTP sends: The number of verification codes sent.
 * - OTP conversions: The number of verification codes converted (the user successfully obtains the verification code and reports it back).
 * >The conversion rate feedback feature is somewhat intrusive to your business system. To prevent jitter from calling the conversion rate API from affecting your business logic, consider the following: 
 * >- Use an asynchronous mode (such as a queue or event-driven approach) to call the API. 
 * >- Add a degradable solution to protect your business logic (such as manual degradation or automatic degradation using a circuit breaker).
 *
 * @param request ConversionDataIntlRequest
 * @return ConversionDataIntlResponse
 */
ConversionDataIntlResponse Client::conversionDataIntl(const ConversionDataIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return conversionDataIntlWithOptions(request, runtime);
}

/**
 * @summary Creates a card SMS template.
 *
 * @description - Card SMS is currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation, or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213273d4Xe6UEu#section-81n-72q-ybm).
 * - Saves the card SMS template information, submits it to mobile phone manufacturers for review, and returns the template code.
 * - When you use CreateCardSmsTemplate to create a card SMS template, if the template contains templatetypes or events that are not supported by a manufacturer, the template is not committed to that manufacturer for review. For more information, see [Template types supported by manufacturers](https://help.aliyun.com/document_detail/434611.html).
 * - For more card SMS template examples, see [Card SMS template examples](https://help.aliyun.com/document_detail/435361.html).
 * ### QPS limit
 * The single-user QPS limit for this operation is 300 calls per second. If this limit is exceeded, the API invocations are throttled, which may affect your business. Invoke this operation as appropriate.
 *
 * @param tmpReq CreateCardSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCardSmsTemplateResponse
 */
CreateCardSmsTemplateResponse Client::createCardSmsTemplateWithOptions(const CreateCardSmsTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCardSmsTemplateShrinkRequest request = CreateCardSmsTemplateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTemplate()) {
    request.setTemplateShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTemplate(), "Template", "json"));
  }

  json query = {};
  if (!!request.hasFactorys()) {
    query["Factorys"] = request.getFactorys();
  }

  if (!!request.hasMemo()) {
    query["Memo"] = request.getMemo();
  }

  if (!!request.hasTemplateShrink()) {
    query["Template"] = request.getTemplateShrink();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCardSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCardSmsTemplateResponse>();
}

/**
 * @summary Creates a card SMS template.
 *
 * @description - Card SMS is currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation, or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213273d4Xe6UEu#section-81n-72q-ybm).
 * - Saves the card SMS template information, submits it to mobile phone manufacturers for review, and returns the template code.
 * - When you use CreateCardSmsTemplate to create a card SMS template, if the template contains templatetypes or events that are not supported by a manufacturer, the template is not committed to that manufacturer for review. For more information, see [Template types supported by manufacturers](https://help.aliyun.com/document_detail/434611.html).
 * - For more card SMS template examples, see [Card SMS template examples](https://help.aliyun.com/document_detail/435361.html).
 * ### QPS limit
 * The single-user QPS limit for this operation is 300 calls per second. If this limit is exceeded, the API invocations are throttled, which may affect your business. Invoke this operation as appropriate.
 *
 * @param request CreateCardSmsTemplateRequest
 * @return CreateCardSmsTemplateResponse
 */
CreateCardSmsTemplateResponse Client::createCardSmsTemplate(const CreateCardSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCardSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Manages operation orders for digital SMS signatures.
 *
 * @description Creates, updates, or deletes a signature.
 *
 * @param tmpReq CreateDigitalSignOrderRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDigitalSignOrderResponse
 */
CreateDigitalSignOrderResponse Client::createDigitalSignOrderWithOptions(const CreateDigitalSignOrderRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateDigitalSignOrderShrinkRequest request = CreateDigitalSignOrderShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOrderContext()) {
    request.setOrderContextShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrderContext(), "OrderContext", "json"));
  }

  json query = {};
  if (!!request.hasExtendMessage()) {
    query["ExtendMessage"] = request.getExtendMessage();
  }

  if (!!request.hasOrderContextShrink()) {
    query["OrderContext"] = request.getOrderContextShrink();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationId()) {
    query["QualificationId"] = request.getQualificationId();
  }

  if (!!request.hasQualificationVersion()) {
    query["QualificationVersion"] = request.getQualificationVersion();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignId()) {
    query["SignId"] = request.getSignId();
  }

  if (!!request.hasSignIndustry()) {
    query["SignIndustry"] = request.getSignIndustry();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSignSource()) {
    query["SignSource"] = request.getSignSource();
  }

  if (!!request.hasSubmitter()) {
    query["Submitter"] = request.getSubmitter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDigitalSignOrder"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDigitalSignOrderResponse>();
}

/**
 * @summary Manages operation orders for digital SMS signatures.
 *
 * @description Creates, updates, or deletes a signature.
 *
 * @param request CreateDigitalSignOrderRequest
 * @return CreateDigitalSignOrderResponse
 */
CreateDigitalSignOrderResponse Client::createDigitalSignOrder(const CreateDigitalSignOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDigitalSignOrderWithOptions(request, runtime);
}

/**
 * @summary Creates a digital SMS template.
 *
 * @description Creates a digital SMS template.
 *
 * @param request CreateDigitalSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDigitalSmsTemplateResponse
 */
CreateDigitalSmsTemplateResponse Client::createDigitalSmsTemplateWithOptions(const CreateDigitalSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateContents()) {
    query["TemplateContents"] = request.getTemplateContents();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDigitalSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDigitalSmsTemplateResponse>();
}

/**
 * @summary Creates a digital SMS template.
 *
 * @description Creates a digital SMS template.
 *
 * @param request CreateDigitalSmsTemplateRequest
 * @return CreateDigitalSmsTemplateResponse
 */
CreateDigitalSmsTemplateResponse Client::createDigitalSmsTemplate(const CreateDigitalSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDigitalSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Creates a 5G messaging asset.
 *
 * @description ### Before you begin
 * - You have upgraded a text message signature to a 5G messaging signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have obtained the OSS upload information by calling the [GetOSSInfoForUploadFile](~~GetOSSInfoForUploadFile~~) operation with the BusinessType parameter set to fcMediaSms, and uploaded the file directly to OSS. For more information, see [How to upload files to OSS](https://help.aliyun.com/document_detail/2833114.html).
 * ### Usage notes
 * - After you pass in the OSS key, an asset record is synchronously created and the asset code (assetCode) is returned. The format is ASSET_ followed by a timestamp and a random suffix. The review task is triggered asynchronously.
 * - The maximum size of an image is 20 MB. Supported formats include JPG, JPEG, PNG, BMP, and GIF. The maximum size of an audio file is 20 MB. Supported formats include AMR, MP3, M4A, and AAC. The maximum size of a video file is 20 MB. Supported formats include 3GP, MP4, and WEBM. The maximum size of a thumbnail is 10 KB. Supported formats include JPG, JPEG, PNG, and BMP.
 * - Thumbnails are optional for images, but required for audio and video files.
 * ### Asset validity period and limits
 * - If an asset is not used for more than one month, it expires. Expired assets do not count towards the asset quantity and storage capacity quotas.
 * - Assets under a single signature are subject to the following limits:
 *   - The total number of assets cannot exceed 100.
 *   - The total size of assets cannot exceed 450 MB.
 * ### Error codes
 * If the call fails, the Success parameter returns false and the Code parameter returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter verification failed. The Message parameter returns the specific verification error message.
 * - **SIGN_NOT_FOUND**: The signature does not exist.
 * - **SYSTEM_ERROR**: A system error occurred.
 * ### QPS limit
 * The QPS limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request CreateRCSAssetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRCSAssetResponse
 */
CreateRCSAssetResponse Client::createRCSAssetWithOptions(const CreateRCSAssetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAssetFileOssKey()) {
    query["AssetFileOssKey"] = request.getAssetFileOssKey();
  }

  if (!!request.hasAssetFileType()) {
    query["AssetFileType"] = request.getAssetFileType();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasThumbnailFileOssKey()) {
    query["ThumbnailFileOssKey"] = request.getThumbnailFileOssKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRCSAsset"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRCSAssetResponse>();
}

/**
 * @summary Creates a 5G messaging asset.
 *
 * @description ### Before you begin
 * - You have upgraded a text message signature to a 5G messaging signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have obtained the OSS upload information by calling the [GetOSSInfoForUploadFile](~~GetOSSInfoForUploadFile~~) operation with the BusinessType parameter set to fcMediaSms, and uploaded the file directly to OSS. For more information, see [How to upload files to OSS](https://help.aliyun.com/document_detail/2833114.html).
 * ### Usage notes
 * - After you pass in the OSS key, an asset record is synchronously created and the asset code (assetCode) is returned. The format is ASSET_ followed by a timestamp and a random suffix. The review task is triggered asynchronously.
 * - The maximum size of an image is 20 MB. Supported formats include JPG, JPEG, PNG, BMP, and GIF. The maximum size of an audio file is 20 MB. Supported formats include AMR, MP3, M4A, and AAC. The maximum size of a video file is 20 MB. Supported formats include 3GP, MP4, and WEBM. The maximum size of a thumbnail is 10 KB. Supported formats include JPG, JPEG, PNG, and BMP.
 * - Thumbnails are optional for images, but required for audio and video files.
 * ### Asset validity period and limits
 * - If an asset is not used for more than one month, it expires. Expired assets do not count towards the asset quantity and storage capacity quotas.
 * - Assets under a single signature are subject to the following limits:
 *   - The total number of assets cannot exceed 100.
 *   - The total size of assets cannot exceed 450 MB.
 * ### Error codes
 * If the call fails, the Success parameter returns false and the Code parameter returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter verification failed. The Message parameter returns the specific verification error message.
 * - **SIGN_NOT_FOUND**: The signature does not exist.
 * - **SYSTEM_ERROR**: A system error occurred.
 * ### QPS limit
 * The QPS limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request CreateRCSAssetRequest
 * @return CreateRCSAssetResponse
 */
CreateRCSAssetResponse Client::createRCSAsset(const CreateRCSAssetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRCSAssetWithOptions(request, runtime);
}

/**
 * @summary Creates an asynchronous task to query the 5G compatibility of terminals.
 *
 * @description Calls the CreateRCSMobileCapableTask operation to create a task that queries the 5G compatibility of terminals.
 * ### Usage notes
 * - The maximum QPS for the task submission operation is 5, and up to 100,000 mobile phone numbers can be submitted in a single request.
 * - After submission, you must asynchronously poll the results by calling the QueryRCSMobileCapableTaskResult operation.
 * - The task completes the query within a maximum of 1 hour.
 *
 * @param request CreateRCSMobileCapableTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRCSMobileCapableTaskResponse
 */
CreateRCSMobileCapableTaskResponse Client::createRCSMobileCapableTaskWithOptions(const CreateRCSMobileCapableTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPhoneNumbersFile()) {
    query["PhoneNumbersFile"] = request.getPhoneNumbersFile();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRCSMobileCapableTask"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRCSMobileCapableTaskResponse>();
}

/**
 * @summary Creates an asynchronous task to query the 5G compatibility of terminals.
 *
 * @description Calls the CreateRCSMobileCapableTask operation to create a task that queries the 5G compatibility of terminals.
 * ### Usage notes
 * - The maximum QPS for the task submission operation is 5, and up to 100,000 mobile phone numbers can be submitted in a single request.
 * - After submission, you must asynchronously poll the results by calling the QueryRCSMobileCapableTaskResult operation.
 * - The task completes the query within a maximum of 1 hour.
 *
 * @param request CreateRCSMobileCapableTaskRequest
 * @return CreateRCSMobileCapableTaskResponse
 */
CreateRCSMobileCapableTaskResponse Client::createRCSMobileCapableTask(const CreateRCSMobileCapableTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRCSMobileCapableTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a 5G message template.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * ## Usage notes
 * After a template is created and submitted, it must be reviewed. You can use the template to send messages only after it passes the review. The TemplateCode returned after a successful creation can be used as an input parameter for the [SendRCS](~~SendRCS~~) and [SendRCSReply](~~SendRCSReply~~) operations to send messages. The template variable rules specified in TemplateRule must correspond one-to-one with the variables in the template content.
 * ## QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request CreateRCSTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRCSTemplateResponse
 */
CreateRCSTemplateResponse Client::createRCSTemplateWithOptions(const CreateRCSTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRelatedSignNames()) {
    query["RelatedSignNames"] = request.getRelatedSignNames();
  }

  if (!!request.hasTemplateContent()) {
    query["TemplateContent"] = request.getTemplateContent();
  }

  if (!!request.hasTemplateFormat()) {
    query["TemplateFormat"] = request.getTemplateFormat();
  }

  if (!!request.hasTemplateMenu()) {
    query["TemplateMenu"] = request.getTemplateMenu();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateRule()) {
    query["TemplateRule"] = request.getTemplateRule();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRCSTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRCSTemplateResponse>();
}

/**
 * @summary Creates a 5G message template.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * ## Usage notes
 * After a template is created and submitted, it must be reviewed. You can use the template to send messages only after it passes the review. The TemplateCode returned after a successful creation can be used as an input parameter for the [SendRCS](~~SendRCS~~) and [SendRCSReply](~~SendRCSReply~~) operations to send messages. The template variable rules specified in TemplateRule must correspond one-to-one with the variables in the template content.
 * ## QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request CreateRCSTemplateRequest
 * @return CreateRCSTemplateResponse
 */
CreateRCSTemplateResponse Client::createRCSTemplate(const CreateRCSTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRCSTemplateWithOptions(request, runtime);
}

/**
 * @summary 创建短链
 *
 * @param request CreateSmartShortUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSmartShortUrlResponse
 */
CreateSmartShortUrlResponse Client::createSmartShortUrlWithOptions(const CreateSmartShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNumbers()) {
    query["PhoneNumbers"] = request.getPhoneNumbers();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSourceUrl()) {
    query["SourceUrl"] = request.getSourceUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSmartShortUrl"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSmartShortUrlResponse>();
}

/**
 * @summary 创建短链
 *
 * @param request CreateSmartShortUrlRequest
 * @return CreateSmartShortUrlResponse
 */
CreateSmartShortUrlResponse Client::createSmartShortUrl(const CreateSmartShortUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSmartShortUrlWithOptions(request, runtime);
}

/**
 * @summary Creates an APP-ICP filing entity. Scenarios: ICP filing information must be uploaded when the signature source is APP. The signature source online APP is no longer supported.
 *
 * @description <notice>The signature source **Released APP** is no longer supported.</notice>
 * If you select Released APP as the signature source, you must upload an ICP filing screenshot.
 *
 * @param request CreateSmsAppIcpRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSmsAppIcpRecordResponse
 */
CreateSmsAppIcpRecordResponse Client::createSmsAppIcpRecordWithOptions(const CreateSmsAppIcpRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppApprovalDate()) {
    query["AppApprovalDate"] = request.getAppApprovalDate();
  }

  if (!!request.hasAppIcpLicenseNumber()) {
    query["AppIcpLicenseNumber"] = request.getAppIcpLicenseNumber();
  }

  if (!!request.hasAppIcpRecordPic()) {
    query["AppIcpRecordPic"] = request.getAppIcpRecordPic();
  }

  if (!!request.hasAppPrincipalUnitName()) {
    query["AppPrincipalUnitName"] = request.getAppPrincipalUnitName();
  }

  if (!!request.hasAppRuntimePic()) {
    query["AppRuntimePic"] = request.getAppRuntimePic();
  }

  if (!!request.hasAppServiceName()) {
    query["AppServiceName"] = request.getAppServiceName();
  }

  if (!!request.hasAppStoreDownloadPic()) {
    query["AppStoreDownloadPic"] = request.getAppStoreDownloadPic();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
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
    {"action" , "CreateSmsAppIcpRecord"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSmsAppIcpRecordResponse>();
}

/**
 * @summary Creates an APP-ICP filing entity. Scenarios: ICP filing information must be uploaded when the signature source is APP. The signature source online APP is no longer supported.
 *
 * @description <notice>The signature source **Released APP** is no longer supported.</notice>
 * If you select Released APP as the signature source, you must upload an ICP filing screenshot.
 *
 * @param request CreateSmsAppIcpRecordRequest
 * @return CreateSmsAppIcpRecordResponse
 */
CreateSmsAppIcpRecordResponse Client::createSmsAppIcpRecord(const CreateSmsAppIcpRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSmsAppIcpRecordWithOptions(request, runtime);
}

/**
 * @summary Creates an authorization letter. If the qualification is applied for third-party use or the signature involves third-party rights, you must obtain third-party authorization and create an authorization letter before submitting the application.
 *
 * @description - Before you begin, read the [Authorization letter specifications](https://help.aliyun.com/document_detail/56741.html), download the [authorization letter template](https://help-static-aliyun-doc.aliyuncs.com/file-manage-files/zh-CN/20250414/bvpcmo/%E6%8E%88%E6%9D%83%E5%A7%94%E6%89%98%E4%B9%A6%E6%A8%A1%E7%89%88.doc), fill in the template according to the specifications, stamp it, and upload it.
 * - The authorization letter you create can be used when you apply for SMS qualifications or SMS signatures. If your qualification or signature involves third-party use, you must create and submit an authorization letter.
 * - After creating an authorization letter, you can call [QuerySmsAuthorizationLetter](~~QuerySmsAuthorizationLetter~~) to query the details of the created authorization letter. Authorization letter information created through the API is synchronized to the Short Message Service console.
 *
 * @param tmpReq CreateSmsAuthorizationLetterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSmsAuthorizationLetterResponse
 */
CreateSmsAuthorizationLetterResponse Client::createSmsAuthorizationLetterWithOptions(const CreateSmsAuthorizationLetterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateSmsAuthorizationLetterShrinkRequest request = CreateSmsAuthorizationLetterShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSignList()) {
    request.setSignListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSignList(), "SignList", "json"));
  }

  json query = {};
  if (!!request.hasAuthorization()) {
    query["Authorization"] = request.getAuthorization();
  }

  if (!!request.hasAuthorizationLetterExpDate()) {
    query["AuthorizationLetterExpDate"] = request.getAuthorizationLetterExpDate();
  }

  if (!!request.hasAuthorizationLetterName()) {
    query["AuthorizationLetterName"] = request.getAuthorizationLetterName();
  }

  if (!!request.hasAuthorizationLetterPic()) {
    query["AuthorizationLetterPic"] = request.getAuthorizationLetterPic();
  }

  if (!!request.hasOrganizationCode()) {
    query["OrganizationCode"] = request.getOrganizationCode();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasProxyAuthorization()) {
    query["ProxyAuthorization"] = request.getProxyAuthorization();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignListShrink()) {
    query["SignList"] = request.getSignListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSmsAuthorizationLetter"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSmsAuthorizationLetterResponse>();
}

/**
 * @summary Creates an authorization letter. If the qualification is applied for third-party use or the signature involves third-party rights, you must obtain third-party authorization and create an authorization letter before submitting the application.
 *
 * @description - Before you begin, read the [Authorization letter specifications](https://help.aliyun.com/document_detail/56741.html), download the [authorization letter template](https://help-static-aliyun-doc.aliyuncs.com/file-manage-files/zh-CN/20250414/bvpcmo/%E6%8E%88%E6%9D%83%E5%A7%94%E6%89%98%E4%B9%A6%E6%A8%A1%E7%89%88.doc), fill in the template according to the specifications, stamp it, and upload it.
 * - The authorization letter you create can be used when you apply for SMS qualifications or SMS signatures. If your qualification or signature involves third-party use, you must create and submit an authorization letter.
 * - After creating an authorization letter, you can call [QuerySmsAuthorizationLetter](~~QuerySmsAuthorizationLetter~~) to query the details of the created authorization letter. Authorization letter information created through the API is synchronized to the Short Message Service console.
 *
 * @param request CreateSmsAuthorizationLetterRequest
 * @return CreateSmsAuthorizationLetterResponse
 */
CreateSmsAuthorizationLetterResponse Client::createSmsAuthorizationLetter(const CreateSmsAuthorizationLetterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSmsAuthorizationLetterWithOptions(request, runtime);
}

/**
 * @summary Creates a text message signature. A text message signature identifies the sender of a text message. Before you send text messages, you must apply for a signature and a template. The system adds the approved signature to the beginning of the message content and sends it to the recipient along with the content.
 *
 * @description - For details about the changes between the new and original API operations, see [Announcement on updating the signature and template API operations of Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Users who verify your identity - Individual account can apply for one formal signature per natural day under the same Alibaba Cloud account. Users who verify your identity - Enterprise account currently have no limits. For details about the differences in benefits between individual and enterprise users, see [Usage notes](https://help.aliyun.com/document_detail/55324.html).
 * - Read the [Signature specifications](https://help.aliyun.com/document_detail/108076.html) to understand the specific review specifications for text message signatures.
 * - Signature information applied through the API operation undergoes synchronization in the Short Message Service console. For console Related operations, see [Text message signatures](https://help.aliyun.com/document_detail/108073.html).
 * - After committing a signature application, you can call the [GetSmsSign](https://help.aliyun.com/document_detail/2807429.html) API operation to query the review status and details of the signature. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) to obtain the review status messages of the signature through [SignSmsReport](https://help.aliyun.com/document_detail/120998.html).
 *
 * @param tmpReq CreateSmsSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSmsSignResponse
 */
CreateSmsSignResponse Client::createSmsSignWithOptions(const CreateSmsSignRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateSmsSignShrinkRequest request = CreateSmsSignShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMoreData()) {
    request.setMoreDataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMoreData(), "MoreData", "json"));
  }

  json query = {};
  if (!!request.hasAppIcpRecordId()) {
    query["AppIcpRecordId"] = request.getAppIcpRecordId();
  }

  if (!!request.hasApplySceneContent()) {
    query["ApplySceneContent"] = request.getApplySceneContent();
  }

  if (!!request.hasAuthorizationLetterId()) {
    query["AuthorizationLetterId"] = request.getAuthorizationLetterId();
  }

  if (!!request.hasMoreDataShrink()) {
    query["MoreData"] = request.getMoreDataShrink();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationId()) {
    query["QualificationId"] = request.getQualificationId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSignSource()) {
    query["SignSource"] = request.getSignSource();
  }

  if (!!request.hasSignType()) {
    query["SignType"] = request.getSignType();
  }

  if (!!request.hasThirdParty()) {
    query["ThirdParty"] = request.getThirdParty();
  }

  if (!!request.hasTrademarkId()) {
    query["TrademarkId"] = request.getTrademarkId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSmsSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSmsSignResponse>();
}

/**
 * @summary Creates a text message signature. A text message signature identifies the sender of a text message. Before you send text messages, you must apply for a signature and a template. The system adds the approved signature to the beginning of the message content and sends it to the recipient along with the content.
 *
 * @description - For details about the changes between the new and original API operations, see [Announcement on updating the signature and template API operations of Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Users who verify your identity - Individual account can apply for one formal signature per natural day under the same Alibaba Cloud account. Users who verify your identity - Enterprise account currently have no limits. For details about the differences in benefits between individual and enterprise users, see [Usage notes](https://help.aliyun.com/document_detail/55324.html).
 * - Read the [Signature specifications](https://help.aliyun.com/document_detail/108076.html) to understand the specific review specifications for text message signatures.
 * - Signature information applied through the API operation undergoes synchronization in the Short Message Service console. For console Related operations, see [Text message signatures](https://help.aliyun.com/document_detail/108073.html).
 * - After committing a signature application, you can call the [GetSmsSign](https://help.aliyun.com/document_detail/2807429.html) API operation to query the review status and details of the signature. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) to obtain the review status messages of the signature through [SignSmsReport](https://help.aliyun.com/document_detail/120998.html).
 *
 * @param request CreateSmsSignRequest
 * @return CreateSmsSignResponse
 */
CreateSmsSignResponse Client::createSmsSign(const CreateSmsSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSmsSignWithOptions(request, runtime);
}

/**
 * @summary An SMS template defines the content that recipients receive, including variables and template body. You can apply for verification code, notification, or promotional SMS templates based on your business needs. SMS messages can be sent only after the template is approved.
 *
 * @description - For details about the changes between the new and original operations, see [Announcement on updating signature and template operations for Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - When applying for SMS templates through the API, allow at least 30 seconds between consecutive requests.
 * - Templates applied through the API are synchronized to the Short Message Service console in synchronization. For console-based operations on templates, see [SMS templates](https://help.aliyun.com/document_detail/108085.html). For related operations on templates in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * - After you submit a template application, you can call the [GetSmsTemplate](https://help.aliyun.com/document_detail/2807433.html) operation to query the template review status and details. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) and use [TemplateSmsReport](https://help.aliyun.com/document_detail/120999.html) to obtain the template review status.
 * - China mainland SMS templates and international/Hong Kong (China), Macao (China), and Taiwan (China) SMS templates are not interchangeable. Apply for templates based on your business scenarios.
 * - Only users that have completed verify your identity - Enterprise account can apply for promotional SMS and international/Hong Kong (China), Macao (China), and Taiwan (China) messages. For differences between individual and enterprise user privileges, see [Usage notes](https://help.aliyun.com/document_detail/55324.html).
 *
 * @param tmpReq CreateSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSmsTemplateResponse
 */
CreateSmsTemplateResponse Client::createSmsTemplateWithOptions(const CreateSmsTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateSmsTemplateShrinkRequest request = CreateSmsTemplateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMoreData()) {
    request.setMoreDataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMoreData(), "MoreData", "json"));
  }

  json query = {};
  if (!!request.hasApplySceneContent()) {
    query["ApplySceneContent"] = request.getApplySceneContent();
  }

  if (!!request.hasIntlType()) {
    query["IntlType"] = request.getIntlType();
  }

  if (!!request.hasMoreDataShrink()) {
    query["MoreData"] = request.getMoreDataShrink();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRelatedSignName()) {
    query["RelatedSignName"] = request.getRelatedSignName();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSaleSkuCode()) {
    query["SaleSkuCode"] = request.getSaleSkuCode();
  }

  if (!!request.hasTemplateContent()) {
    query["TemplateContent"] = request.getTemplateContent();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateRule()) {
    query["TemplateRule"] = request.getTemplateRule();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  if (!!request.hasTrafficDriving()) {
    query["TrafficDriving"] = request.getTrafficDriving();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSmsTemplateResponse>();
}

/**
 * @summary An SMS template defines the content that recipients receive, including variables and template body. You can apply for verification code, notification, or promotional SMS templates based on your business needs. SMS messages can be sent only after the template is approved.
 *
 * @description - For details about the changes between the new and original operations, see [Announcement on updating signature and template operations for Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - When applying for SMS templates through the API, allow at least 30 seconds between consecutive requests.
 * - Templates applied through the API are synchronized to the Short Message Service console in synchronization. For console-based operations on templates, see [SMS templates](https://help.aliyun.com/document_detail/108085.html). For related operations on templates in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * - After you submit a template application, you can call the [GetSmsTemplate](https://help.aliyun.com/document_detail/2807433.html) operation to query the template review status and details. You can also [configure receipt messages](https://help.aliyun.com/document_detail/101508.html) and use [TemplateSmsReport](https://help.aliyun.com/document_detail/120999.html) to obtain the template review status.
 * - China mainland SMS templates and international/Hong Kong (China), Macao (China), and Taiwan (China) SMS templates are not interchangeable. Apply for templates based on your business scenarios.
 * - Only users that have completed verify your identity - Enterprise account can apply for promotional SMS and international/Hong Kong (China), Macao (China), and Taiwan (China) messages. For differences between individual and enterprise user privileges, see [Usage notes](https://help.aliyun.com/document_detail/55324.html).
 *
 * @param request CreateSmsTemplateRequest
 * @return CreateSmsTemplateResponse
 */
CreateSmsTemplateResponse Client::createSmsTemplate(const CreateSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Creates a trademark entity. Scenarios: Upload trademark information when the signature source is set to trademark.
 *
 * @description The trademark must be searchable on the China Trademark Office website of the National Intellectual Property Administration, and the trademark owner must match the enterprise name.
 *
 * @param request CreateSmsTrademarkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSmsTrademarkResponse
 */
CreateSmsTrademarkResponse Client::createSmsTrademarkWithOptions(const CreateSmsTrademarkRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasTrademarkApplicantName()) {
    query["TrademarkApplicantName"] = request.getTrademarkApplicantName();
  }

  if (!!request.hasTrademarkEffExpDate()) {
    query["TrademarkEffExpDate"] = request.getTrademarkEffExpDate();
  }

  if (!!request.hasTrademarkName()) {
    query["TrademarkName"] = request.getTrademarkName();
  }

  if (!!request.hasTrademarkPic()) {
    query["TrademarkPic"] = request.getTrademarkPic();
  }

  if (!!request.hasTrademarkRegistrationNumber()) {
    query["TrademarkRegistrationNumber"] = request.getTrademarkRegistrationNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSmsTrademark"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSmsTrademarkResponse>();
}

/**
 * @summary Creates a trademark entity. Scenarios: Upload trademark information when the signature source is set to trademark.
 *
 * @description The trademark must be searchable on the China Trademark Office website of the National Intellectual Property Administration, and the trademark owner must match the enterprise name.
 *
 * @param request CreateSmsTrademarkRequest
 * @return CreateSmsTrademarkResponse
 */
CreateSmsTrademarkResponse Client::createSmsTrademark(const CreateSmsTrademarkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSmsTrademarkWithOptions(request, runtime);
}

/**
 * @summary 删除验证码签名
 *
 * @param request DeleteExtCodeSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteExtCodeSignResponse
 */
DeleteExtCodeSignResponse Client::deleteExtCodeSignWithOptions(const DeleteExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtCode()) {
    query["ExtCode"] = request.getExtCode();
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteExtCodeSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteExtCodeSignResponse>();
}

/**
 * @summary 删除验证码签名
 *
 * @param request DeleteExtCodeSignRequest
 * @return DeleteExtCodeSignResponse
 */
DeleteExtCodeSignResponse Client::deleteExtCodeSign(const DeleteExtCodeSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteExtCodeSignWithOptions(request, runtime);
}

/**
 * @summary Deletes a 5G message asset.
 *
 * @description ### Before you begin
 * You have uploaded a 5G message asset by calling the [CreateRCSAsset](~~CreateRCSAsset~~) operation.
 * ### Usage notes
 * - Synchronously marks the asset as deleted and asynchronously triggers the vendor to clean up files.
 * - Deleted assets cannot be recovered. If you attempt to delete an already deleted asset, an error is returned.
 * ### Error codes
 * If the call fails, Success returns false and Code returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter verification failed. The specific error message is returned in Message.
 * - **ASSET_NOT_FOUND**: The asset does not exist.
 * - **ASSET_ALREADY_DELETED**: The asset is already deleted.
 * - **SYSTEM_ERROR**: A system error occurred.
 * ### QPS limit
 * The queries per second (QPS) limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls within the limit.
 *
 * @param request DeleteRCSAssetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRCSAssetResponse
 */
DeleteRCSAssetResponse Client::deleteRCSAssetWithOptions(const DeleteRCSAssetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAssetCode()) {
    query["AssetCode"] = request.getAssetCode();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRCSAsset"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRCSAssetResponse>();
}

/**
 * @summary Deletes a 5G message asset.
 *
 * @description ### Before you begin
 * You have uploaded a 5G message asset by calling the [CreateRCSAsset](~~CreateRCSAsset~~) operation.
 * ### Usage notes
 * - Synchronously marks the asset as deleted and asynchronously triggers the vendor to clean up files.
 * - Deleted assets cannot be recovered. If you attempt to delete an already deleted asset, an error is returned.
 * ### Error codes
 * If the call fails, Success returns false and Code returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter verification failed. The specific error message is returned in Message.
 * - **ASSET_NOT_FOUND**: The asset does not exist.
 * - **ASSET_ALREADY_DELETED**: The asset is already deleted.
 * - **SYSTEM_ERROR**: A system error occurred.
 * ### QPS limit
 * The queries per second (QPS) limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls within the limit.
 *
 * @param request DeleteRCSAssetRequest
 * @return DeleteRCSAssetResponse
 */
DeleteRCSAssetResponse Client::deleteRCSAsset(const DeleteRCSAssetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRCSAssetWithOptions(request, runtime);
}

/**
 * @summary Deletes a short URL. After deletion, the short URL becomes unusable and cannot be restored to the original URL.
 *
 * @description >Notice: Short Message Service (SMS) does not currently support this operation.
 * ### QPS limit
 * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request DeleteShortUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteShortUrlResponse
 */
DeleteShortUrlResponse Client::deleteShortUrlWithOptions(const DeleteShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  json body = {};
  if (!!request.hasSourceUrl()) {
    body["SourceUrl"] = request.getSourceUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteShortUrl"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteShortUrlResponse>();
}

/**
 * @summary Deletes a short URL. After deletion, the short URL becomes unusable and cannot be restored to the original URL.
 *
 * @description >Notice: Short Message Service (SMS) does not currently support this operation.
 * ### QPS limit
 * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request DeleteShortUrlRequest
 * @return DeleteShortUrlResponse
 */
DeleteShortUrlResponse Client::deleteShortUrl(const DeleteShortUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteShortUrlWithOptions(request, runtime);
}

/**
 * @summary Deletes an SMS qualification that is no longer needed.
 *
 * @description >Warning: A deleted qualification cannot be recovered and cannot be selected when you apply for signatures later. Proceed with caution.
 * - Qualifications under review cannot be modified or deleted. You can withdraw the application on the Short Message Service [console](https://dysms.console.aliyun.com/domestic/text/qualification) before performing the operation.
 * - An approved qualification that is already bound to a signature cannot be deleted.
 * - A rejected qualification can be resubmitted for review after you [update the qualification information](~~UpdateSmsQualification~~).
 *
 * @param request DeleteSmsQualificationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSmsQualificationResponse
 */
DeleteSmsQualificationResponse Client::deleteSmsQualificationWithOptions(const DeleteSmsQualificationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationGroupId()) {
    query["QualificationGroupId"] = request.getQualificationGroupId();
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
    {"action" , "DeleteSmsQualification"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSmsQualificationResponse>();
}

/**
 * @summary Deletes an SMS qualification that is no longer needed.
 *
 * @description >Warning: A deleted qualification cannot be recovered and cannot be selected when you apply for signatures later. Proceed with caution.
 * - Qualifications under review cannot be modified or deleted. You can withdraw the application on the Short Message Service [console](https://dysms.console.aliyun.com/domestic/text/qualification) before performing the operation.
 * - An approved qualification that is already bound to a signature cannot be deleted.
 * - A rejected qualification can be resubmitted for review after you [update the qualification information](~~UpdateSmsQualification~~).
 *
 * @param request DeleteSmsQualificationRequest
 * @return DeleteSmsQualificationResponse
 */
DeleteSmsQualificationResponse Client::deleteSmsQualification(const DeleteSmsQualificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSmsQualificationWithOptions(request, runtime);
}

/**
 * @summary Deletes an SMS signature that is no longer needed.
 *
 * @description - You can delete signatures that have been withdrawn, failed the review, or passed the review. Signatures that are under review cannot be deleted.
 * - Deleted SMS signatures cannot be recovered, and the deleted signature can no longer be used to send messages. Proceed with caution.
 * - Signature deletions performed through this API are subject to synchronization with the China Short Message Service console. For related operations on templates in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 *
 * @param request DeleteSmsSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSmsSignResponse
 */
DeleteSmsSignResponse Client::deleteSmsSignWithOptions(const DeleteSmsSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSmsSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSmsSignResponse>();
}

/**
 * @summary Deletes an SMS signature that is no longer needed.
 *
 * @description - You can delete signatures that have been withdrawn, failed the review, or passed the review. Signatures that are under review cannot be deleted.
 * - Deleted SMS signatures cannot be recovered, and the deleted signature can no longer be used to send messages. Proceed with caution.
 * - Signature deletions performed through this API are subject to synchronization with the China Short Message Service console. For related operations on templates in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 *
 * @param request DeleteSmsSignRequest
 * @return DeleteSmsSignResponse
 */
DeleteSmsSignResponse Client::deleteSmsSign(const DeleteSmsSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSmsSignWithOptions(request, runtime);
}

/**
 * @summary Deletes an SMS template that is no longer needed.
 *
 * @description - You can delete templates that are withdrawn, rejected, or approved. Templates that are under review cannot be deleted.
 * - Deleted SMS templates cannot be recovered, and the deleted template can no longer be used to send messages. Proceed with caution.
 * - Deleting a template through this API operation is synchronized to the Short Message Service (SMS) console. For information about template-related operations in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * ### QPS limit
 * The single-user QPS limit for this API is 1,000 calls per second. If this limit is exceeded, throttling is triggered, which may affect your business. Call this operation as appropriate.
 *
 * @param request DeleteSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSmsTemplateResponse
 */
DeleteSmsTemplateResponse Client::deleteSmsTemplateWithOptions(const DeleteSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSmsTemplateResponse>();
}

/**
 * @summary Deletes an SMS template that is no longer needed.
 *
 * @description - You can delete templates that are withdrawn, rejected, or approved. Templates that are under review cannot be deleted.
 * - Deleted SMS templates cannot be recovered, and the deleted template can no longer be used to send messages. Proceed with caution.
 * - Deleting a template through this API operation is synchronized to the Short Message Service (SMS) console. For information about template-related operations in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * ### QPS limit
 * The single-user QPS limit for this API is 1,000 calls per second. If this limit is exceeded, throttling is triggered, which may affect your business. Call this operation as appropriate.
 *
 * @param request DeleteSmsTemplateRequest
 * @return DeleteSmsTemplateResponse
 */
DeleteSmsTemplateResponse Client::deleteSmsTemplate(const DeleteSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Dissociates signatures from a template. After the dissociation, the SMS service specifications associated with the signatures no longer apply when the template is used to send messages.
 *
 * @param request DeleteTemplateSignRelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTemplateSignRelResponse
 */
DeleteTemplateSignRelResponse Client::deleteTemplateSignRelWithOptions(const DeleteTemplateSignRelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSignNames()) {
    query["SignNames"] = request.getSignNames();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTemplateSignRel"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTemplateSignRelResponse>();
}

/**
 * @summary Dissociates signatures from a template. After the dissociation, the SMS service specifications associated with the signatures no longer apply when the template is used to send messages.
 *
 * @param request DeleteTemplateSignRelRequest
 * @return DeleteTemplateSignRelResponse
 */
DeleteTemplateSignRelResponse Client::deleteTemplateSignRel(const DeleteTemplateSignRelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTemplateSignRelWithOptions(request, runtime);
}

/**
 * @summary Queries the sending records and sending status of card SMS messages for a single phone number.
 *
 * @param request GetCardSmsDetailsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCardSmsDetailsResponse
 */
GetCardSmsDetailsResponse Client::getCardSmsDetailsWithOptions(const GetCardSmsDetailsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizCardId()) {
    query["BizCardId"] = request.getBizCardId();
  }

  if (!!request.hasBizDigitId()) {
    query["BizDigitId"] = request.getBizDigitId();
  }

  if (!!request.hasBizSmsId()) {
    query["BizSmsId"] = request.getBizSmsId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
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

  if (!!request.hasSendDate()) {
    query["SendDate"] = request.getSendDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCardSmsDetails"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCardSmsDetailsResponse>();
}

/**
 * @summary Queries the sending records and sending status of card SMS messages for a single phone number.
 *
 * @param request GetCardSmsDetailsRequest
 * @return GetCardSmsDetailsResponse
 */
GetCardSmsDetailsResponse Client::getCardSmsDetails(const GetCardSmsDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCardSmsDetailsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the short link for a card message.
 *
 * @description - Card messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213273d4Xe6UEu#section-81n-72q-ybm).
 * ### QPS limits
 * - The QPS limit for a single user calling this API operation is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request GetCardSmsLinkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCardSmsLinkResponse
 */
GetCardSmsLinkResponse Client::getCardSmsLinkWithOptions(const GetCardSmsLinkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCardCodeType()) {
    query["CardCodeType"] = request.getCardCodeType();
  }

  if (!!request.hasCardLinkType()) {
    query["CardLinkType"] = request.getCardLinkType();
  }

  if (!!request.hasCardTemplateCode()) {
    query["CardTemplateCode"] = request.getCardTemplateCode();
  }

  if (!!request.hasCardTemplateParamJson()) {
    query["CardTemplateParamJson"] = request.getCardTemplateParamJson();
  }

  if (!!request.hasCustomShortCodeJson()) {
    query["CustomShortCodeJson"] = request.getCustomShortCodeJson();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasPhoneNumberJson()) {
    query["PhoneNumberJson"] = request.getPhoneNumberJson();
  }

  if (!!request.hasSignNameJson()) {
    query["SignNameJson"] = request.getSignNameJson();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCardSmsLink"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCardSmsLinkResponse>();
}

/**
 * @summary Retrieves the short link for a card message.
 *
 * @description - Card messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213273d4Xe6UEu#section-81n-72q-ybm).
 * ### QPS limits
 * - The QPS limit for a single user calling this API operation is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request GetCardSmsLinkRequest
 * @return GetCardSmsLinkResponse
 */
GetCardSmsLinkResponse Client::getCardSmsLink(const GetCardSmsLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCardSmsLinkWithOptions(request, runtime);
}

/**
 * @summary Converts images and videos uploaded by users to the card message OSS storage into resource data for unified management, and returns resource IDs that users can manage on their own.
 *
 * @description ### QPS limit
 * The single-user QPS limit for this operation is 300 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request GetMediaResourceIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMediaResourceIdResponse
 */
GetMediaResourceIdResponse Client::getMediaResourceIdWithOptions(const GetMediaResourceIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtendInfo()) {
    query["ExtendInfo"] = request.getExtendInfo();
  }

  if (!!request.hasFileSize()) {
    query["FileSize"] = request.getFileSize();
  }

  if (!!request.hasMemo()) {
    query["Memo"] = request.getMemo();
  }

  if (!!request.hasOssKey()) {
    query["OssKey"] = request.getOssKey();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMediaResourceId"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMediaResourceIdResponse>();
}

/**
 * @summary Converts images and videos uploaded by users to the card message OSS storage into resource data for unified management, and returns resource IDs that users can manage on their own.
 *
 * @description ### QPS limit
 * The single-user QPS limit for this operation is 300 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request GetMediaResourceIdRequest
 * @return GetMediaResourceIdResponse
 */
GetMediaResourceIdResponse Client::getMediaResourceId(const GetMediaResourceIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMediaResourceIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves the Object Storage Service (OSS) resource configuration information for card text messages. This configuration information is used for subsequent OSS file upload operations.
 *
 * @description - Before you invoke API operations related to card text messages, you must activate the card text message feature. Currently, the card text message feature is in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html).
 * - Media assets such as images and videos used in card text message templates can be uploaded to the OSS file system for storage. For file upload operations, refer to [OSS file upload](https://help.aliyun.com/document_detail/437303.html).
 * ### QPS limits
 * The queries per second (QPS) limit for a single user invoking this API operation is 300. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API operation at a reasonable frequency.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOSSInfoForCardTemplateResponse
 */
GetOSSInfoForCardTemplateResponse Client::getOSSInfoForCardTemplateWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetOSSInfoForCardTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOSSInfoForCardTemplateResponse>();
}

/**
 * @summary Retrieves the Object Storage Service (OSS) resource configuration information for card text messages. This configuration information is used for subsequent OSS file upload operations.
 *
 * @description - Before you invoke API operations related to card text messages, you must activate the card text message feature. Currently, the card text message feature is in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html).
 * - Media assets such as images and videos used in card text message templates can be uploaded to the OSS file system for storage. For file upload operations, refer to [OSS file upload](https://help.aliyun.com/document_detail/437303.html).
 * ### QPS limits
 * The queries per second (QPS) limit for a single user invoking this API operation is 300. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API operation at a reasonable frequency.
 *
 * @return GetOSSInfoForCardTemplateResponse
 */
GetOSSInfoForCardTemplateResponse Client::getOSSInfoForCardTemplate() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOSSInfoForCardTemplateWithOptions(runtime);
}

/**
 * @summary Retrieves the OSS resource configuration information that is used for subsequent OSS file upload operations.
 *
 * @description - When you create a signature or template, you can upload materials such as login page screenshots with links, backend page screenshots, software copyright certificates, and supplementary agreements. These materials help reviewers understand your business details. If you have multiple materials, you can combine them into a single file. Supported formats include png, jpg, jpeg, doc, docx, and pdf.
 * - Additional materials required for creating a signature or template can be uploaded to the OSS file system for storage. For file upload operations, see [Upload files to OSS](https://help.aliyun.com/document_detail/2833114.html).
 *
 * @param request GetOSSInfoForUploadFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOSSInfoForUploadFileResponse
 */
GetOSSInfoForUploadFileResponse Client::getOSSInfoForUploadFileWithOptions(const GetOSSInfoForUploadFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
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
    {"action" , "GetOSSInfoForUploadFile"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOSSInfoForUploadFileResponse>();
}

/**
 * @summary Retrieves the OSS resource configuration information that is used for subsequent OSS file upload operations.
 *
 * @description - When you create a signature or template, you can upload materials such as login page screenshots with links, backend page screenshots, software copyright certificates, and supplementary agreements. These materials help reviewers understand your business details. If you have multiple materials, you can combine them into a single file. Supported formats include png, jpg, jpeg, doc, docx, and pdf.
 * - Additional materials required for creating a signature or template can be uploaded to the OSS file system for storage. For file upload operations, see [Upload files to OSS](https://help.aliyun.com/document_detail/2833114.html).
 *
 * @param request GetOSSInfoForUploadFileRequest
 * @return GetOSSInfoForUploadFileResponse
 */
GetOSSInfoForUploadFileResponse Client::getOSSInfoForUploadFile(const GetOSSInfoForUploadFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOSSInfoForUploadFileWithOptions(request, runtime);
}

/**
 * @summary Obtains the OSS resource configuration information for qualification materials. This configuration information will be used for subsequent uploads of qualification files such as authorization letters and enterprise certificates.
 *
 * @description - When you apply for a qualification or signature, if the purpose is for other use or involves a third party, you must provide an [authorization letter](https://help.aliyun.com/document_detail/56741.html).
 * - After you use this API to obtain the OSS resource configuration information, upload the related qualification materials through OSS. For more information, see [Upload files through OSS](https://help.aliyun.com/document_detail/2833114.html).
 * - The names of files to be uploaded cannot contain Chinese characters or special symbols.
 *
 * @param request GetQualificationOssInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualificationOssInfoResponse
 */
GetQualificationOssInfoResponse Client::getQualificationOssInfoWithOptions(const GetQualificationOssInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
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
    {"action" , "GetQualificationOssInfo"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualificationOssInfoResponse>();
}

/**
 * @summary Obtains the OSS resource configuration information for qualification materials. This configuration information will be used for subsequent uploads of qualification files such as authorization letters and enterprise certificates.
 *
 * @description - When you apply for a qualification or signature, if the purpose is for other use or involves a third party, you must provide an [authorization letter](https://help.aliyun.com/document_detail/56741.html).
 * - After you use this API to obtain the OSS resource configuration information, upload the related qualification materials through OSS. For more information, see [Upload files through OSS](https://help.aliyun.com/document_detail/2833114.html).
 * - The names of files to be uploaded cannot contain Chinese characters or special symbols.
 *
 * @param request GetQualificationOssInfoRequest
 * @return GetQualificationOssInfoResponse
 */
GetQualificationOssInfoResponse Client::getQualificationOssInfo(const GetQualificationOssInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualificationOssInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a 5G message signature.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * ## Operation description
 * Queries the complete information of a signature by signature name, including Chatbot information, service information, registration results, and listing results.
 * ## Rate limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request GetRCSSignatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRCSSignatureResponse
 */
GetRCSSignatureResponse Client::getRCSSignatureWithOptions(const GetRCSSignatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRCSSignature"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRCSSignatureResponse>();
}

/**
 * @summary Queries the details of a 5G message signature.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * ## Operation description
 * Queries the complete information of a signature by signature name, including Chatbot information, service information, registration results, and listing results.
 * ## Rate limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request GetRCSSignatureRequest
 * @return GetRCSSignatureResponse
 */
GetRCSSignatureResponse Client::getRCSSignature(const GetRCSSignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRCSSignatureWithOptions(request, runtime);
}

/**
 * @summary Retrieves the OSS information for OCR.
 *
 * @param request GetSmsOcrOssInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSmsOcrOssInfoResponse
 */
GetSmsOcrOssInfoResponse Client::getSmsOcrOssInfoWithOptions(const GetSmsOcrOssInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSmsOcrOssInfo"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSmsOcrOssInfoResponse>();
}

/**
 * @summary Retrieves the OSS information for OCR.
 *
 * @param request GetSmsOcrOssInfoRequest
 * @return GetSmsOcrOssInfoResponse
 */
GetSmsOcrOssInfoResponse Client::getSmsOcrOssInfo(const GetSmsOcrOssInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSmsOcrOssInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the review details of a text message signature after the application is submitted.
 *
 * @description - You can query only the information of signatures that are **created for the first time** or **most recently approved**.
 * - For more information about the changes to the new and original API operations, see [Announcement on updating the signature and template API operations of Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Review duration: In most cases, Alibaba Cloud completes the review within 2 hours after a signature is submitted. Review working hours are 09:00 to 19:00 from Monday to Sunday. The review time is extended for statutory holidays.
 * - If a signature fails the review, the reason for the failure is returned. Refer to [Suggestions for handling text message review failures](https://help.aliyun.com/document_detail/65990.html), call the [UpdateSmsSign](https://help.aliyun.com/document_detail/2807428.html) operation, or modify the unapproved text message signature on the [Signature Management](https://dysms.console.aliyun.com/domestic/text/sign) page.
 * - You can call the [QuerySmsSignList](~~QuerySmsSignList~~) operation to query all signatures under your account, including the signature review status, signature type, and signature name.
 * - The queries per second (QPS) limit for a single user on this operation is 150. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
 *
 * @param request GetSmsSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSmsSignResponse
 */
GetSmsSignResponse Client::getSmsSignWithOptions(const GetSmsSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSmsSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSmsSignResponse>();
}

/**
 * @summary Queries the review details of a text message signature after the application is submitted.
 *
 * @description - You can query only the information of signatures that are **created for the first time** or **most recently approved**.
 * - For more information about the changes to the new and original API operations, see [Announcement on updating the signature and template API operations of Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Review duration: In most cases, Alibaba Cloud completes the review within 2 hours after a signature is submitted. Review working hours are 09:00 to 19:00 from Monday to Sunday. The review time is extended for statutory holidays.
 * - If a signature fails the review, the reason for the failure is returned. Refer to [Suggestions for handling text message review failures](https://help.aliyun.com/document_detail/65990.html), call the [UpdateSmsSign](https://help.aliyun.com/document_detail/2807428.html) operation, or modify the unapproved text message signature on the [Signature Management](https://dysms.console.aliyun.com/domestic/text/sign) page.
 * - You can call the [QuerySmsSignList](~~QuerySmsSignList~~) operation to query all signatures under your account, including the signature review status, signature type, and signature name.
 * - The queries per second (QPS) limit for a single user on this operation is 150. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
 *
 * @param request GetSmsSignRequest
 * @return GetSmsSignResponse
 */
GetSmsSignResponse Client::getSmsSign(const GetSmsSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSmsSignWithOptions(request, runtime);
}

/**
 * @summary Queries the review details of a message template to check the review status after the template is submitted.
 *
 * @description - For details about the changes between the new and original operations, see [Announcement on updating signature and template operations for Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Review time: In most cases, Alibaba Cloud completes the review within 2 hours after the template is submitted. The review working hours are 09:00 to 19:00 from Monday to Sunday, and the review time is extended for statutory holidays.
 * - If the template fails the review, the reason for the failure is returned. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), call the [UpdateSmsTemplate](~~UpdateSmsTemplate~~) operation, or modify the message template on the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page.
 * - This operation queries the review details of a single template by template code. You can call the [QuerySmsTemplateList](https://help.aliyun.com/document_detail/419288.html) operation to query the details of all templates under your current account.
 *
 * @param request GetSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSmsTemplateResponse
 */
GetSmsTemplateResponse Client::getSmsTemplateWithOptions(const GetSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSmsTemplateResponse>();
}

/**
 * @summary Queries the review details of a message template to check the review status after the template is submitted.
 *
 * @description - For details about the changes between the new and original operations, see [Announcement on updating signature and template operations for Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Review time: In most cases, Alibaba Cloud completes the review within 2 hours after the template is submitted. The review working hours are 09:00 to 19:00 from Monday to Sunday, and the review time is extended for statutory holidays.
 * - If the template fails the review, the reason for the failure is returned. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), call the [UpdateSmsTemplate](~~UpdateSmsTemplate~~) operation, or modify the message template on the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page.
 * - This operation queries the review details of a single template by template code. You can call the [QuerySmsTemplateList](https://help.aliyun.com/document_detail/419288.html) operation to query the details of all templates under your current account.
 *
 * @param request GetSmsTemplateRequest
 * @return GetSmsTemplateResponse
 */
GetSmsTemplateResponse Client::getSmsTemplate(const GetSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a template list (new operation).
 *
 * @param tmpReq GetSmsTemplateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSmsTemplateListResponse
 */
GetSmsTemplateListResponse Client::getSmsTemplateListWithOptions(const GetSmsTemplateListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSmsTemplateListShrinkRequest request = GetSmsTemplateListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasUsableStateList()) {
    request.setUsableStateListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUsableStateList(), "UsableStateList", "json"));
  }

  json query = {};
  if (!!request.hasAuditStatus()) {
    query["AuditStatus"] = request.getAuditStatus();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateTag()) {
    query["TemplateTag"] = request.getTemplateTag();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  if (!!request.hasUsableStateListShrink()) {
    query["UsableStateList"] = request.getUsableStateListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSmsTemplateList"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSmsTemplateListResponse>();
}

/**
 * @summary Queries the details of a template list (new operation).
 *
 * @param request GetSmsTemplateListRequest
 * @return GetSmsTemplateListResponse
 */
GetSmsTemplateListResponse Client::getSmsTemplateList(const GetSmsTemplateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSmsTemplateListWithOptions(request, runtime);
}

/**
 * @summary Tags are markers that you add to templates. Each tag consists of a key-value pair (Key-Value). You can query the template codes bound to a tag key-value pair, or query all tags bound to a specific template.
 *
 * @description You can log on to the Short Message Service (SMS) console and go to the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page to filter SMS templates that are bound to tag key-value pairs, or click **Details** in the Actions column to view the tags that are bound to the current template.
 * ### QPS limit
 * The per-user QPS limit of this operation is 50 calls per second. If the limit is exceeded, API calls will be throttled, which may affect your business. Call this operation properly.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Tags are markers that you add to templates. Each tag consists of a key-value pair (Key-Value). You can query the template codes bound to a tag key-value pair, or query all tags bound to a specific template.
 *
 * @description You can log on to the Short Message Service (SMS) console and go to the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page to filter SMS templates that are bound to tag key-value pairs, or click **Details** in the Actions column to view the tags that are bound to the current template.
 * ### QPS limit
 * The per-user QPS limit of this operation is 50 calls per second. If the limit is exceeded, API calls will be throttled, which may affect your business. Call this operation properly.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary This API operation is offline.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of carriers, Alibaba Cloud has upgraded the features of signature-related API operations. To improve the review efficiency and approval rate of your signatures, use the new [UpdateSmsSign - Update SMS signature](https://help.aliyun.com/document_detail/2807428.html) API operation.
 * - You can only modify signatures that have failed the review. For more information, see [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html). After you invoke this API operation to modify a signature, an autocommit is triggered to commit the signature for review, and the signature enters the pending review state.
 * - Signature modifications made by invoking this API operation undergo synchronization to the Short Message Service console. For related operations on signatures in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 *
 * @param request ModifySmsSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySmsSignResponse
 */
ModifySmsSignResponse Client::modifySmsSignWithOptions(const ModifySmsSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSignSource()) {
    query["SignSource"] = request.getSignSource();
  }

  if (!!request.hasSignType()) {
    query["SignType"] = request.getSignType();
  }

  json body = {};
  if (!!request.hasSignFileList()) {
    body["SignFileList"] = request.getSignFileList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifySmsSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySmsSignResponse>();
}

/**
 * @summary This API operation is offline.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of carriers, Alibaba Cloud has upgraded the features of signature-related API operations. To improve the review efficiency and approval rate of your signatures, use the new [UpdateSmsSign - Update SMS signature](https://help.aliyun.com/document_detail/2807428.html) API operation.
 * - You can only modify signatures that have failed the review. For more information, see [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html). After you invoke this API operation to modify a signature, an autocommit is triggered to commit the signature for review, and the signature enters the pending review state.
 * - Signature modifications made by invoking this API operation undergo synchronization to the Short Message Service console. For related operations on signatures in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 *
 * @param request ModifySmsSignRequest
 * @return ModifySmsSignResponse
 */
ModifySmsSignResponse Client::modifySmsSign(const ModifySmsSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySmsSignWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI ModifySmsTemplate is deprecated, please use Dysmsapi::2017-05-25::UpdateSmsTemplate instead.
 *
 * @summary This API operation is offline.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of telecom carriers, Alibaba Cloud has upgraded the features of template-related API operations. To improve the review efficiency and approval rate of your templates, use the new [UpdateSmsTemplate - Modify SMS templates](https://help.aliyun.com/document_detail/2807432.html) API operation.
 * - You can only modify templates that failed the review. For more information, see [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html). After modifying the template by calling this API operation, resubmit it for review.
 * - Template modifications made through API operations are synchronized to the Short Message Service console. For related operations on templates in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * ### QPS limit
 * The QPS limit for a single user is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request ModifySmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySmsTemplateResponse
 */
ModifySmsTemplateResponse Client::modifySmsTemplateWithOptions(const ModifySmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateContent()) {
    query["TemplateContent"] = request.getTemplateContent();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifySmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySmsTemplateResponse>();
}

/**
 * @deprecated OpenAPI ModifySmsTemplate is deprecated, please use Dysmsapi::2017-05-25::UpdateSmsTemplate instead.
 *
 * @summary This API operation is offline.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of telecom carriers, Alibaba Cloud has upgraded the features of template-related API operations. To improve the review efficiency and approval rate of your templates, use the new [UpdateSmsTemplate - Modify SMS templates](https://help.aliyun.com/document_detail/2807432.html) API operation.
 * - You can only modify templates that failed the review. For more information, see [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html). After modifying the template by calling this API operation, resubmit it for review.
 * - Template modifications made through API operations are synchronized to the Short Message Service console. For related operations on templates in the console, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * ### QPS limit
 * The QPS limit for a single user is 1,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request ModifySmsTemplateRequest
 * @return ModifySmsTemplateResponse
 */
ModifySmsTemplateResponse Client::modifySmsTemplate(const ModifySmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Queries the review status of a card message template and returns review information from mobile phone manufacturers.
 *
 * @description - Alibaba Cloud accounts that have not activated the card message service cannot call this API.
 * - The card message service is currently in an internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or [contact Alibaba Cloud pre-sales consulting](https://help.aliyun.com/document_detail/464625.html).
 * - You can also log on to the console and go to the [China Card Messages](https://dysms.console.aliyun.com/domestic/card) page to view the review status of card message templates on the Template Management tab.
 * ### QPS limit
 * The single-user QPS limit for this API is 300 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @param request QueryCardSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCardSmsTemplateResponse
 */
QueryCardSmsTemplateResponse Client::queryCardSmsTemplateWithOptions(const QueryCardSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCardSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCardSmsTemplateResponse>();
}

/**
 * @summary Queries the review status of a card message template and returns review information from mobile phone manufacturers.
 *
 * @description - Alibaba Cloud accounts that have not activated the card message service cannot call this API.
 * - The card message service is currently in an internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or [contact Alibaba Cloud pre-sales consulting](https://help.aliyun.com/document_detail/464625.html).
 * - You can also log on to the console and go to the [China Card Messages](https://dysms.console.aliyun.com/domestic/card) page to view the review status of card message templates on the Template Management tab.
 * ### QPS limit
 * The single-user QPS limit for this API is 300 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @param request QueryCardSmsTemplateRequest
 * @return QueryCardSmsTemplateResponse
 */
QueryCardSmsTemplateResponse Client::queryCardSmsTemplate(const QueryCardSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCardSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Queries the parsing data of a specified card SMS template. The parsing data includes the number of successful SMS parsing receipts, the number of message exposures, and the number of message clicks.
 *
 * @description ### QPS limit
 * The QPS limit on this operation is 300 calls per second per user. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Call this operation at a reasonable pace.
 *
 * @param request QueryCardSmsTemplateReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCardSmsTemplateReportResponse
 */
QueryCardSmsTemplateReportResponse Client::queryCardSmsTemplateReportWithOptions(const QueryCardSmsTemplateReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasTemplateCodes()) {
    query["TemplateCodes"] = request.getTemplateCodes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCardSmsTemplateReport"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCardSmsTemplateReportResponse>();
}

/**
 * @summary Queries the parsing data of a specified card SMS template. The parsing data includes the number of successful SMS parsing receipts, the number of message exposures, and the number of message clicks.
 *
 * @description ### QPS limit
 * The QPS limit on this operation is 300 calls per second per user. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Call this operation at a reasonable pace.
 *
 * @param request QueryCardSmsTemplateReportRequest
 * @return QueryCardSmsTemplateReportResponse
 */
QueryCardSmsTemplateReportResponse Client::queryCardSmsTemplateReport(const QueryCardSmsTemplateReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCardSmsTemplateReportWithOptions(request, runtime);
}

/**
 * @summary Retrieves the name of an approved digital SMS signature.
 *
 * @description Query scope: Only digital SMS signatures applied for under the current Alibaba Cloud account can be queried.
 *
 * @param request QueryDigitalSignByNameRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDigitalSignByNameResponse
 */
QueryDigitalSignByNameResponse Client::queryDigitalSignByNameWithOptions(const QueryDigitalSignByNameRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDigitalSignByName"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDigitalSignByNameResponse>();
}

/**
 * @summary Retrieves the name of an approved digital SMS signature.
 *
 * @description Query scope: Only digital SMS signatures applied for under the current Alibaba Cloud account can be queried.
 *
 * @param request QueryDigitalSignByNameRequest
 * @return QueryDigitalSignByNameResponse
 */
QueryDigitalSignByNameResponse Client::queryDigitalSignByName(const QueryDigitalSignByNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDigitalSignByNameWithOptions(request, runtime);
}

/**
 * @summary 查询验证码签名
 *
 * @param request QueryExtCodeSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryExtCodeSignResponse
 */
QueryExtCodeSignResponse Client::queryExtCodeSignWithOptions(const QueryExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtCode()) {
    query["ExtCode"] = request.getExtCode();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryExtCodeSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryExtCodeSignResponse>();
}

/**
 * @summary 查询验证码签名
 *
 * @param request QueryExtCodeSignRequest
 * @return QueryExtCodeSignResponse
 */
QueryExtCodeSignResponse Client::queryExtCodeSign(const QueryExtCodeSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryExtCodeSignWithOptions(request, runtime);
}

/**
 * @summary Queries whether phone numbers support card SMS.
 *
 * @description - Alibaba Cloud accounts that have not activated the card SMS service cannot call this API operation.
 * - Card SMS is currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or [contact Alibaba Cloud pre-sales consulting](https://help.aliyun.com/document_detail/464625.html).
 *
 * @param tmpReq QueryMobilesCardSupportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMobilesCardSupportResponse
 */
QueryMobilesCardSupportResponse Client::queryMobilesCardSupportWithOptions(const QueryMobilesCardSupportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryMobilesCardSupportShrinkRequest request = QueryMobilesCardSupportShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMobiles()) {
    request.setMobilesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMobiles(), "Mobiles", "json"));
  }

  json query = {};
  if (!!request.hasEncryptType()) {
    query["EncryptType"] = request.getEncryptType();
  }

  if (!!request.hasMobilesShrink()) {
    query["Mobiles"] = request.getMobilesShrink();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMobilesCardSupport"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMobilesCardSupportResponse>();
}

/**
 * @summary Queries whether phone numbers support card SMS.
 *
 * @description - Alibaba Cloud accounts that have not activated the card SMS service cannot call this API operation.
 * - Card SMS is currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or [contact Alibaba Cloud pre-sales consulting](https://help.aliyun.com/document_detail/464625.html).
 *
 * @param request QueryMobilesCardSupportRequest
 * @return QueryMobilesCardSupportResponse
 */
QueryMobilesCardSupportResponse Client::queryMobilesCardSupport(const QueryMobilesCardSupportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMobilesCardSupportWithOptions(request, runtime);
}

/**
 * @summary 点击明细查询
 *
 * @param request QueryPageSmartShortUrlLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryPageSmartShortUrlLogResponse
 */
QueryPageSmartShortUrlLogResponse Client::queryPageSmartShortUrlLogWithOptions(const QueryPageSmartShortUrlLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreateDateEnd()) {
    query["CreateDateEnd"] = request.getCreateDateEnd();
  }

  if (!!request.hasCreateDateStart()) {
    query["CreateDateStart"] = request.getCreateDateStart();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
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

  if (!!request.hasShortUrl()) {
    query["ShortUrl"] = request.getShortUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryPageSmartShortUrlLog"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryPageSmartShortUrlLogResponse>();
}

/**
 * @summary 点击明细查询
 *
 * @param request QueryPageSmartShortUrlLogRequest
 * @return QueryPageSmartShortUrlLogResponse
 */
QueryPageSmartShortUrlLogResponse Client::queryPageSmartShortUrlLog(const QueryPageSmartShortUrlLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryPageSmartShortUrlLogWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a single 5G message asset.
 *
 * @description ### Before you begin
 * You have uploaded a 5G message asset by calling the [CreateRCSAsset](~~CreateRCSAsset~~) operation.
 * ### Operation description
 * - Returns basic asset information, including the file type, file size, download URL, and expiration status. The file size is in kB.
 * - Returns a list of review statuses aggregated by carrier and product type. Review failure information is returned only when the review fails.
 * - The download URLs for asset files and thumbnails include signatures and expiration times. Use them promptly.
 * ### Asset validity period and limits
 * - If an asset is not used for more than one month, it changes to the expired status. Expired assets do not count toward the asset quantity or storage capacity quota.
 * - Assets under a single signature are subject to the following limits:
 *   - The total number of assets cannot exceed 100.
 *   - The total size of assets cannot exceed 450 MB.
 * ### Error codes
 * If the invocation fails, Success returns false and Code returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter validation failed. The specific validation error message is returned in Message.
 * - **ASSET_NOT_FOUND**: The asset does not exist.
 * - **SYSTEM_ERROR**: A system error occurred.
 * ### QPS limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request QueryRCSAssetDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRCSAssetDetailResponse
 */
QueryRCSAssetDetailResponse Client::queryRCSAssetDetailWithOptions(const QueryRCSAssetDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAssetCode()) {
    query["AssetCode"] = request.getAssetCode();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRCSAssetDetail"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRCSAssetDetailResponse>();
}

/**
 * @summary Queries the details of a single 5G message asset.
 *
 * @description ### Before you begin
 * You have uploaded a 5G message asset by calling the [CreateRCSAsset](~~CreateRCSAsset~~) operation.
 * ### Operation description
 * - Returns basic asset information, including the file type, file size, download URL, and expiration status. The file size is in kB.
 * - Returns a list of review statuses aggregated by carrier and product type. Review failure information is returned only when the review fails.
 * - The download URLs for asset files and thumbnails include signatures and expiration times. Use them promptly.
 * ### Asset validity period and limits
 * - If an asset is not used for more than one month, it changes to the expired status. Expired assets do not count toward the asset quantity or storage capacity quota.
 * - Assets under a single signature are subject to the following limits:
 *   - The total number of assets cannot exceed 100.
 *   - The total size of assets cannot exceed 450 MB.
 * ### Error codes
 * If the invocation fails, Success returns false and Code returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter validation failed. The specific validation error message is returned in Message.
 * - **ASSET_NOT_FOUND**: The asset does not exist.
 * - **SYSTEM_ERROR**: A system error occurred.
 * ### QPS limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request QueryRCSAssetDetailRequest
 * @return QueryRCSAssetDetailResponse
 */
QueryRCSAssetDetailResponse Client::queryRCSAssetDetail(const QueryRCSAssetDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRCSAssetDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the details of 5G message assets in batches.
 *
 * @description ### Before you begin
 * You have uploaded 5G message assets by calling the [CreateRCSAsset](~~CreateRCSAsset~~) operation.
 * ### Operation description
 * - This operation performs a paged query of the asset list by signature with paging. It returns the total number of assets, total size, and the review status of each asset with aggregation by carrier and product type. The file size in the list items is in kB.
 * - You can filter assets by expiration status. If you do not specify ExpireStatus, all assets are returned.
 * - The download URLs for asset files and thumbnails contain signatures and expiration times. Use them promptly.
 * ### Asset validity period and limits
 * - An asset that has not been used for more than one month becomes expired. Expired assets do not count toward the asset quantity or storage capacity quota.
 * - Assets under a single signature are subject to the following limits:
 *   - The total number of assets cannot exceed 100.
 *   - The total size of assets cannot exceed 450 MB.
 * ### Error codes
 * If the invoke fails, Success returns false and Code returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter validation failed. The Message field returns the specific validation error message.
 * - **SYSTEM_ERROR**: A system fault occurred.
 * ### Rate limit
 * The single-user queries per second (QPS) limit for this operation is 50. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request QueryRCSAssetListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRCSAssetListResponse
 */
QueryRCSAssetListResponse Client::queryRCSAssetListWithOptions(const QueryRCSAssetListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAssetCode()) {
    query["AssetCode"] = request.getAssetCode();
  }

  if (!!request.hasExpireStatus()) {
    query["ExpireStatus"] = request.getExpireStatus();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRCSAssetList"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRCSAssetListResponse>();
}

/**
 * @summary Queries the details of 5G message assets in batches.
 *
 * @description ### Before you begin
 * You have uploaded 5G message assets by calling the [CreateRCSAsset](~~CreateRCSAsset~~) operation.
 * ### Operation description
 * - This operation performs a paged query of the asset list by signature with paging. It returns the total number of assets, total size, and the review status of each asset with aggregation by carrier and product type. The file size in the list items is in kB.
 * - You can filter assets by expiration status. If you do not specify ExpireStatus, all assets are returned.
 * - The download URLs for asset files and thumbnails contain signatures and expiration times. Use them promptly.
 * ### Asset validity period and limits
 * - An asset that has not been used for more than one month becomes expired. Expired assets do not count toward the asset quantity or storage capacity quota.
 * - Assets under a single signature are subject to the following limits:
 *   - The total number of assets cannot exceed 100.
 *   - The total size of assets cannot exceed 450 MB.
 * ### Error codes
 * If the invoke fails, Success returns false and Code returns the corresponding error code:
 * - **ILLEGAL_PARAM**: Parameter validation failed. The Message field returns the specific validation error message.
 * - **SYSTEM_ERROR**: A system fault occurred.
 * ### Rate limit
 * The single-user queries per second (QPS) limit for this operation is 50. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request QueryRCSAssetListRequest
 * @return QueryRCSAssetListResponse
 */
QueryRCSAssetListResponse Client::queryRCSAssetList(const QueryRCSAssetListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRCSAssetListWithOptions(request, runtime);
}

/**
 * @summary Synchronously queries the 5G message compatibility of terminals in batches.
 *
 * @description ## Before you begin
 * - You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have created a 5G message template by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation.
 * ## Usage notes
 * - The query results are returned synchronously in the API response.
 * - You can query up to 100 mobile phone numbers at a time. Separate multiple mobile phone numbers with commas (,).
 * - The response includes four lists of mobile phone numbers: supported, not supported, unknown, and invalid.
 * ## QPS limits
 * The queries per second (QPS) limit per user for this API operation is 5. If the limit is exceeded, API calls are throttled. This may affect your business. Call the operation at a reasonable rate.
 *
 * @param request QueryRCSMobileCapableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRCSMobileCapableResponse
 */
QueryRCSMobileCapableResponse Client::queryRCSMobileCapableWithOptions(const QueryRCSMobileCapableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPhoneNumbers()) {
    query["PhoneNumbers"] = request.getPhoneNumbers();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRCSMobileCapable"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRCSMobileCapableResponse>();
}

/**
 * @summary Synchronously queries the 5G message compatibility of terminals in batches.
 *
 * @description ## Before you begin
 * - You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have created a 5G message template by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation.
 * ## Usage notes
 * - The query results are returned synchronously in the API response.
 * - You can query up to 100 mobile phone numbers at a time. Separate multiple mobile phone numbers with commas (,).
 * - The response includes four lists of mobile phone numbers: supported, not supported, unknown, and invalid.
 * ## QPS limits
 * The queries per second (QPS) limit per user for this API operation is 5. If the limit is exceeded, API calls are throttled. This may affect your business. Call the operation at a reasonable rate.
 *
 * @param request QueryRCSMobileCapableRequest
 * @return QueryRCSMobileCapableResponse
 */
QueryRCSMobileCapableResponse Client::queryRCSMobileCapable(const QueryRCSMobileCapableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRCSMobileCapableWithOptions(request, runtime);
}

/**
 * @summary Queries the result of the terminal 5G compatibility check task.
 *
 * @description Call the QueryRCSMobileCapableTaskResult operation to query the execution result of an asynchronous task.
 * ### Usage notes
 * - After you create a task by calling the CreateRCSMobileCapableTask operation, use this operation to poll the result.
 * - When Finished is set to true, it indicates that the task is completed, and the result is returned as a Base64-encoded TXT file.
 * - The task takes up to 1 hour to complete.
 * ### QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled. Use the API properly.
 *
 * @param request QueryRCSMobileCapableTaskResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRCSMobileCapableTaskResultResponse
 */
QueryRCSMobileCapableTaskResultResponse Client::queryRCSMobileCapableTaskResultWithOptions(const QueryRCSMobileCapableTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRCSMobileCapableTaskResult"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRCSMobileCapableTaskResultResponse>();
}

/**
 * @summary Queries the result of the terminal 5G compatibility check task.
 *
 * @description Call the QueryRCSMobileCapableTaskResult operation to query the execution result of an asynchronous task.
 * ### Usage notes
 * - After you create a task by calling the CreateRCSMobileCapableTask operation, use this operation to poll the result.
 * - When Finished is set to true, it indicates that the task is completed, and the result is returned as a Base64-encoded TXT file.
 * - The task takes up to 1 hour to complete.
 * ### QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled. Use the API properly.
 *
 * @param request QueryRCSMobileCapableTaskResultRequest
 * @return QueryRCSMobileCapableTaskResultResponse
 */
QueryRCSMobileCapableTaskResultResponse Client::queryRCSMobileCapableTaskResult(const QueryRCSMobileCapableTaskResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRCSMobileCapableTaskResultWithOptions(request, runtime);
}

/**
 * @summary Queries the sending details of 5G messages.
 *
 * @param request QueryRCSSendRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRCSSendRecordsResponse
 */
QueryRCSSendRecordsResponse Client::queryRCSSendRecordsWithOptions(const QueryRCSSendRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasRcsId()) {
    query["RcsId"] = request.getRcsId();
  }

  if (!!request.hasReadStatus()) {
    query["ReadStatus"] = request.getReadStatus();
  }

  if (!!request.hasSendStatus()) {
    query["SendStatus"] = request.getSendStatus();
  }

  if (!!request.hasSendTimeEnd()) {
    query["SendTimeEnd"] = request.getSendTimeEnd();
  }

  if (!!request.hasSendTimeStart()) {
    query["SendTimeStart"] = request.getSendTimeStart();
  }

  if (!!request.hasSendType()) {
    query["SendType"] = request.getSendType();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateFormat()) {
    query["TemplateFormat"] = request.getTemplateFormat();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRCSSendRecords"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRCSSendRecordsResponse>();
}

/**
 * @summary Queries the sending details of 5G messages.
 *
 * @param request QueryRCSSendRecordsRequest
 * @return QueryRCSSendRecordsResponse
 */
QueryRCSSendRecordsResponse Client::queryRCSSendRecords(const QueryRCSSendRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRCSSendRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a 5G message template.
 *
 * @description ### Before you begin
 * A 5G message template has been created by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation.
 * ### Description
 * You can query the complete information of a template by template code, including the template content, variable rules, floating menu, review status, and validity status.
 * ### QPS limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation as needed.
 *
 * @param request QueryRCSTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRCSTemplateResponse
 */
QueryRCSTemplateResponse Client::queryRCSTemplateWithOptions(const QueryRCSTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRCSTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRCSTemplateResponse>();
}

/**
 * @summary Queries the details of a 5G message template.
 *
 * @description ### Before you begin
 * A 5G message template has been created by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation.
 * ### Description
 * You can query the complete information of a template by template code, including the template content, variable rules, floating menu, review status, and validity status.
 * ### QPS limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation as needed.
 *
 * @param request QueryRCSTemplateRequest
 * @return QueryRCSTemplateResponse
 */
QueryRCSTemplateResponse Client::queryRCSTemplate(const QueryRCSTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRCSTemplateWithOptions(request, runtime);
}

/**
 * @summary Queries the details of upstream 5G messages.
 *
 * @param request QueryRCSUpRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRCSUpRecordsResponse
 */
QueryRCSUpRecordsResponse Client::queryRCSUpRecordsWithOptions(const QueryRCSUpRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasInReplyToRcsId()) {
    query["InReplyToRcsId"] = request.getInReplyToRcsId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasSendTimeEnd()) {
    query["SendTimeEnd"] = request.getSendTimeEnd();
  }

  if (!!request.hasSendTimeStart()) {
    query["SendTimeStart"] = request.getSendTimeStart();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasUpType()) {
    query["UpType"] = request.getUpType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRCSUpRecords"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRCSUpRecordsResponse>();
}

/**
 * @summary Queries the details of upstream 5G messages.
 *
 * @param request QueryRCSUpRecordsRequest
 * @return QueryRCSUpRecordsResponse
 */
QueryRCSUpRecordsResponse Client::queryRCSUpRecords(const QueryRCSUpRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRCSUpRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a 5G message fixed menu for a specified version.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation, and created a fixed menu by calling the [AddRcsSignMenu](~~AddRcsSignMenu~~) operation.
 * ## Usage notes
 * You can only query the most recently submitted version, as well as versions that are partially or fully effective.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user calling this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request QueryRcsSignMenuByVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRcsSignMenuByVersionResponse
 */
QueryRcsSignMenuByVersionResponse Client::queryRcsSignMenuByVersionWithOptions(const QueryRcsSignMenuByVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRcsMenuVersion()) {
    query["RcsMenuVersion"] = request.getRcsMenuVersion();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRcsSignMenuByVersion"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRcsSignMenuByVersionResponse>();
}

/**
 * @summary Queries the details of a 5G message fixed menu for a specified version.
 *
 * @description ## Before you begin
 * You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation, and created a fixed menu by calling the [AddRcsSignMenu](~~AddRcsSignMenu~~) operation.
 * ## Usage notes
 * You can only query the most recently submitted version, as well as versions that are partially or fully effective.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user calling this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request QueryRcsSignMenuByVersionRequest
 * @return QueryRcsSignMenuByVersionResponse
 */
QueryRcsSignMenuByVersionResponse Client::queryRcsSignMenuByVersion(const QueryRcsSignMenuByVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRcsSignMenuByVersionWithOptions(request, runtime);
}

/**
 * @summary Queries the SMS sending records and sending status of a single phone number.
 *
 * @description - This operation queries the details of SMS messages sent to a specific phone number on a specified date. You can also specify the sending serial number (BizId) to query a specific sending record for the phone number.
 * - This operation only supports querying the sending details of a single phone number. To view the sending details of SMS messages in batches, call the [QuerySendStatistics](https://help.aliyun.com/document_detail/419276.html) operation to query the statistical details of SMS sending, or log on to the [Sending Record Query](https://dysms.console.aliyun.com/record) page in the console.
 * ### QPS limit
 * The QPS limit for a single user is 5,000 requests per second. If the limit is exceeded, API calls are throttled. Use the API properly.
 *
 * @param request QuerySendDetailsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySendDetailsResponse
 */
QuerySendDetailsResponse Client::querySendDetailsWithOptions(const QuerySendDetailsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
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

  if (!!request.hasSendDate()) {
    query["SendDate"] = request.getSendDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySendDetails"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySendDetailsResponse>();
}

/**
 * @summary Queries the SMS sending records and sending status of a single phone number.
 *
 * @description - This operation queries the details of SMS messages sent to a specific phone number on a specified date. You can also specify the sending serial number (BizId) to query a specific sending record for the phone number.
 * - This operation only supports querying the sending details of a single phone number. To view the sending details of SMS messages in batches, call the [QuerySendStatistics](https://help.aliyun.com/document_detail/419276.html) operation to query the statistical details of SMS sending, or log on to the [Sending Record Query](https://dysms.console.aliyun.com/record) page in the console.
 * ### QPS limit
 * The QPS limit for a single user is 5,000 requests per second. If the limit is exceeded, API calls are throttled. Use the API properly.
 *
 * @param request QuerySendDetailsRequest
 * @return QuerySendDetailsResponse
 */
QuerySendDetailsResponse Client::querySendDetails(const QuerySendDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySendDetailsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of SMS sending statistics, including the sending time, the number of successfully sent messages, and the number of received receipts.
 *
 * @description - If the selected time range is long, you can view the records by page. Specify the number of SMS details to display on each page and the page number to view the sending records by page.
 * - You can log on to the [Short Message Service console](https://dysms.console.aliyun.com/dysms.htm#/overview) and choose **Business Statistics** > **Sending Records** to query the sending details.
 *
 * @param request QuerySendStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySendStatisticsResponse
 */
QuerySendStatisticsResponse Client::querySendStatisticsWithOptions(const QuerySendStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasIsGlobe()) {
    query["IsGlobe"] = request.getIsGlobe();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSkuCode()) {
    query["SkuCode"] = request.getSkuCode();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySendStatistics"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySendStatisticsResponse>();
}

/**
 * @summary Queries the details of SMS sending statistics, including the sending time, the number of successfully sent messages, and the number of received receipts.
 *
 * @description - If the selected time range is long, you can view the records by page. Specify the number of SMS details to display on each page and the page number to view the sending records by page.
 * - You can log on to the [Short Message Service console](https://dysms.console.aliyun.com/dysms.htm#/overview) and choose **Business Statistics** > **Sending Records** to query the sending details.
 *
 * @param request QuerySendStatisticsRequest
 * @return QuerySendStatisticsResponse
 */
QuerySendStatisticsResponse Client::querySendStatistics(const QuerySendStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySendStatisticsWithOptions(request, runtime);
}

/**
 * @summary Queries the status of a short URL to determine whether the short URL is available.
 *
 * @description >Notice: Short Message Service (SMS) does not support this operation.
 * ### QPS limit
 * The single-user QPS limit for this operation is 20 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request QueryShortUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryShortUrlResponse
 */
QueryShortUrlResponse Client::queryShortUrlWithOptions(const QueryShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  json body = {};
  if (!!request.hasShortUrl()) {
    body["ShortUrl"] = request.getShortUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryShortUrl"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryShortUrlResponse>();
}

/**
 * @summary Queries the status of a short URL to determine whether the short URL is available.
 *
 * @description >Notice: Short Message Service (SMS) does not support this operation.
 * ### QPS limit
 * The single-user QPS limit for this operation is 20 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request QueryShortUrlRequest
 * @return QueryShortUrlResponse
 */
QueryShortUrlResponse Client::queryShortUrl(const QueryShortUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryShortUrlWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a single SMS qualification.
 *
 * @description - This operation queries the details of a single qualification, including enterprise information, legal representative information, and administrator information.
 * - To query all qualifications under your current account or to query review details, call [Query qualification list](~~QuerySmsQualificationRecord~~).
 * - Due to the real-name registration requirements for SMS signatures, the volume of qualification review tickets is growing rapidly, and the review time may be extended. Please be patient. The review is expected to be completed within 2 business days (review working hours: Monday to Sunday, 09:00 to 19:00, postponed on statutory holidays). In special cases, the review time may be further extended. Please be patient.
 *
 * @param request QuerySingleSmsQualificationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySingleSmsQualificationResponse
 */
QuerySingleSmsQualificationResponse Client::querySingleSmsQualificationWithOptions(const QuerySingleSmsQualificationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationGroupId()) {
    query["QualificationGroupId"] = request.getQualificationGroupId();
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
    {"action" , "QuerySingleSmsQualification"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySingleSmsQualificationResponse>();
}

/**
 * @summary Queries the details of a single SMS qualification.
 *
 * @description - This operation queries the details of a single qualification, including enterprise information, legal representative information, and administrator information.
 * - To query all qualifications under your current account or to query review details, call [Query qualification list](~~QuerySmsQualificationRecord~~).
 * - Due to the real-name registration requirements for SMS signatures, the volume of qualification review tickets is growing rapidly, and the review time may be extended. Please be patient. The review is expected to be completed within 2 business days (review working hours: Monday to Sunday, 09:00 to 19:00, postponed on statutory holidays). In special cases, the review time may be further extended. Please be patient.
 *
 * @param request QuerySingleSmsQualificationRequest
 * @return QuerySingleSmsQualificationResponse
 */
QuerySingleSmsQualificationResponse Client::querySingleSmsQualification(const QuerySingleSmsQualificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySingleSmsQualificationWithOptions(request, runtime);
}

/**
 * @summary Queries the details of ICP filings.
 *
 * @description Queries the details of ICP filings based on a list of ICP filing IDs. For example, you can obtain ICP filing IDs by calling signature query operations such as QuerySmsSignList or GetSmsSign, and then use this operation to query the details.
 *
 * @param tmpReq QuerySmsAppIcpRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsAppIcpRecordResponse
 */
QuerySmsAppIcpRecordResponse Client::querySmsAppIcpRecordWithOptions(const QuerySmsAppIcpRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QuerySmsAppIcpRecordShrinkRequest request = QuerySmsAppIcpRecordShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAppIcpRecordIdList()) {
    request.setAppIcpRecordIdListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAppIcpRecordIdList(), "AppIcpRecordIdList", "json"));
  }

  json query = {};
  if (!!request.hasAppIcpRecordIdListShrink()) {
    query["AppIcpRecordIdList"] = request.getAppIcpRecordIdListShrink();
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
    {"action" , "QuerySmsAppIcpRecord"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsAppIcpRecordResponse>();
}

/**
 * @summary Queries the details of ICP filings.
 *
 * @description Queries the details of ICP filings based on a list of ICP filing IDs. For example, you can obtain ICP filing IDs by calling signature query operations such as QuerySmsSignList or GetSmsSign, and then use this operation to query the details.
 *
 * @param request QuerySmsAppIcpRecordRequest
 * @return QuerySmsAppIcpRecordResponse
 */
QuerySmsAppIcpRecordResponse Client::querySmsAppIcpRecord(const QuerySmsAppIcpRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsAppIcpRecordWithOptions(request, runtime);
}

/**
 * @summary Queries created authorization letters to view the review status and authorized signature scope.
 *
 * @description - Supports full query or conditional query:
 *   - **Full query**: Queries all authorization letters under your current account. No parameters are required. This is the default query mode.
 *   - **Conditional query**: Supports querying by authorization letter ID, signature name, and authorization letter review status. Specify the parameters that you want to use for filtering.
 * - Review time: Due to the real-name registration requirements for SMS signatures, the volume of qualification verification tickets is increasing rapidly, which may extend the review time. The review is expected to be completed within two business days. SMS signatures and templates are expected to be reviewed within 2 hours after submission. If government or enterprise entities are involved, the review is generally completed within two business days. In case of upgraded verification, a large number of review tasks, or non-working hours, the review time may be extended (review working hours: Monday to Sunday, 09:00 to 19:00, postponed on statutory holidays).
 *
 * @param tmpReq QuerySmsAuthorizationLetterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsAuthorizationLetterResponse
 */
QuerySmsAuthorizationLetterResponse Client::querySmsAuthorizationLetterWithOptions(const QuerySmsAuthorizationLetterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QuerySmsAuthorizationLetterShrinkRequest request = QuerySmsAuthorizationLetterShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAuthorizationLetterIdList()) {
    request.setAuthorizationLetterIdListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAuthorizationLetterIdList(), "AuthorizationLetterIdList", "json"));
  }

  json query = {};
  if (!!request.hasAuthorizationLetterIdListShrink()) {
    query["AuthorizationLetterIdList"] = request.getAuthorizationLetterIdListShrink();
  }

  if (!!request.hasOrganizationCode()) {
    query["OrganizationCode"] = request.getOrganizationCode();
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmsAuthorizationLetter"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsAuthorizationLetterResponse>();
}

/**
 * @summary Queries created authorization letters to view the review status and authorized signature scope.
 *
 * @description - Supports full query or conditional query:
 *   - **Full query**: Queries all authorization letters under your current account. No parameters are required. This is the default query mode.
 *   - **Conditional query**: Supports querying by authorization letter ID, signature name, and authorization letter review status. Specify the parameters that you want to use for filtering.
 * - Review time: Due to the real-name registration requirements for SMS signatures, the volume of qualification verification tickets is increasing rapidly, which may extend the review time. The review is expected to be completed within two business days. SMS signatures and templates are expected to be reviewed within 2 hours after submission. If government or enterprise entities are involved, the review is generally completed within two business days. In case of upgraded verification, a large number of review tasks, or non-working hours, the review time may be extended (review working hours: Monday to Sunday, 09:00 to 19:00, postponed on statutory holidays).
 *
 * @param request QuerySmsAuthorizationLetterRequest
 * @return QuerySmsAuthorizationLetterResponse
 */
QuerySmsAuthorizationLetterResponse Client::querySmsAuthorizationLetter(const QuerySmsAuthorizationLetterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsAuthorizationLetterWithOptions(request, runtime);
}

/**
 * @summary Queries the list of SMS qualifications and their qualification verification details, and supports conditional filtered queries.
 *
 * @description - Supports full or conditional queries:
 *   - **Full query**: Queries all SMS qualifications under your current account. No parameters are required. This is the default query mode.
 *   - **Conditional query**: Queries SMS qualifications based on the qualification name, enterprise name, legal representative name, review status, review ticket ID, or qualification purpose. Specify the parameters you want to filter by.
 * - This operation is used to query qualifications and their review information. To query the specific information of a single qualification, such as enterprise information, legal representative information, and administrator information, call the [Query the details of a single SMS qualification](~~QuerySingleSmsQualification~~) operation.
 * - Due to the real-name registration requirements for SMS signatures, the number of qualification verification tickets is growing rapidly, and the qualification verification time may be extended. Please wait patiently. The qualification verification is expected to be completed within 2 business days (qualification verification business hours: Monday to Sunday, 09:00 to 19:00, extended on statutory holidays). In special cases, the qualification verification time may be further extended. Please wait patiently.
 * - If a qualification fails the qualification verification, the qualification verification remark `AuditRemark` returns the reason for the failure. Refer to [Suggestions for handling qualification verification failures](~~2384377#a96cc318b94x1~~), call the [Update an SMS qualification](~~UpdateSmsQualification~~) operation, or modify the qualification information on the [Qualification Management](https://dysms.console.aliyun.com/domestic/text/qualification) page in the console, and then resubmit the qualification for verification.
 *
 * @param request QuerySmsQualificationRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsQualificationRecordResponse
 */
QuerySmsQualificationRecordResponse Client::querySmsQualificationRecordWithOptions(const QuerySmsQualificationRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompanyName()) {
    query["CompanyName"] = request.getCompanyName();
  }

  if (!!request.hasLegalPersonName()) {
    query["LegalPersonName"] = request.getLegalPersonName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQualificationGroupName()) {
    query["QualificationGroupName"] = request.getQualificationGroupName();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasUseBySelf()) {
    query["UseBySelf"] = request.getUseBySelf();
  }

  if (!!request.hasWorkOrderId()) {
    query["WorkOrderId"] = request.getWorkOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmsQualificationRecord"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsQualificationRecordResponse>();
}

/**
 * @summary Queries the list of SMS qualifications and their qualification verification details, and supports conditional filtered queries.
 *
 * @description - Supports full or conditional queries:
 *   - **Full query**: Queries all SMS qualifications under your current account. No parameters are required. This is the default query mode.
 *   - **Conditional query**: Queries SMS qualifications based on the qualification name, enterprise name, legal representative name, review status, review ticket ID, or qualification purpose. Specify the parameters you want to filter by.
 * - This operation is used to query qualifications and their review information. To query the specific information of a single qualification, such as enterprise information, legal representative information, and administrator information, call the [Query the details of a single SMS qualification](~~QuerySingleSmsQualification~~) operation.
 * - Due to the real-name registration requirements for SMS signatures, the number of qualification verification tickets is growing rapidly, and the qualification verification time may be extended. Please wait patiently. The qualification verification is expected to be completed within 2 business days (qualification verification business hours: Monday to Sunday, 09:00 to 19:00, extended on statutory holidays). In special cases, the qualification verification time may be further extended. Please wait patiently.
 * - If a qualification fails the qualification verification, the qualification verification remark `AuditRemark` returns the reason for the failure. Refer to [Suggestions for handling qualification verification failures](~~2384377#a96cc318b94x1~~), call the [Update an SMS qualification](~~UpdateSmsQualification~~) operation, or modify the qualification information on the [Qualification Management](https://dysms.console.aliyun.com/domestic/text/qualification) page in the console, and then resubmit the qualification for verification.
 *
 * @param request QuerySmsQualificationRecordRequest
 * @return QuerySmsQualificationRecordResponse
 */
QuerySmsQualificationRecordResponse Client::querySmsQualificationRecord(const QuerySmsQualificationRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsQualificationRecordWithOptions(request, runtime);
}

/**
 * @summary Queries the review status of a signature.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of carriers, Alibaba Cloud has upgraded the features of signature-related API operations. Use the new [GetSmsSign - Query signature details](https://help.aliyun.com/document_detail/2807429.html) operation. The response parameters of the new operation return more signature details than the original operation.
 * - Review time: Generally, Alibaba Cloud completes the review within 2 hours after a signature is submitted. The review working hours are from 09:00 to 19:00 (UTC+8) Monday to Sunday, excluding public holidays. Submit your application before 18:00.
 * - If a signature fails the review, the reason for the failure is returned. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), call the [ModifySmsTemplate](https://help.aliyun.com/document_detail/419287.html) operation, or modify the SMS signature on the [Signature Management](https://dysms.console.aliyun.com/domestic/text) page.
 * - This operation queries the review details of a single signature by signature name. You can call the [QuerySmsSignList](https://help.aliyun.com/document_detail/419288.html) operation to query the details of all signatures under your current account.
 *
 * @param request QuerySmsSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsSignResponse
 */
QuerySmsSignResponse Client::querySmsSignWithOptions(const QuerySmsSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmsSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsSignResponse>();
}

/**
 * @summary Queries the review status of a signature.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of carriers, Alibaba Cloud has upgraded the features of signature-related API operations. Use the new [GetSmsSign - Query signature details](https://help.aliyun.com/document_detail/2807429.html) operation. The response parameters of the new operation return more signature details than the original operation.
 * - Review time: Generally, Alibaba Cloud completes the review within 2 hours after a signature is submitted. The review working hours are from 09:00 to 19:00 (UTC+8) Monday to Sunday, excluding public holidays. Submit your application before 18:00.
 * - If a signature fails the review, the reason for the failure is returned. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), call the [ModifySmsTemplate](https://help.aliyun.com/document_detail/419287.html) operation, or modify the SMS signature on the [Signature Management](https://dysms.console.aliyun.com/domestic/text) page.
 * - This operation queries the review details of a single signature by signature name. You can call the [QuerySmsSignList](https://help.aliyun.com/document_detail/419288.html) operation to query the details of all signatures under your current account.
 *
 * @param request QuerySmsSignRequest
 * @return QuerySmsSignResponse
 */
QuerySmsSignResponse Client::querySmsSign(const QuerySmsSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsSignWithOptions(request, runtime);
}

/**
 * @summary Queries all signatures under your account, allowing you to view signature details, including the signature approval status, signature type, and signature name.
 *
 * @description This operation queries the signature details that were **initially created** or **most recently approved** under your current account. To query additional information such as common scenarios content or file materials uploaded during the application, invoke the [GetSmsSign](~~GetSmsSign~~) operation to query the approval details of a single signature by signature name.
 *
 * @param request QuerySmsSignListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsSignListResponse
 */
QuerySmsSignListResponse Client::querySmsSignListWithOptions(const QuerySmsSignListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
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
    {"action" , "QuerySmsSignList"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsSignListResponse>();
}

/**
 * @summary Queries all signatures under your account, allowing you to view signature details, including the signature approval status, signature type, and signature name.
 *
 * @description This operation queries the signature details that were **initially created** or **most recently approved** under your current account. To query additional information such as common scenarios content or file materials uploaded during the application, invoke the [GetSmsSign](~~GetSmsSign~~) operation to query the approval details of a single signature by signature name.
 *
 * @param request QuerySmsSignListRequest
 * @return QuerySmsSignListResponse
 */
QuerySmsSignListResponse Client::querySmsSignList(const QuerySmsSignListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsSignListWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI QuerySmsTemplate is deprecated, please use Dysmsapi::2017-05-25::GetSmsTemplate instead.
 *
 * @summary This API operation is offline.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of carriers, Alibaba Cloud has upgraded the features of template-related API operations. Use the new [GetSmsTemplate - Query template review details](https://help.aliyun.com/document_detail/2807433.html) API operation. The new API operation returns more template details in the response parameters than the original API operation.
 * - Review time: In most cases, Alibaba Cloud completes the review within 2 hours after a template is submitted. The review working hours are from 09:00 to 19:00 from Monday to Sunday, and the time is extended for statutory holidays. Submit your application before 18:00.
 * - If a template fails the review, the cause of the failure is returned. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), call the [ModifySmsTemplate](https://help.aliyun.com/document_detail/419287.html) API operation, or modify the SMS template on the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page.
 * - The QuerySmsTemplate API operation queries the review details of a single template by template code. The [QuerySmsTemplateList](https://help.aliyun.com/document_detail/419288.html) API operation queries the details of all templates under your current account.
 *
 * @param request QuerySmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsTemplateResponse
 */
QuerySmsTemplateResponse Client::querySmsTemplateWithOptions(const QuerySmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsTemplateResponse>();
}

/**
 * @deprecated OpenAPI QuerySmsTemplate is deprecated, please use Dysmsapi::2017-05-25::GetSmsTemplate instead.
 *
 * @summary This API operation is offline.
 *
 * @description - In accordance with the regulations of the Ministry of Industry and Information Technology (MIIT) and the [relevant requirements](https://help.aliyun.com/document_detail/2806975.html) of carriers, Alibaba Cloud has upgraded the features of template-related API operations. Use the new [GetSmsTemplate - Query template review details](https://help.aliyun.com/document_detail/2807433.html) API operation. The new API operation returns more template details in the response parameters than the original API operation.
 * - Review time: In most cases, Alibaba Cloud completes the review within 2 hours after a template is submitted. The review working hours are from 09:00 to 19:00 from Monday to Sunday, and the time is extended for statutory holidays. Submit your application before 18:00.
 * - If a template fails the review, the cause of the failure is returned. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), call the [ModifySmsTemplate](https://help.aliyun.com/document_detail/419287.html) API operation, or modify the SMS template on the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page.
 * - The QuerySmsTemplate API operation queries the review details of a single template by template code. The [QuerySmsTemplateList](https://help.aliyun.com/document_detail/419288.html) API operation queries the details of all templates under your current account.
 *
 * @param request QuerySmsTemplateRequest
 * @return QuerySmsTemplateResponse
 */
QuerySmsTemplateResponse Client::querySmsTemplate(const QuerySmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Queries all templates under your account to facilitate viewing template details, including the review status, templatetype, and template content.
 *
 * @description - This operation queries the details of all templates under your current account. If you need to query more information such as the template variable content and the file materials uploaded during the application, you can call the [GetSmsTemplate](~~GetSmsTemplate~~) operation to query the review details of a single template by template code.
 * - You can also log on to the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page in the Short Message Service console to view the details of all templates under your current account.
 *
 * @param request QuerySmsTemplateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsTemplateListResponse
 */
QuerySmsTemplateListResponse Client::querySmsTemplateListWithOptions(const QuerySmsTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSkuCode()) {
    query["SkuCode"] = request.getSkuCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmsTemplateList"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsTemplateListResponse>();
}

/**
 * @summary Queries all templates under your account to facilitate viewing template details, including the review status, templatetype, and template content.
 *
 * @description - This operation queries the details of all templates under your current account. If you need to query more information such as the template variable content and the file materials uploaded during the application, you can call the [GetSmsTemplate](~~GetSmsTemplate~~) operation to query the review details of a single template by template code.
 * - You can also log on to the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page in the Short Message Service console to view the details of all templates under your current account.
 *
 * @param request QuerySmsTemplateListRequest
 * @return QuerySmsTemplateListResponse
 */
QuerySmsTemplateListResponse Client::querySmsTemplateList(const QuerySmsTemplateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsTemplateListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of trademark entities.
 *
 * @description Pass in a list of trademark IDs to retrieve trademark details.
 * If you call a signature query operation (QuerySmsSignList/GetSmsSign), the response returns trademark IDs. You can then use this operation to query the details.
 *
 * @param tmpReq QuerySmsTrademarkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmsTrademarkResponse
 */
QuerySmsTrademarkResponse Client::querySmsTrademarkWithOptions(const QuerySmsTrademarkRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QuerySmsTrademarkShrinkRequest request = QuerySmsTrademarkShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTrademarkIdList()) {
    request.setTrademarkIdListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTrademarkIdList(), "TrademarkIdList", "json"));
  }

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

  if (!!request.hasTrademarkIdListShrink()) {
    query["TrademarkIdList"] = request.getTrademarkIdListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmsTrademark"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmsTrademarkResponse>();
}

/**
 * @summary Queries the details of trademark entities.
 *
 * @description Pass in a list of trademark IDs to retrieve trademark details.
 * If you call a signature query operation (QuerySmsSignList/GetSmsSign), the response returns trademark IDs. You can then use this operation to query the details.
 *
 * @param request QuerySmsTrademarkRequest
 * @return QuerySmsTrademarkResponse
 */
QuerySmsTrademarkResponse Client::querySmsTrademark(const QuerySmsTrademarkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmsTrademarkWithOptions(request, runtime);
}

/**
 * @summary Obtains an SMS verification code for verifying the administrator phone number when applying for SMS qualifications.
 *
 * @description - After receiving the phone verification code, pass it to the `CertifyCode` parameter of the [Apply for SMS qualifications](~~SubmitSmsQualification~~) or [Update SMS qualifications](~~UpdateSmsQualification~~) operation.
 * - You can call the [ValidPhoneCode](~~ValidPhoneCode~~) operation to check whether the SMS verification code is correct.
 * - This operation has [rate limits](~~44335#section-0wh-xn6-0t7~~) for obtaining SMS verification codes. Do not call this operation frequently. A maximum of 1 message per minute, 5 messages per hour, and 10 messages per day can be sent to the same phone number.
 *
 * @param request RequiredPhoneCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RequiredPhoneCodeResponse
 */
RequiredPhoneCodeResponse Client::requiredPhoneCodeWithOptions(const RequiredPhoneCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RequiredPhoneCode"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RequiredPhoneCodeResponse>();
}

/**
 * @summary Obtains an SMS verification code for verifying the administrator phone number when applying for SMS qualifications.
 *
 * @description - After receiving the phone verification code, pass it to the `CertifyCode` parameter of the [Apply for SMS qualifications](~~SubmitSmsQualification~~) or [Update SMS qualifications](~~UpdateSmsQualification~~) operation.
 * - You can call the [ValidPhoneCode](~~ValidPhoneCode~~) operation to check whether the SMS verification code is correct.
 * - This operation has [rate limits](~~44335#section-0wh-xn6-0t7~~) for obtaining SMS verification codes. Do not call this operation frequently. A maximum of 1 message per minute, 5 messages per hour, and 10 messages per day can be sent to the same phone number.
 *
 * @param request RequiredPhoneCodeRequest
 * @return RequiredPhoneCodeResponse
 */
RequiredPhoneCodeResponse Client::requiredPhoneCode(const RequiredPhoneCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return requiredPhoneCodeWithOptions(request, runtime);
}

/**
 * @summary Sends card messages to multiple recipients in a batch.
 *
 * @description - Sending card messages is a billable operation. You are not charged if the card message fails to be sent or rendered. For more information, see [Multimedia message pricing](https://help.aliyun.com/document_detail/437951.html).
 * - Card messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213219fcSn2Ykj#section-81n-72q-ybm).
 * - Set the timeout period for card messages to 3 seconds or more. If a timeout failure occurs, check the receipt status before deciding whether to retry. Do not enable the SDK retry logic when calling this operation. Otherwise, the message may be sent multiple times. For more information about timeout and retry settings, see [Timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [Retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - Domestic messages, international messages, and multimedia messages do not support idempotence. Implement idempotence control to prevent duplicate operations caused by multiple retries.
 * - Before sending card messages, add a card message template and ensure it passes the review. This operation verifies whether the phone number supports card messages. If the phone number does not support card messages, you can configure fallback to digital messages or text messages to improve the delivery rate.
 * - When sending card messages in a batch, each phone number can use a different signature and a different fallback. You can send card messages to up to 100 phone numbers in a single request.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request SendBatchCardSmsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendBatchCardSmsResponse
 */
SendBatchCardSmsResponse Client::sendBatchCardSmsWithOptions(const SendBatchCardSmsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCardTemplateCode()) {
    query["CardTemplateCode"] = request.getCardTemplateCode();
  }

  if (!!request.hasCardTemplateParamJson()) {
    query["CardTemplateParamJson"] = request.getCardTemplateParamJson();
  }

  if (!!request.hasDigitalTemplateCode()) {
    query["DigitalTemplateCode"] = request.getDigitalTemplateCode();
  }

  if (!!request.hasDigitalTemplateParamJson()) {
    query["DigitalTemplateParamJson"] = request.getDigitalTemplateParamJson();
  }

  if (!!request.hasFallbackType()) {
    query["FallbackType"] = request.getFallbackType();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasPhoneNumberJson()) {
    query["PhoneNumberJson"] = request.getPhoneNumberJson();
  }

  if (!!request.hasSignNameJson()) {
    query["SignNameJson"] = request.getSignNameJson();
  }

  if (!!request.hasSmsTemplateCode()) {
    query["SmsTemplateCode"] = request.getSmsTemplateCode();
  }

  if (!!request.hasSmsTemplateParamJson()) {
    query["SmsTemplateParamJson"] = request.getSmsTemplateParamJson();
  }

  if (!!request.hasSmsUpExtendCodeJson()) {
    query["SmsUpExtendCodeJson"] = request.getSmsUpExtendCodeJson();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateParamJson()) {
    query["TemplateParamJson"] = request.getTemplateParamJson();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendBatchCardSms"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendBatchCardSmsResponse>();
}

/**
 * @summary Sends card messages to multiple recipients in a batch.
 *
 * @description - Sending card messages is a billable operation. You are not charged if the card message fails to be sent or rendered. For more information, see [Multimedia message pricing](https://help.aliyun.com/document_detail/437951.html).
 * - Card messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213219fcSn2Ykj#section-81n-72q-ybm).
 * - Set the timeout period for card messages to 3 seconds or more. If a timeout failure occurs, check the receipt status before deciding whether to retry. Do not enable the SDK retry logic when calling this operation. Otherwise, the message may be sent multiple times. For more information about timeout and retry settings, see [Timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [Retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - Domestic messages, international messages, and multimedia messages do not support idempotence. Implement idempotence control to prevent duplicate operations caused by multiple retries.
 * - Before sending card messages, add a card message template and ensure it passes the review. This operation verifies whether the phone number supports card messages. If the phone number does not support card messages, you can configure fallback to digital messages or text messages to improve the delivery rate.
 * - When sending card messages in a batch, each phone number can use a different signature and a different fallback. You can send card messages to up to 100 phone numbers in a single request.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request SendBatchCardSmsRequest
 * @return SendBatchCardSmsResponse
 */
SendBatchCardSmsResponse Client::sendBatchCardSms(const SendBatchCardSmsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendBatchCardSmsWithOptions(request, runtime);
}

/**
 * @summary This operation sends messages to different phone numbers using a single template, with different signatures and template variables for each recipient.
 *
 * @description ### Basic information
 * - You can send messages to a maximum of 100 phone numbers in a single call.
 * - The global [endpoint](https://help.aliyun.com/document_detail/419270.html) is `dysmsapi.aliyuncs.com`. For a list of region-specific endpoints, see [Endpoints](https://help.aliyun.com/document_detail/419270.html).
 * ### API calls
 * - We recommend calling this operation using an SDK. For more information, see [Make your first API call](https://help.aliyun.com/document_detail/2841024.html).
 * - To send messages from the console, see [Send group messages](https://help.aliyun.com/document_detail/108266.html).
 * - To build your own API requests, see [V3 request body and signature mechanism](https://help.aliyun.com/document_detail/2593177.html).
 * ### Usage notes
 * - For domestic SMS, we recommend setting the timeout period to 1 second or longer. If a timeout occurs, check the delivery receipt status before you retry the request. For more information about timeout and retry settings, see [timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - This operation does not support idempotence for domestic SMS, international SMS, or Multimedia Messaging Service (MMS) messages. You must implement your own idempotence controls to prevent duplicate operations caused by multiple retries.
 * - This is a billable operation. For domestic SMS, you are charged based on the delivery receipt status from the carrier. You are not charged for messages that are successfully submitted but fail carrier delivery. For more information, see [Billing overview](https://help.aliyun.com/document_detail/44340.html).
 *   >Warning: 
 *   Batch message delivery may be delayed due to system capacity limits. For time-sensitive messages, such as verification codes or alert notifications, use the SendSms operation to send messages individually.
 *   
 * ### QPS limit
 * The Queries Per Second (QPS) limit for a single user is 5,000. Calls that exceed this limit are throttled. Plan your usage accordingly.
 *
 * @param request SendBatchSmsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendBatchSmsResponse
 */
SendBatchSmsResponse Client::sendBatchSmsWithOptions(const SendBatchSmsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  json body = {};
  if (!!request.hasPhoneNumberJson()) {
    body["PhoneNumberJson"] = request.getPhoneNumberJson();
  }

  if (!!request.hasSignNameJson()) {
    body["SignNameJson"] = request.getSignNameJson();
  }

  if (!!request.hasSmsUpExtendCodeJson()) {
    body["SmsUpExtendCodeJson"] = request.getSmsUpExtendCodeJson();
  }

  if (!!request.hasTemplateParamJson()) {
    body["TemplateParamJson"] = request.getTemplateParamJson();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SendBatchSms"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendBatchSmsResponse>();
}

/**
 * @summary This operation sends messages to different phone numbers using a single template, with different signatures and template variables for each recipient.
 *
 * @description ### Basic information
 * - You can send messages to a maximum of 100 phone numbers in a single call.
 * - The global [endpoint](https://help.aliyun.com/document_detail/419270.html) is `dysmsapi.aliyuncs.com`. For a list of region-specific endpoints, see [Endpoints](https://help.aliyun.com/document_detail/419270.html).
 * ### API calls
 * - We recommend calling this operation using an SDK. For more information, see [Make your first API call](https://help.aliyun.com/document_detail/2841024.html).
 * - To send messages from the console, see [Send group messages](https://help.aliyun.com/document_detail/108266.html).
 * - To build your own API requests, see [V3 request body and signature mechanism](https://help.aliyun.com/document_detail/2593177.html).
 * ### Usage notes
 * - For domestic SMS, we recommend setting the timeout period to 1 second or longer. If a timeout occurs, check the delivery receipt status before you retry the request. For more information about timeout and retry settings, see [timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - This operation does not support idempotence for domestic SMS, international SMS, or Multimedia Messaging Service (MMS) messages. You must implement your own idempotence controls to prevent duplicate operations caused by multiple retries.
 * - This is a billable operation. For domestic SMS, you are charged based on the delivery receipt status from the carrier. You are not charged for messages that are successfully submitted but fail carrier delivery. For more information, see [Billing overview](https://help.aliyun.com/document_detail/44340.html).
 *   >Warning: 
 *   Batch message delivery may be delayed due to system capacity limits. For time-sensitive messages, such as verification codes or alert notifications, use the SendSms operation to send messages individually.
 *   
 * ### QPS limit
 * The Queries Per Second (QPS) limit for a single user is 5,000. Calls that exceed this limit are throttled. Plan your usage accordingly.
 *
 * @param request SendBatchSmsRequest
 * @return SendBatchSmsResponse
 */
SendBatchSmsResponse Client::sendBatchSms(const SendBatchSmsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendBatchSmsWithOptions(request, runtime);
}

/**
 * @summary Sends a card short message.
 *
 * @description - Sending card short messages is a billable operation. You are not charged if the card short message fails to be sent or rendered. For more information, see [Multimedia message pricing](https://help.aliyun.com/document_detail/437951.html).
 * - Card short messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213219fcSn2Ykj#section-81n-72q-ybm).
 * - Set the timeout period for card short messages to 3 seconds or more. If a timeout failure occurs, check the receipt status before deciding whether to retry. Do not enable the SDK retry logic when calling this operation. Otherwise, the message may be sent multiple times. For more information about timeout and retry settings, see [Timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [Retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - Domestic messages, international messages, and multimedia messages do not support idempotence. Implement idempotence control to prevent duplicate operations caused by multiple retries.
 * - Before sending a card short message, add a card short message template and ensure that the template passes the review. This operation verifies whether the phone number supports card short messages. If the phone number does not support card short messages, you can specify whether to fall back to a digital short message or a text short message to improve the delivery rate.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request SendCardSmsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendCardSmsResponse
 */
SendCardSmsResponse Client::sendCardSmsWithOptions(const SendCardSmsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCardObjects()) {
    query["CardObjects"] = request.getCardObjects();
  }

  if (!!request.hasCardTemplateCode()) {
    query["CardTemplateCode"] = request.getCardTemplateCode();
  }

  if (!!request.hasDigitalTemplateCode()) {
    query["DigitalTemplateCode"] = request.getDigitalTemplateCode();
  }

  if (!!request.hasDigitalTemplateParam()) {
    query["DigitalTemplateParam"] = request.getDigitalTemplateParam();
  }

  if (!!request.hasFallbackType()) {
    query["FallbackType"] = request.getFallbackType();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSmsTemplateCode()) {
    query["SmsTemplateCode"] = request.getSmsTemplateCode();
  }

  if (!!request.hasSmsTemplateParam()) {
    query["SmsTemplateParam"] = request.getSmsTemplateParam();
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

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendCardSms"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendCardSmsResponse>();
}

/**
 * @summary Sends a card short message.
 *
 * @description - Sending card short messages is a billable operation. You are not charged if the card short message fails to be sent or rendered. For more information, see [Multimedia message pricing](https://help.aliyun.com/document_detail/437951.html).
 * - Card short messages are currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or contact [Alibaba Cloud pre-sales consultation](https://help.aliyun.com/document_detail/464625.html?spm=a2c4g.11186623.0.0.213219fcSn2Ykj#section-81n-72q-ybm).
 * - Set the timeout period for card short messages to 3 seconds or more. If a timeout failure occurs, check the receipt status before deciding whether to retry. Do not enable the SDK retry logic when calling this operation. Otherwise, the message may be sent multiple times. For more information about timeout and retry settings, see [Timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [Retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - Domestic messages, international messages, and multimedia messages do not support idempotence. Implement idempotence control to prevent duplicate operations caused by multiple retries.
 * - Before sending a card short message, add a card short message template and ensure that the template passes the review. This operation verifies whether the phone number supports card short messages. If the phone number does not support card short messages, you can specify whether to fall back to a digital short message or a text short message to improve the delivery rate.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request SendCardSmsRequest
 * @return SendCardSmsResponse
 */
SendCardSmsResponse Client::sendCardSms(const SendCardSmsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendCardSmsWithOptions(request, runtime);
}

/**
 * @summary 发送物流短信
 *
 * @param request SendLogisticsSmsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendLogisticsSmsResponse
 */
SendLogisticsSmsResponse Client::sendLogisticsSmsWithOptions(const SendLogisticsSmsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpressCompanyCode()) {
    query["ExpressCompanyCode"] = request.getExpressCompanyCode();
  }

  if (!!request.hasMailNo()) {
    query["MailNo"] = request.getMailNo();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPlatformCompanyCode()) {
    query["PlatformCompanyCode"] = request.getPlatformCompanyCode();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateParam()) {
    query["TemplateParam"] = request.getTemplateParam();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendLogisticsSms"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendLogisticsSmsResponse>();
}

/**
 * @summary 发送物流短信
 *
 * @param request SendLogisticsSmsRequest
 * @return SendLogisticsSmsResponse
 */
SendLogisticsSmsResponse Client::sendLogisticsSms(const SendLogisticsSmsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendLogisticsSmsWithOptions(request, runtime);
}

/**
 * @summary Sends an initial outbound 5G message.
 *
 * @description ### Before you begin
 * - You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have created a 5G message template by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation, and the template has been approved.
 * ### Usage notes
 * - Supports sending 5G message templates such as plain text and rich media cards.
 * - Initial outbound messages do not need to be associated with an inbound message ID.
 * - If the terminal does not support 5G messages, the message automatically falls back to a text message.
 * - Delivery results are pushed through receipt messages, which carry the BizId and OutId.
 * ### Supported scope
 * - Supported carriers: China Mobile, China Unicom, and China Telecom.
 * - Supported terminals: Requires support from the terminal operating system or SMS app, and the corresponding switches must be enabled. Supported terminal operating systems and SMS apps include:
 *   - iPhone 11 and later, with iOS 18.1 and later.
 *   - Huawei HarmonyOS 2.0, or EMUI 9.0 to 11.0, with Messages app version 11.1.0.551 and later.
 *   - Xiaomi 2 to 15, with SMS app version 12.3.2.7.
 *   - Honor Magic OS or Magic UI 4.0 and later, with Smart SMS plugin 8.0.1.300 and later.
 *   - vivo Android 7.0 and later, FuntouchOS or OriginOS, with Quick App framework version 1.09.40900 and later, and SMS app 6.0.0 and later.
 *   - OPPO ColorOS 11 and later, or ColorOS 7.0 and later with Android 10 to 11, Quick App 5.7 and later, and SMS app 5.17 and later.
 *   - Samsung OneUI 4.1 and later, with SMS app 13.2.20.13.
 * - Mobile terminals must also enable switches for 5G, RCS messaging, smart SMS recognition, rich text SMS, smart information services, and information card display based on the device model.
 * ### QPS limits
 * - The QPS limit for a single user calling this operation is 1,000 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 * - The maximum message sending rate is 300 messages per second. Messages that exceed the maximum sending rate are queued and sent one by one.
 *
 * @param request SendRCSRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendRCSResponse
 */
SendRCSResponse Client::sendRCSWithOptions(const SendRCSRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFallbackStrategy()) {
    query["FallbackStrategy"] = request.getFallbackStrategy();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasPhoneNumbers()) {
    query["PhoneNumbers"] = request.getPhoneNumbers();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateParam()) {
    query["TemplateParam"] = request.getTemplateParam();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendRCS"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendRCSResponse>();
}

/**
 * @summary Sends an initial outbound 5G message.
 *
 * @description ### Before you begin
 * - You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have created a 5G message template by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation, and the template has been approved.
 * ### Usage notes
 * - Supports sending 5G message templates such as plain text and rich media cards.
 * - Initial outbound messages do not need to be associated with an inbound message ID.
 * - If the terminal does not support 5G messages, the message automatically falls back to a text message.
 * - Delivery results are pushed through receipt messages, which carry the BizId and OutId.
 * ### Supported scope
 * - Supported carriers: China Mobile, China Unicom, and China Telecom.
 * - Supported terminals: Requires support from the terminal operating system or SMS app, and the corresponding switches must be enabled. Supported terminal operating systems and SMS apps include:
 *   - iPhone 11 and later, with iOS 18.1 and later.
 *   - Huawei HarmonyOS 2.0, or EMUI 9.0 to 11.0, with Messages app version 11.1.0.551 and later.
 *   - Xiaomi 2 to 15, with SMS app version 12.3.2.7.
 *   - Honor Magic OS or Magic UI 4.0 and later, with Smart SMS plugin 8.0.1.300 and later.
 *   - vivo Android 7.0 and later, FuntouchOS or OriginOS, with Quick App framework version 1.09.40900 and later, and SMS app 6.0.0 and later.
 *   - OPPO ColorOS 11 and later, or ColorOS 7.0 and later with Android 10 to 11, Quick App 5.7 and later, and SMS app 5.17 and later.
 *   - Samsung OneUI 4.1 and later, with SMS app 13.2.20.13.
 * - Mobile terminals must also enable switches for 5G, RCS messaging, smart SMS recognition, rich text SMS, smart information services, and information card display based on the device model.
 * ### QPS limits
 * - The QPS limit for a single user calling this operation is 1,000 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 * - The maximum message sending rate is 300 messages per second. Messages that exceed the maximum sending rate are queued and sent one by one.
 *
 * @param request SendRCSRequest
 * @return SendRCSResponse
 */
SendRCSResponse Client::sendRCS(const SendRCSRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendRCSWithOptions(request, runtime);
}

/**
 * @summary Sends an interactive downstream 5G message to reply to an upstream message from a user.
 *
 * @description ### Before you begin
 * - You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have created a 5G message template by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation, and the template has been approved.
 * - You have received the upstream message receipt from the user and obtained the rcs_id from the receipt.
 * ### Usage notes
 * - An interactive downstream message must be associated with the RcsID of the user\\"s upstream message.
 * - You can only specify the rcs_id of the user\\"s upstream message for InReplyToRcsID. Do not specify the ID of a downstream message.
 * - The sending result is pushed through a receipt message. The receipt contains BizId and OutId.
 * ### Supported scope
 * - Supported carriers: China Mobile, China Unicom, and China Telecom.
 * - Supported devices: The device operating system or SMS app must support 5G messages, and the corresponding switches must be turned on. Supported operating systems and SMS apps include:
 *   - iPhone 11 or later with iOS 18.1 or later.
 *   - Huawei HarmonyOS 2.0, or EMUI 9.0 to 11.0, with Messages app version 11.1.0.551 or later.
 *   - Xiaomi 2 to 15 with SMS app version 12.3.2.7.
 *   - Honor Magic OS or Magic UI 4.0 or later with Smart SMS plugin 8.0.1.300 or later.
 *   - vivo devices with Android 7.0 or later, running FuntouchOS or OriginOS, with Quick App framework version 1.09.40900 or later and SMS app 6.0.0 or later.
 *   - OPPO devices with ColorOS 11 or later, or ColorOS 7.0 or later with Android 10 to 11, Quick App 5.7 or later, and SMS app 5.17 or later.
 *   - Samsung devices with One UI 4.1 or later and SMS app 13.2.20.13.
 * - You must also turn on switches for 5G, RCS messages, smart SMS recognition, rich media SMS, smart information services, and information card display on the mobile device based on the device model.
 * ### QPS limits
 * - The queries per second (QPS) limit per user for this operation is 1,000. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 * - The maximum message sending rate is 300 messages per second. If the maximum rate is exceeded, messages are queued and sent one by one.
 *
 * @param request SendRCSReplyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendRCSReplyResponse
 */
SendRCSReplyResponse Client::sendRCSReplyWithOptions(const SendRCSReplyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInReplyToRcsID()) {
    query["InReplyToRcsID"] = request.getInReplyToRcsID();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasPhoneNumbers()) {
    query["PhoneNumbers"] = request.getPhoneNumbers();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateParam()) {
    query["TemplateParam"] = request.getTemplateParam();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendRCSReply"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendRCSReplyResponse>();
}

/**
 * @summary Sends an interactive downstream 5G message to reply to an upstream message from a user.
 *
 * @description ### Before you begin
 * - You have upgraded a text message signature to a 5G message signature by calling the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation.
 * - You have created a 5G message template by calling the [CreateRCSTemplate](~~CreateRCSTemplate~~) operation, and the template has been approved.
 * - You have received the upstream message receipt from the user and obtained the rcs_id from the receipt.
 * ### Usage notes
 * - An interactive downstream message must be associated with the RcsID of the user\\"s upstream message.
 * - You can only specify the rcs_id of the user\\"s upstream message for InReplyToRcsID. Do not specify the ID of a downstream message.
 * - The sending result is pushed through a receipt message. The receipt contains BizId and OutId.
 * ### Supported scope
 * - Supported carriers: China Mobile, China Unicom, and China Telecom.
 * - Supported devices: The device operating system or SMS app must support 5G messages, and the corresponding switches must be turned on. Supported operating systems and SMS apps include:
 *   - iPhone 11 or later with iOS 18.1 or later.
 *   - Huawei HarmonyOS 2.0, or EMUI 9.0 to 11.0, with Messages app version 11.1.0.551 or later.
 *   - Xiaomi 2 to 15 with SMS app version 12.3.2.7.
 *   - Honor Magic OS or Magic UI 4.0 or later with Smart SMS plugin 8.0.1.300 or later.
 *   - vivo devices with Android 7.0 or later, running FuntouchOS or OriginOS, with Quick App framework version 1.09.40900 or later and SMS app 6.0.0 or later.
 *   - OPPO devices with ColorOS 11 or later, or ColorOS 7.0 or later with Android 10 to 11, Quick App 5.7 or later, and SMS app 5.17 or later.
 *   - Samsung devices with One UI 4.1 or later and SMS app 13.2.20.13.
 * - You must also turn on switches for 5G, RCS messages, smart SMS recognition, rich media SMS, smart information services, and information card display on the mobile device based on the device model.
 * ### QPS limits
 * - The queries per second (QPS) limit per user for this operation is 1,000. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 * - The maximum message sending rate is 300 messages per second. If the maximum rate is exceeded, messages are queued and sent one by one.
 *
 * @param request SendRCSReplyRequest
 * @return SendRCSReplyResponse
 */
SendRCSReplyResponse Client::sendRCSReply(const SendRCSReplyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendRCSReplyWithOptions(request, runtime);
}

/**
 * @summary Sends an SMS message to one or more specified mobile numbers.
 *
 * @description Use this API to send an SMS message to a single mobile number. This API also supports sending messages with the same signature and template variables to multiple mobile numbers, up to 1,000 per request. Note that bulk sending may experience some latency. If you need to send messages with different signatures or template variables to multiple recipients, use the [SendBatchSms](https://help.aliyun.com/document_detail/419274.html) API, which supports up to 100 mobile numbers per request.
 * ### Usage notes
 * - For SMS messages sent to the Chinese mainland, we recommend setting the timeout period to 1 second or longer. If a timeout occurs, check the delivery receipt status before retrying the request. For more information about timeout and retry settings, see [Timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [Retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - This API does not support idempotence for domestic, international, or multimedia SMS messages. You must implement your own idempotence controls to prevent sending duplicate messages during retries.
 * - This is a billable API. For messages sent to the Chinese mainland, billing is based on the delivery receipt status from the carrier. You are not charged if the API call is successful but the carrier fails to deliver the message. For more information, see [Billing](https://help.aliyun.com/document_detail/44340.html).
 * ### QPS limit
 * This API has a queries per second (QPS) limit of 5,000 for each user. The system throttles calls that exceed this limit. To avoid throttling, use this API within the specified limit.
 *
 * @param request SendSmsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendSmsResponse
 */
SendSmsResponse Client::sendSmsWithOptions(const SendSmsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNumbers()) {
    query["PhoneNumbers"] = request.getPhoneNumbers();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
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

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendSms"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendSmsResponse>();
}

/**
 * @summary Sends an SMS message to one or more specified mobile numbers.
 *
 * @description Use this API to send an SMS message to a single mobile number. This API also supports sending messages with the same signature and template variables to multiple mobile numbers, up to 1,000 per request. Note that bulk sending may experience some latency. If you need to send messages with different signatures or template variables to multiple recipients, use the [SendBatchSms](https://help.aliyun.com/document_detail/419274.html) API, which supports up to 100 mobile numbers per request.
 * ### Usage notes
 * - For SMS messages sent to the Chinese mainland, we recommend setting the timeout period to 1 second or longer. If a timeout occurs, check the delivery receipt status before retrying the request. For more information about timeout and retry settings, see [Timeout mechanism](https://help.aliyun.com/document_detail/262079.html) and [Retry mechanism](https://help.aliyun.com/document_detail/262080.html).
 * - This API does not support idempotence for domestic, international, or multimedia SMS messages. You must implement your own idempotence controls to prevent sending duplicate messages during retries.
 * - This is a billable API. For messages sent to the Chinese mainland, billing is based on the delivery receipt status from the carrier. You are not charged if the API call is successful but the carrier fails to deliver the message. For more information, see [Billing](https://help.aliyun.com/document_detail/44340.html).
 * ### QPS limit
 * This API has a queries per second (QPS) limit of 5,000 for each user. The system throttles calls that exceed this limit. To avoid throttling, use this API within the specified limit.
 *
 * @param request SendSmsRequest
 * @return SendSmsResponse
 */
SendSmsResponse Client::sendSms(const SendSmsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendSmsWithOptions(request, runtime);
}

/**
 * @summary Sends a test verification code SMS message.
 *
 * @param request SendTestVerificationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendTestVerificationResponse
 */
SendTestVerificationResponse Client::sendTestVerificationWithOptions(const SendTestVerificationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPhone()) {
    query["Phone"] = request.getPhone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendTestVerification"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendTestVerificationResponse>();
}

/**
 * @summary Sends a test verification code SMS message.
 *
 * @param request SendTestVerificationRequest
 * @return SendTestVerificationResponse
 */
SendTestVerificationResponse Client::sendTestVerification(const SendTestVerificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendTestVerificationWithOptions(request, runtime);
}

/**
 * @summary Reports the delivery status of each message (by MessageId) to the Alibaba Cloud international SMS platform.
 *
 * @description Metric description:
 * - OTP send volume: The number of verification codes sent.
 * - OTP conversion volume: The number of verification codes converted. (The user successfully receives the verification code and reports it back.)
 * Conversion rate = OTP conversion volume / OTP send volume.
 * > The conversion rate feedback feature is somewhat intrusive to your business system. To prevent jitter in conversion rate API calls from affecting your business logic, consider the following:  - Use an asynchronous mode (such as a queue or event-driven approach) to call the API.  - Add a degradable solution to protect your business logic (such as manual degradation or automatic degradation using a circuit breaker).
 *
 * @param request SmsConversionIntlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SmsConversionIntlResponse
 */
SmsConversionIntlResponse Client::smsConversionIntlWithOptions(const SmsConversionIntlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversionTime()) {
    query["ConversionTime"] = request.getConversionTime();
  }

  if (!!request.hasDelivered()) {
    query["Delivered"] = request.getDelivered();
  }

  if (!!request.hasMessageId()) {
    query["MessageId"] = request.getMessageId();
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
    {"action" , "SmsConversionIntl"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SmsConversionIntlResponse>();
}

/**
 * @summary Reports the delivery status of each message (by MessageId) to the Alibaba Cloud international SMS platform.
 *
 * @description Metric description:
 * - OTP send volume: The number of verification codes sent.
 * - OTP conversion volume: The number of verification codes converted. (The user successfully receives the verification code and reports it back.)
 * Conversion rate = OTP conversion volume / OTP send volume.
 * > The conversion rate feedback feature is somewhat intrusive to your business system. To prevent jitter in conversion rate API calls from affecting your business logic, consider the following:  - Use an asynchronous mode (such as a queue or event-driven approach) to call the API.  - Add a degradable solution to protect your business logic (such as manual degradation or automatic degradation using a circuit breaker).
 *
 * @param request SmsConversionIntlRequest
 * @return SmsConversionIntlResponse
 */
SmsConversionIntlResponse Client::smsConversionIntl(const SmsConversionIntlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return smsConversionIntlWithOptions(request, runtime);
}

/**
 * @summary Applies for an SMS qualification. According to the real-name registration requirements of the Ministry of Industry and Information Technology (MIIT) and carriers, qualification certificate information of the signature owner is required for domestic SMS messages. Apply for an SMS qualification before applying for signatures and templates.
 *
 * @description - Before submitting an application, read the [Qualification material instructions](https://help.aliyun.com/document_detail/2384377.html) and prepare the relevant qualification materials.
 * - Currently, only users who have completed **verify your identity - Enterprise account** can use the API to apply for SMS qualifications. If your current Alibaba Cloud account has completed **verify your identity - Individual account**, apply for qualifications through the SMS Service [console](https://dysms.console.aliyun.com/domestic/text/qualification/add), or [upgrade to verify your identity - Enterprise account](https://help.aliyun.com/document_detail/37178.html). [View my account verification type](https://myaccount.console.aliyun.com/cert-info)
 * - Batch applications for SMS qualifications are not supported. Leave an interval of at least 5 seconds between applications.
 *
 * @param tmpReq SubmitSmsQualificationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSmsQualificationResponse
 */
SubmitSmsQualificationResponse Client::submitSmsQualificationWithOptions(const SubmitSmsQualificationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SubmitSmsQualificationShrinkRequest request = SubmitSmsQualificationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBusinessLicensePics()) {
    request.setBusinessLicensePicsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBusinessLicensePics(), "BusinessLicensePics", "json"));
  }

  if (!!tmpReq.hasOtherFiles()) {
    request.setOtherFilesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOtherFiles(), "OtherFiles", "json"));
  }

  json query = {};
  if (!!request.hasAdminIDCardExpDate()) {
    query["AdminIDCardExpDate"] = request.getAdminIDCardExpDate();
  }

  if (!!request.hasAdminIDCardFrontFace()) {
    query["AdminIDCardFrontFace"] = request.getAdminIDCardFrontFace();
  }

  if (!!request.hasAdminIDCardNo()) {
    query["AdminIDCardNo"] = request.getAdminIDCardNo();
  }

  if (!!request.hasAdminIDCardPic()) {
    query["AdminIDCardPic"] = request.getAdminIDCardPic();
  }

  if (!!request.hasAdminIDCardType()) {
    query["AdminIDCardType"] = request.getAdminIDCardType();
  }

  if (!!request.hasAdminName()) {
    query["AdminName"] = request.getAdminName();
  }

  if (!!request.hasAdminPhoneNo()) {
    query["AdminPhoneNo"] = request.getAdminPhoneNo();
  }

  if (!!request.hasBusinessLicensePicsShrink()) {
    query["BusinessLicensePics"] = request.getBusinessLicensePicsShrink();
  }

  if (!!request.hasBussinessLicenseExpDate()) {
    query["BussinessLicenseExpDate"] = request.getBussinessLicenseExpDate();
  }

  if (!!request.hasCertifyCode()) {
    query["CertifyCode"] = request.getCertifyCode();
  }

  if (!!request.hasCompanyName()) {
    query["CompanyName"] = request.getCompanyName();
  }

  if (!!request.hasCompanyType()) {
    query["CompanyType"] = request.getCompanyType();
  }

  if (!!request.hasLegalPersonIDCardNo()) {
    query["LegalPersonIDCardNo"] = request.getLegalPersonIDCardNo();
  }

  if (!!request.hasLegalPersonIDCardType()) {
    query["LegalPersonIDCardType"] = request.getLegalPersonIDCardType();
  }

  if (!!request.hasLegalPersonIdCardBackSide()) {
    query["LegalPersonIdCardBackSide"] = request.getLegalPersonIdCardBackSide();
  }

  if (!!request.hasLegalPersonIdCardEffTime()) {
    query["LegalPersonIdCardEffTime"] = request.getLegalPersonIdCardEffTime();
  }

  if (!!request.hasLegalPersonIdCardFrontSide()) {
    query["LegalPersonIdCardFrontSide"] = request.getLegalPersonIdCardFrontSide();
  }

  if (!!request.hasLegalPersonName()) {
    query["LegalPersonName"] = request.getLegalPersonName();
  }

  if (!!request.hasOrganizationCode()) {
    query["OrganizationCode"] = request.getOrganizationCode();
  }

  if (!!request.hasOtherFilesShrink()) {
    query["OtherFiles"] = request.getOtherFilesShrink();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationName()) {
    query["QualificationName"] = request.getQualificationName();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasUseBySelf()) {
    query["UseBySelf"] = request.getUseBySelf();
  }

  if (!!request.hasWhetherShare()) {
    query["WhetherShare"] = request.getWhetherShare();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitSmsQualification"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSmsQualificationResponse>();
}

/**
 * @summary Applies for an SMS qualification. According to the real-name registration requirements of the Ministry of Industry and Information Technology (MIIT) and carriers, qualification certificate information of the signature owner is required for domestic SMS messages. Apply for an SMS qualification before applying for signatures and templates.
 *
 * @description - Before submitting an application, read the [Qualification material instructions](https://help.aliyun.com/document_detail/2384377.html) and prepare the relevant qualification materials.
 * - Currently, only users who have completed **verify your identity - Enterprise account** can use the API to apply for SMS qualifications. If your current Alibaba Cloud account has completed **verify your identity - Individual account**, apply for qualifications through the SMS Service [console](https://dysms.console.aliyun.com/domestic/text/qualification/add), or [upgrade to verify your identity - Enterprise account](https://help.aliyun.com/document_detail/37178.html). [View my account verification type](https://myaccount.console.aliyun.com/cert-info)
 * - Batch applications for SMS qualifications are not supported. Leave an interval of at least 5 seconds between applications.
 *
 * @param request SubmitSmsQualificationRequest
 * @return SubmitSmsQualificationResponse
 */
SubmitSmsQualificationResponse Client::submitSmsQualification(const SubmitSmsQualificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSmsQualificationWithOptions(request, runtime);
}

/**
 * @summary Tags can mark resources, allowing enterprises or individuals to categorize templates of the same type for easier search and resource aggregation. Calls this operation to attach tags to SMS templates.
 *
 * @description - Each template can have up to 20 tags attached.
 * - Tag keys must be unique for the same template. If two tags with the same key but different values are set for a template, the new value overwrites the old value.
 * - This feature applies only to China site domestic text messages of Short Message Service.
 * ### QPS limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Tags can mark resources, allowing enterprises or individuals to categorize templates of the same type for easier search and resource aggregation. Calls this operation to attach tags to SMS templates.
 *
 * @description - Each template can have up to 20 tags attached.
 * - Tag keys must be unique for the same template. If two tags with the same key but different values are set for a template, the new value overwrites the old value.
 * - This feature applies only to China site domestic text messages of Short Message Service.
 * ### QPS limit
 * The single-user QPS limit for this operation is 50 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Tags can mark resources, allowing enterprises or individuals to categorize templates of the same type for easier search and resource aggregation. If a template is no longer applicable to its currently bound tags, you can unbind the tags from the template. You can delete a single tag or delete tags in batches.
 *
 * @description ### QPS limit
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls will be throttled, which may affect your business. Please call the operation reasonably.
 *
 * @param request UntagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Tags can mark resources, allowing enterprises or individuals to categorize templates of the same type for easier search and resource aggregation. If a template is no longer applicable to its currently bound tags, you can unbind the tags from the template. You can delete a single tag or delete tags in batches.
 *
 * @description ### QPS limit
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls will be throttled, which may affect your business. Please call the operation reasonably.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

/**
 * @summary 修改验证码签名
 *
 * @param request UpdateExtCodeSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateExtCodeSignResponse
 */
UpdateExtCodeSignResponse Client::updateExtCodeSignWithOptions(const UpdateExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExistExtCode()) {
    query["ExistExtCode"] = request.getExistExtCode();
  }

  if (!!request.hasNewExtCode()) {
    query["NewExtCode"] = request.getNewExtCode();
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

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateExtCodeSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateExtCodeSignResponse>();
}

/**
 * @summary 修改验证码签名
 *
 * @param request UpdateExtCodeSignRequest
 * @return UpdateExtCodeSignResponse
 */
UpdateExtCodeSignResponse Client::updateExtCodeSign(const UpdateExtCodeSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateExtCodeSignWithOptions(request, runtime);
}

/**
 * @summary Modifies the signature information of an existing 5G message signature.
 *
 * @description ## Before you begin
 * Use the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation to upgrade a text SMS signature to a 5G message signature.
 * ## Instructions
 * - The edited signature information is resubmitted for review and takes effect after approval.
 * - The signature name SignName cannot be modified. It is used only to locate the 5G signature to edit.
 * ### QPS limit
 * The QPS limit for this operation is 50 calls per second per user. Requests that exceed this limit are throttled. Use this operation responsibly.
 *
 * @param request UpdateRCSSignatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRCSSignatureResponse
 */
UpdateRCSSignatureResponse Client::updateRCSSignatureWithOptions(const UpdateRCSSignatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasLatitude()) {
    query["Latitude"] = request.getLatitude();
  }

  if (!!request.hasLogo()) {
    query["Logo"] = request.getLogo();
  }

  if (!!request.hasLongitude()) {
    query["Longitude"] = request.getLongitude();
  }

  if (!!request.hasOfficeAddress()) {
    query["OfficeAddress"] = request.getOfficeAddress();
  }

  if (!!request.hasServiceEmail()) {
    query["ServiceEmail"] = request.getServiceEmail();
  }

  if (!!request.hasServicePhone()) {
    query["ServicePhone"] = request.getServicePhone();
  }

  if (!!request.hasServiceTerms()) {
    query["ServiceTerms"] = request.getServiceTerms();
  }

  if (!!request.hasServiceWebsite()) {
    query["ServiceWebsite"] = request.getServiceWebsite();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateRCSSignature"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRCSSignatureResponse>();
}

/**
 * @summary Modifies the signature information of an existing 5G message signature.
 *
 * @description ## Before you begin
 * Use the [UpgradeToRCSSignature](~~UpgradeToRCSSignature~~) operation to upgrade a text SMS signature to a 5G message signature.
 * ## Instructions
 * - The edited signature information is resubmitted for review and takes effect after approval.
 * - The signature name SignName cannot be modified. It is used only to locate the 5G signature to edit.
 * ### QPS limit
 * The QPS limit for this operation is 50 calls per second per user. Requests that exceed this limit are throttled. Use this operation responsibly.
 *
 * @param request UpdateRCSSignatureRequest
 * @return UpdateRCSSignatureResponse
 */
UpdateRCSSignatureResponse Client::updateRCSSignature(const UpdateRCSSignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateRCSSignatureWithOptions(request, runtime);
}

/**
 * @summary Submits a modification request to update SMS qualification information. The qualification re-enters the review process after submission.
 *
 * @description - Qualifications under review cannot be modified. Wait for the review process to finish or [withdraw the application](https://dysms.console.aliyun.com/domestic/text/qualification) in the Short Message Service console before making modifications.
 * - Modified SMS qualifications **must be reviewed again** (including approved qualifications). Upload materials that meet the specifications according to the [qualification material instructions](https://help.aliyun.com/document_detail/2384377.html).
 * - You **cannot modify** the qualification name, application purpose, or unified social credit code.
 * - Batch modification of SMS qualifications is not supported. Leave an interval of at least 5 seconds between modifications.
 *
 * @param tmpReq UpdateSmsQualificationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSmsQualificationResponse
 */
UpdateSmsQualificationResponse Client::updateSmsQualificationWithOptions(const UpdateSmsQualificationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateSmsQualificationShrinkRequest request = UpdateSmsQualificationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBusinessLicensePics()) {
    request.setBusinessLicensePicsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBusinessLicensePics(), "BusinessLicensePics", "json"));
  }

  if (!!tmpReq.hasOtherFiles()) {
    request.setOtherFilesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOtherFiles(), "OtherFiles", "json"));
  }

  json query = {};
  if (!!request.hasAdminIDCardExpDate()) {
    query["AdminIDCardExpDate"] = request.getAdminIDCardExpDate();
  }

  if (!!request.hasAdminIDCardFrontFace()) {
    query["AdminIDCardFrontFace"] = request.getAdminIDCardFrontFace();
  }

  if (!!request.hasAdminIDCardNo()) {
    query["AdminIDCardNo"] = request.getAdminIDCardNo();
  }

  if (!!request.hasAdminIDCardPic()) {
    query["AdminIDCardPic"] = request.getAdminIDCardPic();
  }

  if (!!request.hasAdminIDCardType()) {
    query["AdminIDCardType"] = request.getAdminIDCardType();
  }

  if (!!request.hasAdminName()) {
    query["AdminName"] = request.getAdminName();
  }

  if (!!request.hasAdminPhoneNo()) {
    query["AdminPhoneNo"] = request.getAdminPhoneNo();
  }

  if (!!request.hasBusinessLicensePicsShrink()) {
    query["BusinessLicensePics"] = request.getBusinessLicensePicsShrink();
  }

  if (!!request.hasBussinessLicenseExpDate()) {
    query["BussinessLicenseExpDate"] = request.getBussinessLicenseExpDate();
  }

  if (!!request.hasCertifyCode()) {
    query["CertifyCode"] = request.getCertifyCode();
  }

  if (!!request.hasCompanyName()) {
    query["CompanyName"] = request.getCompanyName();
  }

  if (!!request.hasLegalPersonIDCardNo()) {
    query["LegalPersonIDCardNo"] = request.getLegalPersonIDCardNo();
  }

  if (!!request.hasLegalPersonIDCardType()) {
    query["LegalPersonIDCardType"] = request.getLegalPersonIDCardType();
  }

  if (!!request.hasLegalPersonIdCardBackSide()) {
    query["LegalPersonIdCardBackSide"] = request.getLegalPersonIdCardBackSide();
  }

  if (!!request.hasLegalPersonIdCardEffTime()) {
    query["LegalPersonIdCardEffTime"] = request.getLegalPersonIdCardEffTime();
  }

  if (!!request.hasLegalPersonIdCardFrontSide()) {
    query["LegalPersonIdCardFrontSide"] = request.getLegalPersonIdCardFrontSide();
  }

  if (!!request.hasLegalPersonName()) {
    query["LegalPersonName"] = request.getLegalPersonName();
  }

  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasOtherFilesShrink()) {
    query["OtherFiles"] = request.getOtherFilesShrink();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationGroupId()) {
    query["QualificationGroupId"] = request.getQualificationGroupId();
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
    {"action" , "UpdateSmsQualification"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSmsQualificationResponse>();
}

/**
 * @summary Submits a modification request to update SMS qualification information. The qualification re-enters the review process after submission.
 *
 * @description - Qualifications under review cannot be modified. Wait for the review process to finish or [withdraw the application](https://dysms.console.aliyun.com/domestic/text/qualification) in the Short Message Service console before making modifications.
 * - Modified SMS qualifications **must be reviewed again** (including approved qualifications). Upload materials that meet the specifications according to the [qualification material instructions](https://help.aliyun.com/document_detail/2384377.html).
 * - You **cannot modify** the qualification name, application purpose, or unified social credit code.
 * - Batch modification of SMS qualifications is not supported. Leave an interval of at least 5 seconds between modifications.
 *
 * @param request UpdateSmsQualificationRequest
 * @return UpdateSmsQualificationResponse
 */
UpdateSmsQualificationResponse Client::updateSmsQualification(const UpdateSmsQualificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSmsQualificationWithOptions(request, runtime);
}

/**
 * @summary Modifies SMS signatures that have failed the review or have been approved. After the modification, an autocommit is performed to commit the signature for review, and the signature enters the pending review state.
 *
 * @description - For details about the changes between the new and original API operations, see [Announcement on updating the signature and template API operations of Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - You can modify signatures that **failed the review** or **have been approved**. For more information, see [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html). Call this API operation to modify the signature and resubmit it for review.
 * - This API operation does not support editing the name of a signature that **failed the review**. To edit the name, go to the console. [Short Message Service signature console](https://dysms.console.aliyun.com/domestic/text/sign).
 * - Signature information applied for through API operations is synchronized to the Short Message Service console. For related operations on signatures in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 *
 * @param tmpReq UpdateSmsSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSmsSignResponse
 */
UpdateSmsSignResponse Client::updateSmsSignWithOptions(const UpdateSmsSignRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateSmsSignShrinkRequest request = UpdateSmsSignShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMoreData()) {
    request.setMoreDataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMoreData(), "MoreData", "json"));
  }

  json query = {};
  if (!!request.hasAppIcpRecordId()) {
    query["AppIcpRecordId"] = request.getAppIcpRecordId();
  }

  if (!!request.hasApplySceneContent()) {
    query["ApplySceneContent"] = request.getApplySceneContent();
  }

  if (!!request.hasAuthorizationLetterId()) {
    query["AuthorizationLetterId"] = request.getAuthorizationLetterId();
  }

  if (!!request.hasMoreDataShrink()) {
    query["MoreData"] = request.getMoreDataShrink();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasQualificationId()) {
    query["QualificationId"] = request.getQualificationId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  if (!!request.hasSignSource()) {
    query["SignSource"] = request.getSignSource();
  }

  if (!!request.hasSignType()) {
    query["SignType"] = request.getSignType();
  }

  if (!!request.hasThirdParty()) {
    query["ThirdParty"] = request.getThirdParty();
  }

  if (!!request.hasTrademarkId()) {
    query["TrademarkId"] = request.getTrademarkId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSmsSign"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSmsSignResponse>();
}

/**
 * @summary Modifies SMS signatures that have failed the review or have been approved. After the modification, an autocommit is performed to commit the signature for review, and the signature enters the pending review state.
 *
 * @description - For details about the changes between the new and original API operations, see [Announcement on updating the signature and template API operations of Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - You can modify signatures that **failed the review** or **have been approved**. For more information, see [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html). Call this API operation to modify the signature and resubmit it for review.
 * - This API operation does not support editing the name of a signature that **failed the review**. To edit the name, go to the console. [Short Message Service signature console](https://dysms.console.aliyun.com/domestic/text/sign).
 * - Signature information applied for through API operations is synchronized to the Short Message Service console. For related operations on signatures in the console, see [SMS signatures](https://help.aliyun.com/document_detail/108073.html).
 *
 * @param request UpdateSmsSignRequest
 * @return UpdateSmsSignResponse
 */
UpdateSmsSignResponse Client::updateSmsSign(const UpdateSmsSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSmsSignWithOptions(request, runtime);
}

/**
 * @summary Modifies an SMS template that failed the review. The modified template is automatically submitted for review after this operation is called.
 *
 * @description - For details about the changes between the new and original operations, see [Announcement on updating signature and Related operations for Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Only templates that failed the review can be modified. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), modify the template by calling this operation, and resubmit it for review.
 * - Template modifications made through this operation are synchronized to the Short Message Service console. For console-based Related operations, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param tmpReq UpdateSmsTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSmsTemplateResponse
 */
UpdateSmsTemplateResponse Client::updateSmsTemplateWithOptions(const UpdateSmsTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateSmsTemplateShrinkRequest request = UpdateSmsTemplateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMoreData()) {
    request.setMoreDataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMoreData(), "MoreData", "json"));
  }

  json query = {};
  if (!!request.hasApplySceneContent()) {
    query["ApplySceneContent"] = request.getApplySceneContent();
  }

  if (!!request.hasIntlType()) {
    query["IntlType"] = request.getIntlType();
  }

  if (!!request.hasMoreDataShrink()) {
    query["MoreData"] = request.getMoreDataShrink();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRelatedSignName()) {
    query["RelatedSignName"] = request.getRelatedSignName();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSaleSkuCode()) {
    query["SaleSkuCode"] = request.getSaleSkuCode();
  }

  if (!!request.hasTemplateCode()) {
    query["TemplateCode"] = request.getTemplateCode();
  }

  if (!!request.hasTemplateContent()) {
    query["TemplateContent"] = request.getTemplateContent();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateRule()) {
    query["TemplateRule"] = request.getTemplateRule();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  if (!!request.hasTrafficDriving()) {
    query["TrafficDriving"] = request.getTrafficDriving();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSmsTemplate"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSmsTemplateResponse>();
}

/**
 * @summary Modifies an SMS template that failed the review. The modified template is automatically submitted for review after this operation is called.
 *
 * @description - For details about the changes between the new and original operations, see [Announcement on updating signature and Related operations for Short Message Service](https://help.aliyun.com/document_detail/2806975.html).
 * - Only templates that failed the review can be modified. Refer to [Suggestions for handling SMS review failures](https://help.aliyun.com/document_detail/65990.html), modify the template by calling this operation, and resubmit it for review.
 * - Template modifications made through this operation are synchronized to the Short Message Service console. For console-based Related operations, see [SMS templates](https://help.aliyun.com/document_detail/108085.html).
 * ### QPS limit
 * The single-user QPS limit for this operation is 1,000 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request UpdateSmsTemplateRequest
 * @return UpdateSmsTemplateResponse
 */
UpdateSmsTemplateResponse Client::updateSmsTemplate(const UpdateSmsTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSmsTemplateWithOptions(request, runtime);
}

/**
 * @summary Upgrades an approved SMS signature to a 5G message signature.
 *
 * @description Upgrades an approved SMS signature to a 5G message signature. After a successful upgrade, the system assigns a unique SignId and ChatbotCode to the signature for use in subsequent 5G message sending.
 * ## Before you begin
 * - You have created an SMS signature in the SMS console, and the signature approval status is **Approved**.
 * - You have activated the 5G message service.
 * ## Usage notes
 * - After you submit a signature upgrade, the carrier must review it.
 * - The fileKey for the Logo and BackgroundImage parameters must be obtained by uploading files through the [GetOSSInfoForUploadFile](~~GetOSSInfoForUploadFile~~) operation.
 *
 * @param request UpgradeToRCSSignatureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeToRCSSignatureResponse
 */
UpgradeToRCSSignatureResponse Client::upgradeToRCSSignatureWithOptions(const UpgradeToRCSSignatureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasLatitude()) {
    query["Latitude"] = request.getLatitude();
  }

  if (!!request.hasLogo()) {
    query["Logo"] = request.getLogo();
  }

  if (!!request.hasLongitude()) {
    query["Longitude"] = request.getLongitude();
  }

  if (!!request.hasOfficeAddress()) {
    query["OfficeAddress"] = request.getOfficeAddress();
  }

  if (!!request.hasServiceEmail()) {
    query["ServiceEmail"] = request.getServiceEmail();
  }

  if (!!request.hasServicePhone()) {
    query["ServicePhone"] = request.getServicePhone();
  }

  if (!!request.hasServiceTerms()) {
    query["ServiceTerms"] = request.getServiceTerms();
  }

  if (!!request.hasServiceWebsite()) {
    query["ServiceWebsite"] = request.getServiceWebsite();
  }

  if (!!request.hasSignName()) {
    query["SignName"] = request.getSignName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeToRCSSignature"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeToRCSSignatureResponse>();
}

/**
 * @summary Upgrades an approved SMS signature to a 5G message signature.
 *
 * @description Upgrades an approved SMS signature to a 5G message signature. After a successful upgrade, the system assigns a unique SignId and ChatbotCode to the signature for use in subsequent 5G message sending.
 * ## Before you begin
 * - You have created an SMS signature in the SMS console, and the signature approval status is **Approved**.
 * - You have activated the 5G message service.
 * ## Usage notes
 * - After you submit a signature upgrade, the carrier must review it.
 * - The fileKey for the Logo and BackgroundImage parameters must be obtained by uploading files through the [GetOSSInfoForUploadFile](~~GetOSSInfoForUploadFile~~) operation.
 *
 * @param request UpgradeToRCSSignatureRequest
 * @return UpgradeToRCSSignatureResponse
 */
UpgradeToRCSSignatureResponse Client::upgradeToRCSSignature(const UpgradeToRCSSignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeToRCSSignatureWithOptions(request, runtime);
}

/**
 * @summary Verifies the phone number and the verification code received when applying for SMS qualifications, which requires administrator phone number verification.
 *
 * @description - Call the [Get phone verification code](~~RequiredPhoneCode~~) operation first. Alibaba Cloud will send an SMS verification code to the phone number you provided.
 * - This operation does not affect the SMS qualification application process and is only used to verify the SMS verification code. When actually applying, pass the verification code in the `CertifyCode` parameter of the [Apply for SMS qualification](~~SubmitSmsQualification~~) operation.
 *
 * @param request ValidPhoneCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidPhoneCodeResponse
 */
ValidPhoneCodeResponse Client::validPhoneCodeWithOptions(const ValidPhoneCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertifyCode()) {
    query["CertifyCode"] = request.getCertifyCode();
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

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ValidPhoneCode"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidPhoneCodeResponse>();
}

/**
 * @summary Verifies the phone number and the verification code received when applying for SMS qualifications, which requires administrator phone number verification.
 *
 * @description - Call the [Get phone verification code](~~RequiredPhoneCode~~) operation first. Alibaba Cloud will send an SMS verification code to the phone number you provided.
 * - This operation does not affect the SMS qualification application process and is only used to verify the SMS verification code. When actually applying, pass the verification code in the `CertifyCode` parameter of the [Apply for SMS qualification](~~SubmitSmsQualification~~) operation.
 *
 * @param request ValidPhoneCodeRequest
 * @return ValidPhoneCodeResponse
 */
ValidPhoneCodeResponse Client::validPhoneCode(const ValidPhoneCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return validPhoneCodeWithOptions(request, runtime);
}

/**
 * @summary 物流短信运单号校验
 *
 * @param request VerifyLogisticsSmsMailNoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyLogisticsSmsMailNoResponse
 */
VerifyLogisticsSmsMailNoResponse Client::verifyLogisticsSmsMailNoWithOptions(const VerifyLogisticsSmsMailNoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpressCompanyCode()) {
    query["ExpressCompanyCode"] = request.getExpressCompanyCode();
  }

  if (!!request.hasMailNo()) {
    query["MailNo"] = request.getMailNo();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPlatformCompanyCode()) {
    query["PlatformCompanyCode"] = request.getPlatformCompanyCode();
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
    {"action" , "VerifyLogisticsSmsMailNo"},
    {"version" , "2017-05-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyLogisticsSmsMailNoResponse>();
}

/**
 * @summary 物流短信运单号校验
 *
 * @param request VerifyLogisticsSmsMailNoRequest
 * @return VerifyLogisticsSmsMailNoResponse
 */
VerifyLogisticsSmsMailNoResponse Client::verifyLogisticsSmsMailNo(const VerifyLogisticsSmsMailNoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyLogisticsSmsMailNoWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525