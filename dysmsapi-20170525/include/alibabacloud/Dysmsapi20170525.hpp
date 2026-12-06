// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DYSMSAPI20170525_HPP_
#define ALIBABACLOUD_DYSMSAPI20170525_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Dysmsapi20170525Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Dysmsapi20170525.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary 添加验证码签名信息
       *
       * @param request AddExtCodeSignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddExtCodeSignResponse
       */
      Models::AddExtCodeSignResponse addExtCodeSignWithOptions(const Models::AddExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 添加验证码签名信息
       *
       * @param request AddExtCodeSignRequest
       * @return AddExtCodeSignResponse
       */
      Models::AddExtCodeSignResponse addExtCodeSign(const Models::AddExtCodeSignRequest &request);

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
      Models::AddRcsSignMenuResponse addRcsSignMenuWithOptions(const Models::AddRcsSignMenuRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AddRcsSignMenuResponse addRcsSignMenu(const Models::AddRcsSignMenuRequest &request);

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
      Models::AddShortUrlResponse addShortUrlWithOptions(const Models::AddShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AddShortUrlResponse addShortUrl(const Models::AddShortUrlRequest &request);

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
      Models::AddSmsSignResponse addSmsSignWithOptions(const Models::AddSmsSignRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AddSmsSignResponse addSmsSign(const Models::AddSmsSignRequest &request);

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
      Models::AddSmsTemplateResponse addSmsTemplateWithOptions(const Models::AddSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AddSmsTemplateResponse addSmsTemplate(const Models::AddSmsTemplateRequest &request);

      /**
       * @summary Associates signatures with a template. When you use this template to send messages, the SMS service specifications corresponding to the template are applied to the associated signatures.
       *
       * @param request AddTemplateSignRelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTemplateSignRelResponse
       */
      Models::AddTemplateSignRelResponse addTemplateSignRelWithOptions(const Models::AddTemplateSignRelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates signatures with a template. When you use this template to send messages, the SMS service specifications corresponding to the template are applied to the associated signatures.
       *
       * @param request AddTemplateSignRelRequest
       * @return AddTemplateSignRelResponse
       */
      Models::AddTemplateSignRelResponse addTemplateSignRel(const Models::AddTemplateSignRelRequest &request);

      /**
       * @summary Replaces the qualification and authorization letter for a signature.
       *
       * @param request ChangeSignatureQualificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeSignatureQualificationResponse
       */
      Models::ChangeSignatureQualificationResponse changeSignatureQualificationWithOptions(const Models::ChangeSignatureQualificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces the qualification and authorization letter for a signature.
       *
       * @param request ChangeSignatureQualificationRequest
       * @return ChangeSignatureQualificationResponse
       */
      Models::ChangeSignatureQualificationResponse changeSignatureQualification(const Models::ChangeSignatureQualificationRequest &request);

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
      Models::CheckMobilesCardSupportResponse checkMobilesCardSupportWithOptions(const Models::CheckMobilesCardSupportRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CheckMobilesCardSupportResponse checkMobilesCardSupport(const Models::CheckMobilesCardSupportRequest &request);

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
      Models::ConversionDataIntlResponse conversionDataIntlWithOptions(const Models::ConversionDataIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ConversionDataIntlResponse conversionDataIntl(const Models::ConversionDataIntlRequest &request);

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
      Models::CreateCardSmsTemplateResponse createCardSmsTemplateWithOptions(const Models::CreateCardSmsTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateCardSmsTemplateResponse createCardSmsTemplate(const Models::CreateCardSmsTemplateRequest &request);

      /**
       * @summary Manages operation orders for digital SMS signatures.
       *
       * @description Creates, updates, or deletes a signature.
       *
       * @param tmpReq CreateDigitalSignOrderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDigitalSignOrderResponse
       */
      Models::CreateDigitalSignOrderResponse createDigitalSignOrderWithOptions(const Models::CreateDigitalSignOrderRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manages operation orders for digital SMS signatures.
       *
       * @description Creates, updates, or deletes a signature.
       *
       * @param request CreateDigitalSignOrderRequest
       * @return CreateDigitalSignOrderResponse
       */
      Models::CreateDigitalSignOrderResponse createDigitalSignOrder(const Models::CreateDigitalSignOrderRequest &request);

      /**
       * @summary Creates a digital SMS template.
       *
       * @description Creates a digital SMS template.
       *
       * @param request CreateDigitalSmsTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDigitalSmsTemplateResponse
       */
      Models::CreateDigitalSmsTemplateResponse createDigitalSmsTemplateWithOptions(const Models::CreateDigitalSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a digital SMS template.
       *
       * @description Creates a digital SMS template.
       *
       * @param request CreateDigitalSmsTemplateRequest
       * @return CreateDigitalSmsTemplateResponse
       */
      Models::CreateDigitalSmsTemplateResponse createDigitalSmsTemplate(const Models::CreateDigitalSmsTemplateRequest &request);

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
      Models::CreateRCSAssetResponse createRCSAssetWithOptions(const Models::CreateRCSAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateRCSAssetResponse createRCSAsset(const Models::CreateRCSAssetRequest &request);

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
      Models::CreateRCSMobileCapableTaskResponse createRCSMobileCapableTaskWithOptions(const Models::CreateRCSMobileCapableTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateRCSMobileCapableTaskResponse createRCSMobileCapableTask(const Models::CreateRCSMobileCapableTaskRequest &request);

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
      Models::CreateRCSTemplateResponse createRCSTemplateWithOptions(const Models::CreateRCSTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateRCSTemplateResponse createRCSTemplate(const Models::CreateRCSTemplateRequest &request);

      /**
       * @summary 创建短链
       *
       * @param request CreateSmartShortUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSmartShortUrlResponse
       */
      Models::CreateSmartShortUrlResponse createSmartShortUrlWithOptions(const Models::CreateSmartShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 创建短链
       *
       * @param request CreateSmartShortUrlRequest
       * @return CreateSmartShortUrlResponse
       */
      Models::CreateSmartShortUrlResponse createSmartShortUrl(const Models::CreateSmartShortUrlRequest &request);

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
      Models::CreateSmsAppIcpRecordResponse createSmsAppIcpRecordWithOptions(const Models::CreateSmsAppIcpRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an APP-ICP filing entity. Scenarios: ICP filing information must be uploaded when the signature source is APP. The signature source online APP is no longer supported.
       *
       * @description <notice>The signature source **Released APP** is no longer supported.</notice>
       * If you select Released APP as the signature source, you must upload an ICP filing screenshot.
       *
       * @param request CreateSmsAppIcpRecordRequest
       * @return CreateSmsAppIcpRecordResponse
       */
      Models::CreateSmsAppIcpRecordResponse createSmsAppIcpRecord(const Models::CreateSmsAppIcpRecordRequest &request);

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
      Models::CreateSmsAuthorizationLetterResponse createSmsAuthorizationLetterWithOptions(const Models::CreateSmsAuthorizationLetterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateSmsAuthorizationLetterResponse createSmsAuthorizationLetter(const Models::CreateSmsAuthorizationLetterRequest &request);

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
      Models::CreateSmsSignResponse createSmsSignWithOptions(const Models::CreateSmsSignRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateSmsSignResponse createSmsSign(const Models::CreateSmsSignRequest &request);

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
      Models::CreateSmsTemplateResponse createSmsTemplateWithOptions(const Models::CreateSmsTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateSmsTemplateResponse createSmsTemplate(const Models::CreateSmsTemplateRequest &request);

      /**
       * @summary Creates a trademark entity. Scenarios: Upload trademark information when the signature source is set to trademark.
       *
       * @description The trademark must be searchable on the China Trademark Office website of the National Intellectual Property Administration, and the trademark owner must match the enterprise name.
       *
       * @param request CreateSmsTrademarkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSmsTrademarkResponse
       */
      Models::CreateSmsTrademarkResponse createSmsTrademarkWithOptions(const Models::CreateSmsTrademarkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a trademark entity. Scenarios: Upload trademark information when the signature source is set to trademark.
       *
       * @description The trademark must be searchable on the China Trademark Office website of the National Intellectual Property Administration, and the trademark owner must match the enterprise name.
       *
       * @param request CreateSmsTrademarkRequest
       * @return CreateSmsTrademarkResponse
       */
      Models::CreateSmsTrademarkResponse createSmsTrademark(const Models::CreateSmsTrademarkRequest &request);

      /**
       * @summary 删除验证码签名
       *
       * @param request DeleteExtCodeSignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteExtCodeSignResponse
       */
      Models::DeleteExtCodeSignResponse deleteExtCodeSignWithOptions(const Models::DeleteExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除验证码签名
       *
       * @param request DeleteExtCodeSignRequest
       * @return DeleteExtCodeSignResponse
       */
      Models::DeleteExtCodeSignResponse deleteExtCodeSign(const Models::DeleteExtCodeSignRequest &request);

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
      Models::DeleteRCSAssetResponse deleteRCSAssetWithOptions(const Models::DeleteRCSAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteRCSAssetResponse deleteRCSAsset(const Models::DeleteRCSAssetRequest &request);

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
      Models::DeleteShortUrlResponse deleteShortUrlWithOptions(const Models::DeleteShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteShortUrlResponse deleteShortUrl(const Models::DeleteShortUrlRequest &request);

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
      Models::DeleteSmsQualificationResponse deleteSmsQualificationWithOptions(const Models::DeleteSmsQualificationRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteSmsQualificationResponse deleteSmsQualification(const Models::DeleteSmsQualificationRequest &request);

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
      Models::DeleteSmsSignResponse deleteSmsSignWithOptions(const Models::DeleteSmsSignRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteSmsSignResponse deleteSmsSign(const Models::DeleteSmsSignRequest &request);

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
      Models::DeleteSmsTemplateResponse deleteSmsTemplateWithOptions(const Models::DeleteSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteSmsTemplateResponse deleteSmsTemplate(const Models::DeleteSmsTemplateRequest &request);

      /**
       * @summary Dissociates signatures from a template. After the dissociation, the SMS service specifications associated with the signatures no longer apply when the template is used to send messages.
       *
       * @param request DeleteTemplateSignRelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTemplateSignRelResponse
       */
      Models::DeleteTemplateSignRelResponse deleteTemplateSignRelWithOptions(const Models::DeleteTemplateSignRelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates signatures from a template. After the dissociation, the SMS service specifications associated with the signatures no longer apply when the template is used to send messages.
       *
       * @param request DeleteTemplateSignRelRequest
       * @return DeleteTemplateSignRelResponse
       */
      Models::DeleteTemplateSignRelResponse deleteTemplateSignRel(const Models::DeleteTemplateSignRelRequest &request);

      /**
       * @summary Queries the sending records and sending status of card SMS messages for a single phone number.
       *
       * @param request GetCardSmsDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCardSmsDetailsResponse
       */
      Models::GetCardSmsDetailsResponse getCardSmsDetailsWithOptions(const Models::GetCardSmsDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the sending records and sending status of card SMS messages for a single phone number.
       *
       * @param request GetCardSmsDetailsRequest
       * @return GetCardSmsDetailsResponse
       */
      Models::GetCardSmsDetailsResponse getCardSmsDetails(const Models::GetCardSmsDetailsRequest &request);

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
      Models::GetCardSmsLinkResponse getCardSmsLinkWithOptions(const Models::GetCardSmsLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetCardSmsLinkResponse getCardSmsLink(const Models::GetCardSmsLinkRequest &request);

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
      Models::GetMediaResourceIdResponse getMediaResourceIdWithOptions(const Models::GetMediaResourceIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Converts images and videos uploaded by users to the card message OSS storage into resource data for unified management, and returns resource IDs that users can manage on their own.
       *
       * @description ### QPS limit
       * The single-user QPS limit for this operation is 300 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request GetMediaResourceIdRequest
       * @return GetMediaResourceIdResponse
       */
      Models::GetMediaResourceIdResponse getMediaResourceId(const Models::GetMediaResourceIdRequest &request);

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
      Models::GetOSSInfoForCardTemplateResponse getOSSInfoForCardTemplateWithOptions(const Darabonba::RuntimeOptions &runtime);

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
      Models::GetOSSInfoForCardTemplateResponse getOSSInfoForCardTemplate();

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
      Models::GetOSSInfoForUploadFileResponse getOSSInfoForUploadFileWithOptions(const Models::GetOSSInfoForUploadFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the OSS resource configuration information that is used for subsequent OSS file upload operations.
       *
       * @description - When you create a signature or template, you can upload materials such as login page screenshots with links, backend page screenshots, software copyright certificates, and supplementary agreements. These materials help reviewers understand your business details. If you have multiple materials, you can combine them into a single file. Supported formats include png, jpg, jpeg, doc, docx, and pdf.
       * - Additional materials required for creating a signature or template can be uploaded to the OSS file system for storage. For file upload operations, see [Upload files to OSS](https://help.aliyun.com/document_detail/2833114.html).
       *
       * @param request GetOSSInfoForUploadFileRequest
       * @return GetOSSInfoForUploadFileResponse
       */
      Models::GetOSSInfoForUploadFileResponse getOSSInfoForUploadFile(const Models::GetOSSInfoForUploadFileRequest &request);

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
      Models::GetQualificationOssInfoResponse getQualificationOssInfoWithOptions(const Models::GetQualificationOssInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetQualificationOssInfoResponse getQualificationOssInfo(const Models::GetQualificationOssInfoRequest &request);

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
      Models::GetRCSSignatureResponse getRCSSignatureWithOptions(const Models::GetRCSSignatureRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetRCSSignatureResponse getRCSSignature(const Models::GetRCSSignatureRequest &request);

      /**
       * @summary Retrieves the OSS information for OCR.
       *
       * @param request GetSmsOcrOssInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSmsOcrOssInfoResponse
       */
      Models::GetSmsOcrOssInfoResponse getSmsOcrOssInfoWithOptions(const Models::GetSmsOcrOssInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the OSS information for OCR.
       *
       * @param request GetSmsOcrOssInfoRequest
       * @return GetSmsOcrOssInfoResponse
       */
      Models::GetSmsOcrOssInfoResponse getSmsOcrOssInfo(const Models::GetSmsOcrOssInfoRequest &request);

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
      Models::GetSmsSignResponse getSmsSignWithOptions(const Models::GetSmsSignRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetSmsSignResponse getSmsSign(const Models::GetSmsSignRequest &request);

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
      Models::GetSmsTemplateResponse getSmsTemplateWithOptions(const Models::GetSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetSmsTemplateResponse getSmsTemplate(const Models::GetSmsTemplateRequest &request);

      /**
       * @summary Queries the details of a template list (new operation).
       *
       * @param tmpReq GetSmsTemplateListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSmsTemplateListResponse
       */
      Models::GetSmsTemplateListResponse getSmsTemplateListWithOptions(const Models::GetSmsTemplateListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a template list (new operation).
       *
       * @param request GetSmsTemplateListRequest
       * @return GetSmsTemplateListResponse
       */
      Models::GetSmsTemplateListResponse getSmsTemplateList(const Models::GetSmsTemplateListRequest &request);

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
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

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
      Models::ModifySmsSignResponse modifySmsSignWithOptions(const Models::ModifySmsSignRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ModifySmsSignResponse modifySmsSign(const Models::ModifySmsSignRequest &request);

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
      Models::ModifySmsTemplateResponse modifySmsTemplateWithOptions(const Models::ModifySmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ModifySmsTemplateResponse modifySmsTemplate(const Models::ModifySmsTemplateRequest &request);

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
      Models::QueryCardSmsTemplateResponse queryCardSmsTemplateWithOptions(const Models::QueryCardSmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryCardSmsTemplateResponse queryCardSmsTemplate(const Models::QueryCardSmsTemplateRequest &request);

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
      Models::QueryCardSmsTemplateReportResponse queryCardSmsTemplateReportWithOptions(const Models::QueryCardSmsTemplateReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parsing data of a specified card SMS template. The parsing data includes the number of successful SMS parsing receipts, the number of message exposures, and the number of message clicks.
       *
       * @description ### QPS limit
       * The QPS limit on this operation is 300 calls per second per user. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Call this operation at a reasonable pace.
       *
       * @param request QueryCardSmsTemplateReportRequest
       * @return QueryCardSmsTemplateReportResponse
       */
      Models::QueryCardSmsTemplateReportResponse queryCardSmsTemplateReport(const Models::QueryCardSmsTemplateReportRequest &request);

      /**
       * @summary Retrieves the name of an approved digital SMS signature.
       *
       * @description Query scope: Only digital SMS signatures applied for under the current Alibaba Cloud account can be queried.
       *
       * @param request QueryDigitalSignByNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDigitalSignByNameResponse
       */
      Models::QueryDigitalSignByNameResponse queryDigitalSignByNameWithOptions(const Models::QueryDigitalSignByNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the name of an approved digital SMS signature.
       *
       * @description Query scope: Only digital SMS signatures applied for under the current Alibaba Cloud account can be queried.
       *
       * @param request QueryDigitalSignByNameRequest
       * @return QueryDigitalSignByNameResponse
       */
      Models::QueryDigitalSignByNameResponse queryDigitalSignByName(const Models::QueryDigitalSignByNameRequest &request);

      /**
       * @summary 查询验证码签名
       *
       * @param request QueryExtCodeSignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryExtCodeSignResponse
       */
      Models::QueryExtCodeSignResponse queryExtCodeSignWithOptions(const Models::QueryExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询验证码签名
       *
       * @param request QueryExtCodeSignRequest
       * @return QueryExtCodeSignResponse
       */
      Models::QueryExtCodeSignResponse queryExtCodeSign(const Models::QueryExtCodeSignRequest &request);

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
      Models::QueryMobilesCardSupportResponse queryMobilesCardSupportWithOptions(const Models::QueryMobilesCardSupportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether phone numbers support card SMS.
       *
       * @description - Alibaba Cloud accounts that have not activated the card SMS service cannot call this API operation.
       * - Card SMS is currently in the internal invitation phase. Contact your Alibaba Cloud account manager to apply for activation or [contact Alibaba Cloud pre-sales consulting](https://help.aliyun.com/document_detail/464625.html).
       *
       * @param request QueryMobilesCardSupportRequest
       * @return QueryMobilesCardSupportResponse
       */
      Models::QueryMobilesCardSupportResponse queryMobilesCardSupport(const Models::QueryMobilesCardSupportRequest &request);

      /**
       * @summary 点击明细查询
       *
       * @param request QueryPageSmartShortUrlLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPageSmartShortUrlLogResponse
       */
      Models::QueryPageSmartShortUrlLogResponse queryPageSmartShortUrlLogWithOptions(const Models::QueryPageSmartShortUrlLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 点击明细查询
       *
       * @param request QueryPageSmartShortUrlLogRequest
       * @return QueryPageSmartShortUrlLogResponse
       */
      Models::QueryPageSmartShortUrlLogResponse queryPageSmartShortUrlLog(const Models::QueryPageSmartShortUrlLogRequest &request);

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
      Models::QueryRCSAssetDetailResponse queryRCSAssetDetailWithOptions(const Models::QueryRCSAssetDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryRCSAssetDetailResponse queryRCSAssetDetail(const Models::QueryRCSAssetDetailRequest &request);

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
      Models::QueryRCSAssetListResponse queryRCSAssetListWithOptions(const Models::QueryRCSAssetListRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryRCSAssetListResponse queryRCSAssetList(const Models::QueryRCSAssetListRequest &request);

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
      Models::QueryRCSMobileCapableResponse queryRCSMobileCapableWithOptions(const Models::QueryRCSMobileCapableRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryRCSMobileCapableResponse queryRCSMobileCapable(const Models::QueryRCSMobileCapableRequest &request);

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
      Models::QueryRCSMobileCapableTaskResultResponse queryRCSMobileCapableTaskResultWithOptions(const Models::QueryRCSMobileCapableTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryRCSMobileCapableTaskResultResponse queryRCSMobileCapableTaskResult(const Models::QueryRCSMobileCapableTaskResultRequest &request);

      /**
       * @summary Queries the sending details of 5G messages.
       *
       * @param request QueryRCSSendRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRCSSendRecordsResponse
       */
      Models::QueryRCSSendRecordsResponse queryRCSSendRecordsWithOptions(const Models::QueryRCSSendRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the sending details of 5G messages.
       *
       * @param request QueryRCSSendRecordsRequest
       * @return QueryRCSSendRecordsResponse
       */
      Models::QueryRCSSendRecordsResponse queryRCSSendRecords(const Models::QueryRCSSendRecordsRequest &request);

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
      Models::QueryRCSTemplateResponse queryRCSTemplateWithOptions(const Models::QueryRCSTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryRCSTemplateResponse queryRCSTemplate(const Models::QueryRCSTemplateRequest &request);

      /**
       * @summary Queries the details of upstream 5G messages.
       *
       * @param request QueryRCSUpRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRCSUpRecordsResponse
       */
      Models::QueryRCSUpRecordsResponse queryRCSUpRecordsWithOptions(const Models::QueryRCSUpRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of upstream 5G messages.
       *
       * @param request QueryRCSUpRecordsRequest
       * @return QueryRCSUpRecordsResponse
       */
      Models::QueryRCSUpRecordsResponse queryRCSUpRecords(const Models::QueryRCSUpRecordsRequest &request);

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
      Models::QueryRcsSignMenuByVersionResponse queryRcsSignMenuByVersionWithOptions(const Models::QueryRcsSignMenuByVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryRcsSignMenuByVersionResponse queryRcsSignMenuByVersion(const Models::QueryRcsSignMenuByVersionRequest &request);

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
      Models::QuerySendDetailsResponse querySendDetailsWithOptions(const Models::QuerySendDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QuerySendDetailsResponse querySendDetails(const Models::QuerySendDetailsRequest &request);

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
      Models::QuerySendStatisticsResponse querySendStatisticsWithOptions(const Models::QuerySendStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of SMS sending statistics, including the sending time, the number of successfully sent messages, and the number of received receipts.
       *
       * @description - If the selected time range is long, you can view the records by page. Specify the number of SMS details to display on each page and the page number to view the sending records by page.
       * - You can log on to the [Short Message Service console](https://dysms.console.aliyun.com/dysms.htm#/overview) and choose **Business Statistics** > **Sending Records** to query the sending details.
       *
       * @param request QuerySendStatisticsRequest
       * @return QuerySendStatisticsResponse
       */
      Models::QuerySendStatisticsResponse querySendStatistics(const Models::QuerySendStatisticsRequest &request);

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
      Models::QueryShortUrlResponse queryShortUrlWithOptions(const Models::QueryShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryShortUrlResponse queryShortUrl(const Models::QueryShortUrlRequest &request);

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
      Models::QuerySingleSmsQualificationResponse querySingleSmsQualificationWithOptions(const Models::QuerySingleSmsQualificationRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QuerySingleSmsQualificationResponse querySingleSmsQualification(const Models::QuerySingleSmsQualificationRequest &request);

      /**
       * @summary Queries the details of ICP filings.
       *
       * @description Queries the details of ICP filings based on a list of ICP filing IDs. For example, you can obtain ICP filing IDs by calling signature query operations such as QuerySmsSignList or GetSmsSign, and then use this operation to query the details.
       *
       * @param tmpReq QuerySmsAppIcpRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySmsAppIcpRecordResponse
       */
      Models::QuerySmsAppIcpRecordResponse querySmsAppIcpRecordWithOptions(const Models::QuerySmsAppIcpRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of ICP filings.
       *
       * @description Queries the details of ICP filings based on a list of ICP filing IDs. For example, you can obtain ICP filing IDs by calling signature query operations such as QuerySmsSignList or GetSmsSign, and then use this operation to query the details.
       *
       * @param request QuerySmsAppIcpRecordRequest
       * @return QuerySmsAppIcpRecordResponse
       */
      Models::QuerySmsAppIcpRecordResponse querySmsAppIcpRecord(const Models::QuerySmsAppIcpRecordRequest &request);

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
      Models::QuerySmsAuthorizationLetterResponse querySmsAuthorizationLetterWithOptions(const Models::QuerySmsAuthorizationLetterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::QuerySmsAuthorizationLetterResponse querySmsAuthorizationLetter(const Models::QuerySmsAuthorizationLetterRequest &request);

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
      Models::QuerySmsQualificationRecordResponse querySmsQualificationRecordWithOptions(const Models::QuerySmsQualificationRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QuerySmsQualificationRecordResponse querySmsQualificationRecord(const Models::QuerySmsQualificationRecordRequest &request);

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
      Models::QuerySmsSignResponse querySmsSignWithOptions(const Models::QuerySmsSignRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QuerySmsSignResponse querySmsSign(const Models::QuerySmsSignRequest &request);

      /**
       * @summary Queries all signatures under your account, allowing you to view signature details, including the signature approval status, signature type, and signature name.
       *
       * @description This operation queries the signature details that were **initially created** or **most recently approved** under your current account. To query additional information such as common scenarios content or file materials uploaded during the application, invoke the [GetSmsSign](~~GetSmsSign~~) operation to query the approval details of a single signature by signature name.
       *
       * @param request QuerySmsSignListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySmsSignListResponse
       */
      Models::QuerySmsSignListResponse querySmsSignListWithOptions(const Models::QuerySmsSignListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all signatures under your account, allowing you to view signature details, including the signature approval status, signature type, and signature name.
       *
       * @description This operation queries the signature details that were **initially created** or **most recently approved** under your current account. To query additional information such as common scenarios content or file materials uploaded during the application, invoke the [GetSmsSign](~~GetSmsSign~~) operation to query the approval details of a single signature by signature name.
       *
       * @param request QuerySmsSignListRequest
       * @return QuerySmsSignListResponse
       */
      Models::QuerySmsSignListResponse querySmsSignList(const Models::QuerySmsSignListRequest &request);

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
      Models::QuerySmsTemplateResponse querySmsTemplateWithOptions(const Models::QuerySmsTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::QuerySmsTemplateResponse querySmsTemplate(const Models::QuerySmsTemplateRequest &request);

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
      Models::QuerySmsTemplateListResponse querySmsTemplateListWithOptions(const Models::QuerySmsTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all templates under your account to facilitate viewing template details, including the review status, templatetype, and template content.
       *
       * @description - This operation queries the details of all templates under your current account. If you need to query more information such as the template variable content and the file materials uploaded during the application, you can call the [GetSmsTemplate](~~GetSmsTemplate~~) operation to query the review details of a single template by template code.
       * - You can also log on to the [Template Management](https://dysms.console.aliyun.com/domestic/text/template) page in the Short Message Service console to view the details of all templates under your current account.
       *
       * @param request QuerySmsTemplateListRequest
       * @return QuerySmsTemplateListResponse
       */
      Models::QuerySmsTemplateListResponse querySmsTemplateList(const Models::QuerySmsTemplateListRequest &request);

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
      Models::QuerySmsTrademarkResponse querySmsTrademarkWithOptions(const Models::QuerySmsTrademarkRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of trademark entities.
       *
       * @description Pass in a list of trademark IDs to retrieve trademark details.
       * If you call a signature query operation (QuerySmsSignList/GetSmsSign), the response returns trademark IDs. You can then use this operation to query the details.
       *
       * @param request QuerySmsTrademarkRequest
       * @return QuerySmsTrademarkResponse
       */
      Models::QuerySmsTrademarkResponse querySmsTrademark(const Models::QuerySmsTrademarkRequest &request);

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
      Models::RequiredPhoneCodeResponse requiredPhoneCodeWithOptions(const Models::RequiredPhoneCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::RequiredPhoneCodeResponse requiredPhoneCode(const Models::RequiredPhoneCodeRequest &request);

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
      Models::SendBatchCardSmsResponse sendBatchCardSmsWithOptions(const Models::SendBatchCardSmsRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendBatchCardSmsResponse sendBatchCardSms(const Models::SendBatchCardSmsRequest &request);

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
      Models::SendBatchSmsResponse sendBatchSmsWithOptions(const Models::SendBatchSmsRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendBatchSmsResponse sendBatchSms(const Models::SendBatchSmsRequest &request);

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
      Models::SendCardSmsResponse sendCardSmsWithOptions(const Models::SendCardSmsRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendCardSmsResponse sendCardSms(const Models::SendCardSmsRequest &request);

      /**
       * @summary 发送物流短信
       *
       * @param request SendLogisticsSmsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendLogisticsSmsResponse
       */
      Models::SendLogisticsSmsResponse sendLogisticsSmsWithOptions(const Models::SendLogisticsSmsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 发送物流短信
       *
       * @param request SendLogisticsSmsRequest
       * @return SendLogisticsSmsResponse
       */
      Models::SendLogisticsSmsResponse sendLogisticsSms(const Models::SendLogisticsSmsRequest &request);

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
      Models::SendRCSResponse sendRCSWithOptions(const Models::SendRCSRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendRCSResponse sendRCS(const Models::SendRCSRequest &request);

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
      Models::SendRCSReplyResponse sendRCSReplyWithOptions(const Models::SendRCSReplyRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendRCSReplyResponse sendRCSReply(const Models::SendRCSReplyRequest &request);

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
      Models::SendSmsResponse sendSmsWithOptions(const Models::SendSmsRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SendSmsResponse sendSms(const Models::SendSmsRequest &request);

      /**
       * @summary Sends a test verification code SMS message.
       *
       * @param request SendTestVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendTestVerificationResponse
       */
      Models::SendTestVerificationResponse sendTestVerificationWithOptions(const Models::SendTestVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a test verification code SMS message.
       *
       * @param request SendTestVerificationRequest
       * @return SendTestVerificationResponse
       */
      Models::SendTestVerificationResponse sendTestVerification(const Models::SendTestVerificationRequest &request);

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
      Models::SmsConversionIntlResponse smsConversionIntlWithOptions(const Models::SmsConversionIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SmsConversionIntlResponse smsConversionIntl(const Models::SmsConversionIntlRequest &request);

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
      Models::SubmitSmsQualificationResponse submitSmsQualificationWithOptions(const Models::SubmitSmsQualificationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::SubmitSmsQualificationResponse submitSmsQualification(const Models::SubmitSmsQualificationRequest &request);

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
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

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
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tags can mark resources, allowing enterprises or individuals to categorize templates of the same type for easier search and resource aggregation. If a template is no longer applicable to its currently bound tags, you can unbind the tags from the template. You can delete a single tag or delete tags in batches.
       *
       * @description ### QPS limit
       * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls will be throttled, which may affect your business. Please call the operation reasonably.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary 修改验证码签名
       *
       * @param request UpdateExtCodeSignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateExtCodeSignResponse
       */
      Models::UpdateExtCodeSignResponse updateExtCodeSignWithOptions(const Models::UpdateExtCodeSignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 修改验证码签名
       *
       * @param request UpdateExtCodeSignRequest
       * @return UpdateExtCodeSignResponse
       */
      Models::UpdateExtCodeSignResponse updateExtCodeSign(const Models::UpdateExtCodeSignRequest &request);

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
      Models::UpdateRCSSignatureResponse updateRCSSignatureWithOptions(const Models::UpdateRCSSignatureRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateRCSSignatureResponse updateRCSSignature(const Models::UpdateRCSSignatureRequest &request);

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
      Models::UpdateSmsQualificationResponse updateSmsQualificationWithOptions(const Models::UpdateSmsQualificationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateSmsQualificationResponse updateSmsQualification(const Models::UpdateSmsQualificationRequest &request);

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
      Models::UpdateSmsSignResponse updateSmsSignWithOptions(const Models::UpdateSmsSignRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateSmsSignResponse updateSmsSign(const Models::UpdateSmsSignRequest &request);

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
      Models::UpdateSmsTemplateResponse updateSmsTemplateWithOptions(const Models::UpdateSmsTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateSmsTemplateResponse updateSmsTemplate(const Models::UpdateSmsTemplateRequest &request);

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
      Models::UpgradeToRCSSignatureResponse upgradeToRCSSignatureWithOptions(const Models::UpgradeToRCSSignatureRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpgradeToRCSSignatureResponse upgradeToRCSSignature(const Models::UpgradeToRCSSignatureRequest &request);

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
      Models::ValidPhoneCodeResponse validPhoneCodeWithOptions(const Models::ValidPhoneCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the phone number and the verification code received when applying for SMS qualifications, which requires administrator phone number verification.
       *
       * @description - Call the [Get phone verification code](~~RequiredPhoneCode~~) operation first. Alibaba Cloud will send an SMS verification code to the phone number you provided.
       * - This operation does not affect the SMS qualification application process and is only used to verify the SMS verification code. When actually applying, pass the verification code in the `CertifyCode` parameter of the [Apply for SMS qualification](~~SubmitSmsQualification~~) operation.
       *
       * @param request ValidPhoneCodeRequest
       * @return ValidPhoneCodeResponse
       */
      Models::ValidPhoneCodeResponse validPhoneCode(const Models::ValidPhoneCodeRequest &request);

      /**
       * @summary 物流短信运单号校验
       *
       * @param request VerifyLogisticsSmsMailNoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyLogisticsSmsMailNoResponse
       */
      Models::VerifyLogisticsSmsMailNoResponse verifyLogisticsSmsMailNoWithOptions(const Models::VerifyLogisticsSmsMailNoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 物流短信运单号校验
       *
       * @param request VerifyLogisticsSmsMailNoRequest
       * @return VerifyLogisticsSmsMailNoResponse
       */
      Models::VerifyLogisticsSmsMailNoResponse verifyLogisticsSmsMailNo(const Models::VerifyLogisticsSmsMailNoRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
