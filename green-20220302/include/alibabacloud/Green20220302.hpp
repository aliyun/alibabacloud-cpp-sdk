// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_GREEN20220302_HPP_
#define ALIBABACLOUD_GREEN20220302_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Green20220302Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Green20220302.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220302
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Queries document moderation results.
       *
       * @param request DescribeFileModerationResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFileModerationResultResponse
       */
      Models::DescribeFileModerationResultResponse describeFileModerationResultWithOptions(const Models::DescribeFileModerationResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries document moderation results.
       *
       * @param request DescribeFileModerationResultRequest
       * @return DescribeFileModerationResultResponse
       */
      Models::DescribeFileModerationResultResponse describeFileModerationResult(const Models::DescribeFileModerationResultRequest &request);

      /**
       * @summary Retrieves the task result of the enhanced image moderation node.
       *
       * @description - Billing information: This API operation is free of charge.
       * - QPS limit: The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribeImageModerationResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageModerationResultResponse
       */
      Models::DescribeImageModerationResultResponse describeImageModerationResultWithOptions(const Models::DescribeImageModerationResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the task result of the enhanced image moderation node.
       *
       * @description - Billing information: This API operation is free of charge.
       * - QPS limit: The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribeImageModerationResultRequest
       * @return DescribeImageModerationResultResponse
       */
      Models::DescribeImageModerationResultResponse describeImageModerationResult(const Models::DescribeImageModerationResultRequest &request);

      /**
       * @summary The enhanced image moderation auxiliary information API operation retrieves additional auxiliary information detected by the enhanced image moderation API operation, including OCR results and custom image library hit information.
       *
       * @description This API operation must be used with the enhanced image moderation API. After you call the enhanced image moderation API operation, you can call this API operation to obtain additional detection information. This API operation is free of charge.
       *
       * @param request DescribeImageResultExtRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageResultExtResponse
       */
      Models::DescribeImageResultExtResponse describeImageResultExtWithOptions(const Models::DescribeImageResultExtRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The enhanced image moderation auxiliary information API operation retrieves additional auxiliary information detected by the enhanced image moderation API operation, including OCR results and custom image library hit information.
       *
       * @description This API operation must be used with the enhanced image moderation API. After you call the enhanced image moderation API operation, you can call this API operation to obtain additional detection information. This API operation is free of charge.
       *
       * @param request DescribeImageResultExtRequest
       * @return DescribeImageResultExtResponse
       */
      Models::DescribeImageResultExtResponse describeImageResultExt(const Models::DescribeImageResultExtRequest &request);

      /**
       * @summary Queries the results of asynchronous multimodal moderation.
       *
       * @description - Billing information: This API operation is free of charge.
       * - Query timeout: Set the query interval to 30 seconds (that is, query the results 30 seconds after you submit the asynchronous moderation task). The maximum interval is 24 hours. Otherwise, the results are automatically deleted.
       * - The queries per second (QPS) limit per user is 10. If you exceed the limit, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request DescribeMultimodalModerationResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMultimodalModerationResultResponse
       */
      Models::DescribeMultimodalModerationResultResponse describeMultimodalModerationResultWithOptions(const Models::DescribeMultimodalModerationResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the results of asynchronous multimodal moderation.
       *
       * @description - Billing information: This API operation is free of charge.
       * - Query timeout: Set the query interval to 30 seconds (that is, query the results 30 seconds after you submit the asynchronous moderation task). The maximum interval is 24 hours. Otherwise, the results are automatically deleted.
       * - The queries per second (QPS) limit per user is 10. If you exceed the limit, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request DescribeMultimodalModerationResultRequest
       * @return DescribeMultimodalModerationResultResponse
       */
      Models::DescribeMultimodalModerationResultResponse describeMultimodalModerationResult(const Models::DescribeMultimodalModerationResultRequest &request);

      /**
       * @summary Retrieves the upload token.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUploadTokenResponse
       */
      Models::DescribeUploadTokenResponse describeUploadTokenWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the upload token.
       *
       * @return DescribeUploadTokenResponse
       */
      Models::DescribeUploadTokenResponse describeUploadToken();

      /**
       * @summary Queries moderation results based on the ReqId returned by asynchronous URL moderation.
       *
       * @description - Billing information: This operation is free of charge.
       * - Query timeout: We recommend that you set the query interval to 480 seconds (query the results 480 seconds after you submit the asynchronous moderation task). The maximum timeout period is 3 days. After this period, the results are automatically deleted.
       * - The QPS limit for this operation is 100 queries per second (QPS) per user. If the limit is exceeded, your API calls will be throttled, which may affect your business. Make sure you call the operation at a reasonable rate.
       *
       * @param request DescribeUrlModerationResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUrlModerationResultResponse
       */
      Models::DescribeUrlModerationResultResponse describeUrlModerationResultWithOptions(const Models::DescribeUrlModerationResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries moderation results based on the ReqId returned by asynchronous URL moderation.
       *
       * @description - Billing information: This operation is free of charge.
       * - Query timeout: We recommend that you set the query interval to 480 seconds (query the results 480 seconds after you submit the asynchronous moderation task). The maximum timeout period is 3 days. After this period, the results are automatically deleted.
       * - The QPS limit for this operation is 100 queries per second (QPS) per user. If the limit is exceeded, your API calls will be throttled, which may affect your business. Make sure you call the operation at a reasonable rate.
       *
       * @param request DescribeUrlModerationResultRequest
       * @return DescribeUrlModerationResultResponse
       */
      Models::DescribeUrlModerationResultResponse describeUrlModerationResult(const Models::DescribeUrlModerationResultRequest &request);

      /**
       * @summary Moderates document content.
       *
       * @param request FileModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FileModerationResponse
       */
      Models::FileModerationResponse fileModerationWithOptions(const Models::FileModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moderates document content.
       *
       * @param request FileModerationRequest
       * @return FileModerationResponse
       */
      Models::FileModerationResponse fileModeration(const Models::FileModerationRequest &request);

      /**
       * @summary Submits an asynchronous image moderation task. Asynchronous moderation tasks do not return moderation results in real time. You must obtain the results by using a callback or polling. The moderation results are retained for up to 3 days.
       *
       * @description - The supported image formats are PNG, JPG, JPEG, BMP, WEBP, TIFF, ICO, HEIC, and SVG.
       *  - The image size is limited to 10 MB. The recommended image resolution is greater than 200 × 200 pixels. A low resolution may affect the performance of the content moderation algorithm.
       * - The image download time is limited to 3 seconds. If the download time exceeds 3 seconds, a download timeout error is returned.
       *
       * @param request ImageAsyncModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImageAsyncModerationResponse
       */
      Models::ImageAsyncModerationResponse imageAsyncModerationWithOptions(const Models::ImageAsyncModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an asynchronous image moderation task. Asynchronous moderation tasks do not return moderation results in real time. You must obtain the results by using a callback or polling. The moderation results are retained for up to 3 days.
       *
       * @description - The supported image formats are PNG, JPG, JPEG, BMP, WEBP, TIFF, ICO, HEIC, and SVG.
       *  - The image size is limited to 10 MB. The recommended image resolution is greater than 200 × 200 pixels. A low resolution may affect the performance of the content moderation algorithm.
       * - The image download time is limited to 3 seconds. If the download time exceeds 3 seconds, a download timeout error is returned.
       *
       * @param request ImageAsyncModerationRequest
       * @return ImageAsyncModerationResponse
       */
      Models::ImageAsyncModerationResponse imageAsyncModeration(const Models::ImageAsyncModerationRequest &request);

      /**
       * @summary Invokes image moderation in batches.
       *
       * @param request ImageBatchModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImageBatchModerationResponse
       */
      Models::ImageBatchModerationResponse imageBatchModerationWithOptions(const Models::ImageBatchModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes image moderation in batches.
       *
       * @param request ImageBatchModerationRequest
       * @return ImageBatchModerationResponse
       */
      Models::ImageBatchModerationResponse imageBatchModeration(const Models::ImageBatchModerationRequest &request);

      /**
       * @summary Identifies content or elements in images that violate online content distribution regulations, disrupt platform content order, or degrade user experience. The API supports more than 90 content risk labels and over 100 risk control items. It enables you to implement further moderation or governance measures for specific images based on the comprehensive risk labels and confidence scores returned by the API, in accordance with industry-specific regulations or platform content governance rules.
       *
       * @description Before calling this API operation, make sure that the following requirements are met:
       * 1. You have activated [Content Moderation Enhanced Edition](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn).
       * 2. You fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/467826.html?#section-h06-qz6-1pt) of Image Moderation Enhanced Edition.
       * 3. For more information about how to use the API operation and its parameters, refer to the [API operation reference](https://help.aliyun.com/document_detail/467829.html).
       *
       * @param request ImageModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImageModerationResponse
       */
      Models::ImageModerationResponse imageModerationWithOptions(const Models::ImageModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Identifies content or elements in images that violate online content distribution regulations, disrupt platform content order, or degrade user experience. The API supports more than 90 content risk labels and over 100 risk control items. It enables you to implement further moderation or governance measures for specific images based on the comprehensive risk labels and confidence scores returned by the API, in accordance with industry-specific regulations or platform content governance rules.
       *
       * @description Before calling this API operation, make sure that the following requirements are met:
       * 1. You have activated [Content Moderation Enhanced Edition](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn).
       * 2. You fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/467826.html?#section-h06-qz6-1pt) of Image Moderation Enhanced Edition.
       * 3. For more information about how to use the API operation and its parameters, refer to the [API operation reference](https://help.aliyun.com/document_detail/467829.html).
       *
       * @param request ImageModerationRequest
       * @return ImageModerationResponse
       */
      Models::ImageModerationResponse imageModeration(const Models::ImageModerationRequest &request);

      /**
       * @summary 图片审核
       *
       * @param request ImageQueueModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImageQueueModerationResponse
       */
      Models::ImageQueueModerationResponse imageQueueModerationWithOptions(const Models::ImageQueueModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 图片审核
       *
       * @param request ImageQueueModerationRequest
       * @return ImageQueueModerationResponse
       */
      Models::ImageQueueModerationResponse imageQueueModeration(const Models::ImageQueueModerationRequest &request);

      /**
       * @summary Receives channel callbacks for Content Moderation human review results.
       *
       * @param request ManualCallbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ManualCallbackResponse
       */
      Models::ManualCallbackResponse manualCallbackWithOptions(const Models::ManualCallbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Receives channel callbacks for Content Moderation human review results.
       *
       * @param request ManualCallbackRequest
       * @return ManualCallbackResponse
       */
      Models::ManualCallbackResponse manualCallback(const Models::ManualCallbackRequest &request);

      /**
       * @summary Interface for submitting Content Moderation manual review requests
       *
       * @param request ManualModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ManualModerationResponse
       */
      Models::ManualModerationResponse manualModerationWithOptions(const Models::ManualModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Interface for submitting Content Moderation manual review requests
       *
       * @param request ManualModerationRequest
       * @return ManualModerationResponse
       */
      Models::ManualModerationResponse manualModeration(const Models::ManualModerationRequest &request);

      /**
       * @summary Retrieves the manual review result for content moderation.
       *
       * @param request ManualModerationResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ManualModerationResultResponse
       */
      Models::ManualModerationResultResponse manualModerationResultWithOptions(const Models::ManualModerationResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the manual review result for content moderation.
       *
       * @param request ManualModerationResultRequest
       * @return ManualModerationResultResponse
       */
      Models::ManualModerationResultResponse manualModerationResult(const Models::ManualModerationResultRequest &request);

      /**
       * @summary Synchronously detects content by using the multimodal agent API.
       *
       * @description The content moderation agent.
       *
       * @param request MultiModalAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalAgentResponse
       */
      Models::MultiModalAgentResponse multiModalAgentWithOptions(const Models::MultiModalAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronously detects content by using the multimodal agent API.
       *
       * @description The content moderation agent.
       *
       * @param request MultiModalAgentRequest
       * @return MultiModalAgentResponse
       */
      Models::MultiModalAgentResponse multiModalAgent(const Models::MultiModalAgentRequest &request);

      /**
       * @summary Detects content synchronously by using the multimodal agent API.
       *
       * @description The content security moderation agent.
       *
       * @param request MultiModalAgentSSERequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalAgentSSEResponse
       */
      FutureGenerator<Models::MultiModalAgentSSEResponse> multiModalAgentSSEWithSSE(const Models::MultiModalAgentSSERequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects content synchronously by using the multimodal agent API.
       *
       * @description The content security moderation agent.
       *
       * @param request MultiModalAgentSSERequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalAgentSSEResponse
       */
      Models::MultiModalAgentSSEResponse multiModalAgentSSEWithOptions(const Models::MultiModalAgentSSERequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects content synchronously by using the multimodal agent API.
       *
       * @description The content security moderation agent.
       *
       * @param request MultiModalAgentSSERequest
       * @return MultiModalAgentSSEResponse
       */
      Models::MultiModalAgentSSEResponse multiModalAgentSSE(const Models::MultiModalAgentSSERequest &request);

      /**
       * @summary Performs asynchronous multimodal detection.
       *
       * @param request MultiModalAsyncCancelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalAsyncCancelResponse
       */
      Models::MultiModalAsyncCancelResponse multiModalAsyncCancelWithOptions(const Models::MultiModalAsyncCancelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs asynchronous multimodal detection.
       *
       * @param request MultiModalAsyncCancelRequest
       * @return MultiModalAsyncCancelResponse
       */
      Models::MultiModalAsyncCancelResponse multiModalAsyncCancel(const Models::MultiModalAsyncCancelRequest &request);

      /**
       * @summary Performs multimodal synchronous detection by using AI security guardrails, providing comprehensive detection capabilities such as content compliance detection, sensitive content detection, prompt attack detection, malicious file detection, and malicious URL detection.
       *
       * @param request MultiModalGuardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalGuardResponse
       */
      Models::MultiModalGuardResponse multiModalGuardWithOptions(const Models::MultiModalGuardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs multimodal synchronous detection by using AI security guardrails, providing comprehensive detection capabilities such as content compliance detection, sensitive content detection, prompt attack detection, malicious file detection, and malicious URL detection.
       *
       * @param request MultiModalGuardRequest
       * @return MultiModalGuardResponse
       */
      Models::MultiModalGuardResponse multiModalGuard(const Models::MultiModalGuardRequest &request);

      /**
       * @summary Performs multimodal asynchronous detection for AI security guardrails. It supports audio and video modalities and provides comprehensive detection capabilities, including content compliance detection, sensitive content detection, prompt attack detection, malicious file detection, and malicious URL detection.
       *
       * @description If the API operation involves fees, add the bold text "**Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of the XXX product before you call this operation.**" as the first sentence.
       *
       * @param request MultiModalGuardAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalGuardAsyncResponse
       */
      Models::MultiModalGuardAsyncResponse multiModalGuardAsyncWithOptions(const Models::MultiModalGuardAsyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs multimodal asynchronous detection for AI security guardrails. It supports audio and video modalities and provides comprehensive detection capabilities, including content compliance detection, sensitive content detection, prompt attack detection, malicious file detection, and malicious URL detection.
       *
       * @description If the API operation involves fees, add the bold text "**Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of the XXX product before you call this operation.**" as the first sentence.
       *
       * @param request MultiModalGuardAsyncRequest
       * @return MultiModalGuardAsyncResponse
       */
      Models::MultiModalGuardAsyncResponse multiModalGuardAsync(const Models::MultiModalGuardAsyncRequest &request);

      /**
       * @summary Queries the asynchronous results of multimodal AI safety guardrails, supporting audio and video modalities.
       *
       * @description If the API involves charges, add the bold text "**Make sure that you fully understand the billing methods and pricing of the XXX service before you call this API.**" as the first sentence, where "pricing" is a hyperlink to https://www.aliyun.com/price/product#/ecs/detail.
       *
       * @param request MultiModalGuardAsyncResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalGuardAsyncResultResponse
       */
      Models::MultiModalGuardAsyncResultResponse multiModalGuardAsyncResultWithOptions(const Models::MultiModalGuardAsyncResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the asynchronous results of multimodal AI safety guardrails, supporting audio and video modalities.
       *
       * @description If the API involves charges, add the bold text "**Make sure that you fully understand the billing methods and pricing of the XXX service before you call this API.**" as the first sentence, where "pricing" is a hyperlink to https://www.aliyun.com/price/product#/ecs/detail.
       *
       * @param request MultiModalGuardAsyncResultRequest
       * @return MultiModalGuardAsyncResultResponse
       */
      Models::MultiModalGuardAsyncResultResponse multiModalGuardAsyncResult(const Models::MultiModalGuardAsyncResultRequest &request);

      /**
       * @summary Detects multimodal content synchronously and supports Base64-encoded image strings.
       *
       * @param request MultiModalGuardForBase64Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalGuardForBase64Response
       */
      Models::MultiModalGuardForBase64Response multiModalGuardForBase64WithOptions(const Models::MultiModalGuardForBase64Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects multimodal content synchronously and supports Base64-encoded image strings.
       *
       * @param request MultiModalGuardForBase64Request
       * @return MultiModalGuardForBase64Response
       */
      Models::MultiModalGuardForBase64Response multiModalGuardForBase64(const Models::MultiModalGuardForBase64Request &request);

      /**
       * @summary Provides a multimodal detection API for AI security guardrails over the WebSocket protocol, offering comprehensive detection capabilities such as content compliance detection, sensitive content detection, prompt attack detection, malicious file detection, and malicious URL detection.
       *
       * @param request MultiModalGuardWsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultiModalGuardWsResponse
       */
      Models::MultiModalGuardWsResponse multiModalGuardWsWithOptions(const Models::MultiModalGuardWsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides a multimodal detection API for AI security guardrails over the WebSocket protocol, offering comprehensive detection capabilities such as content compliance detection, sensitive content detection, prompt attack detection, malicious file detection, and malicious URL detection.
       *
       * @param request MultiModalGuardWsRequest
       * @return MultiModalGuardWsResponse
       */
      Models::MultiModalGuardWsResponse multiModalGuardWs(const Models::MultiModalGuardWsRequest &request);

      /**
       * @summary Performs asynchronous multimodal detection.
       *
       * @description The asynchronous URL detection service supports two billing methods: pay-as-you-go and resource plans.
       * - After you activate the enhanced text moderation service, the default billing method is pay-as-you-go. You are billed daily based on actual usage. You are not charged if you do not call the service.
       * - If you have a large moderation volume or relatively fixed moderation requirements, purchase resource plans in advance. Larger resource plan specifications provide greater discounts. You can purchase and use multiple resource plans.
       *
       * @param request MultimodalAsyncModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MultimodalAsyncModerationResponse
       */
      Models::MultimodalAsyncModerationResponse multimodalAsyncModerationWithOptions(const Models::MultimodalAsyncModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs asynchronous multimodal detection.
       *
       * @description The asynchronous URL detection service supports two billing methods: pay-as-you-go and resource plans.
       * - After you activate the enhanced text moderation service, the default billing method is pay-as-you-go. You are billed daily based on actual usage. You are not charged if you do not call the service.
       * - If you have a large moderation volume or relatively fixed moderation requirements, purchase resource plans in advance. Larger resource plan specifications provide greater discounts. You can purchase and use multiple resource plans.
       *
       * @param request MultimodalAsyncModerationRequest
       * @return MultimodalAsyncModerationResponse
       */
      Models::MultimodalAsyncModerationResponse multimodalAsyncModeration(const Models::MultimodalAsyncModerationRequest &request);

      /**
       * @summary **[Important]** This API operation has been retired and is no longer available. Do not use it. For text moderation, use the TextModerationPlus API operation.
       *
       * @description This API operation is offline. Do not use it. For text moderation, use the TextModerationPlus API operation. Before using this API operation, make sure that you fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/464388.html?#section-itm-m2s-ugq) of the enhanced text moderation service.
       *
       * @param request TextModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TextModerationResponse
       */
      Models::TextModerationResponse textModerationWithOptions(const Models::TextModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary **[Important]** This API operation has been retired and is no longer available. Do not use it. For text moderation, use the TextModerationPlus API operation.
       *
       * @description This API operation is offline. Do not use it. For text moderation, use the TextModerationPlus API operation. Before using this API operation, make sure that you fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/464388.html?#section-itm-m2s-ugq) of the enhanced text moderation service.
       *
       * @param request TextModerationRequest
       * @return TextModerationResponse
       */
      Models::TextModerationResponse textModeration(const Models::TextModerationRequest &request);

      /**
       * @summary Provides the Text Moderation Plus service, which supports a wide range of risk labels and fine-grained detection switches.
       *
       * @description Before you call this operation, make sure that you have [activated Content Moderation Enhanced](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn) and fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/2671445.html?#section-6od-32j-99n) of Text Moderation Plus.
       *
       * @param request TextModerationPlusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TextModerationPlusResponse
       */
      Models::TextModerationPlusResponse textModerationPlusWithOptions(const Models::TextModerationPlusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides the Text Moderation Plus service, which supports a wide range of risk labels and fine-grained detection switches.
       *
       * @description Before you call this operation, make sure that you have [activated Content Moderation Enhanced](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn) and fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/2671445.html?#section-6od-32j-99n) of Text Moderation Plus.
       *
       * @param request TextModerationPlusRequest
       * @return TextModerationPlusResponse
       */
      Models::TextModerationPlusResponse textModerationPlus(const Models::TextModerationPlusRequest &request);

      /**
       * @summary The URL asynchronous moderation service detects threats such as fraud, pornography, and gambling in URLs to protect the content ecosystem of your platform.
       *
       * @description The URL asynchronous moderation service supports the pay-as-you-go and resource plan billing methods.
       * - After you activate the enhanced edition of Text Moderation, the default billing method is pay-as-you-go. You are charged CNY 30 per 10,000 calls based on your daily usage. No fees are incurred if you do not call the service.
       * - If you have many moderation requests or relatively fixed moderation requirements, we recommend that you purchase resource plans in advance. The larger the resource plan you purchase, the greater the discount you receive. You can purchase and use multiple resource plans.
       *
       * @param request UrlAsyncModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UrlAsyncModerationResponse
       */
      Models::UrlAsyncModerationResponse urlAsyncModerationWithOptions(const Models::UrlAsyncModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The URL asynchronous moderation service detects threats such as fraud, pornography, and gambling in URLs to protect the content ecosystem of your platform.
       *
       * @description The URL asynchronous moderation service supports the pay-as-you-go and resource plan billing methods.
       * - After you activate the enhanced edition of Text Moderation, the default billing method is pay-as-you-go. You are charged CNY 30 per 10,000 calls based on your daily usage. No fees are incurred if you do not call the service.
       * - If you have many moderation requests or relatively fixed moderation requirements, we recommend that you purchase resource plans in advance. The larger the resource plan you purchase, the greater the discount you receive. You can purchase and use multiple resource plans.
       *
       * @param request UrlAsyncModerationRequest
       * @return UrlAsyncModerationResponse
       */
      Models::UrlAsyncModerationResponse urlAsyncModeration(const Models::UrlAsyncModerationRequest &request);

      /**
       * @summary The enhanced video moderation feature of Content Moderation detects threats and non-compliant content in video files. Use this operation to submit a moderation task.
       *
       * @description Before you call this operation, make sure that you have activated the [enhanced Content Moderation](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn) service and understand the [billing methods](https://help.aliyun.com/document_detail/2505807.html) and [pricing](https://www.aliyun.com/price/product?#/lvwang/detail/cdibag) of the enhanced video moderation feature.
       *
       * @param request VideoModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VideoModerationResponse
       */
      Models::VideoModerationResponse videoModerationWithOptions(const Models::VideoModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The enhanced video moderation feature of Content Moderation detects threats and non-compliant content in video files. Use this operation to submit a moderation task.
       *
       * @description Before you call this operation, make sure that you have activated the [enhanced Content Moderation](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn) service and understand the [billing methods](https://help.aliyun.com/document_detail/2505807.html) and [pricing](https://www.aliyun.com/price/product?#/lvwang/detail/cdibag) of the enhanced video moderation feature.
       *
       * @param request VideoModerationRequest
       * @return VideoModerationResponse
       */
      Models::VideoModerationResponse videoModeration(const Models::VideoModerationRequest &request);

      /**
       * @summary Cancels an ApsaraVideo Live content moderation node.
       *
       * @description Before calling this operation, you must activate Content Moderation Enhanced Edition. Activation link: https://common-buy.aliyun.com/?spm=a2c4g.11186623.0.0.14652963KTpjic&commodityCode=lvwang_cip_public_cn. You must grant the required RAM access policy (such as AliyunYundunGreenWebFullAccess) and use the correct endpoint (green-cip.{region}.aliyuncs.com).
       *
       * @param request VideoModerationCancelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VideoModerationCancelResponse
       */
      Models::VideoModerationCancelResponse videoModerationCancelWithOptions(const Models::VideoModerationCancelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an ApsaraVideo Live content moderation node.
       *
       * @description Before calling this operation, you must activate Content Moderation Enhanced Edition. Activation link: https://common-buy.aliyun.com/?spm=a2c4g.11186623.0.0.14652963KTpjic&commodityCode=lvwang_cip_public_cn. You must grant the required RAM access policy (such as AliyunYundunGreenWebFullAccess) and use the correct endpoint (green-cip.{region}.aliyuncs.com).
       *
       * @param request VideoModerationCancelRequest
       * @return VideoModerationCancelResponse
       */
      Models::VideoModerationCancelResponse videoModerationCancel(const Models::VideoModerationCancelRequest &request);

      /**
       * @summary Retrieves the task result of the moderation node for Video Moderation Enhanced Edition.
       *
       * @description This operation is free of charge. Set the query interval to 30 seconds (query the results 30 seconds after submitting the asynchronous moderation task). The maximum interval must not exceed 24 hours. Otherwise, the results are automatically deleted.
       *
       * @param request VideoModerationResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VideoModerationResultResponse
       */
      Models::VideoModerationResultResponse videoModerationResultWithOptions(const Models::VideoModerationResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the task result of the moderation node for Video Moderation Enhanced Edition.
       *
       * @description This operation is free of charge. Set the query interval to 30 seconds (query the results 30 seconds after submitting the asynchronous moderation task). The maximum interval must not exceed 24 hours. Otherwise, the results are automatically deleted.
       *
       * @param request VideoModerationResultRequest
       * @return VideoModerationResultResponse
       */
      Models::VideoModerationResultResponse videoModerationResult(const Models::VideoModerationResultRequest &request);

      /**
       * @summary Submits a task for enhanced voice moderation.
       *
       * @param request VoiceModerationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VoiceModerationResponse
       */
      Models::VoiceModerationResponse voiceModerationWithOptions(const Models::VoiceModerationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task for enhanced voice moderation.
       *
       * @param request VoiceModerationRequest
       * @return VoiceModerationResponse
       */
      Models::VoiceModerationResponse voiceModeration(const Models::VoiceModerationRequest &request);

      /**
       * @summary This operation cancels an enhanced voice moderation task.
       *
       * @param request VoiceModerationCancelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VoiceModerationCancelResponse
       */
      Models::VoiceModerationCancelResponse voiceModerationCancelWithOptions(const Models::VoiceModerationCancelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation cancels an enhanced voice moderation task.
       *
       * @param request VoiceModerationCancelRequest
       * @return VoiceModerationCancelResponse
       */
      Models::VoiceModerationCancelResponse voiceModerationCancel(const Models::VoiceModerationCancelRequest &request);

      /**
       * @summary Retrieves the detection results of the enhanced audio moderation service.
       *
       * @param request VoiceModerationResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VoiceModerationResultResponse
       */
      Models::VoiceModerationResultResponse voiceModerationResultWithOptions(const Models::VoiceModerationResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the detection results of the enhanced audio moderation service.
       *
       * @param request VoiceModerationResultRequest
       * @return VoiceModerationResultResponse
       */
      Models::VoiceModerationResultResponse voiceModerationResult(const Models::VoiceModerationResultRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Green20220302
#endif
