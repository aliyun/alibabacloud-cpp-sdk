// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MHUB20170825_HPP_
#define ALIBABACLOUD_MHUB20170825_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Mhub20170825Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Mhub20170825.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mhub20170825
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates a new application in a specified workspace.
       *
       * @param request CreateAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppResponse
       */
      Models::CreateAppResponse createAppWithOptions(const Models::CreateAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new application in a specified workspace.
       *
       * @param request CreateAppRequest
       * @return CreateAppResponse
       */
      Models::CreateAppResponse createApp(const Models::CreateAppRequest &request);

      /**
       * @summary Creates a workspace. A workspace is a group of applications used to manage a set of related applications.
       *
       * @param request CreateProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProductResponse
       */
      Models::CreateProductResponse createProductWithOptions(const Models::CreateProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workspace. A workspace is a group of applications used to manage a set of related applications.
       *
       * @param request CreateProductRequest
       * @return CreateProductResponse
       */
      Models::CreateProductResponse createProduct(const Models::CreateProductRequest &request);

      /**
       * @summary Deletes an application. Deleted applications cannot be recovered. If you delete an application that has been published, normal business operations may be affected. Before deleting, make sure you are aware of this risk.
       *
       * @param request DeleteAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppResponse
       */
      Models::DeleteAppResponse deleteAppWithOptions(const Models::DeleteAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an application. Deleted applications cannot be recovered. If you delete an application that has been published, normal business operations may be affected. Before deleting, make sure you are aware of this risk.
       *
       * @param request DeleteAppRequest
       * @return DeleteAppResponse
       */
      Models::DeleteAppResponse deleteApp(const Models::DeleteAppRequest &request);

      /**
       * @summary Deletes a workspace.
       *
       * @description # Before you begin
       * Delete all applications in the workspace to ensure that the workspace is empty.
       *
       * @param request DeleteProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProductResponse
       */
      Models::DeleteProductResponse deleteProductWithOptions(const Models::DeleteProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a workspace.
       *
       * @description # Before you begin
       * Delete all applications in the workspace to ensure that the workspace is empty.
       *
       * @param request DeleteProductRequest
       * @return DeleteProductResponse
       */
      Models::DeleteProductResponse deleteProduct(const Models::DeleteProductRequest &request);

      /**
       * @summary Retrieves the dashboard information of an application across various services.
       *
       * @param request DescribeDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDashboardResponse
       */
      Models::DescribeDashboardResponse describeDashboardWithOptions(const Models::DescribeDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dashboard information of an application across various services.
       *
       * @param request DescribeDashboardRequest
       * @return DescribeDashboardResponse
       */
      Models::DescribeDashboardResponse describeDashboard(const Models::DescribeDashboardRequest &request);

      /**
       * @summary Queries the applications in a specified workspace.
       *
       * @param request ListAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppsResponse
       */
      Models::ListAppsResponse listAppsWithOptions(const Models::ListAppsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the applications in a specified workspace.
       *
       * @param request ListAppsRequest
       * @return ListAppsResponse
       */
      Models::ListAppsResponse listApps(const Models::ListAppsRequest &request);

      /**
       * @summary Queries a list of workspaces.
       *
       * @param request ListProductsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProductsResponse
       */
      Models::ListProductsResponse listProductsWithOptions(const Models::ListProductsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of workspaces.
       *
       * @param request ListProductsRequest
       * @return ListProductsResponse
       */
      Models::ListProductsResponse listProducts(const Models::ListProductsRequest &request);

      /**
       * @summary Modifies the application information.
       *
       * @param request ModifyAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAppResponse
       */
      Models::ModifyAppResponse modifyAppWithOptions(const Models::ModifyAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the application information.
       *
       * @param request ModifyAppRequest
       * @return ModifyAppResponse
       */
      Models::ModifyAppResponse modifyApp(const Models::ModifyAppRequest &request);

      /**
       * @summary Modifies the basic information of a workspace.
       *
       * @param request ModifyProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyProductResponse
       */
      Models::ModifyProductResponse modifyProductWithOptions(const Models::ModifyProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information of a workspace.
       *
       * @param request ModifyProductRequest
       * @return ModifyProductResponse
       */
      Models::ModifyProductResponse modifyProduct(const Models::ModifyProductRequest &request);

      /**
       * @summary Activates EMAS. You can use the product only after the service is activated.
       *
       * @description Only Alibaba Cloud accounts can activate EMAS. RAM users cannot perform this operation.
       *
       * @param request OpenEmasServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenEmasServiceResponse
       */
      Models::OpenEmasServiceResponse openEmasServiceWithOptions(const Models::OpenEmasServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates EMAS. You can use the product only after the service is activated.
       *
       * @description Only Alibaba Cloud accounts can activate EMAS. RAM users cannot perform this operation.
       *
       * @param request OpenEmasServiceRequest
       * @return OpenEmasServiceResponse
       */
      Models::OpenEmasServiceResponse openEmasService(const Models::OpenEmasServiceRequest &request);

      /**
       * @summary Queries the details of an application.
       *
       * @param request QueryAppInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAppInfoResponse
       */
      Models::QueryAppInfoResponse queryAppInfoWithOptions(const Models::QueryAppInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an application.
       *
       * @param request QueryAppInfoRequest
       * @return QueryAppInfoResponse
       */
      Models::QueryAppInfoResponse queryAppInfo(const Models::QueryAppInfoRequest &request);

      /**
       * @summary Queries the AppSecret of a specified application. The AppSecret is a secret key used to verify permissions for API requests.
       *
       * @param request QueryAppSecurityInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAppSecurityInfoResponse
       */
      Models::QueryAppSecurityInfoResponse queryAppSecurityInfoWithOptions(const Models::QueryAppSecurityInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the AppSecret of a specified application. The AppSecret is a secret key used to verify permissions for API requests.
       *
       * @param request QueryAppSecurityInfoRequest
       * @return QueryAppSecurityInfoResponse
       */
      Models::QueryAppSecurityInfoResponse queryAppSecurityInfo(const Models::QueryAppSecurityInfoRequest &request);

      /**
       * @summary Queries the details of a workspace.
       *
       * @param request QueryProductInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryProductInfoResponse
       */
      Models::QueryProductInfoResponse queryProductInfoWithOptions(const Models::QueryProductInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a workspace.
       *
       * @param request QueryProductInfoRequest
       * @return QueryProductInfoResponse
       */
      Models::QueryProductInfoResponse queryProductInfo(const Models::QueryProductInfoRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Mhub20170825
#endif
