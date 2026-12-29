#include <darabonba/Core.hpp>
#include <alibabacloud/AirticketOpen20230117.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/Convert.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::AirticketOpen20230117::Models;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{

AlibabaCloud::AirticketOpen20230117::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "airticketOpen";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("airticketopen", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Queries the account fund flow list.
 *
 * @param request AccountFlowListRequest
 * @param headers AccountFlowListHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return AccountFlowListResponse
 */
AccountFlowListResponse Client::accountFlowListWithOptions(const AccountFlowListRequest &request, const AccountFlowListHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDayNum()) {
    query["day_num"] = request.getDayNum();
  }

  if (!!request.hasPageIndex()) {
    query["page_index"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["page_size"] = request.getPageSize();
  }

  if (!!request.hasUtcBeginTime()) {
    query["utc_begin_time"] = request.getUtcBeginTime();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AccountFlowList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/account/flow-list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AccountFlowListResponse>();
}

/**
 * @summary Queries the account fund flow list.
 *
 * @param request AccountFlowListRequest
 * @return AccountFlowListResponse
 */
AccountFlowListResponse Client::accountFlowList(const AccountFlowListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  AccountFlowListHeaders headers = AccountFlowListHeaders();
  return accountFlowListWithOptions(request, headers, runtime);
}

/**
 * @summary Recommends ancillary products.
 *
 * @param request AncillarySuggestRequest
 * @param headers AncillarySuggestHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return AncillarySuggestResponse
 */
AncillarySuggestResponse Client::ancillarySuggestWithOptions(const AncillarySuggestRequest &request, const AncillarySuggestHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSolutionId()) {
    body["solution_id"] = request.getSolutionId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AncillarySuggest"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/ancillary/action-suggest")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AncillarySuggestResponse>();
}

/**
 * @summary Recommends ancillary products.
 *
 * @param request AncillarySuggestRequest
 * @return AncillarySuggestResponse
 */
AncillarySuggestResponse Client::ancillarySuggest(const AncillarySuggestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  AncillarySuggestHeaders headers = AncillarySuggestHeaders();
  return ancillarySuggestWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a booking order.
 *
 * @param tmpReq BookRequest
 * @param headers BookHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return BookResponse
 */
BookResponse Client::bookWithOptions(const BookRequest &tmpReq, const BookHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BookShrinkRequest request = BookShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "contact", "json"));
  }

  if (!!tmpReq.hasPassengerAncillaryPurchaseMapList()) {
    request.setPassengerAncillaryPurchaseMapListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPassengerAncillaryPurchaseMapList(), "passenger_ancillary_purchase_map_list", "json"));
  }

  if (!!tmpReq.hasPassengerList()) {
    request.setPassengerListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPassengerList(), "passenger_list", "json"));
  }

  json body = {};
  if (!!request.hasContactShrink()) {
    body["contact"] = request.getContactShrink();
  }

  if (!!request.hasOutOrderNum()) {
    body["out_order_num"] = request.getOutOrderNum();
  }

  if (!!request.hasPassengerAncillaryPurchaseMapListShrink()) {
    body["passenger_ancillary_purchase_map_list"] = request.getPassengerAncillaryPurchaseMapListShrink();
  }

  if (!!request.hasPassengerListShrink()) {
    body["passenger_list"] = request.getPassengerListShrink();
  }

  if (!!request.hasSolutionId()) {
    body["solution_id"] = request.getSolutionId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Book"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-book")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BookResponse>();
}

/**
 * @summary Creates a booking order.
 *
 * @param request BookRequest
 * @return BookResponse
 */
BookResponse Client::book(const BookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  BookHeaders headers = BookHeaders();
  return bookWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels an unpaid order.
 *
 * @param request CancelRequest
 * @param headers CancelHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelResponse
 */
CancelResponse Client::cancelWithOptions(const CancelRequest &request, const CancelHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOrderNum()) {
    body["order_num"] = request.getOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Cancel"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelResponse>();
}

/**
 * @summary Cancels an unpaid order.
 *
 * @param request CancelRequest
 * @return CancelResponse
 */
CancelResponse Client::cancel(const CancelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CancelHeaders headers = CancelHeaders();
  return cancelWithOptions(request, headers, runtime);
}

/**
 * @summary Submits a change application.
 *
 * @param tmpReq ChangeApplyRequest
 * @param headers ChangeApplyHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeApplyResponse
 */
ChangeApplyResponse Client::changeApplyWithOptions(const ChangeApplyRequest &tmpReq, const ChangeApplyHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ChangeApplyShrinkRequest request = ChangeApplyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChangePassengerList()) {
    request.setChangePassengerListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChangePassengerList(), "change_passenger_list", "json"));
  }

  if (!!tmpReq.hasChangedJourneys()) {
    request.setChangedJourneysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChangedJourneys(), "changed_journeys", "json"));
  }

  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "contact", "json"));
  }

  json body = {};
  if (!!request.hasChangePassengerListShrink()) {
    body["change_passenger_list"] = request.getChangePassengerListShrink();
  }

  if (!!request.hasChangedJourneysShrink()) {
    body["changed_journeys"] = request.getChangedJourneysShrink();
  }

  if (!!request.hasContactShrink()) {
    body["contact"] = request.getContactShrink();
  }

  if (!!request.hasOrderNum()) {
    body["order_num"] = request.getOrderNum();
  }

  if (!!request.hasRemark()) {
    body["remark"] = request.getRemark();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChangeApply"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/change/action-apply")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeApplyResponse>();
}

/**
 * @summary Submits a change application.
 *
 * @param request ChangeApplyRequest
 * @return ChangeApplyResponse
 */
ChangeApplyResponse Client::changeApply(const ChangeApplyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChangeApplyHeaders headers = ChangeApplyHeaders();
  return changeApplyWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels a change order.
 *
 * @param request ChangeCancelRequest
 * @param headers ChangeCancelHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeCancelResponse
 */
ChangeCancelResponse Client::changeCancelWithOptions(const ChangeCancelRequest &request, const ChangeCancelHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChangeOrderNum()) {
    body["change_order_num"] = request.getChangeOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChangeCancel"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/change/action-cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeCancelResponse>();
}

/**
 * @summary Cancels a change order.
 *
 * @param request ChangeCancelRequest
 * @return ChangeCancelResponse
 */
ChangeCancelResponse Client::changeCancel(const ChangeCancelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChangeCancelHeaders headers = ChangeCancelHeaders();
  return changeCancelWithOptions(request, headers, runtime);
}

/**
 * @summary Confirms a change order.
 *
 * @param request ChangeConfirmRequest
 * @param headers ChangeConfirmHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeConfirmResponse
 */
ChangeConfirmResponse Client::changeConfirmWithOptions(const ChangeConfirmRequest &request, const ChangeConfirmHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChangeOrderNum()) {
    body["change_order_num"] = request.getChangeOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChangeConfirm"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/change/action-confirm")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeConfirmResponse>();
}

/**
 * @summary Confirms a change order.
 *
 * @param request ChangeConfirmRequest
 * @return ChangeConfirmResponse
 */
ChangeConfirmResponse Client::changeConfirm(const ChangeConfirmRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChangeConfirmHeaders headers = ChangeConfirmHeaders();
  return changeConfirmWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the details of a flight change order.
 *
 * @param request ChangeDetailRequest
 * @param headers ChangeDetailHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeDetailResponse
 */
ChangeDetailResponse Client::changeDetailWithOptions(const ChangeDetailRequest &request, const ChangeDetailHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChangeOrderNum()) {
    query["change_order_num"] = request.getChangeOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeDetail"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/change/detail")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeDetailResponse>();
}

/**
 * @summary Retrieves the details of a flight change order.
 *
 * @param request ChangeDetailRequest
 * @return ChangeDetailResponse
 */
ChangeDetailResponse Client::changeDetail(const ChangeDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChangeDetailHeaders headers = ChangeDetailHeaders();
  return changeDetailWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query with paging parameters to retrieve a list of brief change order information for a buyer account.
 *
 * @param request ChangeDetailListOfBuyerRequest
 * @param headers ChangeDetailListOfBuyerHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeDetailListOfBuyerResponse
 */
ChangeDetailListOfBuyerResponse Client::changeDetailListOfBuyerWithOptions(const ChangeDetailListOfBuyerRequest &request, const ChangeDetailListOfBuyerHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageIndex()) {
    query["page_index"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["page_size"] = request.getPageSize();
  }

  if (!!request.hasUtcCreateBegin()) {
    query["utc_create_begin"] = request.getUtcCreateBegin();
  }

  if (!!request.hasUtcCreateEnd()) {
    query["utc_create_end"] = request.getUtcCreateEnd();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeDetailListOfBuyer"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/change/buyer/detail-list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeDetailListOfBuyerResponse>();
}

/**
 * @summary Performs a paged query with paging parameters to retrieve a list of brief change order information for a buyer account.
 *
 * @param request ChangeDetailListOfBuyerRequest
 * @return ChangeDetailListOfBuyerResponse
 */
ChangeDetailListOfBuyerResponse Client::changeDetailListOfBuyer(const ChangeDetailListOfBuyerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChangeDetailListOfBuyerHeaders headers = ChangeDetailListOfBuyerHeaders();
  return changeDetailListOfBuyerWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of change orders by the original order number.
 *
 * @param request ChangeDetailListOfOrderNumRequest
 * @param headers ChangeDetailListOfOrderNumHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeDetailListOfOrderNumResponse
 */
ChangeDetailListOfOrderNumResponse Client::changeDetailListOfOrderNumWithOptions(const ChangeDetailListOfOrderNumRequest &request, const ChangeDetailListOfOrderNumHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderNum()) {
    query["order_num"] = request.getOrderNum();
  }

  if (!!request.hasPageIndex()) {
    query["page_index"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["page_size"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeDetailListOfOrderNum"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/change/order-num/detail-list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeDetailListOfOrderNumResponse>();
}

/**
 * @summary Queries the list of change orders by the original order number.
 *
 * @param request ChangeDetailListOfOrderNumRequest
 * @return ChangeDetailListOfOrderNumResponse
 */
ChangeDetailListOfOrderNumResponse Client::changeDetailListOfOrderNum(const ChangeDetailListOfOrderNumRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChangeDetailListOfOrderNumHeaders headers = ChangeDetailListOfOrderNumHeaders();
  return changeDetailListOfOrderNumWithOptions(request, headers, runtime);
}

/**
 * @summary Collects lowest-price flight information.
 *
 * @description The data collection for low-cost flight information.
 *
 * @param tmpReq CollectFlightLowestPriceRequest
 * @param headers CollectFlightLowestPriceHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CollectFlightLowestPriceResponse
 */
CollectFlightLowestPriceResponse Client::collectFlightLowestPriceWithOptions(const CollectFlightLowestPriceRequest &tmpReq, const CollectFlightLowestPriceHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CollectFlightLowestPriceShrinkRequest request = CollectFlightLowestPriceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLowestPriceFlightInfoList()) {
    request.setLowestPriceFlightInfoListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLowestPriceFlightInfoList(), "lowest_price_flight_info_list", "json"));
  }

  json body = {};
  if (!!request.hasLowestPriceFlightInfoListShrink()) {
    body["lowest_price_flight_info_list"] = request.getLowestPriceFlightInfoListShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CollectFlightLowestPrice"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/data-collect/flight-lowest-price")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CollectFlightLowestPriceResponse>();
}

/**
 * @summary Collects lowest-price flight information.
 *
 * @description The data collection for low-cost flight information.
 *
 * @param request CollectFlightLowestPriceRequest
 * @return CollectFlightLowestPriceResponse
 */
CollectFlightLowestPriceResponse Client::collectFlightLowestPrice(const CollectFlightLowestPriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CollectFlightLowestPriceHeaders headers = CollectFlightLowestPriceHeaders();
  return collectFlightLowestPriceWithOptions(request, headers, runtime);
}

/**
 * @summary Find richer quote information for the itinerary, including free baggage allowance, refund and change rules, and baggage through-check rules.
 *
 * @description In the input parameters, choose either solution_id or journey_param_list. solution_id must be obtained from the Search API.
 *
 * @param tmpReq EnrichRequest
 * @param headers EnrichHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnrichResponse
 */
EnrichResponse Client::enrichWithOptions(const EnrichRequest &tmpReq, const EnrichHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  EnrichShrinkRequest request = EnrichShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasJourneyParamList()) {
    request.setJourneyParamListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJourneyParamList(), "journey_param_list", "json"));
  }

  json body = {};
  if (!!request.hasAdults()) {
    body["adults"] = request.getAdults();
  }

  if (!!request.hasCabinClass()) {
    body["cabin_class"] = request.getCabinClass();
  }

  if (!!request.hasChildren()) {
    body["children"] = request.getChildren();
  }

  if (!!request.hasInfants()) {
    body["infants"] = request.getInfants();
  }

  if (!!request.hasJourneyParamListShrink()) {
    body["journey_param_list"] = request.getJourneyParamListShrink();
  }

  if (!!request.hasSolutionId()) {
    body["solution_id"] = request.getSolutionId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Enrich"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-enrich")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnrichResponse>();
}

/**
 * @summary Find richer quote information for the itinerary, including free baggage allowance, refund and change rules, and baggage through-check rules.
 *
 * @description In the input parameters, choose either solution_id or journey_param_list. solution_id must be obtained from the Search API.
 *
 * @param request EnrichRequest
 * @return EnrichResponse
 */
EnrichResponse Client::enrich(const EnrichRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  EnrichHeaders headers = EnrichHeaders();
  return enrichWithOptions(request, headers, runtime);
}

/**
 * @summary Uploads a file as an attachment image. The file size is limited to 300 KB or less.
 *
 * @param request FileUploadRequest
 * @param headers FileUploadHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return FileUploadResponse
 */
FileUploadResponse Client::fileUploadWithOptions(const FileUploadRequest &request, const FileUploadHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFileContent()) {
    body["file_content"] = request.getFileContent();
  }

  if (!!request.hasOrderNum()) {
    body["order_num"] = request.getOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FileUpload"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/attachment/action-upload")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FileUploadResponse>();
}

/**
 * @summary Uploads a file as an attachment image. The file size is limited to 300 KB or less.
 *
 * @param request FileUploadRequest
 * @return FileUploadResponse
 */
FileUploadResponse Client::fileUpload(const FileUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  FileUploadHeaders headers = FileUploadHeaders();
  return fileUploadWithOptions(request, headers, runtime);
}

/**
 * @summary Queries flight change information by order number.
 *
 * @param request FlightChangeOfOrderRequest
 * @param headers FlightChangeOfOrderHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return FlightChangeOfOrderResponse
 */
FlightChangeOfOrderResponse Client::flightChangeOfOrderWithOptions(const FlightChangeOfOrderRequest &request, const FlightChangeOfOrderHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderNum()) {
    query["order_num"] = request.getOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FlightChangeOfOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/flightchange/of-order")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FlightChangeOfOrderResponse>();
}

/**
 * @summary Queries flight change information by order number.
 *
 * @param request FlightChangeOfOrderRequest
 * @return FlightChangeOfOrderResponse
 */
FlightChangeOfOrderResponse Client::flightChangeOfOrder(const FlightChangeOfOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  FlightChangeOfOrderHeaders headers = FlightChangeOfOrderHeaders();
  return flightChangeOfOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Obtains a token for API calls. The token is valid for 2 hours.
 *
 * @param request GetTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTokenResponse
 */
GetTokenResponse Client::getTokenWithOptions(const GetTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKey()) {
    query["app_key"] = request.getAppKey();
  }

  if (!!request.hasAppSecret()) {
    query["app_secret"] = request.getAppSecret();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetToken"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/token")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTokenResponse>();
}

/**
 * @summary Obtains a token for API calls. The token is valid for 2 hours.
 *
 * @param request GetTokenRequest
 * @return GetTokenResponse
 */
GetTokenResponse Client::getToken(const GetTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTokenWithOptions(request, headers, runtime);
}

/**
 * @summary Queries luggage through-check information for an itinerary.
 *
 * @description Queries baggage through-check information for an itinerary. The operation takes itinerary details as input and returns whether the itinerary supports baggage through-check. Baggage through-check applies to transit and stopover scenarios.
 *
 * @param tmpReq LuggageDirectRequest
 * @param headers LuggageDirectHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return LuggageDirectResponse
 */
LuggageDirectResponse Client::luggageDirectWithOptions(const LuggageDirectRequest &tmpReq, const LuggageDirectHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  LuggageDirectShrinkRequest request = LuggageDirectShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFlightSegmentParamList()) {
    request.setFlightSegmentParamListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFlightSegmentParamList(), "flight_segment_param_list", "json"));
  }

  json query = {};
  if (!!request.hasFlightSegmentParamListShrink()) {
    query["flight_segment_param_list"] = request.getFlightSegmentParamListShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LuggageDirect"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/flight-data/luggage-direct")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LuggageDirectResponse>();
}

/**
 * @summary Queries luggage through-check information for an itinerary.
 *
 * @description Queries baggage through-check information for an itinerary. The operation takes itinerary details as input and returns whether the itinerary supports baggage through-check. Baggage through-check applies to transit and stopover scenarios.
 *
 * @param request LuggageDirectRequest
 * @return LuggageDirectResponse
 */
LuggageDirectResponse Client::luggageDirect(const LuggageDirectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  LuggageDirectHeaders headers = LuggageDirectHeaders();
  return luggageDirectWithOptions(request, headers, runtime);
}

/**
 * @summary Queries order details.
 *
 * @param request OrderDetailRequest
 * @param headers OrderDetailHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return OrderDetailResponse
 */
OrderDetailResponse Client::orderDetailWithOptions(const OrderDetailRequest &request, const OrderDetailHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderNum()) {
    query["order_num"] = request.getOrderNum();
  }

  if (!!request.hasOutOrderNum()) {
    query["out_order_num"] = request.getOutOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OrderDetail"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/order-detail")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OrderDetailResponse>();
}

/**
 * @summary Queries order details.
 *
 * @param request OrderDetailRequest
 * @return OrderDetailResponse
 */
OrderDetailResponse Client::orderDetail(const OrderDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  OrderDetailHeaders headers = OrderDetailHeaders();
  return orderDetailWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the order list.
 *
 * @param request OrderListRequest
 * @param headers OrderListHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return OrderListResponse
 */
OrderListResponse Client::orderListWithOptions(const OrderListRequest &request, const OrderListHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBookTimeEnd()) {
    query["book_time_end"] = request.getBookTimeEnd();
  }

  if (!!request.hasBookTimeStart()) {
    query["book_time_start"] = request.getBookTimeStart();
  }

  if (!!request.hasPageIndex()) {
    query["page_index"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["page_size"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OrderList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/order-list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OrderListResponse>();
}

/**
 * @summary Queries the order list.
 *
 * @param request OrderListRequest
 * @return OrderListResponse
 */
OrderListResponse Client::orderList(const OrderListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  OrderListHeaders headers = OrderListHeaders();
  return orderListWithOptions(request, headers, runtime);
}

/**
 * @summary Verifies seat availability and pricing. If the price has changed, the developer can proceed with Book at the updated price. If the price has not changed, the order is placed at the original price.
 *
 * @param request PricingRequest
 * @param headers PricingHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return PricingResponse
 */
PricingResponse Client::pricingWithOptions(const PricingRequest &request, const PricingHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSolutionId()) {
    body["solution_id"] = request.getSolutionId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Pricing"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-pricing")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PricingResponse>();
}

/**
 * @summary Verifies seat availability and pricing. If the price has changed, the developer can proceed with Book at the updated price. If the price has not changed, the order is placed at the original price.
 *
 * @param request PricingRequest
 * @return PricingResponse
 */
PricingResponse Client::pricing(const PricingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  PricingHeaders headers = PricingHeaders();
  return pricingWithOptions(request, headers, runtime);
}

/**
 * @summary Submits a refund application for an air ticket.
 *
 * @param tmpReq RefundApplyRequest
 * @param headers RefundApplyHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefundApplyResponse
 */
RefundApplyResponse Client::refundApplyWithOptions(const RefundApplyRequest &tmpReq, const RefundApplyHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  RefundApplyShrinkRequest request = RefundApplyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRefundJourneys()) {
    request.setRefundJourneysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRefundJourneys(), "refund_journeys", "json"));
  }

  if (!!tmpReq.hasRefundPassengerList()) {
    request.setRefundPassengerListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRefundPassengerList(), "refund_passenger_list", "json"));
  }

  if (!!tmpReq.hasRefundType()) {
    request.setRefundTypeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRefundType(), "refund_type", "json"));
  }

  json body = {};
  if (!!request.hasOrderNum()) {
    body["order_num"] = request.getOrderNum();
  }

  if (!!request.hasRefundJourneysShrink()) {
    body["refund_journeys"] = request.getRefundJourneysShrink();
  }

  if (!!request.hasRefundPassengerListShrink()) {
    body["refund_passenger_list"] = request.getRefundPassengerListShrink();
  }

  if (!!request.hasRefundTypeShrink()) {
    body["refund_type"] = request.getRefundTypeShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RefundApply"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/refund/action-apply")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefundApplyResponse>();
}

/**
 * @summary Submits a refund application for an air ticket.
 *
 * @param request RefundApplyRequest
 * @return RefundApplyResponse
 */
RefundApplyResponse Client::refundApply(const RefundApplyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RefundApplyHeaders headers = RefundApplyHeaders();
  return refundApplyWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the details of a refund order.
 *
 * @param request RefundDetailRequest
 * @param headers RefundDetailHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefundDetailResponse
 */
RefundDetailResponse Client::refundDetailWithOptions(const RefundDetailRequest &request, const RefundDetailHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRefundOrderNum()) {
    query["refund_order_num"] = request.getRefundOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefundDetail"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/refund/detail")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefundDetailResponse>();
}

/**
 * @summary Retrieves the details of a refund order.
 *
 * @param request RefundDetailRequest
 * @return RefundDetailResponse
 */
RefundDetailResponse Client::refundDetail(const RefundDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RefundDetailHeaders headers = RefundDetailHeaders();
  return refundDetailWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of refund orders.
 *
 * @param request RefundDetailListRequest
 * @param headers RefundDetailListHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefundDetailListResponse
 */
RefundDetailListResponse Client::refundDetailListWithOptions(const RefundDetailListRequest &request, const RefundDetailListHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderNum()) {
    query["order_num"] = request.getOrderNum();
  }

  if (!!request.hasPageIndex()) {
    query["page_index"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["page_size"] = request.getPageSize();
  }

  if (!!request.hasRefundCreateBeginTime()) {
    query["refund_create_begin_time"] = request.getRefundCreateBeginTime();
  }

  if (!!request.hasRefundCreateEndTime()) {
    query["refund_create_end_time"] = request.getRefundCreateEndTime();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefundDetailList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/refund/detail-list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefundDetailListResponse>();
}

/**
 * @summary Queries the details of refund orders.
 *
 * @param request RefundDetailListRequest
 * @return RefundDetailListResponse
 */
RefundDetailListResponse Client::refundDetailList(const RefundDetailListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RefundDetailListHeaders headers = RefundDetailListHeaders();
  return refundDetailListWithOptions(request, headers, runtime);
}

/**
 * @summary Searches for flight quotes and returns the lowest price across multiple flights. Note that the response of this operation does not include refund and change rules, free baggage allowance, or baggage through-check rules.
 *
 * @param tmpReq SearchRequest
 * @param headers SearchHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchResponse
 */
SearchResponse Client::searchWithOptions(const SearchRequest &tmpReq, const SearchHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SearchShrinkRequest request = SearchShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAirLegs()) {
    request.setAirLegsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAirLegs(), "air_legs", "json"));
  }

  if (!!tmpReq.hasSearchControlOptions()) {
    request.setSearchControlOptionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSearchControlOptions(), "search_control_options", "json"));
  }

  json body = {};
  if (!!request.hasAdults()) {
    body["adults"] = request.getAdults();
  }

  if (!!request.hasAirLegsShrink()) {
    body["air_legs"] = request.getAirLegsShrink();
  }

  if (!!request.hasCabinClass()) {
    body["cabin_class"] = request.getCabinClass();
  }

  if (!!request.hasChildren()) {
    body["children"] = request.getChildren();
  }

  if (!!request.hasInfants()) {
    body["infants"] = request.getInfants();
  }

  if (!!request.hasSearchControlOptionsShrink()) {
    body["search_control_options"] = request.getSearchControlOptionsShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Search"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-search")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchResponse>();
}

/**
 * @summary Searches for flight quotes and returns the lowest price across multiple flights. Note that the response of this operation does not include refund and change rules, free baggage allowance, or baggage through-check rules.
 *
 * @param request SearchRequest
 * @return SearchResponse
 */
SearchResponse Client::search(const SearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  SearchHeaders headers = SearchHeaders();
  return searchWithOptions(request, headers, runtime);
}

/**
 * @summary Search and quote prices, currently providing the lowest price across multiple flights. Note that this API response includes refund/change rules, free baggage allowance, and baggage through-check rules.
 *
 * @param tmpReq StandardSearchRequest
 * @param headers StandardSearchHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StandardSearchResponse
 */
StandardSearchResponse Client::standardSearchWithOptions(const StandardSearchRequest &tmpReq, const StandardSearchHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  StandardSearchShrinkRequest request = StandardSearchShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAirLegs()) {
    request.setAirLegsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAirLegs(), "air_legs", "json"));
  }

  if (!!tmpReq.hasSearchControlOptions()) {
    request.setSearchControlOptionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSearchControlOptions(), "search_control_options", "json"));
  }

  json body = {};
  if (!!request.hasAdults()) {
    body["adults"] = request.getAdults();
  }

  if (!!request.hasAirLegsShrink()) {
    body["air_legs"] = request.getAirLegsShrink();
  }

  if (!!request.hasCabinClass()) {
    body["cabin_class"] = request.getCabinClass();
  }

  if (!!request.hasChildren()) {
    body["children"] = request.getChildren();
  }

  if (!!request.hasInfants()) {
    body["infants"] = request.getInfants();
  }

  if (!!request.hasSearchControlOptionsShrink()) {
    body["search_control_options"] = request.getSearchControlOptionsShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StandardSearch"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-standardsearch")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StandardSearchResponse>();
}

/**
 * @summary Search and quote prices, currently providing the lowest price across multiple flights. Note that this API response includes refund/change rules, free baggage allowance, and baggage through-check rules.
 *
 * @param request StandardSearchRequest
 * @return StandardSearchResponse
 */
StandardSearchResponse Client::standardSearch(const StandardSearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StandardSearchHeaders headers = StandardSearchHeaders();
  return standardSearchWithOptions(request, headers, runtime);
}

/**
 * @summary Requests a refund.
 *
 * @param request TicketApplyRefundRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketApplyRefundResponse
 */
TicketApplyRefundResponse Client::ticketApplyRefundWithOptions(const TicketApplyRefundRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasDistributorOrderId()) {
    body["DistributorOrderId"] = request.getDistributorOrderId();
  }

  if (!!request.hasRefundReason()) {
    body["RefundReason"] = request.getRefundReason();
  }

  if (!!request.hasRefundRemark()) {
    body["RefundRemark"] = request.getRefundRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketApplyRefund"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketApplyRefund")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketApplyRefundResponse>();
}

/**
 * @summary Requests a refund.
 *
 * @param request TicketApplyRefundRequest
 * @return TicketApplyRefundResponse
 */
TicketApplyRefundResponse Client::ticketApplyRefund(const TicketApplyRefundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketApplyRefundWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels an order.
 *
 * @param request TicketCancelOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketCancelOrderResponse
 */
TicketCancelOrderResponse Client::ticketCancelOrderWithOptions(const TicketCancelOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasDistributorOrderId()) {
    body["DistributorOrderId"] = request.getDistributorOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketCancelOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketCancelOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketCancelOrderResponse>();
}

/**
 * @summary Cancels an order.
 *
 * @param request TicketCancelOrderRequest
 * @return TicketCancelOrderResponse
 */
TicketCancelOrderResponse Client::ticketCancelOrder(const TicketCancelOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketCancelOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Checks refund eligibility.
 *
 * @param request TicketCheckRefundRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketCheckRefundResponse
 */
TicketCheckRefundResponse Client::ticketCheckRefundWithOptions(const TicketCheckRefundRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasDistributorOrderId()) {
    body["DistributorOrderId"] = request.getDistributorOrderId();
  }

  if (!!request.hasRefundReason()) {
    body["RefundReason"] = request.getRefundReason();
  }

  if (!!request.hasRefundRemark()) {
    body["RefundRemark"] = request.getRefundRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketCheckRefund"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketCheckRefund")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketCheckRefundResponse>();
}

/**
 * @summary Checks refund eligibility.
 *
 * @param request TicketCheckRefundRequest
 * @return TicketCheckRefundResponse
 */
TicketCheckRefundResponse Client::ticketCheckRefund(const TicketCheckRefundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketCheckRefundWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an order.
 *
 * @param tmpReq TicketCreateOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketCreateOrderResponse
 */
TicketCreateOrderResponse Client::ticketCreateOrderWithOptions(const TicketCreateOrderRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TicketCreateOrderShrinkRequest request = TicketCreateOrderShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "Contact", "json"));
  }

  if (!!tmpReq.hasOrderProduct()) {
    request.setOrderProductShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrderProduct(), "OrderProduct", "json"));
  }

  if (!!tmpReq.hasTotalDistributionPrice()) {
    request.setTotalDistributionPriceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTotalDistributionPrice(), "TotalDistributionPrice", "json"));
  }

  if (!!tmpReq.hasTravelers()) {
    request.setTravelersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTravelers(), "Travelers", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasContactShrink()) {
    body["Contact"] = request.getContactShrink();
  }

  if (!!request.hasDistributorOrderId()) {
    body["DistributorOrderId"] = request.getDistributorOrderId();
  }

  if (!!request.hasOrderProductShrink()) {
    body["OrderProduct"] = request.getOrderProductShrink();
  }

  if (!!request.hasQuantity()) {
    body["Quantity"] = request.getQuantity();
  }

  if (!!request.hasTotalDistributionPriceShrink()) {
    body["TotalDistributionPrice"] = request.getTotalDistributionPriceShrink();
  }

  if (!!request.hasTravelersShrink()) {
    body["Travelers"] = request.getTravelersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketCreateOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketCreateOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketCreateOrderResponse>();
}

/**
 * @summary Creates an order.
 *
 * @param request TicketCreateOrderRequest
 * @return TicketCreateOrderResponse
 */
TicketCreateOrderResponse Client::ticketCreateOrder(const TicketCreateOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketCreateOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query of ticket products.
 *
 * @param request TicketPageQueryProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketPageQueryProductResponse
 */
TicketPageQueryProductResponse Client::ticketPageQueryProductWithOptions(const TicketPageQueryProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasPageNo()) {
    body["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasScenicId()) {
    body["ScenicId"] = request.getScenicId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketPageQueryProduct"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketPageQueryProduct")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketPageQueryProductResponse>();
}

/**
 * @summary Performs a paging query of ticket products.
 *
 * @param request TicketPageQueryProductRequest
 * @return TicketPageQueryProductResponse
 */
TicketPageQueryProductResponse Client::ticketPageQueryProduct(const TicketPageQueryProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketPageQueryProductWithOptions(request, headers, runtime);
}

/**
 * @summary Queries scenic spots with paging.
 *
 * @param request TicketPageQueryScenicRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketPageQueryScenicResponse
 */
TicketPageQueryScenicResponse Client::ticketPageQueryScenicWithOptions(const TicketPageQueryScenicRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasPageNo()) {
    body["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketPageQueryScenic"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketPageQueryScenic")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketPageQueryScenicResponse>();
}

/**
 * @summary Queries scenic spots with paging.
 *
 * @param request TicketPageQueryScenicRequest
 * @return TicketPageQueryScenicResponse
 */
TicketPageQueryScenicResponse Client::ticketPageQueryScenic(const TicketPageQueryScenicRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketPageQueryScenicWithOptions(request, headers, runtime);
}

/**
 * @summary Pays an order.
 *
 * @param request TicketPayOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketPayOrderResponse
 */
TicketPayOrderResponse Client::ticketPayOrderWithOptions(const TicketPayOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasDistributorOrderId()) {
    body["DistributorOrderId"] = request.getDistributorOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketPayOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketPayOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketPayOrderResponse>();
}

/**
 * @summary Pays an order.
 *
 * @param request TicketPayOrderRequest
 * @return TicketPayOrderResponse
 */
TicketPayOrderResponse Client::ticketPayOrder(const TicketPayOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketPayOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Queries an order.
 *
 * @param request TicketQueryOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketQueryOrderResponse
 */
TicketQueryOrderResponse Client::ticketQueryOrderWithOptions(const TicketQueryOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasDistributorOrderId()) {
    body["DistributorOrderId"] = request.getDistributorOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketQueryOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketQueryOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketQueryOrderResponse>();
}

/**
 * @summary Queries an order.
 *
 * @param request TicketQueryOrderRequest
 * @return TicketQueryOrderResponse
 */
TicketQueryOrderResponse Client::ticketQueryOrder(const TicketQueryOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketQueryOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the ticket pricing inventory.
 *
 * @param request TicketQueryPriceStockRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketQueryPriceStockResponse
 */
TicketQueryPriceStockResponse Client::ticketQueryPriceStockWithOptions(const TicketQueryPriceStockRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketQueryPriceStock"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketQueryPriceStock")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketQueryPriceStockResponse>();
}

/**
 * @summary Queries the ticket pricing inventory.
 *
 * @param request TicketQueryPriceStockRequest
 * @return TicketQueryPriceStockResponse
 */
TicketQueryPriceStockResponse Client::ticketQueryPriceStock(const TicketQueryPriceStockRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketQueryPriceStockWithOptions(request, headers, runtime);
}

/**
 * @summary Queries ticket products.
 *
 * @param request TicketQueryProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketQueryProductResponse
 */
TicketQueryProductResponse Client::ticketQueryProductWithOptions(const TicketQueryProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketQueryProduct"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketQueryProduct")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketQueryProductResponse>();
}

/**
 * @summary Queries ticket products.
 *
 * @param request TicketQueryProductRequest
 * @return TicketQueryProductResponse
 */
TicketQueryProductResponse Client::ticketQueryProduct(const TicketQueryProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketQueryProductWithOptions(request, headers, runtime);
}

/**
 * @summary Queries refund orders.
 *
 * @param request TicketQueryRefundOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketQueryRefundOrderResponse
 */
TicketQueryRefundOrderResponse Client::ticketQueryRefundOrderWithOptions(const TicketQueryRefundOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasDistributorOrderId()) {
    body["DistributorOrderId"] = request.getDistributorOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketQueryRefundOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketQueryRefundOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketQueryRefundOrderResponse>();
}

/**
 * @summary Queries refund orders.
 *
 * @param request TicketQueryRefundOrderRequest
 * @return TicketQueryRefundOrderResponse
 */
TicketQueryRefundOrderResponse Client::ticketQueryRefundOrder(const TicketQueryRefundOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketQueryRefundOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Queries scenic spots.
 *
 * @param request TicketQueryScenicRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketQueryScenicResponse
 */
TicketQueryScenicResponse Client::ticketQueryScenicWithOptions(const TicketQueryScenicRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasScenicId()) {
    body["ScenicId"] = request.getScenicId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketQueryScenic"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketQueryScenic")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketQueryScenicResponse>();
}

/**
 * @summary Queries scenic spots.
 *
 * @param request TicketQueryScenicRequest
 * @return TicketQueryScenicResponse
 */
TicketQueryScenicResponse Client::ticketQueryScenic(const TicketQueryScenicRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketQueryScenicWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the shelves.
 *
 * @param request TicketQueryShelfRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketQueryShelfResponse
 */
TicketQueryShelfResponse Client::ticketQueryShelfWithOptions(const TicketQueryShelfRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasScenicId()) {
    body["ScenicId"] = request.getScenicId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketQueryShelf"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/TicketQueryShelf")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketQueryShelfResponse>();
}

/**
 * @summary Queries the shelves.
 *
 * @param request TicketQueryShelfRequest
 * @return TicketQueryShelfResponse
 */
TicketQueryShelfResponse Client::ticketQueryShelf(const TicketQueryShelfRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ticketQueryShelfWithOptions(request, headers, runtime);
}

/**
 * @summary Processes payment and issues tickets.
 *
 * @param request TicketingRequest
 * @param headers TicketingHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketingResponse
 */
TicketingResponse Client::ticketingWithOptions(const TicketingRequest &request, const TicketingHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOrderNum()) {
    body["order_num"] = request.getOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Ticketing"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-ticketing")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketingResponse>();
}

/**
 * @summary Processes payment and issues tickets.
 *
 * @param request TicketingRequest
 * @return TicketingResponse
 */
TicketingResponse Client::ticketing(const TicketingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  TicketingHeaders headers = TicketingHeaders();
  return ticketingWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a pre-ticketing check. This operation is optional.
 *
 * @description Performs a pre-ticketing check. This operation is optional.
 *
 * @param request TicketingCheckRequest
 * @param headers TicketingCheckHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return TicketingCheckResponse
 */
TicketingCheckResponse Client::ticketingCheckWithOptions(const TicketingCheckRequest &request, const TicketingCheckHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOrderNum()) {
    body["order_num"] = request.getOrderNum();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TicketingCheck"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/trade/action-ticketing-check")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TicketingCheckResponse>();
}

/**
 * @summary Performs a pre-ticketing check. This operation is optional.
 *
 * @description Performs a pre-ticketing check. This operation is optional.
 *
 * @param request TicketingCheckRequest
 * @return TicketingCheckResponse
 */
TicketingCheckResponse Client::ticketingCheck(const TicketingCheckRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  TicketingCheckHeaders headers = TicketingCheckHeaders();
  return ticketingCheckWithOptions(request, headers, runtime);
}

/**
 * @summary Queries transit visa requirements for a flight itinerary. You provide flight information, and the API returns whether a transit visa is required for the itinerary. Only transfer or stopover segments are valid input parameters (transfers or stopovers passing through a third country). The supported passenger type defaults to Chinese mainland travelers.
 *
 * @description Queries transit visa requirements for a flight itinerary. You provide flight information, and the API returns whether a transit visa is required for the itinerary. Only transfer or stopover segments are valid input parameters (transfers or stopovers passing through a third country). The supported passenger type defaults to Chinese mainland travelers.
 *
 * @param tmpReq TransitVisaRequest
 * @param headers TransitVisaHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return TransitVisaResponse
 */
TransitVisaResponse Client::transitVisaWithOptions(const TransitVisaRequest &tmpReq, const TransitVisaHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TransitVisaShrinkRequest request = TransitVisaShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFlightSegmentParamList()) {
    request.setFlightSegmentParamListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFlightSegmentParamList(), "flight_segment_param_list", "json"));
  }

  json query = {};
  if (!!request.hasFlightSegmentParamListShrink()) {
    query["flight_segment_param_list"] = request.getFlightSegmentParamListShrink();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXAcsAirticketAccessToken()) {
    realHeaders["x-acs-airticket-access-token"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketAccessToken());
  }

  if (!!headers.hasXAcsAirticketLanguage()) {
    realHeaders["x-acs-airticket-language"] = Darabonba::Convert::stringVal(headers.getXAcsAirticketLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TransitVisa"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/airticket/v1/flight-data/transit-visa")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TransitVisaResponse>();
}

/**
 * @summary Queries transit visa requirements for a flight itinerary. You provide flight information, and the API returns whether a transit visa is required for the itinerary. Only transfer or stopover segments are valid input parameters (transfers or stopovers passing through a third country). The supported passenger type defaults to Chinese mainland travelers.
 *
 * @description Queries transit visa requirements for a flight itinerary. You provide flight information, and the API returns whether a transit visa is required for the itinerary. Only transfer or stopover segments are valid input parameters (transfers or stopovers passing through a third country). The supported passenger type defaults to Chinese mainland travelers.
 *
 * @param request TransitVisaRequest
 * @return TransitVisaResponse
 */
TransitVisaResponse Client::transitVisa(const TransitVisaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  TransitVisaHeaders headers = TransitVisaHeaders();
  return transitVisaWithOptions(request, headers, runtime);
}

/**
 * @summary Applies for a refund.
 *
 * @param request ApplyRefundRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyRefundResponse
 */
ApplyRefundResponse Client::applyRefundWithOptions(const ApplyRefundRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasRefundReason()) {
    body["RefundReason"] = request.getRefundReason();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "applyRefund"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/applyRefund")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyRefundResponse>();
}

/**
 * @summary Applies for a refund.
 *
 * @param request ApplyRefundRequest
 * @return ApplyRefundResponse
 */
ApplyRefundResponse Client::applyRefund(const ApplyRefundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return applyRefundWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of hotels in batches.
 *
 * @param tmpReq BatchGetHotelDetailRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchGetHotelDetailResponse
 */
BatchGetHotelDetailResponse Client::batchGetHotelDetailWithOptions(const BatchGetHotelDetailRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchGetHotelDetailShrinkRequest request = BatchGetHotelDetailShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStandardHotelIds()) {
    request.setStandardHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStandardHotelIds(), "StandardHotelIds", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasLanguage()) {
    body["Language"] = request.getLanguage();
  }

  if (!!request.hasStandardHotelIdsShrink()) {
    body["StandardHotelIds"] = request.getStandardHotelIdsShrink();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "batchGetHotelDetail"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/batchGetHotelDetail")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchGetHotelDetailResponse>();
}

/**
 * @summary Queries the details of hotels in batches.
 *
 * @param request BatchGetHotelDetailRequest
 * @return BatchGetHotelDetailResponse
 */
BatchGetHotelDetailResponse Client::batchGetHotelDetail(const BatchGetHotelDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchGetHotelDetailWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels or refunds an order.
 *
 * @param request CancelOrRefundRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelOrRefundResponse
 */
CancelOrRefundResponse Client::cancelOrRefundWithOptions(const CancelOrRefundRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "cancelOrRefund"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cancelOrRefund")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelOrRefundResponse>();
}

/**
 * @summary Cancels or refunds an order.
 *
 * @param request CancelOrRefundRequest
 * @return CancelOrRefundResponse
 */
CancelOrRefundResponse Client::cancelOrRefund(const CancelOrRefundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelOrRefundWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels an order.
 *
 * @param request CancelOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelOrderResponse
 */
CancelOrderResponse Client::cancelOrderWithOptions(const CancelOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "cancelOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cancelOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelOrderResponse>();
}

/**
 * @summary Cancels an order.
 *
 * @param request CancelOrderRequest
 * @return CancelOrderResponse
 */
CancelOrderResponse Client::cancelOrder(const CancelOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an order and processes payment.
 *
 * @param tmpReq CreateAndPayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAndPayResponse
 */
CreateAndPayResponse Client::createAndPayWithOptions(const CreateAndPayRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAndPayShrinkRequest request = CreateAndPayShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "Contact", "json"));
  }

  if (!!tmpReq.hasGuests()) {
    request.setGuestsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGuests(), "Guests", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasContactShrink()) {
    body["Contact"] = request.getContactShrink();
  }

  if (!!request.hasExternalOrderNo()) {
    body["ExternalOrderNo"] = request.getExternalOrderNo();
  }

  if (!!request.hasGuestsShrink()) {
    body["Guests"] = request.getGuestsShrink();
  }

  if (!!request.hasItemOfferId()) {
    body["ItemOfferId"] = request.getItemOfferId();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "createAndPay"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/createAndPay")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAndPayResponse>();
}

/**
 * @summary Creates an order and processes payment.
 *
 * @param request CreateAndPayRequest
 * @return CreateAndPayResponse
 */
CreateAndPayResponse Client::createAndPay(const CreateAndPayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAndPayWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an order.
 *
 * @param tmpReq CreateOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOrderResponse
 */
CreateOrderResponse Client::createOrderWithOptions(const CreateOrderRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateOrderShrinkRequest request = CreateOrderShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "Contact", "json"));
  }

  if (!!tmpReq.hasGuests()) {
    request.setGuestsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGuests(), "Guests", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasContactShrink()) {
    body["Contact"] = request.getContactShrink();
  }

  if (!!request.hasExternalOrderNo()) {
    body["ExternalOrderNo"] = request.getExternalOrderNo();
  }

  if (!!request.hasGuestsShrink()) {
    body["Guests"] = request.getGuestsShrink();
  }

  if (!!request.hasItemOfferId()) {
    body["ItemOfferId"] = request.getItemOfferId();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "createOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/createOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOrderResponse>();
}

/**
 * @summary Creates an order.
 *
 * @param request CreateOrderRequest
 * @return CreateOrderResponse
 */
CreateOrderResponse Client::createOrder(const CreateOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Applies for a refund.
 *
 * @param request GlobalHotelApplyRefundRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelApplyRefundResponse
 */
GlobalHotelApplyRefundResponse Client::globalHotelApplyRefundWithOptions(const GlobalHotelApplyRefundRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasRefundReason()) {
    body["RefundReason"] = request.getRefundReason();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelApplyRefund"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelApplyRefund")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelApplyRefundResponse>();
}

/**
 * @summary Applies for a refund.
 *
 * @param request GlobalHotelApplyRefundRequest
 * @return GlobalHotelApplyRefundResponse
 */
GlobalHotelApplyRefundResponse Client::globalHotelApplyRefund(const GlobalHotelApplyRefundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelApplyRefundWithOptions(request, headers, runtime);
}

/**
 * @summary Queries hotel details in batches.
 *
 * @param tmpReq GlobalHotelBatchGetHotelDetailRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelBatchGetHotelDetailResponse
 */
GlobalHotelBatchGetHotelDetailResponse Client::globalHotelBatchGetHotelDetailWithOptions(const GlobalHotelBatchGetHotelDetailRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GlobalHotelBatchGetHotelDetailShrinkRequest request = GlobalHotelBatchGetHotelDetailShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStandardHotelIds()) {
    request.setStandardHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStandardHotelIds(), "StandardHotelIds", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasLanguage()) {
    body["Language"] = request.getLanguage();
  }

  if (!!request.hasStandardHotelIdsShrink()) {
    body["StandardHotelIds"] = request.getStandardHotelIdsShrink();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelBatchGetHotelDetail"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelBatchGetHotelDetail")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelBatchGetHotelDetailResponse>();
}

/**
 * @summary Queries hotel details in batches.
 *
 * @param request GlobalHotelBatchGetHotelDetailRequest
 * @return GlobalHotelBatchGetHotelDetailResponse
 */
GlobalHotelBatchGetHotelDetailResponse Client::globalHotelBatchGetHotelDetail(const GlobalHotelBatchGetHotelDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelBatchGetHotelDetailWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels or refunds an order.
 *
 * @param request GlobalHotelCancelOrRefundRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelCancelOrRefundResponse
 */
GlobalHotelCancelOrRefundResponse Client::globalHotelCancelOrRefundWithOptions(const GlobalHotelCancelOrRefundRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelCancelOrRefund"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelCancelOrRefund")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelCancelOrRefundResponse>();
}

/**
 * @summary Cancels or refunds an order.
 *
 * @param request GlobalHotelCancelOrRefundRequest
 * @return GlobalHotelCancelOrRefundResponse
 */
GlobalHotelCancelOrRefundResponse Client::globalHotelCancelOrRefund(const GlobalHotelCancelOrRefundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelCancelOrRefundWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels an order.
 *
 * @param request GlobalHotelCancelOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelCancelOrderResponse
 */
GlobalHotelCancelOrderResponse Client::globalHotelCancelOrderWithOptions(const GlobalHotelCancelOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelCancelOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelCancelOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelCancelOrderResponse>();
}

/**
 * @summary Cancels an order.
 *
 * @param request GlobalHotelCancelOrderRequest
 * @return GlobalHotelCancelOrderResponse
 */
GlobalHotelCancelOrderResponse Client::globalHotelCancelOrder(const GlobalHotelCancelOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelCancelOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an order and processes the payment.
 *
 * @param tmpReq GlobalHotelCreateAndPayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelCreateAndPayResponse
 */
GlobalHotelCreateAndPayResponse Client::globalHotelCreateAndPayWithOptions(const GlobalHotelCreateAndPayRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GlobalHotelCreateAndPayShrinkRequest request = GlobalHotelCreateAndPayShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "Contact", "json"));
  }

  if (!!tmpReq.hasGuests()) {
    request.setGuestsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGuests(), "Guests", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasContactShrink()) {
    body["Contact"] = request.getContactShrink();
  }

  if (!!request.hasExternalOrderNo()) {
    body["ExternalOrderNo"] = request.getExternalOrderNo();
  }

  if (!!request.hasGuestsShrink()) {
    body["Guests"] = request.getGuestsShrink();
  }

  if (!!request.hasItemOfferId()) {
    body["ItemOfferId"] = request.getItemOfferId();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelCreateAndPay"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelCreateAndPay")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelCreateAndPayResponse>();
}

/**
 * @summary Creates an order and processes the payment.
 *
 * @param request GlobalHotelCreateAndPayRequest
 * @return GlobalHotelCreateAndPayResponse
 */
GlobalHotelCreateAndPayResponse Client::globalHotelCreateAndPay(const GlobalHotelCreateAndPayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelCreateAndPayWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an order.
 *
 * @param tmpReq GlobalHotelCreateOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelCreateOrderResponse
 */
GlobalHotelCreateOrderResponse Client::globalHotelCreateOrderWithOptions(const GlobalHotelCreateOrderRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GlobalHotelCreateOrderShrinkRequest request = GlobalHotelCreateOrderShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "Contact", "json"));
  }

  if (!!tmpReq.hasGuests()) {
    request.setGuestsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGuests(), "Guests", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasContactShrink()) {
    body["Contact"] = request.getContactShrink();
  }

  if (!!request.hasExternalOrderNo()) {
    body["ExternalOrderNo"] = request.getExternalOrderNo();
  }

  if (!!request.hasGuestsShrink()) {
    body["Guests"] = request.getGuestsShrink();
  }

  if (!!request.hasItemOfferId()) {
    body["ItemOfferId"] = request.getItemOfferId();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelCreateOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelCreateOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelCreateOrderResponse>();
}

/**
 * @summary Creates an order.
 *
 * @param request GlobalHotelCreateOrderRequest
 * @return GlobalHotelCreateOrderResponse
 */
GlobalHotelCreateOrderResponse Client::globalHotelCreateOrder(const GlobalHotelCreateOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelCreateOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Processes a distribution payment.
 *
 * @param request GlobalHotelPayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelPayResponse
 */
GlobalHotelPayResponse Client::globalHotelPayWithOptions(const GlobalHotelPayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelPay"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelPay")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelPayResponse>();
}

/**
 * @summary Processes a distribution payment.
 *
 * @param request GlobalHotelPayRequest
 * @return GlobalHotelPayResponse
 */
GlobalHotelPayResponse Client::globalHotelPay(const GlobalHotelPayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelPayWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the availability of hotel rate plans.
 *
 * @param tmpReq GlobalHotelQueryAvailabilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelQueryAvailabilityResponse
 */
GlobalHotelQueryAvailabilityResponse Client::globalHotelQueryAvailabilityWithOptions(const GlobalHotelQueryAvailabilityRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GlobalHotelQueryAvailabilityShrinkRequest request = GlobalHotelQueryAvailabilityShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "ChildrenAges", "json"));
  }

  if (!!tmpReq.hasStandardHotelIds()) {
    request.setStandardHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStandardHotelIds(), "StandardHotelIds", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasAdultCount()) {
    body["AdultCount"] = request.getAdultCount();
  }

  if (!!request.hasCheckInDate()) {
    body["CheckInDate"] = request.getCheckInDate();
  }

  if (!!request.hasCheckOutDate()) {
    body["CheckOutDate"] = request.getCheckOutDate();
  }

  if (!!request.hasChildCount()) {
    body["ChildCount"] = request.getChildCount();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["ChildrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasStandardHotelIdsShrink()) {
    body["StandardHotelIds"] = request.getStandardHotelIdsShrink();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelQueryAvailability"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelQueryAvailability")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelQueryAvailabilityResponse>();
}

/**
 * @summary Queries the availability of hotel rate plans.
 *
 * @param request GlobalHotelQueryAvailabilityRequest
 * @return GlobalHotelQueryAvailabilityResponse
 */
GlobalHotelQueryAvailabilityResponse Client::globalHotelQueryAvailability(const GlobalHotelQueryAvailabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelQueryAvailabilityWithOptions(request, headers, runtime);
}

/**
 * @summary Queries calendar-based rate availability for hotels in batch.
 *
 * @param tmpReq GlobalHotelQueryCalendarAvailabilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelQueryCalendarAvailabilityResponse
 */
GlobalHotelQueryCalendarAvailabilityResponse Client::globalHotelQueryCalendarAvailabilityWithOptions(const GlobalHotelQueryCalendarAvailabilityRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GlobalHotelQueryCalendarAvailabilityShrinkRequest request = GlobalHotelQueryCalendarAvailabilityShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "ChildrenAges", "json"));
  }

  if (!!tmpReq.hasStandardHotelIds()) {
    request.setStandardHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStandardHotelIds(), "StandardHotelIds", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasAdultCount()) {
    body["AdultCount"] = request.getAdultCount();
  }

  if (!!request.hasCheckInDateEnd()) {
    body["CheckInDateEnd"] = request.getCheckInDateEnd();
  }

  if (!!request.hasCheckInDateStart()) {
    body["CheckInDateStart"] = request.getCheckInDateStart();
  }

  if (!!request.hasChildCount()) {
    body["ChildCount"] = request.getChildCount();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["ChildrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasStandardHotelIdsShrink()) {
    body["StandardHotelIds"] = request.getStandardHotelIdsShrink();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelQueryCalendarAvailability"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelQueryCalendarAvailability")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelQueryCalendarAvailabilityResponse>();
}

/**
 * @summary Queries calendar-based rate availability for hotels in batch.
 *
 * @param request GlobalHotelQueryCalendarAvailabilityRequest
 * @return GlobalHotelQueryCalendarAvailabilityResponse
 */
GlobalHotelQueryCalendarAvailabilityResponse Client::globalHotelQueryCalendarAvailability(const GlobalHotelQueryCalendarAvailabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelQueryCalendarAvailabilityWithOptions(request, headers, runtime);
}

/**
 * @summary Queries an order.
 *
 * @param request GlobalHotelQueryOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelQueryOrderResponse
 */
GlobalHotelQueryOrderResponse Client::globalHotelQueryOrderWithOptions(const GlobalHotelQueryOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasExternalOrderNo()) {
    body["ExternalOrderNo"] = request.getExternalOrderNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelQueryOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelQueryOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelQueryOrderResponse>();
}

/**
 * @summary Queries an order.
 *
 * @param request GlobalHotelQueryOrderRequest
 * @return GlobalHotelQueryOrderResponse
 */
GlobalHotelQueryOrderResponse Client::globalHotelQueryOrder(const GlobalHotelQueryOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelQueryOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Queries city administrative divisions by paging (in Chinese and English).
 *
 * @param request GlobalHotelSearchCityPageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelSearchCityPageResponse
 */
GlobalHotelSearchCityPageResponse Client::globalHotelSearchCityPageWithOptions(const GlobalHotelSearchCityPageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasCount()) {
    body["Count"] = request.getCount();
  }

  if (!!request.hasCountryCode()) {
    body["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasStart()) {
    body["Start"] = request.getStart();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelSearchCityPage"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelSearchCityPage")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelSearchCityPageResponse>();
}

/**
 * @summary Queries city administrative divisions by paging (in Chinese and English).
 *
 * @param request GlobalHotelSearchCityPageRequest
 * @return GlobalHotelSearchCityPageResponse
 */
GlobalHotelSearchCityPageResponse Client::globalHotelSearchCityPage(const GlobalHotelSearchCityPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelSearchCityPageWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the list of hotels by city with paging support.
 *
 * @param request GlobalHotelSearchHotelListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelSearchHotelListResponse
 */
GlobalHotelSearchHotelListResponse Client::globalHotelSearchHotelListWithOptions(const GlobalHotelSearchHotelListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasCityCode()) {
    body["CityCode"] = request.getCityCode();
  }

  if (!!request.hasPageNo()) {
    body["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelSearchHotelList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelSearchHotelList")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelSearchHotelListResponse>();
}

/**
 * @summary Performs a paged query to retrieve the list of hotels by city with paging support.
 *
 * @param request GlobalHotelSearchHotelListRequest
 * @return GlobalHotelSearchHotelListResponse
 */
GlobalHotelSearchHotelListResponse Client::globalHotelSearchHotelList(const GlobalHotelSearchHotelListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelSearchHotelListWithOptions(request, headers, runtime);
}

/**
 * @summary Validates the price of a hotel offer.
 *
 * @param tmpReq GlobalHotelValidatePriceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GlobalHotelValidatePriceResponse
 */
GlobalHotelValidatePriceResponse Client::globalHotelValidatePriceWithOptions(const GlobalHotelValidatePriceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GlobalHotelValidatePriceShrinkRequest request = GlobalHotelValidatePriceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "ChildrenAges", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasAdults()) {
    body["Adults"] = request.getAdults();
  }

  if (!!request.hasChildren()) {
    body["Children"] = request.getChildren();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["ChildrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasItemOfferKey()) {
    body["ItemOfferKey"] = request.getItemOfferKey();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "globalHotelValidatePrice"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotelValidatePrice")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GlobalHotelValidatePriceResponse>();
}

/**
 * @summary Validates the price of a hotel offer.
 *
 * @param request GlobalHotelValidatePriceRequest
 * @return GlobalHotelValidatePriceResponse
 */
GlobalHotelValidatePriceResponse Client::globalHotelValidatePrice(const GlobalHotelValidatePriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return globalHotelValidatePriceWithOptions(request, headers, runtime);
}

/**
 * @summary Processes a distribution payment.
 *
 * @param request PayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PayResponse
 */
PayResponse Client::payWithOptions(const PayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "pay"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/pay")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PayResponse>();
}

/**
 * @summary Processes a distribution payment.
 *
 * @param request PayRequest
 * @return PayResponse
 */
PayResponse Client::pay(const PayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return payWithOptions(request, headers, runtime);
}

/**
 * @summary Queries hotel rate availability.
 *
 * @param tmpReq QueryAvailabilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAvailabilityResponse
 */
QueryAvailabilityResponse Client::queryAvailabilityWithOptions(const QueryAvailabilityRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryAvailabilityShrinkRequest request = QueryAvailabilityShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "ChildrenAges", "json"));
  }

  if (!!tmpReq.hasStandardHotelIds()) {
    request.setStandardHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStandardHotelIds(), "StandardHotelIds", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasAdultCount()) {
    body["AdultCount"] = request.getAdultCount();
  }

  if (!!request.hasCheckInDate()) {
    body["CheckInDate"] = request.getCheckInDate();
  }

  if (!!request.hasCheckOutDate()) {
    body["CheckOutDate"] = request.getCheckOutDate();
  }

  if (!!request.hasChildCount()) {
    body["ChildCount"] = request.getChildCount();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["ChildrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasStandardHotelIdsShrink()) {
    body["StandardHotelIds"] = request.getStandardHotelIdsShrink();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "queryAvailability"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/queryAvailability")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAvailabilityResponse>();
}

/**
 * @summary Queries hotel rate availability.
 *
 * @param request QueryAvailabilityRequest
 * @return QueryAvailabilityResponse
 */
QueryAvailabilityResponse Client::queryAvailability(const QueryAvailabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryAvailabilityWithOptions(request, headers, runtime);
}

/**
 * @summary Queries calendar rates in batches.
 *
 * @param tmpReq QueryCalendarAvailabilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCalendarAvailabilityResponse
 */
QueryCalendarAvailabilityResponse Client::queryCalendarAvailabilityWithOptions(const QueryCalendarAvailabilityRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryCalendarAvailabilityShrinkRequest request = QueryCalendarAvailabilityShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "ChildrenAges", "json"));
  }

  if (!!tmpReq.hasStandardHotelIds()) {
    request.setStandardHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStandardHotelIds(), "StandardHotelIds", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasAdultCount()) {
    body["AdultCount"] = request.getAdultCount();
  }

  if (!!request.hasCheckInDateEnd()) {
    body["CheckInDateEnd"] = request.getCheckInDateEnd();
  }

  if (!!request.hasCheckInDateStart()) {
    body["CheckInDateStart"] = request.getCheckInDateStart();
  }

  if (!!request.hasChildCount()) {
    body["ChildCount"] = request.getChildCount();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["ChildrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasStandardHotelIdsShrink()) {
    body["StandardHotelIds"] = request.getStandardHotelIdsShrink();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "queryCalendarAvailability"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/queryCalendarAvailability")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCalendarAvailabilityResponse>();
}

/**
 * @summary Queries calendar rates in batches.
 *
 * @param request QueryCalendarAvailabilityRequest
 * @return QueryCalendarAvailabilityResponse
 */
QueryCalendarAvailabilityResponse Client::queryCalendarAvailability(const QueryCalendarAvailabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryCalendarAvailabilityWithOptions(request, headers, runtime);
}

/**
 * @summary Queries an order.
 *
 * @param request QueryOrderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryOrderResponse
 */
QueryOrderResponse Client::queryOrderWithOptions(const QueryOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasExternalOrderNo()) {
    body["ExternalOrderNo"] = request.getExternalOrderNo();
  }

  if (!!request.hasOrderNo()) {
    body["OrderNo"] = request.getOrderNo();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "queryOrder"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/queryOrder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryOrderResponse>();
}

/**
 * @summary Queries an order.
 *
 * @param request QueryOrderRequest
 * @return QueryOrderResponse
 */
QueryOrderResponse Client::queryOrder(const QueryOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryOrderWithOptions(request, headers, runtime);
}

/**
 * @summary Queries city administrative divisions in Chinese and English by using paging.
 *
 * @param request SearchCityPageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchCityPageResponse
 */
SearchCityPageResponse Client::searchCityPageWithOptions(const SearchCityPageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasCount()) {
    body["Count"] = request.getCount();
  }

  if (!!request.hasCountryCode()) {
    body["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasStart()) {
    body["Start"] = request.getStart();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "searchCityPage"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/searchCityPage")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchCityPageResponse>();
}

/**
 * @summary Queries city administrative divisions in Chinese and English by using paging.
 *
 * @param request SearchCityPageRequest
 * @return SearchCityPageResponse
 */
SearchCityPageResponse Client::searchCityPage(const SearchCityPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return searchCityPageWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of hotels by city using paging.
 *
 * @param request SearchHotelListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchHotelListResponse
 */
SearchHotelListResponse Client::searchHotelListWithOptions(const SearchHotelListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasCityCode()) {
    body["CityCode"] = request.getCityCode();
  }

  if (!!request.hasPageNo()) {
    body["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "searchHotelList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/globalHotel/searchHotelList")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchHotelListResponse>();
}

/**
 * @summary Queries a list of hotels by city using paging.
 *
 * @param request SearchHotelListRequest
 * @return SearchHotelListResponse
 */
SearchHotelListResponse Client::searchHotelList(const SearchHotelListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return searchHotelListWithOptions(request, headers, runtime);
}

/**
 * @summary 创建预订·验价预占
 *
 * @param tmpReq TravelokaBookRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaBookResponse
 */
TravelokaBookResponse Client::travelokaBookWithOptions(const TravelokaBookRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TravelokaBookShrinkRequest request = TravelokaBookShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "childrenAges", "json"));
  }

  if (!!tmpReq.hasContact()) {
    request.setContactShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContact(), "contact", "json"));
  }

  if (!!tmpReq.hasGuests()) {
    request.setGuestsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGuests(), "guests", "json"));
  }

  if (!!tmpReq.hasRoomSpecs()) {
    request.setRoomSpecsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRoomSpecs(), "roomSpecs", "json"));
  }

  json body = {};
  if (!!request.hasCheckInDate()) {
    body["checkInDate"] = request.getCheckInDate();
  }

  if (!!request.hasCheckOutDate()) {
    body["checkOutDate"] = request.getCheckOutDate();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["childrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasContactShrink()) {
    body["contact"] = request.getContactShrink();
  }

  if (!!request.hasGuestsShrink()) {
    body["guests"] = request.getGuestsShrink();
  }

  if (!!request.hasNumAdults()) {
    body["numAdults"] = request.getNumAdults();
  }

  if (!!request.hasNumChildren()) {
    body["numChildren"] = request.getNumChildren();
  }

  if (!!request.hasNumRooms()) {
    body["numRooms"] = request.getNumRooms();
  }

  if (!!request.hasProviderHotelId()) {
    body["providerHotelId"] = request.getProviderHotelId();
  }

  if (!!request.hasRoomSpecsShrink()) {
    body["roomSpecs"] = request.getRoomSpecsShrink();
  }

  if (!!request.hasSpecialRequest()) {
    body["specialRequest"] = request.getSpecialRequest();
  }

  if (!!request.hasUniqueId()) {
    body["uniqueId"] = request.getUniqueId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaBook"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/book")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaBookResponse>();
}

/**
 * @summary 创建预订·验价预占
 *
 * @param request TravelokaBookRequest
 * @return TravelokaBookResponse
 */
TravelokaBookResponse Client::travelokaBook(const TravelokaBookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaBookWithOptions(request, headers, runtime);
}

/**
 * @summary 预订摘要
 *
 * @param request TravelokaBookingSummaryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaBookingSummaryResponse
 */
TravelokaBookingSummaryResponse Client::travelokaBookingSummaryWithOptions(const TravelokaBookingSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAvailabilityToken()) {
    body["availabilityToken"] = request.getAvailabilityToken();
  }

  if (!!request.hasBookingToken()) {
    body["bookingToken"] = request.getBookingToken();
  }

  if (!!request.hasIssuanceId()) {
    body["issuanceId"] = request.getIssuanceId();
  }

  if (!!request.hasUniqueId()) {
    body["uniqueId"] = request.getUniqueId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaBookingSummary"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/booking-summary")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaBookingSummaryResponse>();
}

/**
 * @summary 预订摘要
 *
 * @param request TravelokaBookingSummaryRequest
 * @return TravelokaBookingSummaryResponse
 */
TravelokaBookingSummaryResponse Client::travelokaBookingSummary(const TravelokaBookingSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaBookingSummaryWithOptions(request, headers, runtime);
}

/**
 * @summary 批量房型搜索
 *
 * @param tmpReq TravelokaBulkRoomListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaBulkRoomListResponse
 */
TravelokaBulkRoomListResponse Client::travelokaBulkRoomListWithOptions(const TravelokaBulkRoomListRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TravelokaBulkRoomListShrinkRequest request = TravelokaBulkRoomListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "childrenAges", "json"));
  }

  if (!!tmpReq.hasProviderHotelIds()) {
    request.setProviderHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProviderHotelIds(), "providerHotelIds", "json"));
  }

  if (!!tmpReq.hasRateTypes()) {
    request.setRateTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRateTypes(), "rateTypes", "json"));
  }

  json body = {};
  if (!!request.hasCache()) {
    body["cache"] = request.getCache();
  }

  if (!!request.hasCheapestOnly()) {
    body["cheapestOnly"] = request.getCheapestOnly();
  }

  if (!!request.hasCheckInDate()) {
    body["checkInDate"] = request.getCheckInDate();
  }

  if (!!request.hasCheckOutDate()) {
    body["checkOutDate"] = request.getCheckOutDate();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["childrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasCurrency()) {
    body["currency"] = request.getCurrency();
  }

  if (!!request.hasHotelRatePlanType()) {
    body["hotelRatePlanType"] = request.getHotelRatePlanType();
  }

  if (!!request.hasLocale()) {
    body["locale"] = request.getLocale();
  }

  if (!!request.hasNumAdults()) {
    body["numAdults"] = request.getNumAdults();
  }

  if (!!request.hasNumChildren()) {
    body["numChildren"] = request.getNumChildren();
  }

  if (!!request.hasNumRooms()) {
    body["numRooms"] = request.getNumRooms();
  }

  if (!!request.hasProviderHotelIdsShrink()) {
    body["providerHotelIds"] = request.getProviderHotelIdsShrink();
  }

  if (!!request.hasRateTypesShrink()) {
    body["rateTypes"] = request.getRateTypesShrink();
  }

  if (!!request.hasSourceMarket()) {
    body["sourceMarket"] = request.getSourceMarket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaBulkRoomList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/bulk-room-list")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaBulkRoomListResponse>();
}

/**
 * @summary 批量房型搜索
 *
 * @param request TravelokaBulkRoomListRequest
 * @return TravelokaBulkRoomListResponse
 */
TravelokaBulkRoomListResponse Client::travelokaBulkRoomList(const TravelokaBulkRoomListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaBulkRoomListWithOptions(request, headers, runtime);
}

/**
 * @summary 取消预订
 *
 * @param tmpReq TravelokaCancelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaCancelResponse
 */
TravelokaCancelResponse Client::travelokaCancelWithOptions(const TravelokaCancelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TravelokaCancelShrinkRequest request = TravelokaCancelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHotelBooking()) {
    request.setHotelBookingShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHotelBooking(), "hotelBooking", "json"));
  }

  json body = {};
  if (!!request.hasHotelBookingShrink()) {
    body["hotelBooking"] = request.getHotelBookingShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaCancel"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaCancelResponse>();
}

/**
 * @summary 取消预订
 *
 * @param request TravelokaCancelRequest
 * @return TravelokaCancelResponse
 */
TravelokaCancelResponse Client::travelokaCancel(const TravelokaCancelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaCancelWithOptions(request, headers, runtime);
}

/**
 * @summary 酒店列表搜索
 *
 * @param tmpReq TravelokaHotelListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaHotelListResponse
 */
TravelokaHotelListResponse Client::travelokaHotelListWithOptions(const TravelokaHotelListRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TravelokaHotelListShrinkRequest request = TravelokaHotelListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "childrenAges", "json"));
  }

  if (!!tmpReq.hasProviderHotelIds()) {
    request.setProviderHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProviderHotelIds(), "providerHotelIds", "json"));
  }

  if (!!tmpReq.hasRateTypes()) {
    request.setRateTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRateTypes(), "rateTypes", "json"));
  }

  json body = {};
  if (!!request.hasCache()) {
    body["cache"] = request.getCache();
  }

  if (!!request.hasCheckInDate()) {
    body["checkInDate"] = request.getCheckInDate();
  }

  if (!!request.hasCheckOutDate()) {
    body["checkOutDate"] = request.getCheckOutDate();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["childrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasCurrency()) {
    body["currency"] = request.getCurrency();
  }

  if (!!request.hasHotelRatePlanType()) {
    body["hotelRatePlanType"] = request.getHotelRatePlanType();
  }

  if (!!request.hasLocale()) {
    body["locale"] = request.getLocale();
  }

  if (!!request.hasNumAdults()) {
    body["numAdults"] = request.getNumAdults();
  }

  if (!!request.hasNumChildren()) {
    body["numChildren"] = request.getNumChildren();
  }

  if (!!request.hasNumRooms()) {
    body["numRooms"] = request.getNumRooms();
  }

  if (!!request.hasProviderHotelIdsShrink()) {
    body["providerHotelIds"] = request.getProviderHotelIdsShrink();
  }

  if (!!request.hasRateTypesShrink()) {
    body["rateTypes"] = request.getRateTypesShrink();
  }

  if (!!request.hasSourceMarket()) {
    body["sourceMarket"] = request.getSourceMarket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaHotelList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/hotel-list")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaHotelListResponse>();
}

/**
 * @summary 酒店列表搜索
 *
 * @param request TravelokaHotelListRequest
 * @return TravelokaHotelListResponse
 */
TravelokaHotelListResponse Client::travelokaHotelList(const TravelokaHotelListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaHotelListWithOptions(request, headers, runtime);
}

/**
 * @summary 静态数据导入V2
 *
 * @param tmpReq TravelokaHotelOperationV2Request
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaHotelOperationV2Response
 */
TravelokaHotelOperationV2Response Client::travelokaHotelOperationV2WithOptions(const TravelokaHotelOperationV2Request &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TravelokaHotelOperationV2ShrinkRequest request = TravelokaHotelOperationV2ShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCountryISOs()) {
    request.setCountryISOsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCountryISOs(), "countryISOs", "json"));
  }

  if (!!tmpReq.hasFields()) {
    request.setFieldsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFields(), "fields", "json"));
  }

  if (!!tmpReq.hasProviderHotelIds()) {
    request.setProviderHotelIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProviderHotelIds(), "providerHotelIds", "json"));
  }

  json body = {};
  if (!!request.hasCountryISOsShrink()) {
    body["countryISOs"] = request.getCountryISOsShrink();
  }

  if (!!request.hasFieldsShrink()) {
    body["fields"] = request.getFieldsShrink();
  }

  if (!!request.hasFrom()) {
    body["from"] = request.getFrom();
  }

  if (!!request.hasLastUpdateTime()) {
    body["lastUpdateTime"] = request.getLastUpdateTime();
  }

  if (!!request.hasLocale()) {
    body["locale"] = request.getLocale();
  }

  if (!!request.hasProviderHotelIdsShrink()) {
    body["providerHotelIds"] = request.getProviderHotelIdsShrink();
  }

  if (!!request.hasTo()) {
    body["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaHotelOperationV2"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/hotel-operation-v2")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaHotelOperationV2Response>();
}

/**
 * @summary 静态数据导入V2
 *
 * @param request TravelokaHotelOperationV2Request
 * @return TravelokaHotelOperationV2Response
 */
TravelokaHotelOperationV2Response Client::travelokaHotelOperationV2(const TravelokaHotelOperationV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaHotelOperationV2WithOptions(request, headers, runtime);
}

/**
 * @summary 出票确认·正式创单
 *
 * @param tmpReq TravelokaIssueRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaIssueResponse
 */
TravelokaIssueResponse Client::travelokaIssueWithOptions(const TravelokaIssueRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TravelokaIssueShrinkRequest request = TravelokaIssueShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHotelBooking()) {
    request.setHotelBookingShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHotelBooking(), "hotelBooking", "json"));
  }

  json body = {};
  if (!!request.hasHotelBookingShrink()) {
    body["hotelBooking"] = request.getHotelBookingShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaIssue"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/issue")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaIssueResponse>();
}

/**
 * @summary 出票确认·正式创单
 *
 * @param request TravelokaIssueRequest
 * @return TravelokaIssueResponse
 */
TravelokaIssueResponse Client::travelokaIssue(const TravelokaIssueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaIssueWithOptions(request, headers, runtime);
}

/**
 * @summary 出票状态检查
 *
 * @param request TravelokaIssueCheckRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaIssueCheckResponse
 */
TravelokaIssueCheckResponse Client::travelokaIssueCheckWithOptions(const TravelokaIssueCheckRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasUniqueId()) {
    body["uniqueId"] = request.getUniqueId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaIssueCheck"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/issue-check")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaIssueCheckResponse>();
}

/**
 * @summary 出票状态检查
 *
 * @param request TravelokaIssueCheckRequest
 * @return TravelokaIssueCheckResponse
 */
TravelokaIssueCheckResponse Client::travelokaIssueCheck(const TravelokaIssueCheckRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaIssueCheckWithOptions(request, headers, runtime);
}

/**
 * @summary 房型列表搜索
 *
 * @param tmpReq TravelokaRoomListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TravelokaRoomListResponse
 */
TravelokaRoomListResponse Client::travelokaRoomListWithOptions(const TravelokaRoomListRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TravelokaRoomListShrinkRequest request = TravelokaRoomListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "childrenAges", "json"));
  }

  if (!!tmpReq.hasRateTypes()) {
    request.setRateTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRateTypes(), "rateTypes", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasAvailabilityToken()) {
    body["availabilityToken"] = request.getAvailabilityToken();
  }

  if (!!request.hasCache()) {
    body["cache"] = request.getCache();
  }

  if (!!request.hasCheckInDate()) {
    body["checkInDate"] = request.getCheckInDate();
  }

  if (!!request.hasCheckOutDate()) {
    body["checkOutDate"] = request.getCheckOutDate();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["childrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasCurrency()) {
    body["currency"] = request.getCurrency();
  }

  if (!!request.hasLocale()) {
    body["locale"] = request.getLocale();
  }

  if (!!request.hasNumAdults()) {
    body["numAdults"] = request.getNumAdults();
  }

  if (!!request.hasNumChildren()) {
    body["numChildren"] = request.getNumChildren();
  }

  if (!!request.hasNumRooms()) {
    body["numRooms"] = request.getNumRooms();
  }

  if (!!request.hasProviderHotelId()) {
    body["providerHotelId"] = request.getProviderHotelId();
  }

  if (!!request.hasProviderHotelRoomId()) {
    body["providerHotelRoomId"] = request.getProviderHotelRoomId();
  }

  if (!!request.hasRateTypesShrink()) {
    body["rateTypes"] = request.getRateTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "travelokaRoomList"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/traveloka/room-list")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TravelokaRoomListResponse>();
}

/**
 * @summary 房型列表搜索
 *
 * @param request TravelokaRoomListRequest
 * @return TravelokaRoomListResponse
 */
TravelokaRoomListResponse Client::travelokaRoomList(const TravelokaRoomListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return travelokaRoomListWithOptions(request, headers, runtime);
}

/**
 * @summary Validates the price.
 *
 * @param tmpReq ValidatePriceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidatePriceResponse
 */
ValidatePriceResponse Client::validatePriceWithOptions(const ValidatePriceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ValidatePriceShrinkRequest request = ValidatePriceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChildrenAges()) {
    request.setChildrenAgesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChildrenAges(), "ChildrenAges", "json"));
  }

  json body = {};
  if (!!request.hasAccountNo()) {
    body["AccountNo"] = request.getAccountNo();
  }

  if (!!request.hasAdults()) {
    body["Adults"] = request.getAdults();
  }

  if (!!request.hasChildren()) {
    body["Children"] = request.getChildren();
  }

  if (!!request.hasChildrenAgesShrink()) {
    body["ChildrenAges"] = request.getChildrenAgesShrink();
  }

  if (!!request.hasItemOfferKey()) {
    body["ItemOfferKey"] = request.getItemOfferKey();
  }

  if (!!request.hasRoomCount()) {
    body["RoomCount"] = request.getRoomCount();
  }

  if (!!request.hasTracerId()) {
    body["TracerId"] = request.getTracerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "validatePrice"},
    {"version" , "2023-01-17"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/validatePrice")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidatePriceResponse>();
}

/**
 * @summary Validates the price.
 *
 * @param request ValidatePriceRequest
 * @return ValidatePriceResponse
 */
ValidatePriceResponse Client::validatePrice(const ValidatePriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return validatePriceWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117