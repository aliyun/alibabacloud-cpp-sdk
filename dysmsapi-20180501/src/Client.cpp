#include <darabonba/Core.hpp>
#include <alibabacloud/Dysmsapi20180501.hpp>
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
using namespace AlibabaCloud::Dysmsapi20180501::Models;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{

AlibabaCloud::Dysmsapi20180501::Client::Client(Config &config): OpenApiClient(config){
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
 * @summary Sends text messages in batches to destinations outside the Chinese mainland.
 *
 * @description - This operation does not support sending text messages to the Chinese mainland.
 * - The BatchSendMessageToGlobe operation is mainly used for sending small batches of promotional and notification text messages. To send text messages in large batches, use the quick send feature in the Short Message Service (SMS) console.
 * - If you have requirements for text message timeliness, use the [SendMessageToGlobe](https://www.alibabacloud.com/help/zh/sms/developer-reference/api-dysmsapi-2018-05-01-batchsendmessagetoglobe) operation.
 * - In a single request, you can send text messages to up to 1,000 mobile phone numbers.
 * ### QPS limit
 * The queries per second (QPS) limit for a single user (the same Alibaba Cloud account) is 1 call per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request BatchSendMessageToGlobeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchSendMessageToGlobeResponse
 */
BatchSendMessageToGlobeResponse Client::batchSendMessageToGlobeWithOptions(const BatchSendMessageToGlobeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelId()) {
    query["ChannelId"] = request.getChannelId();
  }

  if (!!request.hasFrom()) {
    query["From"] = request.getFrom();
  }

  if (!!request.hasMessage()) {
    query["Message"] = request.getMessage();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTo()) {
    query["To"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  if (!!request.hasValidityPeriod()) {
    query["ValidityPeriod"] = request.getValidityPeriod();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchSendMessageToGlobe"},
    {"version" , "2018-05-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchSendMessageToGlobeResponse>();
}

/**
 * @summary Sends text messages in batches to destinations outside the Chinese mainland.
 *
 * @description - This operation does not support sending text messages to the Chinese mainland.
 * - The BatchSendMessageToGlobe operation is mainly used for sending small batches of promotional and notification text messages. To send text messages in large batches, use the quick send feature in the Short Message Service (SMS) console.
 * - If you have requirements for text message timeliness, use the [SendMessageToGlobe](https://www.alibabacloud.com/help/zh/sms/developer-reference/api-dysmsapi-2018-05-01-batchsendmessagetoglobe) operation.
 * - In a single request, you can send text messages to up to 1,000 mobile phone numbers.
 * ### QPS limit
 * The queries per second (QPS) limit for a single user (the same Alibaba Cloud account) is 1 call per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request BatchSendMessageToGlobeRequest
 * @return BatchSendMessageToGlobeResponse
 */
BatchSendMessageToGlobeResponse Client::batchSendMessageToGlobe(const BatchSendMessageToGlobeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchSendMessageToGlobeWithOptions(request, runtime);
}

/**
 * @summary Reports SMS conversion rate statistics to the Alibaba Cloud international SMS platform.
 *
 * @description Metric descriptions:
 * - OTP sent: The number of OTP messages sent.
 * - OTP conversions: The number of OTP conversions. (The user successfully receives the verification code, and the event is reported back.)
 * Conversion rate = OTP conversions / OTP sent.
 *
 * @param request ConversionDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConversionDataResponse
 */
ConversionDataResponse Client::conversionDataWithOptions(const ConversionDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversionRate()) {
    body["ConversionRate"] = request.getConversionRate();
  }

  if (!!request.hasReportTime()) {
    body["ReportTime"] = request.getReportTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ConversionData"},
    {"version" , "2018-05-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConversionDataResponse>();
}

/**
 * @summary Reports SMS conversion rate statistics to the Alibaba Cloud international SMS platform.
 *
 * @description Metric descriptions:
 * - OTP sent: The number of OTP messages sent.
 * - OTP conversions: The number of OTP conversions. (The user successfully receives the verification code, and the event is reported back.)
 * Conversion rate = OTP conversions / OTP sent.
 *
 * @param request ConversionDataRequest
 * @return ConversionDataResponse
 */
ConversionDataResponse Client::conversionData(const ConversionDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return conversionDataWithOptions(request, runtime);
}

/**
 * @summary Queries the SMS delivery records by using the message ID.
 *
 * @description ### QPS limits
 * The queries per second (QPS) limit on this API operation for a single user (within the same Alibaba Cloud account) is 300 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
 *
 * @param request QueryMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMessageResponse
 */
QueryMessageResponse Client::queryMessageWithOptions(const QueryMessageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMessageId()) {
    query["MessageId"] = request.getMessageId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMessage"},
    {"version" , "2018-05-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMessageResponse>();
}

/**
 * @summary Queries the SMS delivery records by using the message ID.
 *
 * @description ### QPS limits
 * The queries per second (QPS) limit on this API operation for a single user (within the same Alibaba Cloud account) is 300 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
 *
 * @param request QueryMessageRequest
 * @return QueryMessageResponse
 */
QueryMessageResponse Client::queryMessage(const QueryMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMessageWithOptions(request, runtime);
}

/**
 * @summary Sends a text message to Hong Kong (China), Macao (China), Taiwan (China), and regions outside the Chinese mainland.
 *
 * @description - You can invoke this operation to send text messages to Hong Kong (China), Macao (China), Taiwan (China), and regions outside the Chinese mainland, or manually send text messages on the [Send node](https://sms.console.alibabacloud.com/batch) interface.
 * - This operation does not support sending text messages to the Chinese mainland.
 * - Resource plans cannot be used when your account has an overdue payment. Check your [account balance](https://home.console.alibabacloud.com/home/dashboard/ProductAndService) and [resource plan balance](https://sms-intl.console.aliyun.com/expense) before you invoke this operation.
 * - Short Message Service (SMS) on the international site is billed based on the commit status of text messages. You are still charged even if the carrier receipt indicates "failed". For details about resource plans and the pay-as-you-go billing method, see [Billing](https://www.alibabacloud.com/help/zh/sms/product-overview/pricing).
 * ### QPS limit
 * The queries per second (QPS) limit for a single user (the same Alibaba Cloud account) on this operation is 2,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request SendMessageToGlobeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendMessageToGlobeResponse
 */
SendMessageToGlobeResponse Client::sendMessageToGlobeWithOptions(const SendMessageToGlobeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelId()) {
    query["ChannelId"] = request.getChannelId();
  }

  if (!!request.hasFrom()) {
    query["From"] = request.getFrom();
  }

  if (!!request.hasMessage()) {
    query["Message"] = request.getMessage();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTo()) {
    query["To"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  if (!!request.hasValidityPeriod()) {
    query["ValidityPeriod"] = request.getValidityPeriod();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendMessageToGlobe"},
    {"version" , "2018-05-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendMessageToGlobeResponse>();
}

/**
 * @summary Sends a text message to Hong Kong (China), Macao (China), Taiwan (China), and regions outside the Chinese mainland.
 *
 * @description - You can invoke this operation to send text messages to Hong Kong (China), Macao (China), Taiwan (China), and regions outside the Chinese mainland, or manually send text messages on the [Send node](https://sms.console.alibabacloud.com/batch) interface.
 * - This operation does not support sending text messages to the Chinese mainland.
 * - Resource plans cannot be used when your account has an overdue payment. Check your [account balance](https://home.console.alibabacloud.com/home/dashboard/ProductAndService) and [resource plan balance](https://sms-intl.console.aliyun.com/expense) before you invoke this operation.
 * - Short Message Service (SMS) on the international site is billed based on the commit status of text messages. You are still charged even if the carrier receipt indicates "failed". For details about resource plans and the pay-as-you-go billing method, see [Billing](https://www.alibabacloud.com/help/zh/sms/product-overview/pricing).
 * ### QPS limit
 * The queries per second (QPS) limit for a single user (the same Alibaba Cloud account) on this operation is 2,000 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request SendMessageToGlobeRequest
 * @return SendMessageToGlobeResponse
 */
SendMessageToGlobeResponse Client::sendMessageToGlobe(const SendMessageToGlobeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendMessageToGlobeWithOptions(request, runtime);
}

/**
 * @summary Sends a text message by using a message template. This operation supports sending text messages only to the Chinese mainland.
 *
 * @description ### Usage notes
 * The SendMessageWithTemplate operation only supports sending text messages to the Chinese mainland.
 *
 * @param request SendMessageWithTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendMessageWithTemplateResponse
 */
SendMessageWithTemplateResponse Client::sendMessageWithTemplateWithOptions(const SendMessageWithTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelId()) {
    query["ChannelId"] = request.getChannelId();
  }

  if (!!request.hasFrom()) {
    query["From"] = request.getFrom();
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

  if (!!request.hasTo()) {
    query["To"] = request.getTo();
  }

  if (!!request.hasValidityPeriod()) {
    query["ValidityPeriod"] = request.getValidityPeriod();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendMessageWithTemplate"},
    {"version" , "2018-05-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendMessageWithTemplateResponse>();
}

/**
 * @summary Sends a text message by using a message template. This operation supports sending text messages only to the Chinese mainland.
 *
 * @description ### Usage notes
 * The SendMessageWithTemplate operation only supports sending text messages to the Chinese mainland.
 *
 * @param request SendMessageWithTemplateRequest
 * @return SendMessageWithTemplateResponse
 */
SendMessageWithTemplateResponse Client::sendMessageWithTemplate(const SendMessageWithTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendMessageWithTemplateWithOptions(request, runtime);
}

/**
 * @summary Sends an RCS text, image, video, standalone card, or carousel message to an international mobile phone number. This operation is only supported for international site customers who have activated the international SMS and RCS services. Before calling this operation, ensure that the agent used for sending is registered in the target country or region and the carrier network. The operation synchronously returns the acceptance result. Confirm the delivery and read statuses through receipts.
 *
 * @param tmpReq SendRcsMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendRcsMessageResponse
 */
SendRcsMessageResponse Client::sendRcsMessageWithOptions(const SendRcsMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SendRcsMessageShrinkRequest request = SendRcsMessageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContent()) {
    request.setContentShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContent(), "Content", "json"));
  }

  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasContentShrink()) {
    query["Content"] = request.getContentShrink();
  }

  if (!!request.hasExtra()) {
    query["Extra"] = request.getExtra();
  }

  if (!!request.hasRecipient()) {
    query["Recipient"] = request.getRecipient();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendRcsMessage"},
    {"version" , "2018-05-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendRcsMessageResponse>();
}

/**
 * @summary Sends an RCS text, image, video, standalone card, or carousel message to an international mobile phone number. This operation is only supported for international site customers who have activated the international SMS and RCS services. Before calling this operation, ensure that the agent used for sending is registered in the target country or region and the carrier network. The operation synchronously returns the acceptance result. Confirm the delivery and read statuses through receipts.
 *
 * @param request SendRcsMessageRequest
 * @return SendRcsMessageResponse
 */
SendRcsMessageResponse Client::sendRcsMessage(const SendRcsMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendRcsMessageWithOptions(request, runtime);
}

/**
 * @summary Reports the delivery status of the SMS message corresponding to each message ID to the Alibaba Cloud international SMS platform.
 *
 * @description Metric description:
 * - OTP sent: The number of verification codes sent.
 * - OTP conversions: The number of verification codes successfully received and reported back by users.
 * Conversion rate = OTP conversions / OTP sent.
 * > The conversion rate feedback feature may intrude on your business system to some extent. To prevent API call fluctuations from affecting your business logic, consider the following measures:
 * - Use an asynchronous mode, such as a queue or event-driven approach, to call the API.
 * - Implement a fallback mechanism to protect your business logic, such as manual fallback or automatic fallback by using a circuit breaker.
 *
 * @param request SmsConversionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SmsConversionResponse
 */
SmsConversionResponse Client::smsConversionWithOptions(const SmsConversionRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasTo()) {
    query["To"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SmsConversion"},
    {"version" , "2018-05-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SmsConversionResponse>();
}

/**
 * @summary Reports the delivery status of the SMS message corresponding to each message ID to the Alibaba Cloud international SMS platform.
 *
 * @description Metric description:
 * - OTP sent: The number of verification codes sent.
 * - OTP conversions: The number of verification codes successfully received and reported back by users.
 * Conversion rate = OTP conversions / OTP sent.
 * > The conversion rate feedback feature may intrude on your business system to some extent. To prevent API call fluctuations from affecting your business logic, consider the following measures:
 * - Use an asynchronous mode, such as a queue or event-driven approach, to call the API.
 * - Implement a fallback mechanism to protect your business logic, such as manual fallback or automatic fallback by using a circuit breaker.
 *
 * @param request SmsConversionRequest
 * @return SmsConversionResponse
 */
SmsConversionResponse Client::smsConversion(const SmsConversionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return smsConversionWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501