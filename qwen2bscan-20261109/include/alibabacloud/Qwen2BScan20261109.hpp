// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_QWEN2BSCAN20261109_HPP_
#define ALIBABACLOUD_QWEN2BSCAN20261109_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Qwen2BScan20261109Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Qwen2BScan20261109.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Qwen2BScan20261109
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Qwen2BScan 服务开通：按签名主账号免开通实例，返回实例与订单信息，不执行识别
       *
       * @param request OpenQwenScanServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenQwenScanServiceResponse
       */
      Models::OpenQwenScanServiceResponse openQwenScanServiceWithOptions(const Models::OpenQwenScanServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Qwen2BScan 服务开通：按签名主账号免开通实例，返回实例与订单信息，不执行识别
       *
       * @param request OpenQwenScanServiceRequest
       * @return OpenQwenScanServiceResponse
       */
      Models::OpenQwenScanServiceResponse openQwenScanService(const Models::OpenQwenScanServiceRequest &request);

      /**
       * @summary 千问文档大模型
       *
       * @param request QwenScanDocRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QwenScanDocResponse
       */
      Models::QwenScanDocResponse qwenScanDocWithOptions(const Models::QwenScanDocRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 千问文档大模型
       *
       * @param request QwenScanDocRequest
       * @return QwenScanDocResponse
       */
      Models::QwenScanDocResponse qwenScanDoc(const Models::QwenScanDocRequest &request);

      /**
       * @summary 千问AI套件智能扫描
       *
       * @param request QwenScanOcrRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QwenScanOcrResponse
       */
      Models::QwenScanOcrResponse qwenScanOcrWithOptions(const Models::QwenScanOcrRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 千问AI套件智能扫描
       *
       * @param request QwenScanOcrRequest
       * @return QwenScanOcrResponse
       */
      Models::QwenScanOcrResponse qwenScanOcr(const Models::QwenScanOcrRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Qwen2BScan20261109
#endif
