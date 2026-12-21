// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_CLOUDAUTHINTL20220809_HPP_
#define ALIBABACLOUD_CLOUDAUTHINTL20220809_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/CloudauthIntl20220809Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <darabonba/Runtime.hpp>
#include <map>
#include <alibabacloud/CloudauthIntl20220809.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudauthIntl20220809
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);

      Darabonba::Json _postOSSObject(const string &bucketName, const Darabonba::Json &form, const Darabonba::RuntimeOptions &runtime);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds a face image to a specified face group.
       *
       * @param request AddFaceRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddFaceRecordResponse
       */
      Models::AddFaceRecordResponse addFaceRecordWithOptions(const Models::AddFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a face image to a specified face group.
       *
       * @param request AddFaceRecordRequest
       * @return AddFaceRecordResponse
       */
      Models::AddFaceRecordResponse addFaceRecord(const Models::AddFaceRecordRequest &request);

      Models::AddFaceRecordResponse addFaceRecordAdvance(const Models::AddFaceRecordAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Compares the similarity of addresses.
       *
       * @description Standardizes and compares two addresses to check for consistency.
       *
       * @param request AddressCompareIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddressCompareIntlResponse
       */
      Models::AddressCompareIntlResponse addressCompareIntlWithOptions(const Models::AddressCompareIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Compares the similarity of addresses.
       *
       * @description Standardizes and compares two addresses to check for consistency.
       *
       * @param request AddressCompareIntlRequest
       * @return AddressCompareIntlResponse
       */
      Models::AddressCompareIntlResponse addressCompareIntl(const Models::AddressCompareIntlRequest &request);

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
      Models::AddressVerifyIntlResponse addressVerifyIntlWithOptions(const Models::AddressVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AddressVerifyIntlResponse addressVerifyIntl(const Models::AddressVerifyIntlRequest &request);

      /**
       * @summary Verifies the device address.
       *
       * @description Determines whether the current device is located in an allowed country based on device-related information.
       *
       * @param request AddressVerifyProRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddressVerifyProResponse
       */
      Models::AddressVerifyProResponse addressVerifyProWithOptions(const Models::AddressVerifyProRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the device address.
       *
       * @description Determines whether the current device is located in an allowed country based on device-related information.
       *
       * @param request AddressVerifyProRequest
       * @return AddressVerifyProResponse
       */
      Models::AddressVerifyProResponse addressVerifyPro(const Models::AddressVerifyProRequest &request);

      /**
       * @summary Verifies an address.
       *
       * @param request AddressVerifyV2IntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddressVerifyV2IntlResponse
       */
      Models::AddressVerifyV2IntlResponse addressVerifyV2IntlWithOptions(const Models::AddressVerifyV2IntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies an address.
       *
       * @param request AddressVerifyV2IntlRequest
       * @return AddressVerifyV2IntlResponse
       */
      Models::AddressVerifyV2IntlResponse addressVerifyV2Intl(const Models::AddressVerifyV2IntlRequest &request);

      /**
       * @summary Provides the API operation for bank card elements, including two-element, three-element, and four-element bank card information.
       *
       * @description Verifies bank card information, including two-element verification (name and bank card number), three-element verification (name, ID card number, and bank card number), and four-element verification (name, ID card number, mobile phone number, and bank card number).
       *
       * @param request BankMetaVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BankMetaVerifyIntlResponse
       */
      Models::BankMetaVerifyIntlResponse bankMetaVerifyIntlWithOptions(const Models::BankMetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides the API operation for bank card elements, including two-element, three-element, and four-element bank card information.
       *
       * @description Verifies bank card information, including two-element verification (name and bank card number), three-element verification (name, ID card number, and bank card number), and four-element verification (name, ID card number, mobile phone number, and bank card number).
       *
       * @param request BankMetaVerifyIntlRequest
       * @return BankMetaVerifyIntlResponse
       */
      Models::BankMetaVerifyIntlResponse bankMetaVerifyIntl(const Models::BankMetaVerifyIntlRequest &request);

      /**
       * @deprecated OpenAPI CardOcr is deprecated, please use Cloudauth-intl::2022-08-09::DocOcr instead.
       *
       * @summary Performs OCR on ID cards and certificates through a server-side API.
       *
       * @param request CardOcrRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CardOcrResponse
       */
      Models::CardOcrResponse cardOcrWithOptions(const Models::CardOcrRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CardOcr is deprecated, please use Cloudauth-intl::2022-08-09::DocOcr instead.
       *
       * @summary Performs OCR on ID cards and certificates through a server-side API.
       *
       * @param request CardOcrRequest
       * @return CardOcrResponse
       */
      Models::CardOcrResponse cardOcr(const Models::CardOcrRequest &request);

      /**
       * @summary Queries the detailed results of an authentication transaction. This operation is part of the SDK integration solution and must be used with the client SDK. Calling this operation alone cannot complete identity verification. (Product solutions: eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO). Purpose: After client-side authentication is completed, your server calls this operation by using the TransactionId to query the detailed authentication results from Alibaba Cloud. This operation only queries the results and does not trigger or perform verification.
       *
       * @param request CheckResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckResultResponse
       */
      Models::CheckResultResponse checkResultWithOptions(const Models::CheckResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the detailed results of an authentication transaction. This operation is part of the SDK integration solution and must be used with the client SDK. Calling this operation alone cannot complete identity verification. (Product solutions: eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO). Purpose: After client-side authentication is completed, your server calls this operation by using the TransactionId to query the detailed authentication results from Alibaba Cloud. This operation only queries the results and does not trigger or perform verification.
       *
       * @param request CheckResultRequest
       * @return CheckResultResponse
       */
      Models::CheckResultResponse checkResult(const Models::CheckResultRequest &request);

      /**
       * @summary Queries the authentication log query.
       *
       * @param request CheckVerifyLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckVerifyLogResponse
       */
      Models::CheckVerifyLogResponse checkVerifyLogWithOptions(const Models::CheckVerifyLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the authentication log query.
       *
       * @param request CheckVerifyLogRequest
       * @return CheckVerifyLogResponse
       */
      Models::CheckVerifyLogResponse checkVerifyLog(const Models::CheckVerifyLogRequest &request);

      /**
       * @summary Queries the credential recognition results.
       *
       * @description After you obtain the TransactionId, you can call this operation on the server to retrieve the corresponding authentication results.
       *
       * @param request CredentialGetResultIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CredentialGetResultIntlResponse
       */
      Models::CredentialGetResultIntlResponse credentialGetResultIntlWithOptions(const Models::CredentialGetResultIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the credential recognition results.
       *
       * @description After you obtain the TransactionId, you can call this operation on the server to retrieve the corresponding authentication results.
       *
       * @param request CredentialGetResultIntlRequest
       * @return CredentialGetResultIntlResponse
       */
      Models::CredentialGetResultIntlResponse credentialGetResultIntl(const Models::CredentialGetResultIntlRequest &request);

      /**
       * @summary Uploads credential images, such as utility and credit card bills, and uses Qwen-VL to intelligently fetch the billing address and name through this API operation.
       *
       * @description Uses AI technology to detect whether credentials, such as electronic utility and credit card bills, are forged, and extracts key information from the credentials.
       *
       * @param request CredentialRecognitionIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CredentialRecognitionIntlResponse
       */
      Models::CredentialRecognitionIntlResponse credentialRecognitionIntlWithOptions(const Models::CredentialRecognitionIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads credential images, such as utility and credit card bills, and uses Qwen-VL to intelligently fetch the billing address and name through this API operation.
       *
       * @description Uses AI technology to detect whether credentials, such as electronic utility and credit card bills, are forged, and extracts key information from the credentials.
       *
       * @param request CredentialRecognitionIntlRequest
       * @return CredentialRecognitionIntlResponse
       */
      Models::CredentialRecognitionIntlResponse credentialRecognitionIntl(const Models::CredentialRecognitionIntlRequest &request);

      /**
       * @summary Provides an API operation to upload credential images, such as utility bills and credit card statements, and uses Qwen-VL to intelligently fetch the billing address and name.
       *
       * @description Uses AI technology to detect whether credentials, such as electronic utility bills and credit card statements, are forged, and extracts key information from the credentials.
       *
       * @param request CredentialRecognitionIntlV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return CredentialRecognitionIntlV2Response
       */
      Models::CredentialRecognitionIntlV2Response credentialRecognitionIntlV2WithOptions(const Models::CredentialRecognitionIntlV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides an API operation to upload credential images, such as utility bills and credit card statements, and uses Qwen-VL to intelligently fetch the billing address and name.
       *
       * @description Uses AI technology to detect whether credentials, such as electronic utility bills and credit card statements, are forged, and extracts key information from the credentials.
       *
       * @param request CredentialRecognitionIntlV2Request
       * @return CredentialRecognitionIntlV2Response
       */
      Models::CredentialRecognitionIntlV2Response credentialRecognitionIntlV2(const Models::CredentialRecognitionIntlV2Request &request);

      Models::CredentialRecognitionIntlV2Response credentialRecognitionIntlV2Advance(const Models::CredentialRecognitionIntlV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits credential recognition information.
       *
       * @description Initializes the credential recognition OCR operation to obtain a transactionId.
       *
       * @param request CredentialSubmitIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CredentialSubmitIntlResponse
       */
      Models::CredentialSubmitIntlResponse credentialSubmitIntlWithOptions(const Models::CredentialSubmitIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits credential recognition information.
       *
       * @description Initializes the credential recognition OCR operation to obtain a transactionId.
       *
       * @param request CredentialSubmitIntlRequest
       * @return CredentialSubmitIntlResponse
       */
      Models::CredentialSubmitIntlResponse credentialSubmitIntl(const Models::CredentialSubmitIntlRequest &request);

      /**
       * @summary Submits credential recognition information.
       *
       * @description Initializes the credential recognition OCR operation to obtain a transactionId.
       *
       * @param request CredentialSubmitIntlV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return CredentialSubmitIntlV2Response
       */
      Models::CredentialSubmitIntlV2Response credentialSubmitIntlV2WithOptions(const Models::CredentialSubmitIntlV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits credential recognition information.
       *
       * @description Initializes the credential recognition OCR operation to obtain a transactionId.
       *
       * @param request CredentialSubmitIntlV2Request
       * @return CredentialSubmitIntlV2Response
       */
      Models::CredentialSubmitIntlV2Response credentialSubmitIntlV2(const Models::CredentialSubmitIntlV2Request &request);

      Models::CredentialSubmitIntlV2Response credentialSubmitIntlV2Advance(const Models::CredentialSubmitIntlV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects image tampering, forgery, and quality issues in credential images by using large models for the credential verification API operation.
       *
       * @description Submits credential image information to detect image quality, tampering, and forgery, and returns the detection results.
       *
       * @param request CredentialVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CredentialVerifyIntlResponse
       */
      Models::CredentialVerifyIntlResponse credentialVerifyIntlWithOptions(const Models::CredentialVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects image tampering, forgery, and quality issues in credential images by using large models for the credential verification API operation.
       *
       * @description Submits credential image information to detect image quality, tampering, and forgery, and returns the detection results.
       *
       * @param request CredentialVerifyIntlRequest
       * @return CredentialVerifyIntlResponse
       */
      Models::CredentialVerifyIntlResponse credentialVerifyIntl(const Models::CredentialVerifyIntlRequest &request);

      Models::CredentialVerifyIntlResponse credentialVerifyIntlAdvance(const Models::CredentialVerifyIntlAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects deepfake risks in facial images.
       *
       * @description Detects deepfake risks in facial images by using algorithms. It covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
       *
       * @param request DeepfakeDetectIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeepfakeDetectIntlResponse
       */
      Models::DeepfakeDetectIntlResponse deepfakeDetectIntlWithOptions(const Models::DeepfakeDetectIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects deepfake risks in facial images.
       *
       * @description Detects deepfake risks in facial images by using algorithms. It covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
       *
       * @param request DeepfakeDetectIntlRequest
       * @return DeepfakeDetectIntlResponse
       */
      Models::DeepfakeDetectIntlResponse deepfakeDetectIntl(const Models::DeepfakeDetectIntlRequest &request);

      /**
       * @summary Provides face deepfake detection capabilities for ID Verification, which can be independently integrated through API operations.
       *
       * @description Uploads a face image and uses algorithms to detect deepfake risks. This operation covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
       *
       * @param request DeepfakeDetectIntlStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeepfakeDetectIntlStreamResponse
       */
      Models::DeepfakeDetectIntlStreamResponse deepfakeDetectIntlStreamWithOptions(const Models::DeepfakeDetectIntlStreamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides face deepfake detection capabilities for ID Verification, which can be independently integrated through API operations.
       *
       * @description Uploads a face image and uses algorithms to detect deepfake risks. This operation covers risk scenarios such as AI-generated content (AIGC) faces, deepfake face swaps, template faces, and recaptured faces, and outputs risk tags and confidence scores.
       *
       * @param request DeepfakeDetectIntlStreamRequest
       * @return DeepfakeDetectIntlStreamResponse
       */
      Models::DeepfakeDetectIntlStreamResponse deepfakeDetectIntlStream(const Models::DeepfakeDetectIntlStreamRequest &request);

      Models::DeepfakeDetectIntlStreamResponse deepfakeDetectIntlStreamAdvance(const Models::DeepfakeDetectIntlStreamAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a face library.
       *
       * @param request DeleteFaceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFaceGroupResponse
       */
      Models::DeleteFaceGroupResponse deleteFaceGroupWithOptions(const Models::DeleteFaceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a face library.
       *
       * @param request DeleteFaceGroupRequest
       * @return DeleteFaceGroupResponse
       */
      Models::DeleteFaceGroupResponse deleteFaceGroup(const Models::DeleteFaceGroupRequest &request);

      /**
       * @summary Deletes face records.
       *
       * @param request DeleteFaceRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFaceRecordResponse
       */
      Models::DeleteFaceRecordResponse deleteFaceRecordWithOptions(const Models::DeleteFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes face records.
       *
       * @param request DeleteFaceRecordRequest
       * @return DeleteFaceRecordResponse
       */
      Models::DeleteFaceRecordResponse deleteFaceRecord(const Models::DeleteFaceRecordRequest &request);

      /**
       * @summary Deletes a face record.
       *
       * @param request DeleteFaceRecordV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFaceRecordV2Response
       */
      Models::DeleteFaceRecordV2Response deleteFaceRecordV2WithOptions(const Models::DeleteFaceRecordV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a face record.
       *
       * @param request DeleteFaceRecordV2Request
       * @return DeleteFaceRecordV2Response
       */
      Models::DeleteFaceRecordV2Response deleteFaceRecordV2(const Models::DeleteFaceRecordV2Request &request);

      /**
       * @summary Deletes data related to user authentication records.
       *
       * @param request DeleteVerifyResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVerifyResultResponse
       */
      Models::DeleteVerifyResultResponse deleteVerifyResultWithOptions(const Models::DeleteVerifyResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes data related to user authentication records.
       *
       * @param request DeleteVerifyResultRequest
       * @return DeleteVerifyResultResponse
       */
      Models::DeleteVerifyResultResponse deleteVerifyResult(const Models::DeleteVerifyResultRequest &request);

      /**
       * @summary Performs server-side OCR for ID cards and certificates.
       *
       * @param request DocOcrRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DocOcrResponse
       */
      Models::DocOcrResponse docOcrWithOptions(const Models::DocOcrRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs server-side OCR for ID cards and certificates.
       *
       * @param request DocOcrRequest
       * @return DocOcrResponse
       */
      Models::DocOcrResponse docOcr(const Models::DocOcrRequest &request);

      /**
       * @summary Recognizes global identity documents by using OCR.
       *
       * @param request DocOcrMaxRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DocOcrMaxResponse
       */
      Models::DocOcrMaxResponse docOcrMaxWithOptions(const Models::DocOcrMaxRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Recognizes global identity documents by using OCR.
       *
       * @param request DocOcrMaxRequest
       * @return DocOcrMaxResponse
       */
      Models::DocOcrMaxResponse docOcrMax(const Models::DocOcrMaxRequest &request);

      /**
       * @summary Recognizes global ID documents by using OCR.
       *
       * @param request DocOcrMaxV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DocOcrMaxV2Response
       */
      Models::DocOcrMaxV2Response docOcrMaxV2WithOptions(const Models::DocOcrMaxV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Recognizes global ID documents by using OCR.
       *
       * @param request DocOcrMaxV2Request
       * @return DocOcrMaxV2Response
       */
      Models::DocOcrMaxV2Response docOcrMaxV2(const Models::DocOcrMaxV2Request &request);

      Models::DocOcrMaxV2Response docOcrMaxV2Advance(const Models::DocOcrMaxV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs server-side optical character recognition (OCR) on ID cards.
       *
       * @param request DocOcrV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DocOcrV2Response
       */
      Models::DocOcrV2Response docOcrV2WithOptions(const Models::DocOcrV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs server-side optical character recognition (OCR) on ID cards.
       *
       * @param request DocOcrV2Request
       * @return DocOcrV2Response
       */
      Models::DocOcrV2Response docOcrV2(const Models::DocOcrV2Request &request);

      Models::DocOcrV2Response docOcrV2Advance(const Models::DocOcrV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Downloads a verification task.
       *
       * @param request DownloadVerifyRecordIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DownloadVerifyRecordIntlResponse
       */
      Models::DownloadVerifyRecordIntlResponse downloadVerifyRecordIntlWithOptions(const Models::DownloadVerifyRecordIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Downloads a verification task.
       *
       * @param request DownloadVerifyRecordIntlRequest
       * @return DownloadVerifyRecordIntlResponse
       */
      Models::DownloadVerifyRecordIntlResponse downloadVerifyRecordIntl(const Models::DownloadVerifyRecordIntlRequest &request);

      /**
       * @summary Performs server-side eKYC authentication.
       *
       * @description Submits the portrait-side photo of an ID document and a face photo to synchronously perform ID OCR recognition, ID quality and anti-spoofing checks, passive liveness detection, and face comparison on the server. This operation also supports optional verification against authoritative data sources and returns the authentication result in a single response. No SDK or H5 page integration is required.
       *
       * @param request EkycMinVerifyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EkycMinVerifyResponse
       */
      Models::EkycMinVerifyResponse ekycMinVerifyWithOptions(const Models::EkycMinVerifyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs server-side eKYC authentication.
       *
       * @description Submits the portrait-side photo of an ID document and a face photo to synchronously perform ID OCR recognition, ID quality and anti-spoofing checks, passive liveness detection, and face comparison on the server. This operation also supports optional verification against authoritative data sources and returns the authentication result in a single response. No SDK or H5 page integration is required.
       *
       * @param request EkycMinVerifyRequest
       * @return EkycMinVerifyResponse
       */
      Models::EkycMinVerifyResponse ekycMinVerify(const Models::EkycMinVerifyRequest &request);

      Models::EkycMinVerifyResponse ekycMinVerifyAdvance(const Models::EkycMinVerifyAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides a server-side-only API for the eKYC solution.
       *
       * @param request EkycVerifyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EkycVerifyResponse
       */
      Models::EkycVerifyResponse ekycVerifyWithOptions(const Models::EkycVerifyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides a server-side-only API for the eKYC solution.
       *
       * @param request EkycVerifyRequest
       * @return EkycVerifyResponse
       */
      Models::EkycVerifyResponse ekycVerify(const Models::EkycVerifyRequest &request);

      /**
       * @summary Provides a server-side API for the eKYC solution.
       *
       * @param request EkycVerifyV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return EkycVerifyV2Response
       */
      Models::EkycVerifyV2Response ekycVerifyV2WithOptions(const Models::EkycVerifyV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides a server-side API for the eKYC solution.
       *
       * @param request EkycVerifyV2Request
       * @return EkycVerifyV2Response
       */
      Models::EkycVerifyV2Response ekycVerifyV2(const Models::EkycVerifyV2Request &request);

      Models::EkycVerifyV2Response ekycVerifyV2Advance(const Models::EkycVerifyV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks face attributes.
       *
       * @description Accepts a face image and returns the attribute fields of the primary face. The primary face is the one closest to the camera, with the largest facial area, and clearly visible.
       *
       * @param request FaceAttributeCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceAttributeCheckResponse
       */
      Models::FaceAttributeCheckResponse faceAttributeCheckWithOptions(const Models::FaceAttributeCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks face attributes.
       *
       * @description Accepts a face image and returns the attribute fields of the primary face. The primary face is the one closest to the camera, with the largest facial area, and clearly visible.
       *
       * @param request FaceAttributeCheckRequest
       * @return FaceAttributeCheckResponse
       */
      Models::FaceAttributeCheckResponse faceAttributeCheck(const Models::FaceAttributeCheckRequest &request);

      Models::FaceAttributeCheckResponse faceAttributeCheckAdvance(const Models::FaceAttributeCheckAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
       *
       * @param request FaceCompareRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceCompareResponse
       */
      Models::FaceCompareResponse faceCompareWithOptions(const Models::FaceCompareRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
       *
       * @param request FaceCompareRequest
       * @return FaceCompareResponse
       */
      Models::FaceCompareResponse faceCompare(const Models::FaceCompareRequest &request);

      /**
       * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
       *
       * @param request FaceCompareV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceCompareV2Response
       */
      Models::FaceCompareV2Response faceCompareV2WithOptions(const Models::FaceCompareV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Compares and verifies two input face images by using face recognition technology, and returns the face comparison result and similarity score.
       *
       * @param request FaceCompareV2Request
       * @return FaceCompareV2Response
       */
      Models::FaceCompareV2Response faceCompareV2(const Models::FaceCompareV2Request &request);

      Models::FaceCompareV2Response faceCompareV2Advance(const Models::FaceCompareV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a cross-comparison of faces.
       *
       * @param request FaceCrossCompareIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceCrossCompareIntlResponse
       */
      Models::FaceCrossCompareIntlResponse faceCrossCompareIntlWithOptions(const Models::FaceCrossCompareIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a cross-comparison of faces.
       *
       * @param request FaceCrossCompareIntlRequest
       * @return FaceCrossCompareIntlResponse
       */
      Models::FaceCrossCompareIntlResponse faceCrossCompareIntl(const Models::FaceCrossCompareIntlRequest &request);

      /**
       * @summary Detects duplicate faces in scenarios where SDK integration is unavailable. This operation uses the API to pass face images and provides the following capabilities: verifying whether the user is a real person, comparing the face with a retained face for identity verification, searching a face library to check for existence, and automatically registering the face to a specified face library after successful verification.
       *
       * @param request FaceDuplicationCheckIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceDuplicationCheckIntlResponse
       */
      Models::FaceDuplicationCheckIntlResponse faceDuplicationCheckIntlWithOptions(const Models::FaceDuplicationCheckIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects duplicate faces in scenarios where SDK integration is unavailable. This operation uses the API to pass face images and provides the following capabilities: verifying whether the user is a real person, comparing the face with a retained face for identity verification, searching a face library to check for existence, and automatically registering the face to a specified face library after successful verification.
       *
       * @param request FaceDuplicationCheckIntlRequest
       * @return FaceDuplicationCheckIntlResponse
       */
      Models::FaceDuplicationCheckIntlResponse faceDuplicationCheckIntl(const Models::FaceDuplicationCheckIntlRequest &request);

      /**
       * @summary Calls the server-side API of Face Guard International.
       *
       * @param request FaceGuardRiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceGuardRiskResponse
       */
      Models::FaceGuardRiskResponse faceGuardRiskWithOptions(const Models::FaceGuardRiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls the server-side API of Face Guard International.
       *
       * @param request FaceGuardRiskRequest
       * @return FaceGuardRiskResponse
       */
      Models::FaceGuardRiskResponse faceGuardRisk(const Models::FaceGuardRiskRequest &request);

      /**
       * @summary Performs server-side passive liveness detection.
       *
       * @param request FaceLivenessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceLivenessResponse
       */
      Models::FaceLivenessResponse faceLivenessWithOptions(const Models::FaceLivenessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs server-side passive liveness detection.
       *
       * @param request FaceLivenessRequest
       * @return FaceLivenessResponse
       */
      Models::FaceLivenessResponse faceLiveness(const Models::FaceLivenessRequest &request);

      /**
       * @summary Performs liveness detection on a pre-captured face image passed through an API operation, and uses the Qwen-VL large model to detect forgery risks and determine whether the face belongs to a real person.
       *
       * @description Calls the FaceLivenessV2 operation to perform liveness detection on a face image.
       *
       * @param request FaceLivenessV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceLivenessV2Response
       */
      Models::FaceLivenessV2Response faceLivenessV2WithOptions(const Models::FaceLivenessV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs liveness detection on a pre-captured face image passed through an API operation, and uses the Qwen-VL large model to detect forgery risks and determine whether the face belongs to a real person.
       *
       * @description Calls the FaceLivenessV2 operation to perform liveness detection on a face image.
       *
       * @param request FaceLivenessV2Request
       * @return FaceLivenessV2Response
       */
      Models::FaceLivenessV2Response faceLivenessV2(const Models::FaceLivenessV2Request &request);

      Models::FaceLivenessV2Response faceLivenessV2Advance(const Models::FaceLivenessV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the quality of a face image.
       *
       * @description Submits a face image and returns a quality score and a pass or fail result.
       *
       * @param request FaceQualityCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceQualityCheckResponse
       */
      Models::FaceQualityCheckResponse faceQualityCheckWithOptions(const Models::FaceQualityCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the quality of a face image.
       *
       * @description Submits a face image and returns a quality score and a pass or fail result.
       *
       * @param request FaceQualityCheckRequest
       * @return FaceQualityCheckResponse
       */
      Models::FaceQualityCheckResponse faceQualityCheck(const Models::FaceQualityCheckRequest &request);

      Models::FaceQualityCheckResponse faceQualityCheckAdvance(const Models::FaceQualityCheckAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for a face.
       *
       * @description Submits a face image to perform a 1:N search in a specified face library and checks whether the person already exists.
       *
       * @param request FaceSearchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceSearchResponse
       */
      Models::FaceSearchResponse faceSearchWithOptions(const Models::FaceSearchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for a face.
       *
       * @description Submits a face image to perform a 1:N search in a specified face library and checks whether the person already exists.
       *
       * @param request FaceSearchRequest
       * @return FaceSearchResponse
       */
      Models::FaceSearchResponse faceSearch(const Models::FaceSearchRequest &request);

      Models::FaceSearchResponse faceSearchAdvance(const Models::FaceSearchAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects real faces by using pre-obtained face images passed through the API operation. The algorithm primarily identifies basic render liveness attacks such as screen recaptures and printed photos, and supports face comparison to authenticate whether two images belong to the same person.
       *
       * @description Calls the FaceVerifyIntl API operation to perform liveness detection on face images.
       *
       * @param request FaceVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FaceVerifyIntlResponse
       */
      Models::FaceVerifyIntlResponse faceVerifyIntlWithOptions(const Models::FaceVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detects real faces by using pre-obtained face images passed through the API operation. The algorithm primarily identifies basic render liveness attacks such as screen recaptures and printed photos, and supports face comparison to authenticate whether two images belong to the same person.
       *
       * @description Calls the FaceVerifyIntl API operation to perform liveness detection on face images.
       *
       * @param request FaceVerifyIntlRequest
       * @return FaceVerifyIntlResponse
       */
      Models::FaceVerifyIntlResponse faceVerifyIntl(const Models::FaceVerifyIntlRequest &request);

      Models::FaceVerifyIntlResponse faceVerifyIntlAdvance(const Models::FaceVerifyIntlAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI FraudResultCallBack is deprecated
       *
       * @summary Calls the eKYC global anti-spoofing callback operation.
       *
       * @param request FraudResultCallBackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FraudResultCallBackResponse
       */
      Models::FraudResultCallBackResponse fraudResultCallBackWithOptions(const Models::FraudResultCallBackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI FraudResultCallBack is deprecated
       *
       * @summary Calls the eKYC global anti-spoofing callback operation.
       *
       * @param request FraudResultCallBackRequest
       * @return FraudResultCallBackResponse
       */
      Models::FraudResultCallBackResponse fraudResultCallBack(const Models::FraudResultCallBackRequest &request);

      /**
       * @summary Verifies the validity period of the two identity elements.
       *
       * @param request Id2MetaPeriodVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return Id2MetaPeriodVerifyIntlResponse
       */
      Models::Id2MetaPeriodVerifyIntlResponse id2MetaPeriodVerifyIntlWithOptions(const Models::Id2MetaPeriodVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the validity period of the two identity elements.
       *
       * @param request Id2MetaPeriodVerifyIntlRequest
       * @return Id2MetaPeriodVerifyIntlResponse
       */
      Models::Id2MetaPeriodVerifyIntlResponse id2MetaPeriodVerifyIntl(const Models::Id2MetaPeriodVerifyIntlRequest &request);

      /**
       * @summary Verifies the authenticity and consistency of a name and an ID card number through an authoritative data source.
       *
       * @param request Id2MetaVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return Id2MetaVerifyIntlResponse
       */
      Models::Id2MetaVerifyIntlResponse id2MetaVerifyIntlWithOptions(const Models::Id2MetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the authenticity and consistency of a name and an ID card number through an authoritative data source.
       *
       * @param request Id2MetaVerifyIntlRequest
       * @return Id2MetaVerifyIntlResponse
       */
      Models::Id2MetaVerifyIntlResponse id2MetaVerifyIntl(const Models::Id2MetaVerifyIntlRequest &request);

      /**
       * @summary Verifies the identity of Indonesian users by directly calling the authoritative source API in independent business scenarios.
       *
       * @param request IdnAuthorityVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IdnAuthorityVerifyIntlResponse
       */
      Models::IdnAuthorityVerifyIntlResponse idnAuthorityVerifyIntlWithOptions(const Models::IdnAuthorityVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the identity of Indonesian users by directly calling the authoritative source API in independent business scenarios.
       *
       * @param request IdnAuthorityVerifyIntlRequest
       * @return IdnAuthorityVerifyIntlResponse
       */
      Models::IdnAuthorityVerifyIntlResponse idnAuthorityVerifyIntl(const Models::IdnAuthorityVerifyIntlRequest &request);

      Models::IdnAuthorityVerifyIntlResponse idnAuthorityVerifyIntlAdvance(const Models::IdnAuthorityVerifyIntlAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initializes the authentication process.
       *
       * @param tmpReq InitializeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitializeResponse
       */
      Models::InitializeResponse initializeWithOptions(const Models::InitializeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initializes the authentication process.
       *
       * @param request InitializeRequest
       * @return InitializeResponse
       */
      Models::InitializeResponse initialize(const Models::InitializeRequest &request);

      /**
       * @summary Creates an authentication session for SDK integration. This operation must be used in conjunction with a client SDK and cannot complete identity verification if called independently. Supported product solutions include eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO. Before the client initiates authentication, your server calls this operation to create an authentication session and returns a TransactionId. You must deliver this TransactionId to the client to invoke the SDK and complete the authentication. This operation only creates the session and does not perform verification.
       *
       * @param tmpReq InitializeV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitializeV2Response
       */
      Models::InitializeV2Response initializeV2WithOptions(const Models::InitializeV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an authentication session for SDK integration. This operation must be used in conjunction with a client SDK and cannot complete identity verification if called independently. Supported product solutions include eKYC_PRO, eKYC, eKYC_NDI, FACE_IDU, FACE_VERIFY, FACE_LIVENESS_PRO, and ID_OCR_PRO. Before the client initiates authentication, your server calls this operation to create an authentication session and returns a TransactionId. You must deliver this TransactionId to the client to invoke the SDK and complete the authentication. This operation only creates the session and does not perform verification.
       *
       * @param request InitializeV2Request
       * @return InitializeV2Response
       */
      Models::InitializeV2Response initializeV2(const Models::InitializeV2Request &request);

      Models::InitializeV2Response initializeV2Advance(const Models::InitializeV2AdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Maintains client connections.
       *
       * @description Maintains client connections.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return KeepaliveIntlResponse
       */
      Models::KeepaliveIntlResponse keepaliveIntlWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Maintains client connections.
       *
       * @description Maintains client connections.
       *
       * @return KeepaliveIntlResponse
       */
      Models::KeepaliveIntlResponse keepaliveIntl();

      /**
       * @summary Verifies the mobile phone number and name.
       *
       * @description Verifies the authenticity and consistency of a mobile phone number and name against authoritative data sources. Before using this API operation, make sure that you fully understand the billing method and pricing of the mobile phone number and name verification service.
       *
       * @param request Mobile2MetaVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return Mobile2MetaVerifyIntlResponse
       */
      Models::Mobile2MetaVerifyIntlResponse mobile2MetaVerifyIntlWithOptions(const Models::Mobile2MetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the mobile phone number and name.
       *
       * @description Verifies the authenticity and consistency of a mobile phone number and name against authoritative data sources. Before using this API operation, make sure that you fully understand the billing method and pricing of the mobile phone number and name verification service.
       *
       * @param request Mobile2MetaVerifyIntlRequest
       * @return Mobile2MetaVerifyIntlResponse
       */
      Models::Mobile2MetaVerifyIntlResponse mobile2MetaVerifyIntl(const Models::Mobile2MetaVerifyIntlRequest &request);

      /**
       * @summary Verifies the authenticity and consistency of a mobile phone number, name, and ID card number through authoritative data sources, and returns the cause of inconsistency if they do not match.
       *
       * @param request Mobile3MetaVerifyIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return Mobile3MetaVerifyIntlResponse
       */
      Models::Mobile3MetaVerifyIntlResponse mobile3MetaVerifyIntlWithOptions(const Models::Mobile3MetaVerifyIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the authenticity and consistency of a mobile phone number, name, and ID card number through authoritative data sources, and returns the cause of inconsistency if they do not match.
       *
       * @param request Mobile3MetaVerifyIntlRequest
       * @return Mobile3MetaVerifyIntlResponse
       */
      Models::Mobile3MetaVerifyIntlResponse mobile3MetaVerifyIntl(const Models::Mobile3MetaVerifyIntlRequest &request);

      /**
       * @summary Updates a face library.
       *
       * @param request ModifyFaceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyFaceGroupResponse
       */
      Models::ModifyFaceGroupResponse modifyFaceGroupWithOptions(const Models::ModifyFaceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a face library.
       *
       * @param request ModifyFaceGroupRequest
       * @return ModifyFaceGroupResponse
       */
      Models::ModifyFaceGroupResponse modifyFaceGroup(const Models::ModifyFaceGroupRequest &request);

      /**
       * @summary Modifies a face record.
       *
       * @param request ModifyFaceRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyFaceRecordResponse
       */
      Models::ModifyFaceRecordResponse modifyFaceRecordWithOptions(const Models::ModifyFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a face record.
       *
       * @param request ModifyFaceRecordRequest
       * @return ModifyFaceRecordResponse
       */
      Models::ModifyFaceRecordResponse modifyFaceRecord(const Models::ModifyFaceRecordRequest &request);

      /**
       * @summary Queries face libraries.
       *
       * @param request QueryFaceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFaceGroupResponse
       */
      Models::QueryFaceGroupResponse queryFaceGroupWithOptions(const Models::QueryFaceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries face libraries.
       *
       * @param request QueryFaceGroupRequest
       * @return QueryFaceGroupResponse
       */
      Models::QueryFaceGroupResponse queryFaceGroup(const Models::QueryFaceGroupRequest &request);

      /**
       * @summary Queries face records.
       *
       * @param request QueryFaceRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFaceRecordResponse
       */
      Models::QueryFaceRecordResponse queryFaceRecordWithOptions(const Models::QueryFaceRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries face records.
       *
       * @param request QueryFaceRecordRequest
       * @return QueryFaceRecordResponse
       */
      Models::QueryFaceRecordResponse queryFaceRecord(const Models::QueryFaceRecordRequest &request);

      /**
       * @summary Retrieves a temporary token.
       *
       * @param request TempAccessTokenIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TempAccessTokenIntlResponse
       */
      Models::TempAccessTokenIntlResponse tempAccessTokenIntlWithOptions(const Models::TempAccessTokenIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a temporary token.
       *
       * @param request TempAccessTokenIntlRequest
       * @return TempAccessTokenIntlResponse
       */
      Models::TempAccessTokenIntlResponse tempAccessTokenIntl(const Models::TempAccessTokenIntlRequest &request);

      /**
       * @summary Retrieves the temporary URL of a file.
       *
       * @param request TempOssUrlIntlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TempOssUrlIntlResponse
       */
      Models::TempOssUrlIntlResponse tempOssUrlIntlWithOptions(const Models::TempOssUrlIntlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the temporary URL of a file.
       *
       * @param request TempOssUrlIntlRequest
       * @return TempOssUrlIntlResponse
       */
      Models::TempOssUrlIntlResponse tempOssUrlIntl(const Models::TempOssUrlIntlRequest &request);

      Darabonba::Json _uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime);
  };
} // namespace AlibabaCloud
} // namespace CloudauthIntl20220809
#endif
