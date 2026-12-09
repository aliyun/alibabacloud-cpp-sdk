// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DRDS20160506_HPP_
#define ALIBABACLOUD_DRDS20160506_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Drds20160506Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Drds20160506.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Drds20160506
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @param request OrderRefundRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OrderRefundResponse
       */
      Models::OrderRefundResponse orderRefundWithOptions(const Models::OrderRefundRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request OrderRefundRequest
       * @return OrderRefundResponse
       */
      Models::OrderRefundResponse orderRefund(const Models::OrderRefundRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Drds20160506
#endif
