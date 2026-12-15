// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_WORKORDER20181012_HPP_
#define ALIBABACLOUD_WORKORDER20181012_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Workorder20181012Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Workorder20181012.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Workorder20181012
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @param request GetAttachTempURLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAttachTempURLResponse
       */
      Models::GetAttachTempURLResponse getAttachTempURLWithOptions(const Models::GetAttachTempURLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetAttachTempURLRequest
       * @return GetAttachTempURLResponse
       */
      Models::GetAttachTempURLResponse getAttachTempURL(const Models::GetAttachTempURLRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Workorder20181012
#endif
