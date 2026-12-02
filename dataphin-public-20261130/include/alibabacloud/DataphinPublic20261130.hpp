// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DATAPHINPUBLIC20261130_HPP_
#define ALIBABACLOUD_DATAPHINPUBLIC20261130_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/DataphinPublic20261130Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/DataphinPublic20261130.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20261130
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary 获取项目详情。
       *
       * @param request TestFirstAPIRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestFirstAPIResponse
       */
      Models::TestFirstAPIResponse testFirstAPIWithOptions(const Models::TestFirstAPIRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 获取项目详情。
       *
       * @param request TestFirstAPIRequest
       * @return TestFirstAPIResponse
       */
      Models::TestFirstAPIResponse testFirstAPI(const Models::TestFirstAPIRequest &request);
  };
} // namespace AlibabaCloud
} // namespace DataphinPublic20261130
#endif
