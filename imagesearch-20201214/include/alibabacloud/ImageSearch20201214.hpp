// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_IMAGESEARCH20201214_HPP_
#define ALIBABACLOUD_IMAGESEARCH20201214_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/ImageSearch20201214Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <darabonba/Runtime.hpp>
#include <map>
#include <alibabacloud/ImageSearch20201214.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ImageSearch20201214
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);

      Darabonba::Json _postOSSObject(const string &bucketName, const Darabonba::Json &form, const Darabonba::RuntimeOptions &runtime);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds image information to an Image Search instance.
       *
       * @description ## Usage notes
       * This operation adds image information to an Image Search instance.
       * ## QPS limits
       * For an instance with a maximum image capacity of 100,000, the default concurrency is 1. This means the instance can process up to 1 image addition request per second.
       * For instances with other image capacities, the default concurrency is 5. This means the instance can process up to 5 image addition requests per second.
       *
       * @param request AddImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddImageResponse
       */
      Models::AddImageResponse addImageWithOptions(const Models::AddImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds image information to an Image Search instance.
       *
       * @description ## Usage notes
       * This operation adds image information to an Image Search instance.
       * ## QPS limits
       * For an instance with a maximum image capacity of 100,000, the default concurrency is 1. This means the instance can process up to 1 image addition request per second.
       * For instances with other image capacities, the default concurrency is 5. This means the instance can process up to 5 image addition requests per second.
       *
       * @param request AddImageRequest
       * @return AddImageResponse
       */
      Models::AddImageResponse addImage(const Models::AddImageRequest &request);

      Models::AddImageResponse addImageAdvance(const Models::AddImageAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether an image exists.
       *
       * @description ## Usage notes
       * This operation queries image information in an Image Search instance based on an image.
       * ## QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is based on your purchase and supports 1 QPS, 5 QPS, and 10 QPS.
       * ### SDK version notes
       * The Image Search SDK is upgraded to V3.1.1, which supports the multi-subject identification and similarity score features. For more information, see [Java SDK](https://help.aliyun.com/document_detail/179188.html).
       *
       * @param request CheckImageExistsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckImageExistsResponse
       */
      Models::CheckImageExistsResponse checkImageExistsWithOptions(const Models::CheckImageExistsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether an image exists.
       *
       * @description ## Usage notes
       * This operation queries image information in an Image Search instance based on an image.
       * ## QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is based on your purchase and supports 1 QPS, 5 QPS, and 10 QPS.
       * ### SDK version notes
       * The Image Search SDK is upgraded to V3.1.1, which supports the multi-subject identification and similarity score features. For more information, see [Java SDK](https://help.aliyun.com/document_detail/179188.html).
       *
       * @param request CheckImageExistsRequest
       * @return CheckImageExistsResponse
       */
      Models::CheckImageExistsResponse checkImageExists(const Models::CheckImageExistsRequest &request);

      /**
       * @summary Compares the similarity between two images.
       *
       * @param request CompareSimilarByImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CompareSimilarByImageResponse
       */
      Models::CompareSimilarByImageResponse compareSimilarByImageWithOptions(const Models::CompareSimilarByImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Compares the similarity between two images.
       *
       * @param request CompareSimilarByImageRequest
       * @return CompareSimilarByImageResponse
       */
      Models::CompareSimilarByImageResponse compareSimilarByImage(const Models::CompareSimilarByImageRequest &request);

      Models::CompareSimilarByImageResponse compareSimilarByImageAdvance(const Models::CompareSimilarByImageAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes image information from an Image Search instance.
       *
       * @description ## Usage notes
       * This operation deletes image information from an Image Search instance.
       * >- If the specified image does not exist in the Image Search instance, the operation still returns a success response. You cannot use the response to determine whether the image exists.
       * ## QPS limits
       * The default concurrency for delete operations is 20. This means that a maximum of 20 delete requests can be processed per second.
       *
       * @param request DeleteImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImageResponse
       */
      Models::DeleteImageResponse deleteImageWithOptions(const Models::DeleteImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes image information from an Image Search instance.
       *
       * @description ## Usage notes
       * This operation deletes image information from an Image Search instance.
       * >- If the specified image does not exist in the Image Search instance, the operation still returns a success response. You cannot use the response to determine whether the image exists.
       * ## QPS limits
       * The default concurrency for delete operations is 20. This means that a maximum of 20 delete requests can be processed per second.
       *
       * @param request DeleteImageRequest
       * @return DeleteImageResponse
       */
      Models::DeleteImageResponse deleteImage(const Models::DeleteImageRequest &request);

      /**
       * @summary Queries the information about an Image Search instance by name.
       *
       * @description ## Usage notes
       * This operation queries the information about an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limit
       * The default concurrency for query operations is 1, which means a maximum of 1 request can be processed per second.
       *
       * @param request DetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetailResponse
       */
      Models::DetailResponse detailWithOptions(const Models::DetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about an Image Search instance by name.
       *
       * @description ## Usage notes
       * This operation queries the information about an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limit
       * The default concurrency for query operations is 1, which means a maximum of 1 request can be processed per second.
       *
       * @param request DetailRequest
       * @return DetailResponse
       */
      Models::DetailResponse detail(const Models::DetailRequest &request);

      /**
       * @summary Creates a metadata export task for an Image Search instance based on the instance name.
       *
       * @description ## Usage notes
       * This operation submits a metadata export task to an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limit
       * The default concurrency for the submit operation is 1. A maximum of one request can be processed per second.
       * > You cannot submit a new metadata export task until the previous one is completed.
       *
       * @param request DumpMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DumpMetaResponse
       */
      Models::DumpMetaResponse dumpMetaWithOptions(const Models::DumpMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a metadata export task for an Image Search instance based on the instance name.
       *
       * @description ## Usage notes
       * This operation submits a metadata export task to an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limit
       * The default concurrency for the submit operation is 1. A maximum of one request can be processed per second.
       * > You cannot submit a new metadata export task until the previous one is completed.
       *
       * @param request DumpMetaRequest
       * @return DumpMetaResponse
       */
      Models::DumpMetaResponse dumpMeta(const Models::DumpMetaRequest &request);

      /**
       * @summary Queries the metadata export tasks in an Image Search instance.
       *
       * @description ## Usage notes
       * This operation queries metadata export tasks in an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * The default concurrency for query operations is 1. A maximum of one request can be processed per second.
       *
       * @param request DumpMetaListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DumpMetaListResponse
       */
      Models::DumpMetaListResponse dumpMetaListWithOptions(const Models::DumpMetaListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metadata export tasks in an Image Search instance.
       *
       * @description ## Usage notes
       * This operation queries metadata export tasks in an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * The default concurrency for query operations is 1. A maximum of one request can be processed per second.
       *
       * @param request DumpMetaListRequest
       * @return DumpMetaListResponse
       */
      Models::DumpMetaListResponse dumpMetaList(const Models::DumpMetaListRequest &request);

      /**
       * @summary Creates a batch task for an Image Search instance.
       *
       * @description ## Usage notes
       * This operation submits a batch task to an Image Search instance.
       * > <props="china">For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * Only one batch task can run at a time.
       * > You cannot submit a new batch task if the previous batch task is not completed.
       *
       * @param request IncreaseInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IncreaseInstanceResponse
       */
      Models::IncreaseInstanceResponse increaseInstanceWithOptions(const Models::IncreaseInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a batch task for an Image Search instance.
       *
       * @description ## Usage notes
       * This operation submits a batch task to an Image Search instance.
       * > <props="china">For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * Only one batch task can run at a time.
       * > You cannot submit a new batch task if the previous batch task is not completed.
       *
       * @param request IncreaseInstanceRequest
       * @return IncreaseInstanceResponse
       */
      Models::IncreaseInstanceResponse increaseInstance(const Models::IncreaseInstanceRequest &request);

      /**
       * @summary Queries the batch tasks in an Image Search instance.
       *
       * @description ## Usage notes
       * This operation queries batch tasks in an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * The default concurrency for query operations is 1. A maximum of 1 request can be processed per second.
       *
       * @param request IncreaseListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IncreaseListResponse
       */
      Models::IncreaseListResponse increaseListWithOptions(const Models::IncreaseListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the batch tasks in an Image Search instance.
       *
       * @description ## Usage notes
       * This operation queries batch tasks in an Image Search instance.
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * The default concurrency for query operations is 1. A maximum of 1 request can be processed per second.
       *
       * @param request IncreaseListRequest
       * @return IncreaseListResponse
       */
      Models::IncreaseListResponse increaseList(const Models::IncreaseListRequest &request);

      /**
       * @summary This topic describes the syntax and examples of SearchImageByFilter, which is used to perform a conditional query for image information in an Image Search instance based on filter conditions.
       *
       * @param request SearchImageByFilterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchImageByFilterResponse
       */
      Models::SearchImageByFilterResponse searchImageByFilterWithOptions(const Models::SearchImageByFilterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This topic describes the syntax and examples of SearchImageByFilter, which is used to perform a conditional query for image information in an Image Search instance based on filter conditions.
       *
       * @param request SearchImageByFilterRequest
       * @return SearchImageByFilterResponse
       */
      Models::SearchImageByFilterResponse searchImageByFilter(const Models::SearchImageByFilterRequest &request);

      /**
       * @summary Queries image information in an Image Search instance by name.
       *
       * @description ### Usage notes
       * This operation queries image information in an Image Search instance by name (ProductId and PicName).
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ### QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is based on your purchase and supports 1 QPS, 5 QPS, and 10 QPS.
       *
       * @param request SearchImageByNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchImageByNameResponse
       */
      Models::SearchImageByNameResponse searchImageByNameWithOptions(const Models::SearchImageByNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries image information in an Image Search instance by name.
       *
       * @description ### Usage notes
       * This operation queries image information in an Image Search instance by name (ProductId and PicName).
       * > For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ### QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is based on your purchase and supports 1 QPS, 5 QPS, and 10 QPS.
       *
       * @param request SearchImageByNameRequest
       * @return SearchImageByNameResponse
       */
      Models::SearchImageByNameResponse searchImageByName(const Models::SearchImageByNameRequest &request);

      /**
       * @summary Queries the information about images in an Image Search instance based on a specified image.
       *
       * @description ## Usage notes
       * This operation queries the information about images in an Image Search instance based on a specified image.
       * > <props="china">For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is based on your selection at the time of purchase. Supported values are 1, 5, and 10.
       * ### SDK version notes
       * The Image Search SDK is upgraded to V3.1.1, which supports the multi-subject identification and similarity score features. For more information, see [Java SDK](https://help.aliyun.com/document_detail/179188.html).
       *
       * @param request SearchImageByPicRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchImageByPicResponse
       */
      Models::SearchImageByPicResponse searchImageByPicWithOptions(const Models::SearchImageByPicRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about images in an Image Search instance based on a specified image.
       *
       * @description ## Usage notes
       * This operation queries the information about images in an Image Search instance based on a specified image.
       * > <props="china">For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is based on your selection at the time of purchase. Supported values are 1, 5, and 10.
       * ### SDK version notes
       * The Image Search SDK is upgraded to V3.1.1, which supports the multi-subject identification and similarity score features. For more information, see [Java SDK](https://help.aliyun.com/document_detail/179188.html).
       *
       * @param request SearchImageByPicRequest
       * @return SearchImageByPicResponse
       */
      Models::SearchImageByPicResponse searchImageByPic(const Models::SearchImageByPicRequest &request);

      Models::SearchImageByPicResponse searchImageByPicAdvance(const Models::SearchImageByPicAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image information in an Image Search instance based on text.
       *
       * @description ## Usage notes
       * This operation queries the image information in an Image Search instance based on text. This operation is available only for instances whose service type is multimodal product search.
       * > <props="china">For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is the value that you selected when you purchased the instance. Valid values: 1, 5, and 10.
       * ### SDK version notes
       * If you upgrade the Image Search SDK to V3.1.1, you can use the multi-subject identification and similarity score features. For more information, see [Java SDK](https://help.aliyun.com/document_detail/179188.html).
       *
       * @param request SearchImageByTextRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchImageByTextResponse
       */
      Models::SearchImageByTextResponse searchImageByTextWithOptions(const Models::SearchImageByTextRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image information in an Image Search instance based on text.
       *
       * @description ## Usage notes
       * This operation queries the image information in an Image Search instance based on text. This operation is available only for instances whose service type is multimodal product search.
       * > <props="china">For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limits
       * You can view the default maximum queries per second (QPS) for query operations in the console. The QPS is the value that you selected when you purchased the instance. Valid values: 1, 5, and 10.
       * ### SDK version notes
       * If you upgrade the Image Search SDK to V3.1.1, you can use the multi-subject identification and similarity score features. For more information, see [Java SDK](https://help.aliyun.com/document_detail/179188.html).
       *
       * @param request SearchImageByTextRequest
       * @return SearchImageByTextResponse
       */
      Models::SearchImageByTextResponse searchImageByText(const Models::SearchImageByTextRequest &request);

      /**
       * @summary Modifies the image information in an Image Search instance.
       *
       * @description ## Usage notes
       * This operation modifies image information in an Image Search instance based on the product ID and image name.
       * > - The instance must meet specific creation time requirements.
       * <props="china">
       * - Instances created in the China (Shanghai) and China (Hangzhou) regions after June 2021 are supported. Instances in other regions are supported as usual.
       * <props="intl">
       * - Instances created in the Singapore region after December 2021 are supported. Instances in other regions are not supported.
       * - For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limit
       * The default concurrency for update operations is 20, which means a maximum of 20 requests can be processed per second.
       *
       * @param request UpdateImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateImageResponse
       */
      Models::UpdateImageResponse updateImageWithOptions(const Models::UpdateImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the image information in an Image Search instance.
       *
       * @description ## Usage notes
       * This operation modifies image information in an Image Search instance based on the product ID and image name.
       * > - The instance must meet specific creation time requirements.
       * <props="china">
       * - Instances created in the China (Shanghai) and China (Hangzhou) regions after June 2021 are supported. Instances in other regions are supported as usual.
       * <props="intl">
       * - Instances created in the Singapore region after December 2021 are supported. Instances in other regions are not supported.
       * - For more product details and technical support, click [Online Consultation](https://www.aliyun.com/core/online-consult?from=aZgW6LJHr2) or contact us through the DingTalk group (35035130).
       * ## QPS limit
       * The default concurrency for update operations is 20, which means a maximum of 20 requests can be processed per second.
       *
       * @param request UpdateImageRequest
       * @return UpdateImageResponse
       */
      Models::UpdateImageResponse updateImage(const Models::UpdateImageRequest &request);

      Darabonba::Json _uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime);
  };
} // namespace AlibabaCloud
} // namespace ImageSearch20201214
#endif
