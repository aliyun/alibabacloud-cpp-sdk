// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DYPNSAPI20170525_HPP_
#define ALIBABACLOUD_DYPNSAPI20170525_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Dypnsapi20170525Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Dypnsapi20170525.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Verifies an SMS verification code and returns the verification result.
       *
       * @param request CheckSmsVerifyCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckSmsVerifyCodeResponse
       */
      Models::CheckSmsVerifyCodeResponse checkSmsVerifyCodeWithOptions(const Models::CheckSmsVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies an SMS verification code and returns the verification result.
       *
       * @param request CheckSmsVerifyCodeRequest
       * @return CheckSmsVerifyCodeResponse
       */
      Models::CheckSmsVerifyCodeResponse checkSmsVerifyCode(const Models::CheckSmsVerifyCodeRequest &request);

      /**
       * @summary Creates a unified authentication scheme and retrieves the scheme code. A unified authentication scheme identifies the authentication scenario for an app. Typically, one scheme corresponds to one app package name and package signature.
       *
       * @param request CreateSchemeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSchemeConfigResponse
       */
      Models::CreateSchemeConfigResponse createSchemeConfigWithOptions(const Models::CreateSchemeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a unified authentication scheme and retrieves the scheme code. A unified authentication scheme identifies the authentication scenario for an app. Typically, one scheme corresponds to one app package name and package signature.
       *
       * @param request CreateSchemeConfigRequest
       * @return CreateSchemeConfigResponse
       */
      Models::CreateSchemeConfigResponse createSchemeConfig(const Models::CreateSchemeConfigRequest &request);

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
      Models::CreateVerifySchemeResponse createVerifySchemeWithOptions(const Models::CreateVerifySchemeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an authentication scheme. An authentication scheme identifies the authentication scenario for an app. Typically, one authentication scheme corresponds to information such as the app name, package name, and package signature. The required parameters vary based on the client type.
       *
       * @description ### QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request CreateVerifySchemeRequest
       * @return CreateVerifySchemeResponse
       */
      Models::CreateVerifySchemeResponse createVerifyScheme(const Models::CreateVerifySchemeRequest &request);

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
      Models::DeleteVerifySchemeResponse deleteVerifySchemeWithOptions(const Models::DeleteVerifySchemeRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteVerifySchemeResponse deleteVerifyScheme(const Models::DeleteVerifySchemeRequest &request);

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
      Models::DescribeVerifySchemeResponse describeVerifySchemeWithOptions(const Models::DescribeVerifySchemeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the authentication scheme key information required for calling other API operations.
       *
       * @description ### QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       *
       * @param request DescribeVerifySchemeRequest
       * @return DescribeVerifySchemeResponse
       */
      Models::DescribeVerifySchemeResponse describeVerifyScheme(const Models::DescribeVerifySchemeRequest &request);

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
      Models::GetAuthTokenResponse getAuthTokenWithOptions(const Models::GetAuthTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetAuthTokenResponse getAuthToken(const Models::GetAuthTokenRequest &request);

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
      Models::GetAuthorizationUrlResponse getAuthorizationUrlWithOptions(const Models::GetAuthorizationUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetAuthorizationUrlResponse getAuthorizationUrl(const Models::GetAuthorizationUrlRequest &request);

      /**
       * @summary Obtains an authentication token after the integrated authentication client completes initialization. The developer server calls this operation to obtain the authentication token, which is then passed to the SDK for authentication.
       *
       * @param request GetFusionAuthTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFusionAuthTokenResponse
       */
      Models::GetFusionAuthTokenResponse getFusionAuthTokenWithOptions(const Models::GetFusionAuthTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains an authentication token after the integrated authentication client completes initialization. The developer server calls this operation to obtain the authentication token, which is then passed to the SDK for authentication.
       *
       * @param request GetFusionAuthTokenRequest
       * @return GetFusionAuthTokenResponse
       */
      Models::GetFusionAuthTokenResponse getFusionAuthToken(const Models::GetFusionAuthTokenRequest &request);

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
      Models::GetMobileResponse getMobileWithOptions(const Models::GetMobileRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetMobileResponse getMobile(const Models::GetMobileRequest &request);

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
      Models::GetPhoneWithTokenResponse getPhoneWithTokenWithOptions(const Models::GetPhoneWithTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetPhoneWithTokenResponse getPhoneWithToken(const Models::GetPhoneWithTokenRequest &request);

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
      Models::GetSmsAuthTokensResponse getSmsAuthTokensWithOptions(const Models::GetSmsAuthTokensRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetSmsAuthTokensResponse getSmsAuthTokens(const Models::GetSmsAuthTokensRequest &request);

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
      Models::QueryGateVerifyBillingPublicResponse queryGateVerifyBillingPublicWithOptions(const Models::QueryGateVerifyBillingPublicRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the monthly billing details for a specific authentication method.
       *
       * @description ### QPS limits
       * The queries per second (QPS) limit per user is 500. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
       *
       * @param request QueryGateVerifyBillingPublicRequest
       * @return QueryGateVerifyBillingPublicResponse
       */
      Models::QueryGateVerifyBillingPublicResponse queryGateVerifyBillingPublic(const Models::QueryGateVerifyBillingPublicRequest &request);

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
      Models::QueryGateVerifyStatisticPublicResponse queryGateVerifyStatisticPublicWithOptions(const Models::QueryGateVerifyStatisticPublicRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the total call volume, successful calls, failed calls, and unknown calls for a specific authentication method within a specified date range, as well as the daily usage statistics.
       *
       * @description ### QPS limit
       * The QPS limit for a single user calling this API operation is 500 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
       *
       * @param request QueryGateVerifyStatisticPublicRequest
       * @return QueryGateVerifyStatisticPublicResponse
       */
      Models::QueryGateVerifyStatisticPublicResponse queryGateVerifyStatisticPublic(const Models::QueryGateVerifyStatisticPublicRequest &request);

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
      Models::SendSmsVerifyCodeResponse sendSmsVerifyCodeWithOptions(const Models::SendSmsVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends an SMS verification code.
       *
       * @description - Due to recent stricter control over SMS signatures by carriers, custom signatures may fail to be delivered. Use the complimentary SMS signatures and templates provided in the Phone  Number Verification Service console for SMS verification. Complimentary signatures must be used with complimentary templates.
       * - Before using this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/85132.html) of Phone  Number Verification Service. The SMS verification service charges only SMS sending fees (billed based on the carrier receipt status. No fee is charged if the SMS commit succeeds but the carrier receipt failed). The verification service is free of charge.
       *
       * @param request SendSmsVerifyCodeRequest
       * @return SendSmsVerifyCodeResponse
       */
      Models::SendSmsVerifyCodeResponse sendSmsVerifyCode(const Models::SendSmsVerifyCodeRequest &request);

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
      Models::VerifyMobileResponse verifyMobileWithOptions(const Models::VerifyMobileRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::VerifyMobileResponse verifyMobile(const Models::VerifyMobileRequest &request);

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
      Models::VerifyPhoneWithTokenResponse verifyPhoneWithTokenWithOptions(const Models::VerifyPhoneWithTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::VerifyPhoneWithTokenResponse verifyPhoneWithToken(const Models::VerifyPhoneWithTokenRequest &request);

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
      Models::VerifySmsCodeResponse verifySmsCodeWithOptions(const Models::VerifySmsCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::VerifySmsCodeResponse verifySmsCode(const Models::VerifySmsCodeRequest &request);

      /**
       * @summary Retrieves the authentication result of integrated authentication initiated by the client. The developer server calls this operation by using an authentication token exchanged for an authorization token.
       *
       * @param request VerifyWithFusionAuthTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyWithFusionAuthTokenResponse
       */
      Models::VerifyWithFusionAuthTokenResponse verifyWithFusionAuthTokenWithOptions(const Models::VerifyWithFusionAuthTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the authentication result of integrated authentication initiated by the client. The developer server calls this operation by using an authentication token exchanged for an authorization token.
       *
       * @param request VerifyWithFusionAuthTokenRequest
       * @return VerifyWithFusionAuthTokenResponse
       */
      Models::VerifyWithFusionAuthTokenResponse verifyWithFusionAuthToken(const Models::VerifyWithFusionAuthTokenRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
