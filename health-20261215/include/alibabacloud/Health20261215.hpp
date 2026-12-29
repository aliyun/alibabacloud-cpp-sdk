// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_HEALTH20261215_HPP_
#define ALIBABACLOUD_HEALTH20261215_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Health20261215Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Health20261215.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary 查询服务事件基础信息
       *
       * @param request GetIncidentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIncidentResponse
       */
      Models::GetIncidentResponse getIncidentWithOptions(const Models::GetIncidentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询服务事件基础信息
       *
       * @param request GetIncidentRequest
       * @return GetIncidentResponse
       */
      Models::GetIncidentResponse getIncident(const Models::GetIncidentRequest &request);

      /**
       * @summary 查询当前用户的服务事件OpenAPI灰度状态
       *
       * @param request GetIncidentApiGrayStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIncidentApiGrayStatusResponse
       */
      Models::GetIncidentApiGrayStatusResponse getIncidentApiGrayStatusWithOptions(const Models::GetIncidentApiGrayStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询当前用户的服务事件OpenAPI灰度状态
       *
       * @param request GetIncidentApiGrayStatusRequest
       * @return GetIncidentApiGrayStatusResponse
       */
      Models::GetIncidentApiGrayStatusResponse getIncidentApiGrayStatus(const Models::GetIncidentApiGrayStatusRequest &request);

      /**
       * @summary 查询服务事件影响产品
       *
       * @param request ListIncidentImpactProductsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIncidentImpactProductsResponse
       */
      Models::ListIncidentImpactProductsResponse listIncidentImpactProductsWithOptions(const Models::ListIncidentImpactProductsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询服务事件影响产品
       *
       * @param request ListIncidentImpactProductsRequest
       * @return ListIncidentImpactProductsResponse
       */
      Models::ListIncidentImpactProductsResponse listIncidentImpactProducts(const Models::ListIncidentImpactProductsRequest &request);

      /**
       * @summary 查询服务事件影响地域
       *
       * @param request ListIncidentImpactRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIncidentImpactRegionsResponse
       */
      Models::ListIncidentImpactRegionsResponse listIncidentImpactRegionsWithOptions(const Models::ListIncidentImpactRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询服务事件影响地域
       *
       * @param request ListIncidentImpactRegionsRequest
       * @return ListIncidentImpactRegionsResponse
       */
      Models::ListIncidentImpactRegionsResponse listIncidentImpactRegions(const Models::ListIncidentImpactRegionsRequest &request);

      /**
       * @summary 分页查询服务事件影响资源
       *
       * @param request ListIncidentImpactResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIncidentImpactResourcesResponse
       */
      Models::ListIncidentImpactResourcesResponse listIncidentImpactResourcesWithOptions(const Models::ListIncidentImpactResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询服务事件影响资源
       *
       * @param request ListIncidentImpactResourcesRequest
       * @return ListIncidentImpactResourcesResponse
       */
      Models::ListIncidentImpactResourcesResponse listIncidentImpactResources(const Models::ListIncidentImpactResourcesRequest &request);

      /**
       * @summary 查询服务事件处理进展
       *
       * @param request ListIncidentProgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIncidentProgressResponse
       */
      Models::ListIncidentProgressResponse listIncidentProgressWithOptions(const Models::ListIncidentProgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询服务事件处理进展
       *
       * @param request ListIncidentProgressRequest
       * @return ListIncidentProgressResponse
       */
      Models::ListIncidentProgressResponse listIncidentProgress(const Models::ListIncidentProgressRequest &request);

      /**
       * @summary 分页查询服务事件列表（含已完成）
       *
       * @param request ListIncidentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIncidentsResponse
       */
      Models::ListIncidentsResponse listIncidentsWithOptions(const Models::ListIncidentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询服务事件列表（含已完成）
       *
       * @param request ListIncidentsRequest
       * @return ListIncidentsResponse
       */
      Models::ListIncidentsResponse listIncidents(const Models::ListIncidentsRequest &request);

      /**
       * @summary 查询进行中的服务异常事件列表
       *
       * @param request ListServiceIncidentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServiceIncidentsResponse
       */
      Models::ListServiceIncidentsResponse listServiceIncidentsWithOptions(const Models::ListServiceIncidentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询进行中的服务异常事件列表
       *
       * @param request ListServiceIncidentsRequest
       * @return ListServiceIncidentsResponse
       */
      Models::ListServiceIncidentsResponse listServiceIncidents(const Models::ListServiceIncidentsRequest &request);

      /**
       * @summary 查询服务事件支持的产品数据集
       *
       * @param request ListSupportedProductsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSupportedProductsResponse
       */
      Models::ListSupportedProductsResponse listSupportedProductsWithOptions(const Models::ListSupportedProductsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询服务事件支持的产品数据集
       *
       * @param request ListSupportedProductsRequest
       * @return ListSupportedProductsResponse
       */
      Models::ListSupportedProductsResponse listSupportedProducts(const Models::ListSupportedProductsRequest &request);

      /**
       * @summary 查询服务事件支持的地域数据集
       *
       * @param request ListSupportedRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSupportedRegionsResponse
       */
      Models::ListSupportedRegionsResponse listSupportedRegionsWithOptions(const Models::ListSupportedRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询服务事件支持的地域数据集
       *
       * @param request ListSupportedRegionsRequest
       * @return ListSupportedRegionsResponse
       */
      Models::ListSupportedRegionsResponse listSupportedRegions(const Models::ListSupportedRegionsRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
