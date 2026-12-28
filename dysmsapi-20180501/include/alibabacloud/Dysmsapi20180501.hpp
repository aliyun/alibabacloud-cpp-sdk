// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DYSMSAPI20180501_HPP_
#define ALIBABACLOUD_DYSMSAPI20180501_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Dysmsapi20180501Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Dysmsapi20180501.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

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
      Models::BatchSendMessageToGlobeResponse batchSendMessageToGlobeWithOptions(const Models::BatchSendMessageToGlobeRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::BatchSendMessageToGlobeResponse batchSendMessageToGlobe(const Models::BatchSendMessageToGlobeRequest &request);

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
      Models::ConversionDataResponse conversionDataWithOptions(const Models::ConversionDataRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ConversionDataResponse conversionData(const Models::ConversionDataRequest &request);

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
      Models::QueryMessageResponse queryMessageWithOptions(const Models::QueryMessageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SMS delivery records by using the message ID.
       *
       * @description ### QPS limits
       * The queries per second (QPS) limit on this API operation for a single user (within the same Alibaba Cloud account) is 300 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
       *
       * @param request QueryMessageRequest
       * @return QueryMessageResponse
       */
      Models::QueryMessageResponse queryMessage(const Models::QueryMessageRequest &request);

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
      Models::SendMessageToGlobeResponse sendMessageToGlobeWithOptions(const Models::SendMessageToGlobeRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendMessageToGlobeResponse sendMessageToGlobe(const Models::SendMessageToGlobeRequest &request);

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
      Models::SendMessageWithTemplateResponse sendMessageWithTemplateWithOptions(const Models::SendMessageWithTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a text message by using a message template. This operation supports sending text messages only to the Chinese mainland.
       *
       * @description ### Usage notes
       * The SendMessageWithTemplate operation only supports sending text messages to the Chinese mainland.
       *
       * @param request SendMessageWithTemplateRequest
       * @return SendMessageWithTemplateResponse
       */
      Models::SendMessageWithTemplateResponse sendMessageWithTemplate(const Models::SendMessageWithTemplateRequest &request);

      /**
       * @summary Sends an RCS text, image, video, standalone card, or carousel message to an international mobile phone number. This operation is only supported for international site customers who have activated the international SMS and RCS services. Before calling this operation, ensure that the agent used for sending is registered in the target country or region and the carrier network. The operation synchronously returns the acceptance result. Confirm the delivery and read statuses through receipts.
       *
       * @param tmpReq SendRcsMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendRcsMessageResponse
       */
      Models::SendRcsMessageResponse sendRcsMessageWithOptions(const Models::SendRcsMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends an RCS text, image, video, standalone card, or carousel message to an international mobile phone number. This operation is only supported for international site customers who have activated the international SMS and RCS services. Before calling this operation, ensure that the agent used for sending is registered in the target country or region and the carrier network. The operation synchronously returns the acceptance result. Confirm the delivery and read statuses through receipts.
       *
       * @param request SendRcsMessageRequest
       * @return SendRcsMessageResponse
       */
      Models::SendRcsMessageResponse sendRcsMessage(const Models::SendRcsMessageRequest &request);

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
      Models::SmsConversionResponse smsConversionWithOptions(const Models::SmsConversionRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SmsConversionResponse smsConversion(const Models::SmsConversionRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501
#endif
