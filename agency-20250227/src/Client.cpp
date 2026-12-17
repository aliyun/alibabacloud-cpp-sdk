#include <darabonba/Core.hpp>
#include <alibabacloud/Agency20250227.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::Agency20250227::Models;
namespace AlibabaCloud
{
namespace Agency20250227
{

AlibabaCloud::Agency20250227::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Agency";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-1" , "agency.aliyuncs.com"},
    {"ap-northeast-2-pop" , "agency.aliyuncs.com"},
    {"ap-south-1" , "agency.aliyuncs.com"},
    {"ap-southeast-2" , "agency.aliyuncs.com"},
    {"ap-southeast-3" , "agency.aliyuncs.com"},
    {"ap-southeast-5" , "agency.aliyuncs.com"},
    {"cn-beijing" , "agency.aliyuncs.com"},
    {"cn-beijing-finance-1" , "agency.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "agency.aliyuncs.com"},
    {"cn-beijing-gov-1" , "agency.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "agency.aliyuncs.com"},
    {"cn-chengdu" , "agency.aliyuncs.com"},
    {"cn-edge-1" , "agency.aliyuncs.com"},
    {"cn-fujian" , "agency.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "agency.aliyuncs.com"},
    {"cn-hangzhou" , "agency.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "agency.aliyuncs.com"},
    {"cn-hangzhou-finance" , "agency.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "agency.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "agency.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "agency.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "agency.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "agency.aliyuncs.com"},
    {"cn-hongkong" , "agency.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "agency.aliyuncs.com"},
    {"cn-huhehaote" , "agency.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "agency.aliyuncs.com"},
    {"cn-north-2-gov-1" , "agency.aliyuncs.com"},
    {"cn-qingdao" , "agency.aliyuncs.com"},
    {"cn-qingdao-nebula" , "agency.aliyuncs.com"},
    {"cn-shanghai" , "agency.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "agency.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "agency.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "agency.aliyuncs.com"},
    {"cn-shanghai-inner" , "agency.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "agency.aliyuncs.com"},
    {"cn-shenzhen" , "agency.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "agency.aliyuncs.com"},
    {"cn-shenzhen-inner" , "agency.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "agency.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "agency.aliyuncs.com"},
    {"cn-wuhan" , "agency.aliyuncs.com"},
    {"cn-wulanchabu" , "agency.aliyuncs.com"},
    {"cn-yushanfang" , "agency.aliyuncs.com"},
    {"cn-zhangbei" , "agency.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "agency.aliyuncs.com"},
    {"cn-zhangjiakou" , "agency.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "agency.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "agency.aliyuncs.com"},
    {"eu-central-1" , "agency.aliyuncs.com"},
    {"eu-west-1" , "agency.aliyuncs.com"},
    {"eu-west-1-oxs" , "agency.aliyuncs.com"},
    {"me-east-1" , "agency.aliyuncs.com"},
    {"rus-west-1-pop" , "agency.aliyuncs.com"},
    {"us-east-1" , "agency.aliyuncs.com"},
    {"us-west-1" , "agency.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("agency", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

/**
 * @summary Creates a customer note.
 *
 * @param request CustomerNoteCreateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CustomerNoteCreateResponse
 */
CustomerNoteCreateResponse Client::customerNoteCreateWithOptions(const CustomerNoteCreateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContactInformation()) {
    body["ContactInformation"] = request.getContactInformation();
  }

  if (!!request.hasContactName()) {
    body["ContactName"] = request.getContactName();
  }

  if (!!request.hasCustomerName()) {
    body["CustomerName"] = request.getCustomerName();
  }

  if (!!request.hasCustomerUid()) {
    body["CustomerUid"] = request.getCustomerUid();
  }

  if (!!request.hasNoteContent()) {
    body["NoteContent"] = request.getNoteContent();
  }

  if (!!request.hasTouchDate()) {
    body["TouchDate"] = request.getTouchDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CustomerNoteCreate"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CustomerNoteCreateResponse>();
}

/**
 * @summary Creates a customer note.
 *
 * @param request CustomerNoteCreateRequest
 * @return CustomerNoteCreateResponse
 */
CustomerNoteCreateResponse Client::customerNoteCreate(const CustomerNoteCreateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return customerNoteCreateWithOptions(request, runtime);
}

/**
 * @summary Updates a customer note.
 *
 * @param request CustomerNoteEditRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CustomerNoteEditResponse
 */
CustomerNoteEditResponse Client::customerNoteEditWithOptions(const CustomerNoteEditRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContactInformation()) {
    body["ContactInformation"] = request.getContactInformation();
  }

  if (!!request.hasContactName()) {
    body["ContactName"] = request.getContactName();
  }

  if (!!request.hasNoteContent()) {
    body["NoteContent"] = request.getNoteContent();
  }

  if (!!request.hasNoteId()) {
    body["NoteId"] = request.getNoteId();
  }

  if (!!request.hasTouchDate()) {
    body["TouchDate"] = request.getTouchDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CustomerNoteEdit"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CustomerNoteEditResponse>();
}

/**
 * @summary Updates a customer note.
 *
 * @param request CustomerNoteEditRequest
 * @return CustomerNoteEditResponse
 */
CustomerNoteEditResponse Client::customerNoteEdit(const CustomerNoteEditRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return customerNoteEditWithOptions(request, runtime);
}

/**
 * @summary Queries the list of customer notes by using paging.
 *
 * @param request CustomerNoteListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CustomerNoteListResponse
 */
CustomerNoteListResponse Client::customerNoteListWithOptions(const CustomerNoteListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomerUid()) {
    body["CustomerUid"] = request.getCustomerUid();
  }

  if (!!request.hasPageNum()) {
    body["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CustomerNoteList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CustomerNoteListResponse>();
}

/**
 * @summary Queries the list of customer notes by using paging.
 *
 * @param request CustomerNoteListRequest
 * @return CustomerNoteListResponse
 */
CustomerNoteListResponse Client::customerNoteList(const CustomerNoteListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return customerNoteListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a customer note.
 *
 * @param request CustomerNoteListDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CustomerNoteListDetailResponse
 */
CustomerNoteListDetailResponse Client::customerNoteListDetailWithOptions(const CustomerNoteListDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasNoteId()) {
    body["NoteId"] = request.getNoteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CustomerNoteListDetail"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CustomerNoteListDetailResponse>();
}

/**
 * @summary Queries the details of a customer note.
 *
 * @param request CustomerNoteListDetailRequest
 * @return CustomerNoteListDetailResponse
 */
CustomerNoteListDetailResponse Client::customerNoteListDetail(const CustomerNoteListDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return customerNoteListDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the bill export file for a specific billing cycle of a domestic partner and pushes the file to the OSS bucket specified by the partner.
 *
 * @description 1. You must call this operation by using an Alibaba Cloud account (Alibaba Cloud UID).
 * 2. The caller must be a valid ecosystem distribution partner.
 * 3. If you call this operation multiple times for the same billing cycle within the minimum interval (8 hours by default), the system returns the previously generated file and does not export it again.
 * 4. If a generated file is matched for a historical billing cycle (3 months by default), the system reuses the file and does not export it again.
 * 5. Billing cycle range: Only billing cycles within a specific number of recent months (12 months by default) are supported.
 *
 * @param request GetBillDetailFileListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBillDetailFileListResponse
 */
GetBillDetailFileListResponse Client::getBillDetailFileListWithOptions(const GetBillDetailFileListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillMonth()) {
    query["BillMonth"] = request.getBillMonth();
  }

  if (!!request.hasOssAccessKeyId()) {
    query["OssAccessKeyId"] = request.getOssAccessKeyId();
  }

  if (!!request.hasOssAccessKeySecret()) {
    query["OssAccessKeySecret"] = request.getOssAccessKeySecret();
  }

  if (!!request.hasOssBucketName()) {
    query["OssBucketName"] = request.getOssBucketName();
  }

  if (!!request.hasOssEndpoint()) {
    query["OssEndpoint"] = request.getOssEndpoint();
  }

  if (!!request.hasOssRegion()) {
    query["OssRegion"] = request.getOssRegion();
  }

  if (!!request.hasOssSecurityToken()) {
    query["OssSecurityToken"] = request.getOssSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBillDetailFileList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBillDetailFileListResponse>();
}

/**
 * @summary Queries the bill export file for a specific billing cycle of a domestic partner and pushes the file to the OSS bucket specified by the partner.
 *
 * @description 1. You must call this operation by using an Alibaba Cloud account (Alibaba Cloud UID).
 * 2. The caller must be a valid ecosystem distribution partner.
 * 3. If you call this operation multiple times for the same billing cycle within the minimum interval (8 hours by default), the system returns the previously generated file and does not export it again.
 * 4. If a generated file is matched for a historical billing cycle (3 months by default), the system reuses the file and does not export it again.
 * 5. Billing cycle range: Only billing cycles within a specific number of recent months (12 months by default) are supported.
 *
 * @param request GetBillDetailFileListRequest
 * @return GetBillDetailFileListResponse
 */
GetBillDetailFileListResponse Client::getBillDetailFileList(const GetBillDetailFileListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getBillDetailFileListWithOptions(request, runtime);
}

/**
 * @summary Queries the commission details of a partner.
 *
 * @param request GetCommissionDetailFileListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCommissionDetailFileListResponse
 */
GetCommissionDetailFileListResponse Client::getCommissionDetailFileListWithOptions(const GetCommissionDetailFileListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillMonth()) {
    query["BillMonth"] = request.getBillMonth();
  }

  if (!!request.hasOssAccessKeyId()) {
    query["OssAccessKeyId"] = request.getOssAccessKeyId();
  }

  if (!!request.hasOssAccessKeySecret()) {
    query["OssAccessKeySecret"] = request.getOssAccessKeySecret();
  }

  if (!!request.hasOssBucketName()) {
    query["OssBucketName"] = request.getOssBucketName();
  }

  if (!!request.hasOssEndpoint()) {
    query["OssEndpoint"] = request.getOssEndpoint();
  }

  if (!!request.hasOssRegion()) {
    query["OssRegion"] = request.getOssRegion();
  }

  if (!!request.hasOssSecurityToken()) {
    query["OssSecurityToken"] = request.getOssSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCommissionDetailFileList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCommissionDetailFileListResponse>();
}

/**
 * @summary Queries the commission details of a partner.
 *
 * @param request GetCommissionDetailFileListRequest
 * @return GetCommissionDetailFileListResponse
 */
GetCommissionDetailFileListResponse Client::getCommissionDetailFileList(const GetCommissionDetailFileListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCommissionDetailFileListWithOptions(request, runtime);
}

/**
 * @summary Queries the basic details of a customer (basic information block).
 *
 * @param request GetCustomerBasicDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomerBasicDetailResponse
 */
GetCustomerBasicDetailResponse Client::getCustomerBasicDetailWithOptions(const GetCustomerBasicDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessRelationType()) {
    query["BusinessRelationType"] = request.getBusinessRelationType();
  }

  if (!!request.hasCustomerPk()) {
    query["CustomerPk"] = request.getCustomerPk();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomerBasicDetail"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomerBasicDetailResponse>();
}

/**
 * @summary Queries the basic details of a customer (basic information block).
 *
 * @param request GetCustomerBasicDetailRequest
 * @return GetCustomerBasicDetailResponse
 */
GetCustomerBasicDetailResponse Client::getCustomerBasicDetail(const GetCustomerBasicDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCustomerBasicDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the customer invitations for a registration record.
 *
 * @param request GetCustomerInvitationListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomerInvitationListResponse
 */
GetCustomerInvitationListResponse Client::getCustomerInvitationListWithOptions(const GetCustomerInvitationListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRecordId()) {
    query["RecordId"] = request.getRecordId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomerInvitationList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomerInvitationListResponse>();
}

/**
 * @summary Queries the customer invitations for a registration record.
 *
 * @param request GetCustomerInvitationListRequest
 * @return GetCustomerInvitationListResponse
 */
GetCustomerInvitationListResponse Client::getCustomerInvitationList(const GetCustomerInvitationListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCustomerInvitationListWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query to retrieve the customers associated with a partner.
 *
 * @param tmpReq GetCustomerListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomerListResponse
 */
GetCustomerListResponse Client::getCustomerListWithOptions(const GetCustomerListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetCustomerListShrinkRequest request = GetCustomerListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasGlobalConsumptionTag()) {
    request.setGlobalConsumptionTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGlobalConsumptionTag(), "GlobalConsumptionTag", "json"));
  }

  if (!!tmpReq.hasMaasConsumptionTag()) {
    request.setMaasConsumptionTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMaasConsumptionTag(), "MaasConsumptionTag", "json"));
  }

  json query = {};
  if (!!request.hasBusinessRelationType()) {
    query["BusinessRelationType"] = request.getBusinessRelationType();
  }

  if (!!request.hasCashBalanceMax()) {
    query["CashBalanceMax"] = request.getCashBalanceMax();
  }

  if (!!request.hasCashBalanceMin()) {
    query["CashBalanceMin"] = request.getCashBalanceMin();
  }

  if (!!request.hasCustomerAccount()) {
    query["CustomerAccount"] = request.getCustomerAccount();
  }

  if (!!request.hasCustomerClassification()) {
    query["CustomerClassification"] = request.getCustomerClassification();
  }

  if (!!request.hasCustomerPk()) {
    query["CustomerPk"] = request.getCustomerPk();
  }

  if (!!request.hasCustomerRebateType()) {
    query["CustomerRebateType"] = request.getCustomerRebateType();
  }

  if (!!request.hasGlobalConsumptionTagShrink()) {
    query["GlobalConsumptionTag"] = request.getGlobalConsumptionTagShrink();
  }

  if (!!request.hasIsNewCustomer()) {
    query["IsNewCustomer"] = request.getIsNewCustomer();
  }

  if (!!request.hasMaasConsumptionTagShrink()) {
    query["MaasConsumptionTag"] = request.getMaasConsumptionTagShrink();
  }

  if (!!request.hasMaasLibraryType()) {
    query["MaasLibraryType"] = request.getMaasLibraryType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPaymentNotificationStatus()) {
    query["PaymentNotificationStatus"] = request.getPaymentNotificationStatus();
  }

  if (!!request.hasPendingInvoiceAmountMax()) {
    query["PendingInvoiceAmountMax"] = request.getPendingInvoiceAmountMax();
  }

  if (!!request.hasPendingInvoiceAmountMin()) {
    query["PendingInvoiceAmountMin"] = request.getPendingInvoiceAmountMin();
  }

  if (!!request.hasPlanReleaseDateEnd()) {
    query["PlanReleaseDateEnd"] = request.getPlanReleaseDateEnd();
  }

  if (!!request.hasPlanReleaseDateStart()) {
    query["PlanReleaseDateStart"] = request.getPlanReleaseDateStart();
  }

  if (!!request.hasPlanReleaseReason()) {
    query["PlanReleaseReason"] = request.getPlanReleaseReason();
  }

  if (!!request.hasRealName()) {
    query["RealName"] = request.getRealName();
  }

  if (!!request.hasReportType()) {
    query["ReportType"] = request.getReportType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomerList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomerListResponse>();
}

/**
 * @summary Performs a paging query to retrieve the customers associated with a partner.
 *
 * @param request GetCustomerListRequest
 * @return GetCustomerListResponse
 */
GetCustomerListResponse Client::getCustomerList(const GetCustomerListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCustomerListWithOptions(request, runtime);
}

/**
 * @summary Queries partner customer acquisition orders.
 *
 * @param tmpReq GetCustomerOrderListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomerOrderListResponse
 */
GetCustomerOrderListResponse Client::getCustomerOrderListWithOptions(const GetCustomerOrderListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetCustomerOrderListShrinkRequest request = GetCustomerOrderListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOrderTypeList()) {
    request.setOrderTypeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrderTypeList(), "OrderTypeList", "json"));
  }

  json query = {};
  if (!!request.hasCustomerAccount()) {
    query["CustomerAccount"] = request.getCustomerAccount();
  }

  if (!!request.hasCustomerUid()) {
    query["CustomerUid"] = request.getCustomerUid();
  }

  if (!!request.hasOrderCreateAfter()) {
    query["OrderCreateAfter"] = request.getOrderCreateAfter();
  }

  if (!!request.hasOrderCreateBefore()) {
    query["OrderCreateBefore"] = request.getOrderCreateBefore();
  }

  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasOrderPayAfter()) {
    query["OrderPayAfter"] = request.getOrderPayAfter();
  }

  if (!!request.hasOrderPayBefore()) {
    query["OrderPayBefore"] = request.getOrderPayBefore();
  }

  if (!!request.hasOrderStatus()) {
    query["OrderStatus"] = request.getOrderStatus();
  }

  if (!!request.hasOrderTypeListShrink()) {
    query["OrderTypeList"] = request.getOrderTypeListShrink();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPayAmountAfter()) {
    query["PayAmountAfter"] = request.getPayAmountAfter();
  }

  if (!!request.hasPayAmountBefore()) {
    query["PayAmountBefore"] = request.getPayAmountBefore();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductName()) {
    query["ProductName"] = request.getProductName();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasRamAccountForCustomerManager()) {
    query["RamAccountForCustomerManager"] = request.getRamAccountForCustomerManager();
  }

  if (!!request.hasRebateType()) {
    query["RebateType"] = request.getRebateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomerOrderList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomerOrderListResponse>();
}

/**
 * @summary Queries partner customer acquisition orders.
 *
 * @param request GetCustomerOrderListRequest
 * @return GetCustomerOrderListResponse
 */
GetCustomerOrderListResponse Client::getCustomerOrderList(const GetCustomerOrderListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCustomerOrderListWithOptions(request, runtime);
}

/**
 * @summary Queries a list of customer registration records by using paging.
 *
 * @param request GetCustomerReportListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomerReportListResponse
 */
GetCustomerReportListResponse Client::getCustomerReportListWithOptions(const GetCustomerReportListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplyType()) {
    query["ApplyType"] = request.getApplyType();
  }

  if (!!request.hasBusinessRelationType()) {
    query["BusinessRelationType"] = request.getBusinessRelationType();
  }

  if (!!request.hasCustomerAccount()) {
    query["CustomerAccount"] = request.getCustomerAccount();
  }

  if (!!request.hasCustomerPk()) {
    query["CustomerPk"] = request.getCustomerPk();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasReportInvalidTimeEnd()) {
    query["ReportInvalidTimeEnd"] = request.getReportInvalidTimeEnd();
  }

  if (!!request.hasReportInvalidTimeStart()) {
    query["ReportInvalidTimeStart"] = request.getReportInvalidTimeStart();
  }

  if (!!request.hasReportName()) {
    query["ReportName"] = request.getReportName();
  }

  if (!!request.hasReportStatus()) {
    query["ReportStatus"] = request.getReportStatus();
  }

  if (!!request.hasReportTimeEnd()) {
    query["ReportTimeEnd"] = request.getReportTimeEnd();
  }

  if (!!request.hasReportTimeStart()) {
    query["ReportTimeStart"] = request.getReportTimeStart();
  }

  if (!!request.hasSceneType()) {
    query["SceneType"] = request.getSceneType();
  }

  if (!!request.hasSubmittedByAccount()) {
    query["SubmittedByAccount"] = request.getSubmittedByAccount();
  }

  if (!!request.hasSubmittedByName()) {
    query["SubmittedByName"] = request.getSubmittedByName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomerReportList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomerReportListResponse>();
}

/**
 * @summary Queries a list of customer registration records by using paging.
 *
 * @param request GetCustomerReportListRequest
 * @return GetCustomerReportListResponse
 */
GetCustomerReportListResponse Client::getCustomerReportList(const GetCustomerReportListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCustomerReportListWithOptions(request, runtime);
}

/**
 * @summary Downloads the commission details of international partners.
 *
 * @description Ensure that the current caller account is a T1 distribution partner. 
 * <notice>Available only on the international site.</notice>
 *
 * @param request GetIntlCommissionDetailFileListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIntlCommissionDetailFileListResponse
 */
GetIntlCommissionDetailFileListResponse Client::getIntlCommissionDetailFileListWithOptions(const GetIntlCommissionDetailFileListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillMonth()) {
    query["BillMonth"] = request.getBillMonth();
  }

  if (!!request.hasOssAccessKeyId()) {
    query["OssAccessKeyId"] = request.getOssAccessKeyId();
  }

  if (!!request.hasOssAccessKeySecret()) {
    query["OssAccessKeySecret"] = request.getOssAccessKeySecret();
  }

  if (!!request.hasOssBucketName()) {
    query["OssBucketName"] = request.getOssBucketName();
  }

  if (!!request.hasOssEndpoint()) {
    query["OssEndpoint"] = request.getOssEndpoint();
  }

  if (!!request.hasOssRegion()) {
    query["OssRegion"] = request.getOssRegion();
  }

  if (!!request.hasOssSecurityToken()) {
    query["OssSecurityToken"] = request.getOssSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIntlCommissionDetailFileList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIntlCommissionDetailFileListResponse>();
}

/**
 * @summary Downloads the commission details of international partners.
 *
 * @description Ensure that the current caller account is a T1 distribution partner. 
 * <notice>Available only on the international site.</notice>
 *
 * @param request GetIntlCommissionDetailFileListRequest
 * @return GetIntlCommissionDetailFileListResponse
 */
GetIntlCommissionDetailFileListResponse Client::getIntlCommissionDetailFileList(const GetIntlCommissionDetailFileListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIntlCommissionDetailFileListWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query to retrieve the list of released customers for a partner.
 *
 * @param request GetReleasedCustomerListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetReleasedCustomerListResponse
 */
GetReleasedCustomerListResponse Client::getReleasedCustomerListWithOptions(const GetReleasedCustomerListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActualReleaseDateEnd()) {
    query["ActualReleaseDateEnd"] = request.getActualReleaseDateEnd();
  }

  if (!!request.hasActualReleaseDateStart()) {
    query["ActualReleaseDateStart"] = request.getActualReleaseDateStart();
  }

  if (!!request.hasActualReleaseReason()) {
    query["ActualReleaseReason"] = request.getActualReleaseReason();
  }

  if (!!request.hasBusinessRelationType()) {
    query["BusinessRelationType"] = request.getBusinessRelationType();
  }

  if (!!request.hasCashBalanceMax()) {
    query["CashBalanceMax"] = request.getCashBalanceMax();
  }

  if (!!request.hasCashBalanceMin()) {
    query["CashBalanceMin"] = request.getCashBalanceMin();
  }

  if (!!request.hasCustomerAccount()) {
    query["CustomerAccount"] = request.getCustomerAccount();
  }

  if (!!request.hasCustomerClassification()) {
    query["CustomerClassification"] = request.getCustomerClassification();
  }

  if (!!request.hasCustomerPk()) {
    query["CustomerPk"] = request.getCustomerPk();
  }

  if (!!request.hasCustomerRebateType()) {
    query["CustomerRebateType"] = request.getCustomerRebateType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPaymentNotificationStatus()) {
    query["PaymentNotificationStatus"] = request.getPaymentNotificationStatus();
  }

  if (!!request.hasPendingInvoiceAmountMax()) {
    query["PendingInvoiceAmountMax"] = request.getPendingInvoiceAmountMax();
  }

  if (!!request.hasPendingInvoiceAmountMin()) {
    query["PendingInvoiceAmountMin"] = request.getPendingInvoiceAmountMin();
  }

  if (!!request.hasRealName()) {
    query["RealName"] = request.getRealName();
  }

  if (!!request.hasReportType()) {
    query["ReportType"] = request.getReportType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetReleasedCustomerList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetReleasedCustomerListResponse>();
}

/**
 * @summary Performs a paging query to retrieve the list of released customers for a partner.
 *
 * @param request GetReleasedCustomerListRequest
 * @return GetReleasedCustomerListResponse
 */
GetReleasedCustomerListResponse Client::getReleasedCustomerList(const GetReleasedCustomerListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getReleasedCustomerListWithOptions(request, runtime);
}

/**
 * @summary Queries the partner renewal rate.
 *
 * @param request GetRenewalRateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRenewalRateListResponse
 */
GetRenewalRateListResponse Client::getRenewalRateListWithOptions(const GetRenewalRateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFiscalYearAndQuarter()) {
    query["FiscalYearAndQuarter"] = request.getFiscalYearAndQuarter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRenewalRateList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRenewalRateListResponse>();
}

/**
 * @summary Queries the partner renewal rate.
 *
 * @param request GetRenewalRateListRequest
 * @return GetRenewalRateListResponse
 */
GetRenewalRateListResponse Client::getRenewalRateList(const GetRenewalRateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRenewalRateListWithOptions(request, runtime);
}

/**
 * @summary Queries the list of secondary distributors.
 *
 * @param request GetSubPartnerListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubPartnerListResponse
 */
GetSubPartnerListResponse Client::getSubPartnerListWithOptions(const GetSubPartnerListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSubPartnerCompanyName()) {
    query["SubPartnerCompanyName"] = request.getSubPartnerCompanyName();
  }

  if (!!request.hasSubPartnerPid()) {
    query["SubPartnerPid"] = request.getSubPartnerPid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSubPartnerList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubPartnerListResponse>();
}

/**
 * @summary Queries the list of secondary distributors.
 *
 * @param request GetSubPartnerListRequest
 * @return GetSubPartnerListResponse
 */
GetSubPartnerListResponse Client::getSubPartnerList(const GetSubPartnerListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSubPartnerListWithOptions(request, runtime);
}

/**
 * @summary Queries channel expansion orders.
 *
 * @param tmpReq GetSubPartnerOrderListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubPartnerOrderListResponse
 */
GetSubPartnerOrderListResponse Client::getSubPartnerOrderListWithOptions(const GetSubPartnerOrderListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSubPartnerOrderListShrinkRequest request = GetSubPartnerOrderListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOrderTypeList()) {
    request.setOrderTypeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrderTypeList(), "OrderTypeList", "json"));
  }

  json query = {};
  if (!!request.hasOrderCreateAfter()) {
    query["OrderCreateAfter"] = request.getOrderCreateAfter();
  }

  if (!!request.hasOrderCreateBefore()) {
    query["OrderCreateBefore"] = request.getOrderCreateBefore();
  }

  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasOrderPayAfter()) {
    query["OrderPayAfter"] = request.getOrderPayAfter();
  }

  if (!!request.hasOrderPayBefore()) {
    query["OrderPayBefore"] = request.getOrderPayBefore();
  }

  if (!!request.hasOrderStatus()) {
    query["OrderStatus"] = request.getOrderStatus();
  }

  if (!!request.hasOrderTypeListShrink()) {
    query["OrderTypeList"] = request.getOrderTypeListShrink();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPayAmountAfter()) {
    query["PayAmountAfter"] = request.getPayAmountAfter();
  }

  if (!!request.hasPayAmountBefore()) {
    query["PayAmountBefore"] = request.getPayAmountBefore();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductName()) {
    query["ProductName"] = request.getProductName();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasSubPartnerName()) {
    query["SubPartnerName"] = request.getSubPartnerName();
  }

  if (!!request.hasSubPartnerUid()) {
    query["SubPartnerUid"] = request.getSubPartnerUid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSubPartnerOrderList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubPartnerOrderListResponse>();
}

/**
 * @summary Queries channel expansion orders.
 *
 * @param request GetSubPartnerOrderListRequest
 * @return GetSubPartnerOrderListResponse
 */
GetSubPartnerOrderListResponse Client::getSubPartnerOrderList(const GetSubPartnerOrderListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSubPartnerOrderListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an intelligence group by group ID. The group ID is grouped by customer UID and can be queried from the intelligence list API.
 *
 * @param request IntelligenceDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return IntelligenceDetailResponse
 */
IntelligenceDetailResponse Client::intelligenceDetailWithOptions(const IntelligenceDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "IntelligenceDetail"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<IntelligenceDetailResponse>();
}

/**
 * @summary Queries the details of an intelligence group by group ID. The group ID is grouped by customer UID and can be queried from the intelligence list API.
 *
 * @param request IntelligenceDetailRequest
 * @return IntelligenceDetailResponse
 */
IntelligenceDetailResponse Client::intelligenceDetail(const IntelligenceDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return intelligenceDetailWithOptions(request, runtime);
}

/**
 * @summary Submits batch feedback for intelligence groups.
 *
 * @param request IntelligenceFeedbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return IntelligenceFeedbackResponse
 */
IntelligenceFeedbackResponse Client::intelligenceFeedbackWithOptions(const IntelligenceFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFeedbackInfo()) {
    body["FeedbackInfo"] = request.getFeedbackInfo();
  }

  if (!!request.hasFeedbackJson()) {
    body["FeedbackJson"] = request.getFeedbackJson();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  if (!!request.hasOpportunityId()) {
    body["OpportunityId"] = request.getOpportunityId();
  }

  if (!!request.hasOpportunityName()) {
    body["OpportunityName"] = request.getOpportunityName();
  }

  if (!!request.hasTargetStatus()) {
    body["TargetStatus"] = request.getTargetStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "IntelligenceFeedback"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<IntelligenceFeedbackResponse>();
}

/**
 * @summary Submits batch feedback for intelligence groups.
 *
 * @param request IntelligenceFeedbackRequest
 * @return IntelligenceFeedbackResponse
 */
IntelligenceFeedbackResponse Client::intelligenceFeedback(const IntelligenceFeedbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return intelligenceFeedbackWithOptions(request, runtime);
}

/**
 * @summary Queries the intelligence records grouped by customer.
 *
 * @param tmpReq IntelligenceListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return IntelligenceListResponse
 */
IntelligenceListResponse Client::intelligenceListWithOptions(const IntelligenceListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  IntelligenceListShrinkRequest request = IntelligenceListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasIntelligenceStatusList()) {
    request.setIntelligenceStatusListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getIntelligenceStatusList(), "IntelligenceStatusList", "json"));
  }

  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasBusinessRelationType()) {
    body["BusinessRelationType"] = request.getBusinessRelationType();
  }

  if (!!request.hasCustomerName()) {
    body["CustomerName"] = request.getCustomerName();
  }

  if (!!request.hasEmployeeAccountName()) {
    body["EmployeeAccountName"] = request.getEmployeeAccountName();
  }

  if (!!request.hasFollowDaysMax()) {
    body["FollowDaysMax"] = request.getFollowDaysMax();
  }

  if (!!request.hasFollowDaysMin()) {
    body["FollowDaysMin"] = request.getFollowDaysMin();
  }

  if (!!request.hasGmtCreateEnd()) {
    body["GmtCreateEnd"] = request.getGmtCreateEnd();
  }

  if (!!request.hasGmtCreateStart()) {
    body["GmtCreateStart"] = request.getGmtCreateStart();
  }

  if (!!request.hasIntelligenceName()) {
    body["IntelligenceName"] = request.getIntelligenceName();
  }

  if (!!request.hasIntelligenceStatusListShrink()) {
    body["IntelligenceStatusList"] = request.getIntelligenceStatusListShrink();
  }

  if (!!request.hasOrderDirection()) {
    body["OrderDirection"] = request.getOrderDirection();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageNo()) {
    body["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "IntelligenceList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<IntelligenceListResponse>();
}

/**
 * @summary Queries the intelligence records grouped by customer.
 *
 * @param request IntelligenceListRequest
 * @return IntelligenceListResponse
 */
IntelligenceListResponse Client::intelligenceList(const IntelligenceListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return intelligenceListWithOptions(request, runtime);
}

/**
 * @summary Queries the processing records of a lead group by group ID. The records are sorted in descending order of feedback time.
 *
 * @param request IntelligenceProcessRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return IntelligenceProcessRecordsResponse
 */
IntelligenceProcessRecordsResponse Client::intelligenceProcessRecordsWithOptions(const IntelligenceProcessRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "IntelligenceProcessRecords"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<IntelligenceProcessRecordsResponse>();
}

/**
 * @summary Queries the processing records of a lead group by group ID. The records are sorted in descending order of feedback time.
 *
 * @param request IntelligenceProcessRecordsRequest
 * @return IntelligenceProcessRecordsResponse
 */
IntelligenceProcessRecordsResponse Client::intelligenceProcessRecords(const IntelligenceProcessRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return intelligenceProcessRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a lead based on the lead ID.
 *
 * @param request LeadsDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LeadsDetailResponse
 */
LeadsDetailResponse Client::leadsDetailWithOptions(const LeadsDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLeadsId()) {
    body["LeadsId"] = request.getLeadsId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LeadsDetail"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LeadsDetailResponse>();
}

/**
 * @summary Queries the details of a lead based on the lead ID.
 *
 * @param request LeadsDetailRequest
 * @return LeadsDetailResponse
 */
LeadsDetailResponse Client::leadsDetail(const LeadsDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return leadsDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the leads list with pagination. A master account can query all leads under the partner, while an employee account can only query leads assigned to that employee.
 *
 * @param request LeadsListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LeadsListResponse
 */
LeadsListResponse Client::leadsListWithOptions(const LeadsListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAssignedEmpId()) {
    body["AssignedEmpId"] = request.getAssignedEmpId();
  }

  if (!!request.hasBusinessRelationType()) {
    body["BusinessRelationType"] = request.getBusinessRelationType();
  }

  if (!!request.hasCustomerName()) {
    body["CustomerName"] = request.getCustomerName();
  }

  if (!!request.hasGmtCreateEnd()) {
    body["GmtCreateEnd"] = request.getGmtCreateEnd();
  }

  if (!!request.hasGmtCreateStart()) {
    body["GmtCreateStart"] = request.getGmtCreateStart();
  }

  if (!!request.hasGmtProtectionEndEnd()) {
    body["GmtProtectionEndEnd"] = request.getGmtProtectionEndEnd();
  }

  if (!!request.hasGmtProtectionEndStart()) {
    body["GmtProtectionEndStart"] = request.getGmtProtectionEndStart();
  }

  if (!!request.hasLeadsName()) {
    body["LeadsName"] = request.getLeadsName();
  }

  if (!!request.hasLeadsStatus()) {
    body["LeadsStatus"] = request.getLeadsStatus();
  }

  if (!!request.hasLeadsTag()) {
    body["LeadsTag"] = request.getLeadsTag();
  }

  if (!!request.hasOrderDirection()) {
    body["OrderDirection"] = request.getOrderDirection();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageNo()) {
    body["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LeadsList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LeadsListResponse>();
}

/**
 * @summary Queries the leads list with pagination. A master account can query all leads under the partner, while an employee account can only query leads assigned to that employee.
 *
 * @param request LeadsListRequest
 * @return LeadsListResponse
 */
LeadsListResponse Client::leadsList(const LeadsListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return leadsListWithOptions(request, runtime);
}

/**
 * @summary Queries the feedback records for a lead by lead ID, sorted in descending order by time.
 *
 * @param request LeadsProcessRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LeadsProcessRecordsResponse
 */
LeadsProcessRecordsResponse Client::leadsProcessRecordsWithOptions(const LeadsProcessRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLeadsId()) {
    body["LeadsId"] = request.getLeadsId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LeadsProcessRecords"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LeadsProcessRecordsResponse>();
}

/**
 * @summary Queries the feedback records for a lead by lead ID, sorted in descending order by time.
 *
 * @param request LeadsProcessRecordsRequest
 * @return LeadsProcessRecordsResponse
 */
LeadsProcessRecordsResponse Client::leadsProcessRecords(const LeadsProcessRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return leadsProcessRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the registration records of a lead customer based on the lead ID.
 *
 * @param request LeadsReportRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LeadsReportRecordsResponse
 */
LeadsReportRecordsResponse Client::leadsReportRecordsWithOptions(const LeadsReportRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLeadsId()) {
    body["LeadsId"] = request.getLeadsId();
  }

  if (!!request.hasPageNo()) {
    body["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LeadsReportRecords"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LeadsReportRecordsResponse>();
}

/**
 * @summary Queries the registration records of a lead customer based on the lead ID.
 *
 * @param request LeadsReportRecordsRequest
 * @return LeadsReportRecordsResponse
 */
LeadsReportRecordsResponse Client::leadsReportRecords(const LeadsReportRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return leadsReportRecordsWithOptions(request, runtime);
}

/**
 * @summary Submits lead feedback information.
 *
 * @param request LeadsSubmitFeedbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LeadsSubmitFeedbackResponse
 */
LeadsSubmitFeedbackResponse Client::leadsSubmitFeedbackWithOptions(const LeadsSubmitFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFeedbackInfo()) {
    body["FeedbackInfo"] = request.getFeedbackInfo();
  }

  if (!!request.hasFeedbackJson()) {
    body["FeedbackJson"] = request.getFeedbackJson();
  }

  if (!!request.hasLeadsId()) {
    body["LeadsId"] = request.getLeadsId();
  }

  if (!!request.hasLeadsStatus()) {
    body["LeadsStatus"] = request.getLeadsStatus();
  }

  if (!!request.hasNoIntentionReason()) {
    body["NoIntentionReason"] = request.getNoIntentionReason();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LeadsSubmitFeedback"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LeadsSubmitFeedbackResponse>();
}

/**
 * @summary Submits lead feedback information.
 *
 * @param request LeadsSubmitFeedbackRequest
 * @return LeadsSubmitFeedbackResponse
 */
LeadsSubmitFeedbackResponse Client::leadsSubmitFeedback(const LeadsSubmitFeedbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return leadsSubmitFeedbackWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query on outbound call records and returns information such as call records, call statuses, recording playback URLs, and automatic speech recognition (ASR) transcriptions. Data visibility is controlled based on the caller identity: the primary account can view all partner records, department administrators can view records of their department and sub-departments, and regular employees can view only their own records.
 *
 * @param request OutboundQueryRecordListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OutboundQueryRecordListResponse
 */
OutboundQueryRecordListResponse Client::outboundQueryRecordListWithOptions(const OutboundQueryRecordListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallStatus()) {
    query["CallStatus"] = request.getCallStatus();
  }

  if (!!request.hasCallTimeEnd()) {
    query["CallTimeEnd"] = request.getCallTimeEnd();
  }

  if (!!request.hasCallTimeStart()) {
    query["CallTimeStart"] = request.getCallTimeStart();
  }

  if (!!request.hasCallerName()) {
    query["CallerName"] = request.getCallerName();
  }

  if (!!request.hasCustomerName()) {
    query["CustomerName"] = request.getCustomerName();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasLeadName()) {
    query["LeadName"] = request.getLeadName();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPhoneLast4()) {
    query["PhoneLast4"] = request.getPhoneLast4();
  }

  if (!!request.hasSortField()) {
    query["SortField"] = request.getSortField();
  }

  if (!!request.hasSortOrder()) {
    query["SortOrder"] = request.getSortOrder();
  }

  json body = {};
  if (!!request.hasViewPartnerUid()) {
    body["ViewPartnerUid"] = request.getViewPartnerUid();
  }

  if (!!request.hasViewRamUid()) {
    body["ViewRamUid"] = request.getViewRamUid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "OutboundQueryRecordList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OutboundQueryRecordListResponse>();
}

/**
 * @summary Performs a paging query on outbound call records and returns information such as call records, call statuses, recording playback URLs, and automatic speech recognition (ASR) transcriptions. Data visibility is controlled based on the caller identity: the primary account can view all partner records, department administrators can view records of their department and sub-departments, and regular employees can view only their own records.
 *
 * @param request OutboundQueryRecordListRequest
 * @return OutboundQueryRecordListResponse
 */
OutboundQueryRecordListResponse Client::outboundQueryRecordList(const OutboundQueryRecordListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return outboundQueryRecordListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a visit.
 *
 * @param request VisitDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VisitDetailResponse
 */
VisitDetailResponse Client::visitDetailWithOptions(const VisitDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasVisitId()) {
    body["VisitId"] = request.getVisitId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "VisitDetail"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VisitDetailResponse>();
}

/**
 * @summary Queries the details of a visit.
 *
 * @param request VisitDetailRequest
 * @return VisitDetailResponse
 */
VisitDetailResponse Client::visitDetail(const VisitDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return visitDetailWithOptions(request, runtime);
}

/**
 * @summary Performs a paged query on the visit list with paging support.
 *
 * @param request VisitListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VisitListResponse
 */
VisitListResponse Client::visitListWithOptions(const VisitListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreatorName()) {
    query["CreatorName"] = request.getCreatorName();
  }

  json body = {};
  if (!!request.hasCustomerName()) {
    body["CustomerName"] = request.getCustomerName();
  }

  if (!!request.hasCustomerUid()) {
    body["CustomerUid"] = request.getCustomerUid();
  }

  if (!!request.hasPageNum()) {
    body["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasVisitBeginDate()) {
    body["VisitBeginDate"] = request.getVisitBeginDate();
  }

  if (!!request.hasVisitEndDate()) {
    body["VisitEndDate"] = request.getVisitEndDate();
  }

  if (!!request.hasVisitId()) {
    body["VisitId"] = request.getVisitId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "VisitList"},
    {"version" , "2025-02-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VisitListResponse>();
}

/**
 * @summary Performs a paged query on the visit list with paging support.
 *
 * @param request VisitListRequest
 * @return VisitListResponse
 */
VisitListResponse Client::visitList(const VisitListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return visitListWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Agency20250227