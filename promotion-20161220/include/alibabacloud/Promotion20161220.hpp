// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_PROMOTION20161220_HPP_
#define ALIBABACLOUD_PROMOTION20161220_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Promotion20161220Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Promotion20161220.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @param request CheckCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckCodeResponse
       */
      Models::CheckCodeResponse checkCodeWithOptions(const Models::CheckCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request CheckCodeRequest
       * @return CheckCodeResponse
       */
      Models::CheckCodeResponse checkCode(const Models::CheckCodeRequest &request);

      /**
       * @param request ClaimCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClaimCodeResponse
       */
      Models::ClaimCodeResponse claimCodeWithOptions(const Models::ClaimCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request ClaimCodeRequest
       * @return ClaimCodeResponse
       */
      Models::ClaimCodeResponse claimCode(const Models::ClaimCodeRequest &request);

      /**
       * @param request FindCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FindCodeResponse
       */
      Models::FindCodeResponse findCodeWithOptions(const Models::FindCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request FindCodeRequest
       * @return FindCodeResponse
       */
      Models::FindCodeResponse findCode(const Models::FindCodeRequest &request);

      /**
       * @param request FindLatestUserCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FindLatestUserCodeResponse
       */
      Models::FindLatestUserCodeResponse findLatestUserCodeWithOptions(const Models::FindLatestUserCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request FindLatestUserCodeRequest
       * @return FindLatestUserCodeResponse
       */
      Models::FindLatestUserCodeResponse findLatestUserCode(const Models::FindLatestUserCodeRequest &request);

      /**
       * @param request GetClickDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClickDetailResponse
       */
      Models::GetClickDetailResponse getClickDetailWithOptions(const Models::GetClickDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetClickDetailRequest
       * @return GetClickDetailResponse
       */
      Models::GetClickDetailResponse getClickDetail(const Models::GetClickDetailRequest &request);

      /**
       * @param request GetPromotionClickDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPromotionClickDetailResponse
       */
      Models::GetPromotionClickDetailResponse getPromotionClickDetailWithOptions(const Models::GetPromotionClickDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetPromotionClickDetailRequest
       * @return GetPromotionClickDetailResponse
       */
      Models::GetPromotionClickDetailResponse getPromotionClickDetail(const Models::GetPromotionClickDetailRequest &request);

      /**
       * @param request SaveCodeCommonUseLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveCodeCommonUseLogResponse
       */
      Models::SaveCodeCommonUseLogResponse saveCodeCommonUseLogWithOptions(const Models::SaveCodeCommonUseLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request SaveCodeCommonUseLogRequest
       * @return SaveCodeCommonUseLogResponse
       */
      Models::SaveCodeCommonUseLogResponse saveCodeCommonUseLog(const Models::SaveCodeCommonUseLogRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
