#include <darabonba/Core.hpp>
#include <alibabacloud/BssOpenApi20230930.hpp>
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
using namespace AlibabaCloud::BssOpenApi20230930::Models;
namespace AlibabaCloud
{
namespace BssOpenApi20230930
{

AlibabaCloud::BssOpenApi20230930::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "BssOpenApi";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-hangzhou" , "business.aliyuncs.com"},
    {"cn-shanghai" , "business.aliyuncs.com"},
    {"ap-southeast-1" , "business.ap-southeast-1.aliyuncs.com"},
    {"ap-northeast-1" , "business.ap-southeast-1.aliyuncs.com"},
    {"ap-northeast-2" , "business.ap-southeast-1.aliyuncs.com"},
    {"ap-northeast-2-pop" , "business.ap-southeast-1.aliyuncs.com"},
    {"ap-south-1" , "business.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-2" , "business.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-3" , "business.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-5" , "business.ap-southeast-1.aliyuncs.com"},
    {"cn-beijing" , "business.aliyuncs.com"},
    {"cn-beijing-finance-1" , "business.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "business.aliyuncs.com"},
    {"cn-beijing-gov-1" , "business.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "business.aliyuncs.com"},
    {"cn-chengdu" , "business.aliyuncs.com"},
    {"cn-edge-1" , "business.aliyuncs.com"},
    {"cn-fujian" , "business.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "business.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "business.aliyuncs.com"},
    {"cn-hangzhou-finance" , "business.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "business.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "business.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "business.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "business.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "business.aliyuncs.com"},
    {"cn-hongkong" , "business.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "business.aliyuncs.com"},
    {"cn-huhehaote" , "business.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "business.aliyuncs.com"},
    {"cn-north-2-gov-1" , "business.aliyuncs.com"},
    {"cn-qingdao" , "business.aliyuncs.com"},
    {"cn-qingdao-nebula" , "business.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "business.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "business.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "business.aliyuncs.com"},
    {"cn-shanghai-inner" , "business.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "business.aliyuncs.com"},
    {"cn-shenzhen" , "business.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "business.aliyuncs.com"},
    {"cn-shenzhen-inner" , "business.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "business.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "business.aliyuncs.com"},
    {"cn-wuhan" , "business.aliyuncs.com"},
    {"cn-wulanchabu" , "business.aliyuncs.com"},
    {"cn-yushanfang" , "business.aliyuncs.com"},
    {"cn-zhangbei" , "business.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "business.aliyuncs.com"},
    {"cn-zhangjiakou" , "business.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "business.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "business.aliyuncs.com"},
    {"eu-central-1" , "business.ap-southeast-1.aliyuncs.com"},
    {"eu-west-1" , "business.ap-southeast-1.aliyuncs.com"},
    {"eu-west-1-oxs" , "business.ap-southeast-1.aliyuncs.com"},
    {"me-east-1" , "business.ap-southeast-1.aliyuncs.com"},
    {"rus-west-1-pop" , "business.ap-southeast-1.aliyuncs.com"},
    {"us-east-1" , "business.ap-southeast-1.aliyuncs.com"},
    {"us-west-1" , "business.ap-southeast-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("bssopenapi", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 添加优惠券抵扣标签
 *
 * @param tmpReq AddCouponDeductTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddCouponDeductTagResponse
 */
AddCouponDeductTagResponse Client::addCouponDeductTagWithOptions(const AddCouponDeductTagRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddCouponDeductTagShrinkRequest request = AddCouponDeductTagShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "json"));
  }

  json query = {};
  if (!!request.hasCouponId()) {
    query["CouponId"] = request.getCouponId();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasTagsShrink()) {
    query["Tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddCouponDeductTag"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddCouponDeductTagResponse>();
}

/**
 * @summary 添加优惠券抵扣标签
 *
 * @param request AddCouponDeductTagRequest
 * @return AddCouponDeductTagResponse
 */
AddCouponDeductTagResponse Client::addCouponDeductTag(const AddCouponDeductTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addCouponDeductTagWithOptions(request, runtime);
}

/**
 * @summary 席位新增
 *
 * @param request AddCreditSeatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddCreditSeatsResponse
 */
AddCreditSeatsResponse Client::addCreditSeatsWithOptions(const AddCreditSeatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConfigs()) {
    query["Configs"] = request.getConfigs();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasSeats()) {
    query["Seats"] = request.getSeats();
  }

  if (!!request.hasSubscriptionType()) {
    query["SubscriptionType"] = request.getSubscriptionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddCreditSeats"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddCreditSeatsResponse>();
}

/**
 * @summary 席位新增
 *
 * @param request AddCreditSeatsRequest
 * @return AddCreditSeatsResponse
 */
AddCreditSeatsResponse Client::addCreditSeats(const AddCreditSeatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addCreditSeatsWithOptions(request, runtime);
}

/**
 * @summary Allocates resource instances (instance-based and attached-resource-based) from a source cost center to a destination cost center.
 *
 * @param tmpReq AllocateCostCenterResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateCostCenterResourceResponse
 */
AllocateCostCenterResourceResponse Client::allocateCostCenterResourceWithOptions(const AllocateCostCenterResourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AllocateCostCenterResourceShrinkRequest request = AllocateCostCenterResourceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceInstanceList()) {
    request.setResourceInstanceListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceInstanceList(), "ResourceInstanceList", "json"));
  }

  json query = {};
  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasFromCostCenterId()) {
    body["FromCostCenterId"] = request.getFromCostCenterId();
  }

  if (!!request.hasFromOwnerAccountId()) {
    body["FromOwnerAccountId"] = request.getFromOwnerAccountId();
  }

  if (!!request.hasResourceInstanceListShrink()) {
    body["ResourceInstanceList"] = request.getResourceInstanceListShrink();
  }

  if (!!request.hasToCostCenterId()) {
    body["ToCostCenterId"] = request.getToCostCenterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AllocateCostCenterResource"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateCostCenterResourceResponse>();
}

/**
 * @summary Allocates resource instances (instance-based and attached-resource-based) from a source cost center to a destination cost center.
 *
 * @param request AllocateCostCenterResourceRequest
 * @return AllocateCostCenterResourceResponse
 */
AllocateCostCenterResourceResponse Client::allocateCostCenterResource(const AllocateCostCenterResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateCostCenterResourceWithOptions(request, runtime);
}

/**
 * @summary Cancels the low balance alert for a fund account.
 *
 * @description Cancels the low balance alert for a fund account.
 *
 * @param request CancelFundAccountLowAvailableAmountAlarmRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelFundAccountLowAvailableAmountAlarmResponse
 */
CancelFundAccountLowAvailableAmountAlarmResponse Client::cancelFundAccountLowAvailableAmountAlarmWithOptions(const CancelFundAccountLowAvailableAmountAlarmRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CancelFundAccountLowAvailableAmountAlarm"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelFundAccountLowAvailableAmountAlarmResponse>();
}

/**
 * @summary Cancels the low balance alert for a fund account.
 *
 * @description Cancels the low balance alert for a fund account.
 *
 * @param request CancelFundAccountLowAvailableAmountAlarmRequest
 * @return CancelFundAccountLowAvailableAmountAlarmResponse
 */
CancelFundAccountLowAvailableAmountAlarmResponse Client::cancelFundAccountLowAvailableAmountAlarm(const CancelFundAccountLowAvailableAmountAlarmRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelFundAccountLowAvailableAmountAlarmWithOptions(request, runtime);
}

/**
 * @summary 提货券账户检查是否存在
 *
 * @param request CheckAccountExistRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckAccountExistResponse
 */
CheckAccountExistResponse Client::checkAccountExistWithOptions(const CheckAccountExistRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEcIdAccountIds()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIds();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasToUserType()) {
    body["ToUserType"] = request.getToUserType();
  }

  if (!!request.hasTransferAccount()) {
    body["TransferAccount"] = request.getTransferAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CheckAccountExist"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckAccountExistResponse>();
}

/**
 * @summary 提货券账户检查是否存在
 *
 * @param request CheckAccountExistRequest
 * @return CheckAccountExistResponse
 */
CheckAccountExistResponse Client::checkAccountExist(const CheckAccountExistRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkAccountExistWithOptions(request, runtime);
}

/**
 * @summary Creates cost centers.
 *
 * @description Creates one or more cost centers.
 *
 * @param tmpReq CreateCostCenterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCostCenterResponse
 */
CreateCostCenterResponse Client::createCostCenterWithOptions(const CreateCostCenterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCostCenterShrinkRequest request = CreateCostCenterShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCostCenterEntityList()) {
    request.setCostCenterEntityListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCostCenterEntityList(), "CostCenterEntityList", "json"));
  }

  json query = {};
  if (!!request.hasCostCenterEntityListShrink()) {
    query["CostCenterEntityList"] = request.getCostCenterEntityListShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCostCenter"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCostCenterResponse>();
}

/**
 * @summary Creates cost centers.
 *
 * @description Creates one or more cost centers.
 *
 * @param request CreateCostCenterRequest
 * @return CreateCostCenterResponse
 */
CreateCostCenterResponse Client::createCostCenter(const CreateCostCenterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCostCenterWithOptions(request, runtime);
}

/**
 * @summary Creates an automatic allocation rule for a financial unit.
 *
 * @param tmpReq CreateCostCenterRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCostCenterRuleResponse
 */
CreateCostCenterRuleResponse Client::createCostCenterRuleWithOptions(const CreateCostCenterRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCostCenterRuleShrinkRequest request = CreateCostCenterRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilterExpression()) {
    request.setFilterExpressionShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterExpression(), "FilterExpression", "json"));
  }

  json query = {};
  if (!!request.hasFilterExpressionShrink()) {
    query["FilterExpression"] = request.getFilterExpressionShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasCostCenterId()) {
    body["CostCenterId"] = request.getCostCenterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCostCenterRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCostCenterRuleResponse>();
}

/**
 * @summary Creates an automatic allocation rule for a financial unit.
 *
 * @param request CreateCostCenterRuleRequest
 * @return CreateCostCenterRuleResponse
 */
CreateCostCenterRuleResponse Client::createCostCenterRule(const CreateCostCenterRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCostCenterRuleWithOptions(request, runtime);
}

/**
 * @summary 创建坐席
 *
 * @param request CreateCreditSeatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCreditSeatResponse
 */
CreateCreditSeatResponse Client::createCreditSeatWithOptions(const CreateCreditSeatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasPeriodUnit()) {
    query["PeriodUnit"] = request.getPeriodUnit();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasSubscriptionConfigs()) {
    query["SubscriptionConfigs"] = request.getSubscriptionConfigs();
  }

  if (!!request.hasSubscriptionType()) {
    query["SubscriptionType"] = request.getSubscriptionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCreditSeat"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCreditSeatResponse>();
}

/**
 * @summary 创建坐席
 *
 * @param request CreateCreditSeatRequest
 * @return CreateCreditSeatResponse
 */
CreateCreditSeatResponse Client::createCreditSeat(const CreateCreditSeatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCreditSeatWithOptions(request, runtime);
}

/**
 * @summary Creates the payment relationship for a fund account.
 *
 * @param tmpReq CreateFundAccountPayRelationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFundAccountPayRelationResponse
 */
CreateFundAccountPayRelationResponse Client::createFundAccountPayRelationWithOptions(const CreateFundAccountPayRelationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateFundAccountPayRelationShrinkRequest request = CreateFundAccountPayRelationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateFundAccountPayRelation"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFundAccountPayRelationResponse>();
}

/**
 * @summary Creates the payment relationship for a fund account.
 *
 * @param request CreateFundAccountPayRelationRequest
 * @return CreateFundAccountPayRelationResponse
 */
CreateFundAccountPayRelationResponse Client::createFundAccountPayRelation(const CreateFundAccountPayRelationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createFundAccountPayRelationWithOptions(request, runtime);
}

/**
 * @summary Creates a fund allocation or revocation for an account.
 *
 * @param request CreateFundAccountTransferRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFundAccountTransferResponse
 */
CreateFundAccountTransferResponse Client::createFundAccountTransferWithOptions(const CreateFundAccountTransferRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAmount()) {
    body["Amount"] = request.getAmount();
  }

  if (!!request.hasCurrency()) {
    body["Currency"] = request.getCurrency();
  }

  if (!!request.hasFinanceType()) {
    body["FinanceType"] = request.getFinanceType();
  }

  if (!!request.hasFromFundAccountId()) {
    body["FromFundAccountId"] = request.getFromFundAccountId();
  }

  if (!!request.hasRemark()) {
    body["Remark"] = request.getRemark();
  }

  if (!!request.hasToFundAccountId()) {
    body["ToFundAccountId"] = request.getToFundAccountId();
  }

  if (!!request.hasTransferType()) {
    body["TransferType"] = request.getTransferType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateFundAccountTransfer"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFundAccountTransferResponse>();
}

/**
 * @summary Creates a fund allocation or revocation for an account.
 *
 * @param request CreateFundAccountTransferRequest
 * @return CreateFundAccountTransferResponse
 */
CreateFundAccountTransferResponse Client::createFundAccountTransfer(const CreateFundAccountTransferRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createFundAccountTransferWithOptions(request, runtime);
}

/**
 * @summary Applies for an invoice.
 *
 * @param tmpReq CreateInvoiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateInvoiceResponse
 */
CreateInvoiceResponse Client::createInvoiceWithOptions(const CreateInvoiceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateInvoiceShrinkRequest request = CreateInvoiceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasInvoiceCandidateIds()) {
    request.setInvoiceCandidateIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInvoiceCandidateIds(), "InvoiceCandidateIds", "json"));
  }

  if (!!tmpReq.hasRecipientEmails()) {
    request.setRecipientEmailsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRecipientEmails(), "RecipientEmails", "json"));
  }

  json query = {};
  if (!!request.hasAmount()) {
    query["Amount"] = request.getAmount();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasInvoiceCandidateIdsShrink()) {
    query["InvoiceCandidateIds"] = request.getInvoiceCandidateIdsShrink();
  }

  if (!!request.hasInvoiceMode()) {
    query["InvoiceMode"] = request.getInvoiceMode();
  }

  if (!!request.hasInvoiceRemark()) {
    query["InvoiceRemark"] = request.getInvoiceRemark();
  }

  if (!!request.hasInvoiceTitleId()) {
    query["InvoiceTitleId"] = request.getInvoiceTitleId();
  }

  if (!!request.hasInvoiceType()) {
    query["InvoiceType"] = request.getInvoiceType();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasRecipientEmailsShrink()) {
    query["RecipientEmails"] = request.getRecipientEmailsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateInvoice"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateInvoiceResponse>();
}

/**
 * @summary Applies for an invoice.
 *
 * @param request CreateInvoiceRequest
 * @return CreateInvoiceResponse
 */
CreateInvoiceResponse Client::createInvoice(const CreateInvoiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createInvoiceWithOptions(request, runtime);
}

/**
 * @summary Creates a billing report subscription.
 *
 * @description When you call this operation, note the following items:
 * - You can subscribe to only one type of billing file at a time.
 * - Except for monthly billing PDF files, starting from the day after the subscription is created, a billing file that contains all detailed data from the beginning of the current month to the current day is pushed every day. A full billing file for the entire previous billing cycle is pushed before the 4th day of each month.
 * - Monthly billing PDF files for the previous month are pushed before the 4th day of each month.
 * - Billing files generated on a daily basis may be delayed. Delayed billing files are pushed on the day after they are generated, and may also include billing files that were delayed and generated on the previous day. Pull the full files for the previous month at the beginning of each month.
 * > Apply for permissions by following the instructions in [Billing subscription](https://www.alibabacloud.com/help/en/user-center/user-guide/billing-subscription).
 * - This subscription and the billing subscription feature in Expenses and Costs are the same feature, and subscriptions are interoperable.
 * - When you subscribe to a directory under a bucket, make sure that the directory naming conventions are met:
 *     - Do not use emojis. Use valid UTF-8 characters.
 *     - Use forward slashes (/) to separate paths and quickly create subdirectories. Do not start a path with a forward slash (/) or a backslash (\\), and do not use consecutive forward slashes.
 *     - Do not use subdirectories named `..`.
 *     - Limit the total length to 1 to 254 characters.
 * - File names:
 *     - Example: **consumeDetailBillV2** (billing item details)
 *     
 *         - Format of the file name pushed every day: `{Account UID}_{Site ID}_{Billing type}_{YYYYMM|YYYYMMDD}`. Example: `169**_2688801000001_consumeDetailBillV2_20190312`.
 *     
 *         - Format of the complete file name pushed at the beginning of the next month: `{Account UID}_{Site ID}_{Billing type}_{YYYYMM|YYYYMM}`. Example: `169**_2688801000001_consumeDetailBillV2_201903`.
 * - Monthly billing PDF files are in the .pdf format, and other files are in the .csv format. When the data volume is large, the system automatically splits an exported bill into multiple files and compresses them into one or more ZIP files. The ZIP file names follow the same format.
 *
 * @param request CreateReportDefinitionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateReportDefinitionResponse
 */
CreateReportDefinitionResponse Client::createReportDefinitionWithOptions(const CreateReportDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginBillingCycle()) {
    query["BeginBillingCycle"] = request.getBeginBillingCycle();
  }

  if (!!request.hasIncludeMembers()) {
    query["IncludeMembers"] = request.getIncludeMembers();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasNotSendOnNoData()) {
    query["NotSendOnNoData"] = request.getNotSendOnNoData();
  }

  if (!!request.hasOssBucketName()) {
    query["OssBucketName"] = request.getOssBucketName();
  }

  if (!!request.hasOssBucketOwnerAccountId()) {
    query["OssBucketOwnerAccountId"] = request.getOssBucketOwnerAccountId();
  }

  if (!!request.hasOssBucketPath()) {
    query["OssBucketPath"] = request.getOssBucketPath();
  }

  if (!!request.hasReportType()) {
    query["ReportType"] = request.getReportType();
  }

  if (!!request.hasSendWithAttach()) {
    query["SendWithAttach"] = request.getSendWithAttach();
  }

  if (!!request.hasSplitFileOnUserId()) {
    query["SplitFileOnUserId"] = request.getSplitFileOnUserId();
  }

  json body = {};
  if (!!request.hasMcProject()) {
    body["McProject"] = request.getMcProject();
  }

  if (!!request.hasMcTableName()) {
    body["McTableName"] = request.getMcTableName();
  }

  if (!!request.hasReportSourceType()) {
    body["ReportSourceType"] = request.getReportSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateReportDefinition"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateReportDefinitionResponse>();
}

/**
 * @summary Creates a billing report subscription.
 *
 * @description When you call this operation, note the following items:
 * - You can subscribe to only one type of billing file at a time.
 * - Except for monthly billing PDF files, starting from the day after the subscription is created, a billing file that contains all detailed data from the beginning of the current month to the current day is pushed every day. A full billing file for the entire previous billing cycle is pushed before the 4th day of each month.
 * - Monthly billing PDF files for the previous month are pushed before the 4th day of each month.
 * - Billing files generated on a daily basis may be delayed. Delayed billing files are pushed on the day after they are generated, and may also include billing files that were delayed and generated on the previous day. Pull the full files for the previous month at the beginning of each month.
 * > Apply for permissions by following the instructions in [Billing subscription](https://www.alibabacloud.com/help/en/user-center/user-guide/billing-subscription).
 * - This subscription and the billing subscription feature in Expenses and Costs are the same feature, and subscriptions are interoperable.
 * - When you subscribe to a directory under a bucket, make sure that the directory naming conventions are met:
 *     - Do not use emojis. Use valid UTF-8 characters.
 *     - Use forward slashes (/) to separate paths and quickly create subdirectories. Do not start a path with a forward slash (/) or a backslash (\\), and do not use consecutive forward slashes.
 *     - Do not use subdirectories named `..`.
 *     - Limit the total length to 1 to 254 characters.
 * - File names:
 *     - Example: **consumeDetailBillV2** (billing item details)
 *     
 *         - Format of the file name pushed every day: `{Account UID}_{Site ID}_{Billing type}_{YYYYMM|YYYYMMDD}`. Example: `169**_2688801000001_consumeDetailBillV2_20190312`.
 *     
 *         - Format of the complete file name pushed at the beginning of the next month: `{Account UID}_{Site ID}_{Billing type}_{YYYYMM|YYYYMM}`. Example: `169**_2688801000001_consumeDetailBillV2_201903`.
 * - Monthly billing PDF files are in the .pdf format, and other files are in the .csv format. When the data volume is large, the system automatically splits an exported bill into multiple files and compresses them into one or more ZIP files. The ZIP file names follow the same format.
 *
 * @param request CreateReportDefinitionRequest
 * @return CreateReportDefinitionResponse
 */
CreateReportDefinitionResponse Client::createReportDefinition(const CreateReportDefinitionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createReportDefinitionWithOptions(request, runtime);
}

/**
 * @summary Deletes a cost center.
 *
 * @description This operation is in canary release and is available only to specific whitelisted users. Calling this operation too frequently may cause performance issues such as response timeouts.
 *
 * @param request DeleteCostCenterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCostCenterResponse
 */
DeleteCostCenterResponse Client::deleteCostCenterWithOptions(const DeleteCostCenterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCostCenterId()) {
    query["CostCenterId"] = request.getCostCenterId();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasOwnerAccountId()) {
    query["OwnerAccountId"] = request.getOwnerAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCostCenter"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCostCenterResponse>();
}

/**
 * @summary Deletes a cost center.
 *
 * @description This operation is in canary release and is available only to specific whitelisted users. Calling this operation too frequently may cause performance issues such as response timeouts.
 *
 * @param request DeleteCostCenterRequest
 * @return DeleteCostCenterResponse
 */
DeleteCostCenterResponse Client::deleteCostCenter(const DeleteCostCenterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCostCenterWithOptions(request, runtime);
}

/**
 * @summary Deletes an automatic allocation rule for a cost center.
 *
 * @description This API is in canary release and is available only to specific whitelisted users. Calling this API too frequently may cause performance issues such as response timeouts.
 *
 * @param tmpReq DeleteCostCenterRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCostCenterRuleResponse
 */
DeleteCostCenterRuleResponse Client::deleteCostCenterRuleWithOptions(const DeleteCostCenterRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteCostCenterRuleShrinkRequest request = DeleteCostCenterRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilterExpression()) {
    request.setFilterExpressionShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterExpression(), "FilterExpression", "json"));
  }

  json query = {};
  if (!!request.hasFilterExpressionShrink()) {
    query["FilterExpression"] = request.getFilterExpressionShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasCostCenterId()) {
    body["CostCenterId"] = request.getCostCenterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteCostCenterRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCostCenterRuleResponse>();
}

/**
 * @summary Deletes an automatic allocation rule for a cost center.
 *
 * @description This API is in canary release and is available only to specific whitelisted users. Calling this API too frequently may cause performance issues such as response timeouts.
 *
 * @param request DeleteCostCenterRuleRequest
 * @return DeleteCostCenterRuleResponse
 */
DeleteCostCenterRuleResponse Client::deleteCostCenterRule(const DeleteCostCenterRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCostCenterRuleWithOptions(request, runtime);
}

/**
 * @summary 删除优惠券的抵扣标签
 *
 * @param tmpReq DeleteCouponDeductTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCouponDeductTagResponse
 */
DeleteCouponDeductTagResponse Client::deleteCouponDeductTagWithOptions(const DeleteCouponDeductTagRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteCouponDeductTagShrinkRequest request = DeleteCouponDeductTagShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasTagKeys()) {
    request.setTagKeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagKeys(), "TagKeys", "json"));
  }

  json query = {};
  if (!!request.hasCouponId()) {
    query["CouponId"] = request.getCouponId();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasTagKeysShrink()) {
    query["TagKeys"] = request.getTagKeysShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCouponDeductTag"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCouponDeductTagResponse>();
}

/**
 * @summary 删除优惠券的抵扣标签
 *
 * @param request DeleteCouponDeductTagRequest
 * @return DeleteCouponDeductTagResponse
 */
DeleteCouponDeductTagResponse Client::deleteCouponDeductTag(const DeleteCouponDeductTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCouponDeductTagWithOptions(request, runtime);
}

/**
 * @summary Deletes a bill report export subscription.
 *
 * @param request DeleteReportDefinitionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteReportDefinitionResponse
 */
DeleteReportDefinitionResponse Client::deleteReportDefinitionWithOptions(const DeleteReportDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasReportTaskId()) {
    query["ReportTaskId"] = request.getReportTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteReportDefinition"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteReportDefinitionResponse>();
}

/**
 * @summary Deletes a bill report export subscription.
 *
 * @param request DeleteReportDefinitionRequest
 * @return DeleteReportDefinitionResponse
 */
DeleteReportDefinitionResponse Client::deleteReportDefinition(const DeleteReportDefinitionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteReportDefinitionWithOptions(request, runtime);
}

/**
 * @summary Queries the list of coupons.
 *
 * @param tmpReq DescribeCouponRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCouponResponse
 */
DescribeCouponResponse Client::describeCouponWithOptions(const DescribeCouponRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeCouponShrinkRequest request = DescribeCouponShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCouponTemplateIdList()) {
    request.setCouponTemplateIdListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCouponTemplateIdList(), "CouponTemplateIdList", "json"));
  }

  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasCouponId()) {
    query["CouponId"] = request.getCouponId();
  }

  if (!!request.hasCouponNo()) {
    query["CouponNo"] = request.getCouponNo();
  }

  if (!!request.hasCouponTemplateIdListShrink()) {
    query["CouponTemplateIdList"] = request.getCouponTemplateIdListShrink();
  }

  if (!!request.hasCouponType()) {
    query["CouponType"] = request.getCouponType();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasEffectiveEndTime()) {
    query["EffectiveEndTime"] = request.getEffectiveEndTime();
  }

  if (!!request.hasEffectiveStartTime()) {
    query["EffectiveStartTime"] = request.getEffectiveStartTime();
  }

  if (!!request.hasExpireEndDate()) {
    query["ExpireEndDate"] = request.getExpireEndDate();
  }

  if (!!request.hasExpireStartDate()) {
    query["ExpireStartDate"] = request.getExpireStartDate();
  }

  if (!!request.hasIncludeShare()) {
    query["IncludeShare"] = request.getIncludeShare();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCoupon"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCouponResponse>();
}

/**
 * @summary Queries the list of coupons.
 *
 * @param request DescribeCouponRequest
 * @return DescribeCouponResponse
 */
DescribeCouponResponse Client::describeCoupon(const DescribeCouponRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCouponWithOptions(request, runtime);
}

/**
 * @summary Queries the products available for a coupon.
 *
 * @param tmpReq DescribeCouponItemListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCouponItemListResponse
 */
DescribeCouponItemListResponse Client::describeCouponItemListWithOptions(const DescribeCouponItemListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeCouponItemListShrinkRequest request = DescribeCouponItemListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasCouponId()) {
    query["CouponId"] = request.getCouponId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCouponItemList"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCouponItemListResponse>();
}

/**
 * @summary Queries the products available for a coupon.
 *
 * @param request DescribeCouponItemListRequest
 * @return DescribeCouponItemListResponse
 */
DescribeCouponItemListResponse Client::describeCouponItemList(const DescribeCouponItemListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCouponItemListWithOptions(request, runtime);
}

/**
 * @summary Queries the deduction records of resource plans.
 *
 * @param tmpReq DescribeDeductLogsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDeductLogsResponse
 */
DescribeDeductLogsResponse Client::describeDeductLogsWithOptions(const DescribeDeductLogsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeDeductLogsShrinkRequest request = DescribeDeductLogsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasRelationAccountIds()) {
    request.setRelationAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRelationAccountIds(), "RelationAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasBillInstanceId()) {
    query["BillInstanceId"] = request.getBillInstanceId();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasBillingCommodityCode()) {
    body["BillingCommodityCode"] = request.getBillingCommodityCode();
  }

  if (!!request.hasBillingEndTime()) {
    body["BillingEndTime"] = request.getBillingEndTime();
  }

  if (!!request.hasBillingStartTime()) {
    body["BillingStartTime"] = request.getBillingStartTime();
  }

  if (!!request.hasCommodityCode()) {
    body["CommodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasGroup()) {
    body["Group"] = request.getGroup();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNum()) {
    body["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRelationAccountIdsShrink()) {
    body["RelationAccountIds"] = request.getRelationAccountIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeDeductLogs"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDeductLogsResponse>();
}

/**
 * @summary Queries the deduction records of resource plans.
 *
 * @param request DescribeDeductLogsRequest
 * @return DescribeDeductLogsResponse
 */
DescribeDeductLogsResponse Client::describeDeductLogs(const DescribeDeductLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDeductLogsWithOptions(request, runtime);
}

/**
 * @summary Queries resource plan instances.
 *
 * @param tmpReq DescribeFrInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeFrInstancesResponse
 */
DescribeFrInstancesResponse Client::describeFrInstancesWithOptions(const DescribeFrInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeFrInstancesShrinkRequest request = DescribeFrInstancesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasInstanceTag()) {
    query["InstanceTag"] = request.getInstanceTag();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasCapacityType()) {
    body["CapacityType"] = request.getCapacityType();
  }

  if (!!request.hasCommodityCode()) {
    body["CommodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasCycleType()) {
    body["CycleType"] = request.getCycleType();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGroup()) {
    body["Group"] = request.getGroup();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNum()) {
    body["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasSortField()) {
    body["SortField"] = request.getSortField();
  }

  if (!!request.hasSortRule()) {
    body["SortRule"] = request.getSortRule();
  }

  if (!!request.hasSpec()) {
    body["Spec"] = request.getSpec();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasTemplateCode()) {
    body["TemplateCode"] = request.getTemplateCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeFrInstances"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeFrInstancesResponse>();
}

/**
 * @summary Queries resource plan instances.
 *
 * @param request DescribeFrInstancesRequest
 * @return DescribeFrInstancesResponse
 */
DescribeFrInstancesResponse Client::describeFrInstances(const DescribeFrInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeFrInstancesWithOptions(request, runtime);
}

/**
 * @summary 获取客户使用SPN的概述信息
 *
 * @param tmpReq DescribeUserSpnSummaryInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserSpnSummaryInfoResponse
 */
DescribeUserSpnSummaryInfoResponse Client::describeUserSpnSummaryInfoWithOptions(const DescribeUserSpnSummaryInfoRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeUserSpnSummaryInfoShrinkRequest request = DescribeUserSpnSummaryInfoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeUserSpnSummaryInfo"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserSpnSummaryInfoResponse>();
}

/**
 * @summary 获取客户使用SPN的概述信息
 *
 * @param request DescribeUserSpnSummaryInfoRequest
 * @return DescribeUserSpnSummaryInfoResponse
 */
DescribeUserSpnSummaryInfoResponse Client::describeUserSpnSummaryInfo(const DescribeUserSpnSummaryInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserSpnSummaryInfoWithOptions(request, runtime);
}

/**
 * @summary Query available balance of fund account
 *
 * @param request GetFundAccountAvailableAmountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFundAccountAvailableAmountResponse
 */
GetFundAccountAvailableAmountResponse Client::getFundAccountAvailableAmountWithOptions(const GetFundAccountAvailableAmountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFundAccountAvailableAmount"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFundAccountAvailableAmountResponse>();
}

/**
 * @summary Query available balance of fund account
 *
 * @param request GetFundAccountAvailableAmountRequest
 * @return GetFundAccountAvailableAmountResponse
 */
GetFundAccountAvailableAmountResponse Client::getFundAccountAvailableAmount(const GetFundAccountAvailableAmountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFundAccountAvailableAmountWithOptions(request, runtime);
}

/**
 * @summary Query allocatable credit limit of a fund account
 *
 * @param request GetFundAccountCanAllocateCreditAmountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFundAccountCanAllocateCreditAmountResponse
 */
GetFundAccountCanAllocateCreditAmountResponse Client::getFundAccountCanAllocateCreditAmountWithOptions(const GetFundAccountCanAllocateCreditAmountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFundAccountCanAllocateCreditAmount"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFundAccountCanAllocateCreditAmountResponse>();
}

/**
 * @summary Query allocatable credit limit of a fund account
 *
 * @param request GetFundAccountCanAllocateCreditAmountRequest
 * @return GetFundAccountCanAllocateCreditAmountResponse
 */
GetFundAccountCanAllocateCreditAmountResponse Client::getFundAccountCanAllocateCreditAmount(const GetFundAccountCanAllocateCreditAmountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFundAccountCanAllocateCreditAmountWithOptions(request, runtime);
}

/**
 * @summary Queries the reclaimable amount of a fund account.
 *
 * @param request GetFundAccountCanRecycleAmountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFundAccountCanRecycleAmountResponse
 */
GetFundAccountCanRecycleAmountResponse Client::getFundAccountCanRecycleAmountWithOptions(const GetFundAccountCanRecycleAmountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCurrency()) {
    body["Currency"] = request.getCurrency();
  }

  if (!!request.hasRecycleFromFundAccountId()) {
    body["RecycleFromFundAccountId"] = request.getRecycleFromFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFundAccountCanRecycleAmount"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFundAccountCanRecycleAmountResponse>();
}

/**
 * @summary Queries the reclaimable amount of a fund account.
 *
 * @param request GetFundAccountCanRecycleAmountRequest
 * @return GetFundAccountCanRecycleAmountResponse
 */
GetFundAccountCanRecycleAmountResponse Client::getFundAccountCanRecycleAmount(const GetFundAccountCanRecycleAmountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFundAccountCanRecycleAmountWithOptions(request, runtime);
}

/**
 * @summary Queries the transferable amount of a fund account.
 *
 * @param request GetFundAccountCanTransferAmountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFundAccountCanTransferAmountResponse
 */
GetFundAccountCanTransferAmountResponse Client::getFundAccountCanTransferAmountWithOptions(const GetFundAccountCanTransferAmountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCurrency()) {
    body["Currency"] = request.getCurrency();
  }

  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFundAccountCanTransferAmount"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFundAccountCanTransferAmountResponse>();
}

/**
 * @summary Queries the transferable amount of a fund account.
 *
 * @param request GetFundAccountCanTransferAmountRequest
 * @return GetFundAccountCanTransferAmountResponse
 */
GetFundAccountCanTransferAmountResponse Client::getFundAccountCanTransferAmount(const GetFundAccountCanTransferAmountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFundAccountCanTransferAmountWithOptions(request, runtime);
}

/**
 * @summary Query Withdrawable Amount of Fund Account
 *
 * @param request GetFundAccountCanWithdrawAmountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFundAccountCanWithdrawAmountResponse
 */
GetFundAccountCanWithdrawAmountResponse Client::getFundAccountCanWithdrawAmountWithOptions(const GetFundAccountCanWithdrawAmountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFundAccountCanWithdrawAmount"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFundAccountCanWithdrawAmountResponse>();
}

/**
 * @summary Query Withdrawable Amount of Fund Account
 *
 * @param request GetFundAccountCanWithdrawAmountRequest
 * @return GetFundAccountCanWithdrawAmountResponse
 */
GetFundAccountCanWithdrawAmountResponse Client::getFundAccountCanWithdrawAmount(const GetFundAccountCanWithdrawAmountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFundAccountCanWithdrawAmountWithOptions(request, runtime);
}

/**
 * @summary Queries the low balance alert for a fund account.
 *
 * @param request GetFundAccountLowAvailableAmountAlarmRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFundAccountLowAvailableAmountAlarmResponse
 */
GetFundAccountLowAvailableAmountAlarmResponse Client::getFundAccountLowAvailableAmountAlarmWithOptions(const GetFundAccountLowAvailableAmountAlarmRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFundAccountLowAvailableAmountAlarm"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFundAccountLowAvailableAmountAlarmResponse>();
}

/**
 * @summary Queries the low balance alert for a fund account.
 *
 * @param request GetFundAccountLowAvailableAmountAlarmRequest
 * @return GetFundAccountLowAvailableAmountAlarmResponse
 */
GetFundAccountLowAvailableAmountAlarmResponse Client::getFundAccountLowAvailableAmountAlarm(const GetFundAccountLowAvailableAmountAlarmRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFundAccountLowAvailableAmountAlarmWithOptions(request, runtime);
}

/**
 * @summary Queries the transaction details of a fund account.
 *
 * @param tmpReq GetFundAccountTransactionDetailsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFundAccountTransactionDetailsResponse
 */
GetFundAccountTransactionDetailsResponse Client::getFundAccountTransactionDetailsWithOptions(const GetFundAccountTransactionDetailsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetFundAccountTransactionDetailsShrinkRequest request = GetFundAccountTransactionDetailsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTransactionChannelList()) {
    request.setTransactionChannelListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTransactionChannelList(), "TransactionChannelList", "json"));
  }

  if (!!tmpReq.hasTransactionTypeList()) {
    request.setTransactionTypeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTransactionTypeList(), "TransactionTypeList", "json"));
  }

  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  json body = {};
  if (!!request.hasBillNumber()) {
    body["BillNumber"] = request.getBillNumber();
  }

  if (!!request.hasChannelTransactionNumber()) {
    body["ChannelTransactionNumber"] = request.getChannelTransactionNumber();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTransactionChannelListShrink()) {
    body["TransactionChannelList"] = request.getTransactionChannelListShrink();
  }

  if (!!request.hasTransactionDirection()) {
    body["TransactionDirection"] = request.getTransactionDirection();
  }

  if (!!request.hasTransactionNumber()) {
    body["TransactionNumber"] = request.getTransactionNumber();
  }

  if (!!request.hasTransactionType()) {
    body["TransactionType"] = request.getTransactionType();
  }

  if (!!request.hasTransactionTypeListShrink()) {
    body["TransactionTypeList"] = request.getTransactionTypeListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetFundAccountTransactionDetails"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFundAccountTransactionDetailsResponse>();
}

/**
 * @summary Queries the transaction details of a fund account.
 *
 * @param request GetFundAccountTransactionDetailsRequest
 * @return GetFundAccountTransactionDetailsResponse
 */
GetFundAccountTransactionDetailsResponse Client::getFundAccountTransactionDetails(const GetFundAccountTransactionDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFundAccountTransactionDetailsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specific order for a user or a distribution customer.
 *
 * @param request GetOrderDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOrderDetailResponse
 */
GetOrderDetailResponse Client::getOrderDetailWithOptions(const GetOrderDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMemberUid()) {
    query["MemberUid"] = request.getMemberUid();
  }

  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOrderDetail"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOrderDetailResponse>();
}

/**
 * @summary Queries the details of a specific order for a user or a distribution customer.
 *
 * @param request GetOrderDetailRequest
 * @return GetOrderDetailResponse
 */
GetOrderDetailResponse Client::getOrderDetail(const GetOrderDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOrderDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the orders of users or reseller customers. By default, this operation queries orders created within the last hour. To query orders over a longer period, specify the CreateTimeStart and CreateTimeEnd parameters.
 *
 * @param request GetOrdersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOrdersResponse
 */
GetOrdersResponse Client::getOrdersWithOptions(const GetOrdersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreateTimeEnd()) {
    query["CreateTimeEnd"] = request.getCreateTimeEnd();
  }

  if (!!request.hasCreateTimeStart()) {
    query["CreateTimeStart"] = request.getCreateTimeStart();
  }

  if (!!request.hasMemberUid()) {
    query["MemberUid"] = request.getMemberUid();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPaymentStatus()) {
    query["PaymentStatus"] = request.getPaymentStatus();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasSubscriptionType()) {
    query["SubscriptionType"] = request.getSubscriptionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOrders"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOrdersResponse>();
}

/**
 * @summary Queries the orders of users or reseller customers. By default, this operation queries orders created within the last hour. To query orders over a longer period, specify the CreateTimeStart and CreateTimeEnd parameters.
 *
 * @param request GetOrdersRequest
 * @return GetOrdersResponse
 */
GetOrdersResponse Client::getOrders(const GetOrdersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOrdersWithOptions(request, runtime);
}

/**
 * @summary 获取节省计划及可抵扣商品信息
 *
 * @param tmpReq GetSavingPlanDeductableCommodityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSavingPlanDeductableCommodityResponse
 */
GetSavingPlanDeductableCommodityResponse Client::getSavingPlanDeductableCommodityWithOptions(const GetSavingPlanDeductableCommodityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSavingPlanDeductableCommodityShrinkRequest request = GetSavingPlanDeductableCommodityShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSavingPlanDeductableCommodity"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSavingPlanDeductableCommodityResponse>();
}

/**
 * @summary 获取节省计划及可抵扣商品信息
 *
 * @param request GetSavingPlanDeductableCommodityRequest
 * @return GetSavingPlanDeductableCommodityResponse
 */
GetSavingPlanDeductableCommodityResponse Client::getSavingPlanDeductableCommodity(const GetSavingPlanDeductableCommodityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSavingPlanDeductableCommodityWithOptions(request, runtime);
}

/**
 * @summary 获取节省计划实例共享账号信息
 *
 * @param tmpReq GetSavingPlanShareAccountsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSavingPlanShareAccountsResponse
 */
GetSavingPlanShareAccountsResponse Client::getSavingPlanShareAccountsWithOptions(const GetSavingPlanShareAccountsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSavingPlanShareAccountsShrinkRequest request = GetSavingPlanShareAccountsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSpnInstanceCode()) {
    query["SpnInstanceCode"] = request.getSpnInstanceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSavingPlanShareAccounts"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSavingPlanShareAccountsResponse>();
}

/**
 * @summary 获取节省计划实例共享账号信息
 *
 * @param request GetSavingPlanShareAccountsRequest
 * @return GetSavingPlanShareAccountsResponse
 */
GetSavingPlanShareAccountsResponse Client::getSavingPlanShareAccounts(const GetSavingPlanShareAccountsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSavingPlanShareAccountsWithOptions(request, runtime);
}

/**
 * @summary 获取节省计划实例客户自定义规则
 *
 * @param tmpReq GetSavingPlanUserDeductRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSavingPlanUserDeductRuleResponse
 */
GetSavingPlanUserDeductRuleResponse Client::getSavingPlanUserDeductRuleWithOptions(const GetSavingPlanUserDeductRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSavingPlanUserDeductRuleShrinkRequest request = GetSavingPlanUserDeductRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSpnInstanceCode()) {
    query["SpnInstanceCode"] = request.getSpnInstanceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSavingPlanUserDeductRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSavingPlanUserDeductRuleResponse>();
}

/**
 * @summary 获取节省计划实例客户自定义规则
 *
 * @param request GetSavingPlanUserDeductRuleRequest
 * @return GetSavingPlanUserDeductRuleResponse
 */
GetSavingPlanUserDeductRuleResponse Client::getSavingPlanUserDeductRule(const GetSavingPlanUserDeductRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSavingPlanUserDeductRuleWithOptions(request, runtime);
}

/**
 * @summary Queries the consumption summary for a specified billing month or billing date, and supports viewing expenses by dimensions such as billing item, resource, product, and account.
 *
 * @description 1. The final billing details for the current month are generated at 12:00 on the 3rd day of the following month. Query results before this time are for reference only and must not be used as the basis for reconciliation. Minor scenarios may occur during the month, including but not limited to delayed billing, refunds, adjustments, and overdue payment write-offs.
 * 2. Billing details are updated with a 24-hour delay compared to actual expense consumption. Information related to instance IDs, such as resource names, is updated with a 48-hour delay.
 * 3. Billing data does not support providing the specific expenses for each attached resource, such as domain names, buckets, and EIPs, of cloud products that support split billing, such as CDN, OSS, and Internet Shared Bandwidth. To view statistics that include attached resource data, go to the split bill details.
 * 4. Data for the last 18 months is supported.
 * 5. Amounts, usage, and durations are returned as character strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 6. Whether a field has a value depends on the aggregation dimension, product billing methods, and billing data. A null value or an unreturned field does not indicate that the value is zero.
 * 7. This operation uses the field glossary of the new billing version. For related concepts, refer to [Differences and field descriptions of the new billing version](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The English paths in the help documentation are OSS subscribe fields. The parameter names, field names, and return structures of this operation are subject to this topic.
 *
 * @param tmpReq ListConsumeDetailSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumeDetailSummaryResponse
 */
ListConsumeDetailSummaryResponse Client::listConsumeDetailSummaryWithOptions(const ListConsumeDetailSummaryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListConsumeDetailSummaryShrinkRequest request = ListConsumeDetailSummaryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCommonFilters()) {
    request.setCommonFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCommonFilters(), "CommonFilters", "json"));
  }

  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasPeriod()) {
    request.setPeriodShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPeriod(), "Period", "json"));
  }

  json query = {};
  if (!!request.hasCommonFiltersShrink()) {
    query["CommonFilters"] = request.getCommonFiltersShrink();
  }

  if (!!request.hasDimensionType()) {
    query["DimensionType"] = request.getDimensionType();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPeriodShrink()) {
    query["Period"] = request.getPeriodShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumeDetailSummary"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumeDetailSummaryResponse>();
}

/**
 * @summary Queries the consumption summary for a specified billing month or billing date, and supports viewing expenses by dimensions such as billing item, resource, product, and account.
 *
 * @description 1. The final billing details for the current month are generated at 12:00 on the 3rd day of the following month. Query results before this time are for reference only and must not be used as the basis for reconciliation. Minor scenarios may occur during the month, including but not limited to delayed billing, refunds, adjustments, and overdue payment write-offs.
 * 2. Billing details are updated with a 24-hour delay compared to actual expense consumption. Information related to instance IDs, such as resource names, is updated with a 48-hour delay.
 * 3. Billing data does not support providing the specific expenses for each attached resource, such as domain names, buckets, and EIPs, of cloud products that support split billing, such as CDN, OSS, and Internet Shared Bandwidth. To view statistics that include attached resource data, go to the split bill details.
 * 4. Data for the last 18 months is supported.
 * 5. Amounts, usage, and durations are returned as character strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 6. Whether a field has a value depends on the aggregation dimension, product billing methods, and billing data. A null value or an unreturned field does not indicate that the value is zero.
 * 7. This operation uses the field glossary of the new billing version. For related concepts, refer to [Differences and field descriptions of the new billing version](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The English paths in the help documentation are OSS subscribe fields. The parameter names, field names, and return structures of this operation are subject to this topic.
 *
 * @param request ListConsumeDetailSummaryRequest
 * @return ListConsumeDetailSummaryResponse
 */
ListConsumeDetailSummaryResponse Client::listConsumeDetailSummary(const ListConsumeDetailSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listConsumeDetailSummaryWithOptions(request, runtime);
}

/**
 * @summary Queries the consumption summary for a specified billing month or date. You can view expenses by dimensions such as billing item, resource, product, and account. We recommend that you use the ListConsumeDetailSummary operation because this operation is scheduled to be deprecated.
 *
 * @description 1. The final bill detail data for the current month is generated at 12:00 on the 3rd day of the next month. Query results before this time are for reference only and cannot be used as the basis for reconciliation. During the month, a few scenarios may occur, including but not limited to delayed billing, refunds, adjustments, and overdue payment write-offs.
 * 2. Bill detail data is updated with a 24-hour delay compared to actual expense consumption. Information related to instance IDs (resource names) is updated with a 48-hour delay.
 * 3. Bill data does not support providing specific expenses for each attached resource (such as domain name, bucket, and EIP) of cloud products that support split billing (such as CDN, OSS, and Internet Shared Bandwidth). To view statistics that include attached resource data, go to the split bill details.
 * 4. Data for the last 18 months is supported.
 * 5. Amounts, usage, and durations are returned as character strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 6. Whether a field has a value depends on the aggregation dimension, product Billable methods, and bill data. A null value or an unreturned field does not indicate that the value is zero.
 * 7. This operation uses the field Glossary of the new version of bills. For related concepts, refer to [Differences and field descriptions of the new version of bills](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The English path in the help documentation refers to OSS subscribe fields. For the parameter names, field names, and return structure of this operation, refer to this topic.
 *
 * @param tmpReq ListConsumeSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumeSummaryResponse
 */
ListConsumeSummaryResponse Client::listConsumeSummaryWithOptions(const ListConsumeSummaryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListConsumeSummaryShrinkRequest request = ListConsumeSummaryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCommonFilters()) {
    request.setCommonFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCommonFilters(), "CommonFilters", "json"));
  }

  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasPeriod()) {
    request.setPeriodShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPeriod(), "Period", "json"));
  }

  json query = {};
  if (!!request.hasCommonFiltersShrink()) {
    query["CommonFilters"] = request.getCommonFiltersShrink();
  }

  if (!!request.hasDimensionType()) {
    query["DimensionType"] = request.getDimensionType();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPeriodShrink()) {
    query["Period"] = request.getPeriodShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumeSummary"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumeSummaryResponse>();
}

/**
 * @summary Queries the consumption summary for a specified billing month or date. You can view expenses by dimensions such as billing item, resource, product, and account. We recommend that you use the ListConsumeDetailSummary operation because this operation is scheduled to be deprecated.
 *
 * @description 1. The final bill detail data for the current month is generated at 12:00 on the 3rd day of the next month. Query results before this time are for reference only and cannot be used as the basis for reconciliation. During the month, a few scenarios may occur, including but not limited to delayed billing, refunds, adjustments, and overdue payment write-offs.
 * 2. Bill detail data is updated with a 24-hour delay compared to actual expense consumption. Information related to instance IDs (resource names) is updated with a 48-hour delay.
 * 3. Bill data does not support providing specific expenses for each attached resource (such as domain name, bucket, and EIP) of cloud products that support split billing (such as CDN, OSS, and Internet Shared Bandwidth). To view statistics that include attached resource data, go to the split bill details.
 * 4. Data for the last 18 months is supported.
 * 5. Amounts, usage, and durations are returned as character strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 6. Whether a field has a value depends on the aggregation dimension, product Billable methods, and bill data. A null value or an unreturned field does not indicate that the value is zero.
 * 7. This operation uses the field Glossary of the new version of bills. For related concepts, refer to [Differences and field descriptions of the new version of bills](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The English path in the help documentation refers to OSS subscribe fields. For the parameter names, field names, and return structure of this operation, refer to this topic.
 *
 * @param request ListConsumeSummaryRequest
 * @return ListConsumeSummaryResponse
 */
ListConsumeSummaryResponse Client::listConsumeSummary(const ListConsumeSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listConsumeSummaryWithOptions(request, runtime);
}

/**
 * @summary 查询优惠券设置的抵扣标签
 *
 * @param tmpReq ListCouponDeductTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCouponDeductTagResponse
 */
ListCouponDeductTagResponse Client::listCouponDeductTagWithOptions(const ListCouponDeductTagRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListCouponDeductTagShrinkRequest request = ListCouponDeductTagShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasCouponId()) {
    query["CouponId"] = request.getCouponId();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCouponDeductTag"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCouponDeductTagResponse>();
}

/**
 * @summary 查询优惠券设置的抵扣标签
 *
 * @param request ListCouponDeductTagRequest
 * @return ListCouponDeductTagResponse
 */
ListCouponDeductTagResponse Client::listCouponDeductTag(const ListCouponDeductTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCouponDeductTagWithOptions(request, runtime);
}

/**
 * @summary Queries the list of fund accounts.
 *
 * @param request ListFundAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFundAccountResponse
 */
ListFundAccountResponse Client::listFundAccountWithOptions(const ListFundAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasQueryOnlyInUse()) {
    body["QueryOnlyInUse"] = request.getQueryOnlyInUse();
  }

  if (!!request.hasQueryOnlyManage()) {
    body["QueryOnlyManage"] = request.getQueryOnlyManage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListFundAccount"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFundAccountResponse>();
}

/**
 * @summary Queries the list of fund accounts.
 *
 * @param request ListFundAccountRequest
 * @return ListFundAccountResponse
 */
ListFundAccountResponse Client::listFundAccount(const ListFundAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFundAccountWithOptions(request, runtime);
}

/**
 * @summary Queries the payment relationships of an account.
 *
 * @param request ListFundAccountPayRelationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFundAccountPayRelationResponse
 */
ListFundAccountPayRelationResponse Client::listFundAccountPayRelationWithOptions(const ListFundAccountPayRelationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListFundAccountPayRelation"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFundAccountPayRelationResponse>();
}

/**
 * @summary Queries the payment relationships of an account.
 *
 * @param request ListFundAccountPayRelationRequest
 * @return ListFundAccountPayRelationResponse
 */
ListFundAccountPayRelationResponse Client::listFundAccountPayRelation(const ListFundAccountPayRelationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFundAccountPayRelationWithOptions(request, runtime);
}

/**
 * @summary Queries invoice object data that can be used for invoicing.
 *
 * @param tmpReq ListInvoiceCandidateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInvoiceCandidateResponse
 */
ListInvoiceCandidateResponse Client::listInvoiceCandidateWithOptions(const ListInvoiceCandidateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListInvoiceCandidateShrinkRequest request = ListInvoiceCandidateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBillingCycles()) {
    request.setBillingCyclesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBillingCycles(), "BillingCycles", "json"));
  }

  if (!!tmpReq.hasBusinessIds()) {
    request.setBusinessIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBusinessIds(), "BusinessIds", "json"));
  }

  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasInvoiceIssuers()) {
    request.setInvoiceIssuersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInvoiceIssuers(), "InvoiceIssuers", "json"));
  }

  if (!!tmpReq.hasStatus()) {
    request.setStatusShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatus(), "Status", "json"));
  }

  if (!!tmpReq.hasTypes()) {
    request.setTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTypes(), "Types", "json"));
  }

  json query = {};
  if (!!request.hasBillingCyclesShrink()) {
    query["BillingCycles"] = request.getBillingCyclesShrink();
  }

  if (!!request.hasBusinessIdsShrink()) {
    query["BusinessIds"] = request.getBusinessIdsShrink();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInvoiceIssuersShrink()) {
    query["InvoiceIssuers"] = request.getInvoiceIssuersShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatusShrink()) {
    query["Status"] = request.getStatusShrink();
  }

  if (!!request.hasTypesShrink()) {
    query["Types"] = request.getTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInvoiceCandidate"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInvoiceCandidateResponse>();
}

/**
 * @summary Queries invoice object data that can be used for invoicing.
 *
 * @param request ListInvoiceCandidateRequest
 * @return ListInvoiceCandidateResponse
 */
ListInvoiceCandidateResponse Client::listInvoiceCandidate(const ListInvoiceCandidateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listInvoiceCandidateWithOptions(request, runtime);
}

/**
 * @summary Queries available invoice titles.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInvoiceTitleResponse
 */
ListInvoiceTitleResponse Client::listInvoiceTitleWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListInvoiceTitle"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInvoiceTitleResponse>();
}

/**
 * @summary Queries available invoice titles.
 *
 * @return ListInvoiceTitleResponse
 */
ListInvoiceTitleResponse Client::listInvoiceTitle() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listInvoiceTitleWithOptions(runtime);
}

/**
 * @summary Queries the list of subscribed reports.
 *
 * @param request ListReportDefinitionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListReportDefinitionsResponse
 */
ListReportDefinitionsResponse Client::listReportDefinitionsWithOptions(const ListReportDefinitionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListReportDefinitions"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListReportDefinitionsResponse>();
}

/**
 * @summary Queries the list of subscribed reports.
 *
 * @param request ListReportDefinitionsRequest
 * @return ListReportDefinitionsResponse
 */
ListReportDefinitionsResponse Client::listReportDefinitions(const ListReportDefinitionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listReportDefinitionsWithOptions(request, runtime);
}

/**
 * @summary Queries the split bill summary for a specified billing month or billing date, allowing you to view the costs of resources and split items and filter by product, account, financial unit, resource group, and tag.
 *
 * @description 1. This operation aggregates split bill records by day or by month, and can be used to view the cost attribution of split resources. For products that support automatic splitting, you can view costs by attached resource, such as OSS buckets, CDN domain names, and EIPs of Internet Shared Bandwidth. For the supported scope, refer to [Split bill details](https://www.alibabacloud.com/help/en/user-center/splitting-bill).
 * 2. The final split bill data for the current month is generated at 12:00 on the 4th day of the following month. Query results before this time are for reference only and shall not be used as the final basis for reconciliation. The generation of attached resource costs is delayed. If the data is incomplete, query again after the data is updated.
 * 3. Amounts, usage, and durations are returned as character strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 4. Whether a field has a value depends on the product billing method, splitting rules, and bill data. A null value or an unreturned field does not mean the value is zero. Information such as public IP, private IP, and resource names also depends on the resource information query capability of the product.
 * 5. This operation uses the field terminology of the new version of bills. For related concepts, see [Differences and field descriptions of the new version of bills](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The parameter names and response structure of this operation are subject to this topic.
 *
 * @param tmpReq ListSplitDetailSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSplitDetailSummaryResponse
 */
ListSplitDetailSummaryResponse Client::listSplitDetailSummaryWithOptions(const ListSplitDetailSummaryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListSplitDetailSummaryShrinkRequest request = ListSplitDetailSummaryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCommonFilters()) {
    request.setCommonFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCommonFilters(), "CommonFilters", "json"));
  }

  if (!!tmpReq.hasCostCategoriesFilters()) {
    request.setCostCategoriesFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCostCategoriesFilters(), "CostCategoriesFilters", "json"));
  }

  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasPeriod()) {
    request.setPeriodShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPeriod(), "Period", "json"));
  }

  if (!!tmpReq.hasTagFilters()) {
    request.setTagFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagFilters(), "TagFilters", "json"));
  }

  json query = {};
  if (!!request.hasCommonFiltersShrink()) {
    query["CommonFilters"] = request.getCommonFiltersShrink();
  }

  if (!!request.hasCostCategoriesFiltersShrink()) {
    query["CostCategoriesFilters"] = request.getCostCategoriesFiltersShrink();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPeriodShrink()) {
    query["Period"] = request.getPeriodShrink();
  }

  if (!!request.hasTagFiltersShrink()) {
    query["TagFilters"] = request.getTagFiltersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSplitDetailSummary"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSplitDetailSummaryResponse>();
}

/**
 * @summary Queries the split bill summary for a specified billing month or billing date, allowing you to view the costs of resources and split items and filter by product, account, financial unit, resource group, and tag.
 *
 * @description 1. This operation aggregates split bill records by day or by month, and can be used to view the cost attribution of split resources. For products that support automatic splitting, you can view costs by attached resource, such as OSS buckets, CDN domain names, and EIPs of Internet Shared Bandwidth. For the supported scope, refer to [Split bill details](https://www.alibabacloud.com/help/en/user-center/splitting-bill).
 * 2. The final split bill data for the current month is generated at 12:00 on the 4th day of the following month. Query results before this time are for reference only and shall not be used as the final basis for reconciliation. The generation of attached resource costs is delayed. If the data is incomplete, query again after the data is updated.
 * 3. Amounts, usage, and durations are returned as character strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 4. Whether a field has a value depends on the product billing method, splitting rules, and bill data. A null value or an unreturned field does not mean the value is zero. Information such as public IP, private IP, and resource names also depends on the resource information query capability of the product.
 * 5. This operation uses the field terminology of the new version of bills. For related concepts, see [Differences and field descriptions of the new version of bills](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The parameter names and response structure of this operation are subject to this topic.
 *
 * @param request ListSplitDetailSummaryRequest
 * @return ListSplitDetailSummaryResponse
 */
ListSplitDetailSummaryResponse Client::listSplitDetailSummary(const ListSplitDetailSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSplitDetailSummaryWithOptions(request, runtime);
}

/**
 * @summary Queries the split bill summary for a specified billing month or billing date. This operation allows you to view the costs of resources and split items, and filter the results by product, account, financial unit, resource group, and tag. We recommend that you use the ListSplitDetailSummary operation because the current operation is scheduled to be deprecated.
 *
 * @description 1. This operation aggregates split bill records by day or by month, and can be actively used to view the cost attribution of split resources. For products that support automatic splitting, you can view costs by attached resource, such as OSS buckets, CDN domain names, and EIPs of Internet Shared Bandwidth. The supported scope is subject to the [Split bill details](https://www.alibabacloud.com/help/en/user-center/splitting-bill) documentation.
 * 2. The final split bill data for the current month is generated at 12:00 on the 4th day of the following month. Query results before this time are for reference only and shall not be used as the final basis for reconciliation. The generation of attached resource costs is delayed. If the data is incomplete, query again after the data is updated.
 * 3. Amounts, usage, and durations are returned as strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 4. Whether a field has a value depends on the billing methods of the product, splitting rules, and bill data. Null values or unreturned fields do not indicate that the value is zero. Information such as public IP addresses, private IP addresses, and resource names also depends on the resource information query capability of the product.
 * 5. This operation uses the field Glossary of the new version of bills. For related concepts, refer to [Differences and field descriptions of the new version of bills](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The parameter names and response structure of this operation are subject to this topic.
 *
 * @param tmpReq ListSplitSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSplitSummaryResponse
 */
ListSplitSummaryResponse Client::listSplitSummaryWithOptions(const ListSplitSummaryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListSplitSummaryShrinkRequest request = ListSplitSummaryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCommonFilters()) {
    request.setCommonFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCommonFilters(), "CommonFilters", "json"));
  }

  if (!!tmpReq.hasCostCategoriesFilters()) {
    request.setCostCategoriesFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCostCategoriesFilters(), "CostCategoriesFilters", "json"));
  }

  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasPeriod()) {
    request.setPeriodShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPeriod(), "Period", "json"));
  }

  if (!!tmpReq.hasTagFilters()) {
    request.setTagFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagFilters(), "TagFilters", "json"));
  }

  json query = {};
  if (!!request.hasCommonFiltersShrink()) {
    query["CommonFilters"] = request.getCommonFiltersShrink();
  }

  if (!!request.hasCostCategoriesFiltersShrink()) {
    query["CostCategoriesFilters"] = request.getCostCategoriesFiltersShrink();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPeriodShrink()) {
    query["Period"] = request.getPeriodShrink();
  }

  if (!!request.hasTagFiltersShrink()) {
    query["TagFilters"] = request.getTagFiltersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSplitSummary"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSplitSummaryResponse>();
}

/**
 * @summary Queries the split bill summary for a specified billing month or billing date. This operation allows you to view the costs of resources and split items, and filter the results by product, account, financial unit, resource group, and tag. We recommend that you use the ListSplitDetailSummary operation because the current operation is scheduled to be deprecated.
 *
 * @description 1. This operation aggregates split bill records by day or by month, and can be actively used to view the cost attribution of split resources. For products that support automatic splitting, you can view costs by attached resource, such as OSS buckets, CDN domain names, and EIPs of Internet Shared Bandwidth. The supported scope is subject to the [Split bill details](https://www.alibabacloud.com/help/en/user-center/splitting-bill) documentation.
 * 2. The final split bill data for the current month is generated at 12:00 on the 4th day of the following month. Query results before this time are for reference only and shall not be used as the final basis for reconciliation. The generation of attached resource costs is delayed. If the data is incomplete, query again after the data is updated.
 * 3. Amounts, usage, and durations are returned as strings. Use decimal numeric types to process amounts to avoid precision loss caused by binary floating-point numbers.
 * 4. Whether a field has a value depends on the billing methods of the product, splitting rules, and bill data. Null values or unreturned fields do not indicate that the value is zero. Information such as public IP addresses, private IP addresses, and resource names also depends on the resource information query capability of the product.
 * 5. This operation uses the field Glossary of the new version of bills. For related concepts, refer to [Differences and field descriptions of the new version of bills](https://www.alibabacloud.com/help/en/user-center/v2-version-bill-field-description). The parameter names and response structure of this operation are subject to this topic.
 *
 * @param request ListSplitSummaryRequest
 * @return ListSplitSummaryResponse
 */
ListSplitSummaryResponse Client::listSplitSummary(const ListSplitSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSplitSummaryWithOptions(request, runtime);
}

/**
 * @summary Modifies one or more cost centers.
 *
 * @description Modifies one or more cost centers.
 *
 * @param tmpReq ModifyCostCenterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCostCenterResponse
 */
ModifyCostCenterResponse Client::modifyCostCenterWithOptions(const ModifyCostCenterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyCostCenterShrinkRequest request = ModifyCostCenterShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCostCenterEntityList()) {
    request.setCostCenterEntityListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCostCenterEntityList(), "CostCenterEntityList", "json"));
  }

  json query = {};
  if (!!request.hasCostCenterEntityListShrink()) {
    query["CostCenterEntityList"] = request.getCostCenterEntityListShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCostCenter"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCostCenterResponse>();
}

/**
 * @summary Modifies one or more cost centers.
 *
 * @description Modifies one or more cost centers.
 *
 * @param request ModifyCostCenterRequest
 * @return ModifyCostCenterResponse
 */
ModifyCostCenterResponse Client::modifyCostCenter(const ModifyCostCenterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCostCenterWithOptions(request, runtime);
}

/**
 * @summary Modifies the automatic allocation rule of a financial unit.
 *
 * @description Modifies one or more financial units.
 *
 * @param tmpReq ModifyCostCenterRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCostCenterRuleResponse
 */
ModifyCostCenterRuleResponse Client::modifyCostCenterRuleWithOptions(const ModifyCostCenterRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyCostCenterRuleShrinkRequest request = ModifyCostCenterRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilterExpression()) {
    request.setFilterExpressionShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterExpression(), "FilterExpression", "json"));
  }

  json query = {};
  if (!!request.hasFilterExpressionShrink()) {
    query["FilterExpression"] = request.getFilterExpressionShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasCostCenterId()) {
    body["CostCenterId"] = request.getCostCenterId();
  }

  if (!!request.hasOwnerAccountId()) {
    body["OwnerAccountId"] = request.getOwnerAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifyCostCenterRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCostCenterRuleResponse>();
}

/**
 * @summary Modifies the automatic allocation rule of a financial unit.
 *
 * @description Modifies one or more financial units.
 *
 * @param request ModifyCostCenterRuleRequest
 * @return ModifyCostCenterRuleResponse
 */
ModifyCostCenterRuleResponse Client::modifyCostCenterRule(const ModifyCostCenterRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCostCenterRuleWithOptions(request, runtime);
}

/**
 * @summary 对客订单支付接口
 *
 * @param request PayOrderRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PayOrderResponse
 */
PayOrderResponse Client::payOrderWithOptions(const PayOrderRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBuyerId()) {
    query["BuyerId"] = request.getBuyerId();
  }

  if (!!request.hasEcIdAccountIds()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIds();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasPaySubmitUid()) {
    query["PaySubmitUid"] = request.getPaySubmitUid();
  }

  if (!!request.hasPayerId()) {
    query["PayerId"] = request.getPayerId();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PayOrder"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PayOrderResponse>();
}

/**
 * @summary 对客订单支付接口
 *
 * @param request PayOrderRequest
 * @return PayOrderResponse
 */
PayOrderResponse Client::payOrder(const PayOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return payOrderWithOptions(request, runtime);
}

/**
 * @summary Queries the cost overview of financial units.
 *
 * @description Queries the cost overview results of a financial unit for a specified billing cycle.
 *
 * @param request QueryCostByCostCenterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCostByCostCenterResponse
 */
QueryCostByCostCenterResponse Client::queryCostByCostCenterWithOptions(const QueryCostByCostCenterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillingMonth()) {
    query["BillingMonth"] = request.getBillingMonth();
  }

  if (!!request.hasDisplayZeroAmountBills()) {
    query["DisplayZeroAmountBills"] = request.getDisplayZeroAmountBills();
  }

  if (!!request.hasGroupByCostCenterLevel()) {
    query["GroupByCostCenterLevel"] = request.getGroupByCostCenterLevel();
  }

  if (!!request.hasMetrics()) {
    query["Metrics"] = request.getMetrics();
  }

  if (!!request.hasOwnerAccountId()) {
    query["OwnerAccountId"] = request.getOwnerAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCostByCostCenter"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCostByCostCenterResponse>();
}

/**
 * @summary Queries the cost overview of financial units.
 *
 * @description Queries the cost overview results of a financial unit for a specified billing cycle.
 *
 * @param request QueryCostByCostCenterRequest
 * @return QueryCostByCostCenterResponse
 */
QueryCostByCostCenterResponse Client::queryCostByCostCenter(const QueryCostByCostCenterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCostByCostCenterWithOptions(request, runtime);
}

/**
 * @summary Queries cost centers.
 *
 * @description Queries parent cost centers and their child cost centers.
 *
 * @param tmpReq QueryCostCenterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCostCenterResponse
 */
QueryCostCenterResponse Client::queryCostCenterWithOptions(const QueryCostCenterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryCostCenterShrinkRequest request = QueryCostCenterShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasOwnerAccountId()) {
    query["OwnerAccountId"] = request.getOwnerAccountId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasParentCostCenterId()) {
    query["ParentCostCenterId"] = request.getParentCostCenterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCostCenter"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCostCenterResponse>();
}

/**
 * @summary Queries cost centers.
 *
 * @description Queries parent cost centers and their child cost centers.
 *
 * @param request QueryCostCenterRequest
 * @return QueryCostCenterResponse
 */
QueryCostCenterResponse Client::queryCostCenter(const QueryCostCenterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCostCenterWithOptions(request, runtime);
}

/**
 * @summary Queries the resource instances associated with a financial unit. If CostCenterId is set to 0, the operation queries unassigned parent and child resource instances.
 *
 * @param request QueryCostCenterResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCostCenterResourceResponse
 */
QueryCostCenterResourceResponse Client::queryCostCenterResourceWithOptions(const QueryCostCenterResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEcIdAccountIds()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  json body = {};
  if (!!request.hasCostCenterId()) {
    body["CostCenterId"] = request.getCostCenterId();
  }

  if (!!request.hasOwnerAccountId()) {
    body["OwnerAccountId"] = request.getOwnerAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryCostCenterResource"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCostCenterResourceResponse>();
}

/**
 * @summary Queries the resource instances associated with a financial unit. If CostCenterId is set to 0, the operation queries unassigned parent and child resource instances.
 *
 * @param request QueryCostCenterResourceRequest
 * @return QueryCostCenterResourceResponse
 */
QueryCostCenterResourceResponse Client::queryCostCenterResource(const QueryCostCenterResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCostCenterResourceWithOptions(request, runtime);
}

/**
 * @summary Queries cost center rules.
 *
 * @description Queries the parent cost center and its child cost centers.
 *
 * @param request QueryCostCenterRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCostCenterRuleResponse
 */
QueryCostCenterRuleResponse Client::queryCostCenterRuleWithOptions(const QueryCostCenterRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEcIdAccountIds()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIds();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasCostCenterId()) {
    body["CostCenterId"] = request.getCostCenterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryCostCenterRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCostCenterRuleResponse>();
}

/**
 * @summary Queries cost center rules.
 *
 * @description Queries the parent cost center and its child cost centers.
 *
 * @param request QueryCostCenterRuleRequest
 * @return QueryCostCenterRuleResponse
 */
QueryCostCenterRuleResponse Client::queryCostCenterRule(const QueryCostCenterRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCostCenterRuleWithOptions(request, runtime);
}

/**
 * @summary Queries the cost allocation rules of financial units.
 *
 * @description Queries the cost allocation rules of a user\\"s financial units.
 *
 * @param request QueryCostCenterShareRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCostCenterShareRuleResponse
 */
QueryCostCenterShareRuleResponse Client::queryCostCenterShareRuleWithOptions(const QueryCostCenterShareRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEcIdAccountIds()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccountId()) {
    query["OwnerAccountId"] = request.getOwnerAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCostCenterShareRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCostCenterShareRuleResponse>();
}

/**
 * @summary Queries the cost allocation rules of financial units.
 *
 * @description Queries the cost allocation rules of a user\\"s financial units.
 *
 * @param request QueryCostCenterShareRuleRequest
 * @return QueryCostCenterShareRuleResponse
 */
QueryCostCenterShareRuleResponse Client::queryCostCenterShareRule(const QueryCostCenterShareRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCostCenterShareRuleWithOptions(request, runtime);
}

/**
 * @summary Queries the SLA compensation list for users.
 *
 * @description Provides the list of SLA compensation details for users, including only data from the last two months.
 *
 * @param request QueryMonthlySlaListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMonthlySlaListResponse
 */
QueryMonthlySlaListResponse Client::queryMonthlySlaListWithOptions(const QueryMonthlySlaListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEcIdAccountIds()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIds();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  json body = {};
  if (!!request.hasInstanceIds()) {
    body["InstanceIds"] = request.getInstanceIds();
  }

  if (!!request.hasMonths()) {
    body["Months"] = request.getMonths();
  }

  if (!!request.hasPayStatuses()) {
    body["PayStatuses"] = request.getPayStatuses();
  }

  if (!!request.hasProductCodes()) {
    body["ProductCodes"] = request.getProductCodes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryMonthlySlaList"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMonthlySlaListResponse>();
}

/**
 * @summary Queries the SLA compensation list for users.
 *
 * @description Provides the list of SLA compensation details for users, including only data from the last two months.
 *
 * @param request QueryMonthlySlaListRequest
 * @return QueryMonthlySlaListResponse
 */
QueryMonthlySlaListResponse Client::queryMonthlySlaList(const QueryMonthlySlaListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMonthlySlaListWithOptions(request, runtime);
}

/**
 * @summary 减席位
 *
 * @param request ReduceCreditSeatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReduceCreditSeatsResponse
 */
ReduceCreditSeatsResponse Client::reduceCreditSeatsWithOptions(const ReduceCreditSeatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasSubscriptionType()) {
    query["SubscriptionType"] = request.getSubscriptionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReduceCreditSeats"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReduceCreditSeatsResponse>();
}

/**
 * @summary 减席位
 *
 * @param request ReduceCreditSeatsRequest
 * @return ReduceCreditSeatsResponse
 */
ReduceCreditSeatsResponse Client::reduceCreditSeats(const ReduceCreditSeatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reduceCreditSeatsWithOptions(request, runtime);
}

/**
 * @summary 整体续费席位
 *
 * @param request RenewCreditSeatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RenewCreditSeatResponse
 */
RenewCreditSeatResponse Client::renewCreditSeatWithOptions(const RenewCreditSeatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasPeriodUnit()) {
    query["PeriodUnit"] = request.getPeriodUnit();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasSubscriptionType()) {
    query["SubscriptionType"] = request.getSubscriptionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RenewCreditSeat"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RenewCreditSeatResponse>();
}

/**
 * @summary 整体续费席位
 *
 * @param request RenewCreditSeatRequest
 * @return RenewCreditSeatResponse
 */
RenewCreditSeatResponse Client::renewCreditSeat(const RenewCreditSeatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return renewCreditSeatWithOptions(request, runtime);
}

/**
 * @summary Modifies cost allocation rules for financial units, including creating, updating, and deleting allocation rules.
 *
 * @param tmpReq SaveCostCenterShareRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveCostCenterShareRuleResponse
 */
SaveCostCenterShareRuleResponse Client::saveCostCenterShareRuleWithOptions(const SaveCostCenterShareRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SaveCostCenterShareRuleShrinkRequest request = SaveCostCenterShareRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCreateShareRuleList()) {
    request.setCreateShareRuleListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCreateShareRuleList(), "CreateShareRuleList", "json"));
  }

  if (!!tmpReq.hasModifyShareRuleList()) {
    request.setModifyShareRuleListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getModifyShareRuleList(), "ModifyShareRuleList", "json"));
  }

  if (!!tmpReq.hasRemoveShareRuleList()) {
    request.setRemoveShareRuleListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRemoveShareRuleList(), "RemoveShareRuleList", "json"));
  }

  json query = {};
  if (!!request.hasCreateShareRuleListShrink()) {
    query["CreateShareRuleList"] = request.getCreateShareRuleListShrink();
  }

  if (!!request.hasModifyShareRuleListShrink()) {
    query["ModifyShareRuleList"] = request.getModifyShareRuleListShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  if (!!request.hasOwnerAccountId()) {
    query["OwnerAccountId"] = request.getOwnerAccountId();
  }

  if (!!request.hasRemoveShareRuleListShrink()) {
    query["RemoveShareRuleList"] = request.getRemoveShareRuleListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SaveCostCenterShareRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveCostCenterShareRuleResponse>();
}

/**
 * @summary Modifies cost allocation rules for financial units, including creating, updating, and deleting allocation rules.
 *
 * @param request SaveCostCenterShareRuleRequest
 * @return SaveCostCenterShareRuleResponse
 */
SaveCostCenterShareRuleResponse Client::saveCostCenterShareRule(const SaveCostCenterShareRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveCostCenterShareRuleWithOptions(request, runtime);
}

/**
 * @summary Sets the credit limit for a fund account.
 *
 * @param request SetFundAccountCreditAmountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetFundAccountCreditAmountResponse
 */
SetFundAccountCreditAmountResponse Client::setFundAccountCreditAmountWithOptions(const SetFundAccountCreditAmountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCancelCredit()) {
    body["CancelCredit"] = request.getCancelCredit();
  }

  if (!!request.hasCreditAmount()) {
    body["CreditAmount"] = request.getCreditAmount();
  }

  if (!!request.hasCurrency()) {
    body["Currency"] = request.getCurrency();
  }

  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetFundAccountCreditAmount"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetFundAccountCreditAmountResponse>();
}

/**
 * @summary Sets the credit limit for a fund account.
 *
 * @param request SetFundAccountCreditAmountRequest
 * @return SetFundAccountCreditAmountResponse
 */
SetFundAccountCreditAmountResponse Client::setFundAccountCreditAmount(const SetFundAccountCreditAmountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setFundAccountCreditAmountWithOptions(request, runtime);
}

/**
 * @summary Set Fund Account Low Balance Alert
 *
 * @param request SetFundAccountLowAvailableAmountAlarmRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetFundAccountLowAvailableAmountAlarmResponse
 */
SetFundAccountLowAvailableAmountAlarmResponse Client::setFundAccountLowAvailableAmountAlarmWithOptions(const SetFundAccountLowAvailableAmountAlarmRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFundAccountId()) {
    body["FundAccountId"] = request.getFundAccountId();
  }

  if (!!request.hasThresholdAmount()) {
    body["ThresholdAmount"] = request.getThresholdAmount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetFundAccountLowAvailableAmountAlarm"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetFundAccountLowAvailableAmountAlarmResponse>();
}

/**
 * @summary Set Fund Account Low Balance Alert
 *
 * @param request SetFundAccountLowAvailableAmountAlarmRequest
 * @return SetFundAccountLowAvailableAmountAlarmResponse
 */
SetFundAccountLowAvailableAmountAlarmResponse Client::setFundAccountLowAvailableAmountAlarm(const SetFundAccountLowAvailableAmountAlarmRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setFundAccountLowAvailableAmountAlarmWithOptions(request, runtime);
}

/**
 * @summary 设置节省计划用户级抵扣规则
 *
 * @param tmpReq SetSavingPlanUserDeductRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetSavingPlanUserDeductRuleResponse
 */
SetSavingPlanUserDeductRuleResponse Client::setSavingPlanUserDeductRuleWithOptions(const SetSavingPlanUserDeductRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SetSavingPlanUserDeductRuleShrinkRequest request = SetSavingPlanUserDeductRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEcIdAccountIds()) {
    request.setEcIdAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEcIdAccountIds(), "EcIdAccountIds", "json"));
  }

  if (!!tmpReq.hasUserDeductRules()) {
    request.setUserDeductRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUserDeductRules(), "UserDeductRules", "json"));
  }

  json query = {};
  if (!!request.hasEcIdAccountIdsShrink()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIdsShrink();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasSpnInstanceCode()) {
    body["SpnInstanceCode"] = request.getSpnInstanceCode();
  }

  if (!!request.hasUserDeductRulesShrink()) {
    body["UserDeductRules"] = request.getUserDeductRulesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SetSavingPlanUserDeductRule"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetSavingPlanUserDeductRuleResponse>();
}

/**
 * @summary 设置节省计划用户级抵扣规则
 *
 * @param request SetSavingPlanUserDeductRuleRequest
 * @return SetSavingPlanUserDeductRuleResponse
 */
SetSavingPlanUserDeductRuleResponse Client::setSavingPlanUserDeductRule(const SetSavingPlanUserDeductRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setSavingPlanUserDeductRuleWithOptions(request, runtime);
}

/**
 * @summary Claims SLA compensation coupons for the recent two months.
 *
 * @description 1. Call QueryMonthlySlaList to obtain the claimable months and records.
 * 2. Claim by month or by record.
 * Note: You can only claim compensation for the recent two months. Historical compensation has been automatically issued.
 *
 * @param request SubmitSlaCouponApplyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSlaCouponApplyResponse
 */
SubmitSlaCouponApplyResponse Client::submitSlaCouponApplyWithOptions(const SubmitSlaCouponApplyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEcIdAccountIds()) {
    query["EcIdAccountIds"] = request.getEcIdAccountIds();
  }

  if (!!request.hasNbid()) {
    query["Nbid"] = request.getNbid();
  }

  json body = {};
  if (!!request.hasDamagedIds()) {
    body["DamagedIds"] = request.getDamagedIds();
  }

  if (!!request.hasMonth()) {
    body["Month"] = request.getMonth();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubmitSlaCouponApply"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSlaCouponApplyResponse>();
}

/**
 * @summary Claims SLA compensation coupons for the recent two months.
 *
 * @description 1. Call QueryMonthlySlaList to obtain the claimable months and records.
 * 2. Claim by month or by record.
 * Note: You can only claim compensation for the recent two months. Historical compensation has been automatically issued.
 *
 * @param request SubmitSlaCouponApplyRequest
 * @return SubmitSlaCouponApplyResponse
 */
SubmitSlaCouponApplyResponse Client::submitSlaCouponApply(const SubmitSlaCouponApplyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSlaCouponApplyWithOptions(request, runtime);
}

/**
 * @summary 升级席位
 *
 * @param request UpgradeCreditSeatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeCreditSeatResponse
 */
UpgradeCreditSeatResponse Client::upgradeCreditSeatWithOptions(const UpgradeCreditSeatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConfigs()) {
    query["Configs"] = request.getConfigs();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasSubscriptionType()) {
    query["SubscriptionType"] = request.getSubscriptionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeCreditSeat"},
    {"version" , "2023-09-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeCreditSeatResponse>();
}

/**
 * @summary 升级席位
 *
 * @param request UpgradeCreditSeatRequest
 * @return UpgradeCreditSeatResponse
 */
UpgradeCreditSeatResponse Client::upgradeCreditSeat(const UpgradeCreditSeatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeCreditSeatWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace BssOpenApi20230930