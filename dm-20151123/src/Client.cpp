#include <darabonba/Core.hpp>
#include <alibabacloud/Dm20151123.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/policy/Retry.hpp>
#include <darabonba/Exception.hpp>
#include <darabonba/Convert.hpp>
#include <darabonba/http/Form.hpp>
#include <darabonba/Stream.hpp>
#include <darabonba/XML.hpp>
#include <alibabacloud/credentials/Client.hpp>
#include <darabonba/http/FileField.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace Darabonba::Http;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::Dm20151123::Models;
using namespace AlibabaCloud::OpenApi::Exceptions;
using namespace AlibabaCloud::Credentials::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Dm20151123
{

AlibabaCloud::Dm20151123::Client::Client(AlibabaCloud::OpenApi::Utils::Models::Config &config): OpenApiClient(config){
  this->_productId = "Dm";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-hangzhou" , "dm.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("dm", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


Darabonba::Json Client::_postOSSObject(const string &bucketName, const Darabonba::Json &form, const Darabonba::RuntimeOptions &runtime) {
  Darabonba::RuntimeOptions runtime_(json({
    {"key", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getKey(), _key))},
    {"cert", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getCert(), _cert))},
    {"ca", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getCa(), _ca))},
    {"readTimeout", Darabonba::Convert::int64Val(Darabonba::defaultVal(runtime.getReadTimeout(), _readTimeout))},
    {"connectTimeout", Darabonba::Convert::int64Val(Darabonba::defaultVal(runtime.getConnectTimeout(), _connectTimeout))},
    {"httpProxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getHttpProxy(), _httpProxy))},
    {"httpsProxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getHttpsProxy(), _httpsProxy))},
    {"noProxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getNoProxy(), _noProxy))},
    {"socks5Proxy", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getSocks5Proxy(), _socks5Proxy))},
    {"socks5NetWork", Darabonba::Convert::stringVal(Darabonba::defaultVal(runtime.getSocks5NetWork(), _socks5NetWork))},
    {"maxIdleConns", Darabonba::Convert::int64Val(Darabonba::defaultVal(runtime.getMaxIdleConns(), _maxIdleConns))},
    {"retryOptions", _retryOptions},
    {"ignoreSSL", Darabonba::Convert::boolVal(Darabonba::defaultVal(runtime.getIgnoreSSL(), false))},
    {"tlsMinVersion", _tlsMinVersion}
    }));

  std::exception_ptr _lastExceptionPtr;
  int _retriesAttempted = 0;
  Darabonba::Policy::RetryPolicyContext _context = json({
    {"retriesAttempted" , _retriesAttempted}
  });
  while (Darabonba::allowRetry(runtime_.getRetryOptions(), _context)) {
    if (_retriesAttempted > 0) {
      int _backoffTime = Darabonba::getBackoffTime(runtime_.getRetryOptions(), _context);
      if (_backoffTime > 0) {
        Darabonba::sleep(_backoffTime);
      }
    }
    _retriesAttempted++;
    try {
      Darabonba::Http::Request request_ = Darabonba::Http::Request();
      string boundary = Darabonba::Http::Form::getBoundary();
      string tmp = Darabonba::Convert::stringVal(form.value("host", Darabonba::Json()));
      string host = DARA_STRING_TEMPLATE("" , bucketName , "." , tmp);
      request_.setProtocol("HTTPS");
      request_.setMethod("POST");
      request_.setPathname(DARA_STRING_TEMPLATE("/"));
      request_.setHeaders(json({
        {"host" , host},
        {"date" , Utils::Utils::getDateUTCString()},
        {"user-agent" , Utils::Utils::getUserAgent("")}
      }).get<map<string, string>>());
      request_.getHeaders()["content-type"] = DARA_STRING_TEMPLATE("multipart/form-data; boundary=" , boundary);
      request_.setBody(Darabonba::Http::Form::toFileForm(form, boundary));
      auto futureResp_ = Darabonba::Core::doAction(request_, runtime_);
      shared_ptr<Darabonba::Http::MCurlResponse> response_ = futureResp_.get();

      json respMap = nullptr;
      string bodyStr = Darabonba::Stream::readAsString(response_->getBody());
      if ((response_->getStatusCode() >= 400) && (response_->getStatusCode() < 600)) {
        respMap = Darabonba::XML::parseXml(bodyStr, nullptr);
        json err = json(respMap.value("Error", Darabonba::Json()));
        throw ClientException(json({
          {"code" , Darabonba::Convert::stringVal(err.value("Code", Darabonba::Json()))},
          {"message" , Darabonba::Convert::stringVal(err.value("Message", Darabonba::Json()))},
          {"data" , json({
            {"httpCode" , response_->getStatusCode()},
            {"requestId" , Darabonba::Convert::stringVal(err.value("RequestId", Darabonba::Json()))},
            {"hostId" , Darabonba::Convert::stringVal(err.value("HostId", Darabonba::Json()))}
          })}
        }));
      }

      respMap = Darabonba::XML::parseXml(bodyStr, nullptr);
      return Darabonba::Core::merge(respMap
      );
    } catch (const Darabonba::DaraException& ex) {
      _lastExceptionPtr = std::current_exception();
      _context = Darabonba::Policy::RetryPolicyContext(json({
        {"retriesAttempted" , _retriesAttempted},
        {"exception" , ex},
      }));
      continue;
    }
  }

  std::rethrow_exception(_lastExceptionPtr);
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
 * @summary Adds an IP address whitelist.
 *
 * @param request AddIpfilterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddIpfilterResponse
 */
AddIpfilterResponse Client::addIpfilterWithOptions(const AddIpfilterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpAddress()) {
    query["IpAddress"] = request.getIpAddress();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddIpfilter"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddIpfilterResponse>();
}

/**
 * @summary Adds an IP address whitelist.
 *
 * @param request AddIpfilterRequest
 * @return AddIpfilterResponse
 */
AddIpfilterResponse Client::addIpfilter(const AddIpfilterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addIpfilterWithOptions(request, runtime);
}

/**
 * @summary Verifies a reply-to address.
 *
 * @param request ApproveReplyMailAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApproveReplyMailAddressResponse
 */
ApproveReplyMailAddressResponse Client::approveReplyMailAddressWithOptions(const ApproveReplyMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTicket()) {
    query["Ticket"] = request.getTicket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApproveReplyMailAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApproveReplyMailAddressResponse>();
}

/**
 * @summary Verifies a reply-to address.
 *
 * @param request ApproveReplyMailAddressRequest
 * @return ApproveReplyMailAddressResponse
 */
ApproveReplyMailAddressResponse Client::approveReplyMailAddress(const ApproveReplyMailAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return approveReplyMailAddressWithOptions(request, runtime);
}

/**
 * @summary Sends bulk emails.
 *
 * @param tmpReq BatchSendMailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchSendMailResponse
 */
BatchSendMailResponse Client::batchSendMailWithOptions(const BatchSendMailRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchSendMailShrinkRequest request = BatchSendMailShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasReceivers()) {
    request.setReceiversShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getReceivers(), "Receivers", "json"));
  }

  if (!!tmpReq.hasTemplateContent()) {
    request.setTemplateContentShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTemplateContent(), "TemplateContent", "json"));
  }

  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAddressType()) {
    query["AddressType"] = request.getAddressType();
  }

  if (!!request.hasClickTrace()) {
    query["ClickTrace"] = request.getClickTrace();
  }

  if (!!request.hasDomainAuth()) {
    query["DomainAuth"] = request.getDomainAuth();
  }

  if (!!request.hasHeaders()) {
    query["Headers"] = request.getHeaders();
  }

  if (!!request.hasIpPoolId()) {
    query["IpPoolId"] = request.getIpPoolId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReceiversName()) {
    query["ReceiversName"] = request.getReceiversName();
  }

  if (!!request.hasReplyAddress()) {
    query["ReplyAddress"] = request.getReplyAddress();
  }

  if (!!request.hasReplyAddressAlias()) {
    query["ReplyAddressAlias"] = request.getReplyAddressAlias();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasUnSubscribeFilterLevel()) {
    query["UnSubscribeFilterLevel"] = request.getUnSubscribeFilterLevel();
  }

  if (!!request.hasUnSubscribeLinkType()) {
    query["UnSubscribeLinkType"] = request.getUnSubscribeLinkType();
  }

  json body = {};
  if (!!request.hasReceiversShrink()) {
    body["Receivers"] = request.getReceiversShrink();
  }

  if (!!request.hasTemplateContentShrink()) {
    body["TemplateContent"] = request.getTemplateContentShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchSendMail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchSendMailResponse>();
}

/**
 * @summary Sends bulk emails.
 *
 * @param request BatchSendMailRequest
 * @return BatchSendMailResponse
 */
BatchSendMailResponse Client::batchSendMail(const BatchSendMailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchSendMailWithOptions(request, runtime);
}

/**
 * @summary 修改域名DKIM记录
 *
 * @param request ChangeDomainDkimRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeDomainDkimRecordResponse
 */
ChangeDomainDkimRecordResponse Client::changeDomainDkimRecordWithOptions(const ChangeDomainDkimRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDkimRsaLength()) {
    query["DkimRsaLength"] = request.getDkimRsaLength();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeDomainDkimRecord"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeDomainDkimRecordResponse>();
}

/**
 * @summary 修改域名DKIM记录
 *
 * @param request ChangeDomainDkimRecordRequest
 * @return ChangeDomainDkimRecordResponse
 */
ChangeDomainDkimRecordResponse Client::changeDomainDkimRecord(const ChangeDomainDkimRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeDomainDkimRecordWithOptions(request, runtime);
}

/**
 * @summary 检查地址是否为一次性邮箱
 *
 * @param request CheckDisposableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckDisposableResponse
 */
CheckDisposableResponse Client::checkDisposableWithOptions(const CheckDisposableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasTimeout()) {
    query["Timeout"] = request.getTimeout();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckDisposable"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckDisposableResponse>();
}

/**
 * @summary 检查地址是否为一次性邮箱
 *
 * @param request CheckDisposableRequest
 * @return CheckDisposableResponse
 */
CheckDisposableResponse Client::checkDisposable(const CheckDisposableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkDisposableWithOptions(request, runtime);
}

/**
 * @summary Verifies a domain name.
 *
 * @param request CheckDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckDomainResponse
 */
CheckDomainResponse Client::checkDomainWithOptions(const CheckDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainId()) {
    query["DomainId"] = request.getDomainId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckDomain"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckDomainResponse>();
}

/**
 * @summary Verifies a domain name.
 *
 * @param request CheckDomainRequest
 * @return CheckDomainResponse
 */
CheckDomainResponse Client::checkDomain(const CheckDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkDomainWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI CheckReplyToMailAddress is deprecated
 *
 * @summary Verifies a reply-to address by sending an email.
 *
 * @param request CheckReplyToMailAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckReplyToMailAddressResponse
 */
CheckReplyToMailAddressResponse Client::checkReplyToMailAddressWithOptions(const CheckReplyToMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasMailAddressId()) {
    query["MailAddressId"] = request.getMailAddressId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckReplyToMailAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckReplyToMailAddressResponse>();
}

/**
 * @deprecated OpenAPI CheckReplyToMailAddress is deprecated
 *
 * @summary Verifies a reply-to address by sending an email.
 *
 * @param request CheckReplyToMailAddressRequest
 * @return CheckReplyToMailAddressResponse
 */
CheckReplyToMailAddressResponse Client::checkReplyToMailAddress(const CheckReplyToMailAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkReplyToMailAddressWithOptions(request, runtime);
}

/**
 * @summary Dissociates a sender address from a configuration set.
 *
 * @param request ConfigSetCancelRelationFromAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigSetCancelRelationFromAddressResponse
 */
ConfigSetCancelRelationFromAddressResponse Client::configSetCancelRelationFromAddressWithOptions(const ConfigSetCancelRelationFromAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromAddress()) {
    query["FromAddress"] = request.getFromAddress();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigSetCancelRelationFromAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigSetCancelRelationFromAddressResponse>();
}

/**
 * @summary Dissociates a sender address from a configuration set.
 *
 * @param request ConfigSetCancelRelationFromAddressRequest
 * @return ConfigSetCancelRelationFromAddressResponse
 */
ConfigSetCancelRelationFromAddressResponse Client::configSetCancelRelationFromAddress(const ConfigSetCancelRelationFromAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configSetCancelRelationFromAddressWithOptions(request, runtime);
}

/**
 * @summary Creates a configuration set. The maximum number of configuration sets is 100.
 *
 * @param tmpReq ConfigSetCreateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigSetCreateResponse
 */
ConfigSetCreateResponse Client::configSetCreateWithOptions(const ConfigSetCreateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ConfigSetCreateShrinkRequest request = ConfigSetCreateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasValidationOption()) {
    request.setValidationOptionShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getValidationOption(), "ValidationOption", "json"));
  }

  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasIpPoolId()) {
    query["IpPoolId"] = request.getIpPoolId();
  }

  if (!!request.hasIsPublicChannelBackoff()) {
    query["IsPublicChannelBackoff"] = request.getIsPublicChannelBackoff();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasValidationOptionShrink()) {
    query["ValidationOption"] = request.getValidationOptionShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigSetCreate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigSetCreateResponse>();
}

/**
 * @summary Creates a configuration set. The maximum number of configuration sets is 100.
 *
 * @param request ConfigSetCreateRequest
 * @return ConfigSetCreateResponse
 */
ConfigSetCreateResponse Client::configSetCreate(const ConfigSetCreateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configSetCreateWithOptions(request, runtime);
}

/**
 * @summary Deletes one or more configuration sets.
 *
 * @param request ConfigSetDeleteRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigSetDeleteResponse
 */
ConfigSetDeleteResponse Client::configSetDeleteWithOptions(const ConfigSetDeleteRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIds()) {
    query["Ids"] = request.getIds();
  }

  if (!!request.hasIsForce()) {
    query["IsForce"] = request.getIsForce();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigSetDelete"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigSetDeleteResponse>();
}

/**
 * @summary Deletes one or more configuration sets.
 *
 * @param request ConfigSetDeleteRequest
 * @return ConfigSetDeleteResponse
 */
ConfigSetDeleteResponse Client::configSetDelete(const ConfigSetDeleteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configSetDeleteWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a configuration set.
 *
 * @param request ConfigSetDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigSetDetailResponse
 */
ConfigSetDetailResponse Client::configSetDetailWithOptions(const ConfigSetDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigSetDetail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigSetDetailResponse>();
}

/**
 * @summary Retrieves the details of a configuration set.
 *
 * @param request ConfigSetDetailRequest
 * @return ConfigSetDetailResponse
 */
ConfigSetDetailResponse Client::configSetDetail(const ConfigSetDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configSetDetailWithOptions(request, runtime);
}

/**
 * @summary Lists the configuration sets.
 *
 * @param request ConfigSetListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigSetListResponse
 */
ConfigSetListResponse Client::configSetListWithOptions(const ConfigSetListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigSetList"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigSetListResponse>();
}

/**
 * @summary Lists the configuration sets.
 *
 * @param request ConfigSetListRequest
 * @return ConfigSetListResponse
 */
ConfigSetListResponse Client::configSetList(const ConfigSetListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configSetListWithOptions(request, runtime);
}

/**
 * @summary Associates a configuration set with a sender address.
 *
 * @param request ConfigSetRelationFromAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigSetRelationFromAddressResponse
 */
ConfigSetRelationFromAddressResponse Client::configSetRelationFromAddressWithOptions(const ConfigSetRelationFromAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromAddress()) {
    query["FromAddress"] = request.getFromAddress();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigSetRelationFromAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigSetRelationFromAddressResponse>();
}

/**
 * @summary Associates a configuration set with a sender address.
 *
 * @param request ConfigSetRelationFromAddressRequest
 * @return ConfigSetRelationFromAddressResponse
 */
ConfigSetRelationFromAddressResponse Client::configSetRelationFromAddress(const ConfigSetRelationFromAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configSetRelationFromAddressWithOptions(request, runtime);
}

/**
 * @summary Updates a configuration set.
 *
 * @param tmpReq ConfigSetUpdateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfigSetUpdateResponse
 */
ConfigSetUpdateResponse Client::configSetUpdateWithOptions(const ConfigSetUpdateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ConfigSetUpdateShrinkRequest request = ConfigSetUpdateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasValidationOption()) {
    request.setValidationOptionShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getValidationOption(), "ValidationOption", "json"));
  }

  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasIpPoolId()) {
    query["IpPoolId"] = request.getIpPoolId();
  }

  if (!!request.hasIsPublicChannelBackoff()) {
    query["IsPublicChannelBackoff"] = request.getIsPublicChannelBackoff();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasValidationOptionShrink()) {
    query["ValidationOption"] = request.getValidationOptionShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfigSetUpdate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfigSetUpdateResponse>();
}

/**
 * @summary Updates a configuration set.
 *
 * @param request ConfigSetUpdateRequest
 * @return ConfigSetUpdateResponse
 */
ConfigSetUpdateResponse Client::configSetUpdate(const ConfigSetUpdateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return configSetUpdateWithOptions(request, runtime);
}

/**
 * @summary Creates a domain name.
 *
 * @param request CreateDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDomainResponse
 */
CreateDomainResponse Client::createDomainWithOptions(const CreateDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasDkimSelector()) {
    query["dkimSelector"] = request.getDkimSelector();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDomain"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDomainResponse>();
}

/**
 * @summary Creates a domain name.
 *
 * @param request CreateDomainRequest
 * @return CreateDomainResponse
 */
CreateDomainResponse Client::createDomain(const CreateDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDomainWithOptions(request, runtime);
}

/**
 * @summary Creates a sender address.
 *
 * @param request CreateMailAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMailAddressResponse
 */
CreateMailAddressResponse Client::createMailAddressWithOptions(const CreateMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAddressType()) {
    query["AddressType"] = request.getAddressType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReplyAddress()) {
    query["ReplyAddress"] = request.getReplyAddress();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSendtype()) {
    query["Sendtype"] = request.getSendtype();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateMailAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMailAddressResponse>();
}

/**
 * @summary Creates a sender address.
 *
 * @param request CreateMailAddressRequest
 * @return CreateMailAddressResponse
 */
CreateMailAddressResponse Client::createMailAddress(const CreateMailAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createMailAddressWithOptions(request, runtime);
}

/**
 * @summary Creates a recipient list.
 *
 * @param request CreateReceiverRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateReceiverResponse
 */
CreateReceiverResponse Client::createReceiverWithOptions(const CreateReceiverRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDesc()) {
    query["Desc"] = request.getDesc();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReceiversAlias()) {
    query["ReceiversAlias"] = request.getReceiversAlias();
  }

  if (!!request.hasReceiversName()) {
    query["ReceiversName"] = request.getReceiversName();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateReceiver"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateReceiverResponse>();
}

/**
 * @summary Creates a recipient list.
 *
 * @param request CreateReceiverRequest
 * @return CreateReceiverResponse
 */
CreateReceiverResponse Client::createReceiver(const CreateReceiverRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createReceiverWithOptions(request, runtime);
}

/**
 * @summary Creates a tag.
 *
 * @param request CreateTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTagResponse
 */
CreateTagResponse Client::createTagWithOptions(const CreateTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTagDescription()) {
    query["TagDescription"] = request.getTagDescription();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTag"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTagResponse>();
}

/**
 * @summary Creates a tag.
 *
 * @param request CreateTagRequest
 * @return CreateTagResponse
 */
CreateTagResponse Client::createTag(const CreateTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTagWithOptions(request, runtime);
}

/**
 * @summary Creates a new email template in DirectMail.
 *
 * @description ## Request description
 * - The **templateType** field specifies the type of the template to create. A value of 0 indicates an email template.
 * - For an email template, you must specify `templateSubject` (the email subject), `templateNickName` (the sender nickname), and `templateText` (the HTML body of the email).
 * - The template name (`templateName`) must be unique within the same account.
 * - After creation, the template status is draft (TemplateStatus=0) by default. You must go to the DirectMail console > Template Management and click Submit for Review. After the template is approved (TemplateStatus=2), it can be used for BatchSendMail or batch sending in the console.
 *
 * @param request CreateTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTemplateResponse
 */
CreateTemplateResponse Client::createTemplateWithOptions(const CreateTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromType()) {
    query["FromType"] = request.getFromType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSmsContent()) {
    query["SmsContent"] = request.getSmsContent();
  }

  if (!!request.hasSmsType()) {
    query["SmsType"] = request.getSmsType();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateNickName()) {
    query["TemplateNickName"] = request.getTemplateNickName();
  }

  if (!!request.hasTemplateSubject()) {
    query["TemplateSubject"] = request.getTemplateSubject();
  }

  if (!!request.hasTemplateText()) {
    query["TemplateText"] = request.getTemplateText();
  }

  if (!!request.hasTemplateType()) {
    query["TemplateType"] = request.getTemplateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTemplate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTemplateResponse>();
}

/**
 * @summary Creates a new email template in DirectMail.
 *
 * @description ## Request description
 * - The **templateType** field specifies the type of the template to create. A value of 0 indicates an email template.
 * - For an email template, you must specify `templateSubject` (the email subject), `templateNickName` (the sender nickname), and `templateText` (the HTML body of the email).
 * - The template name (`templateName`) must be unique within the same account.
 * - After creation, the template status is draft (TemplateStatus=0) by default. You must go to the DirectMail console > Template Management and click Submit for Review. After the template is approved (TemplateStatus=2), it can be used for BatchSendMail or batch sending in the console.
 *
 * @param request CreateTemplateRequest
 * @return CreateTemplateResponse
 */
CreateTemplateResponse Client::createTemplate(const CreateTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTemplateWithOptions(request, runtime);
}

/**
 * @summary Create User\\"s Invalid Address
 *
 * @param request CreateUserSuppressionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUserSuppressionResponse
 */
CreateUserSuppressionResponse Client::createUserSuppressionWithOptions(const CreateUserSuppressionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddress()) {
    query["Address"] = request.getAddress();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateUserSuppression"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUserSuppressionResponse>();
}

/**
 * @summary Create User\\"s Invalid Address
 *
 * @param request CreateUserSuppressionRequest
 * @return CreateUserSuppressionResponse
 */
CreateUserSuppressionResponse Client::createUserSuppression(const CreateUserSuppressionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createUserSuppressionWithOptions(request, runtime);
}

/**
 * @summary Configures auto-renewal for an IP address.
 *
 * @param request DedicatedIpAutoRenewalRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpAutoRenewalResponse
 */
DedicatedIpAutoRenewalResponse Client::dedicatedIpAutoRenewalWithOptions(const DedicatedIpAutoRenewalRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenewal()) {
    query["AutoRenewal"] = request.getAutoRenewal();
  }

  if (!!request.hasBuyResourceIds()) {
    query["BuyResourceIds"] = request.getBuyResourceIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DedicatedIpAutoRenewal"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpAutoRenewalResponse>();
}

/**
 * @summary Configures auto-renewal for an IP address.
 *
 * @param request DedicatedIpAutoRenewalRequest
 * @return DedicatedIpAutoRenewalResponse
 */
DedicatedIpAutoRenewalResponse Client::dedicatedIpAutoRenewal(const DedicatedIpAutoRenewalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpAutoRenewalWithOptions(request, runtime);
}

/**
 * @summary Updates the warm-up method for a purchased IP address.
 *
 * @param request DedicatedIpChangeWarmupTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpChangeWarmupTypeResponse
 */
DedicatedIpChangeWarmupTypeResponse Client::dedicatedIpChangeWarmupTypeWithOptions(const DedicatedIpChangeWarmupTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasWarmupType()) {
    query["WarmupType"] = request.getWarmupType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DedicatedIpChangeWarmupType"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpChangeWarmupTypeResponse>();
}

/**
 * @summary Updates the warm-up method for a purchased IP address.
 *
 * @param request DedicatedIpChangeWarmupTypeRequest
 * @return DedicatedIpChangeWarmupTypeResponse
 */
DedicatedIpChangeWarmupTypeResponse Client::dedicatedIpChangeWarmupType(const DedicatedIpChangeWarmupTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpChangeWarmupTypeWithOptions(request, runtime);
}

/**
 * @summary Lists the purchased IP addresses.
 *
 * @param request DedicatedIpListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpListResponse
 */
DedicatedIpListResponse Client::dedicatedIpListWithOptions(const DedicatedIpListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DedicatedIpList"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpListResponse>();
}

/**
 * @summary Lists the purchased IP addresses.
 *
 * @param request DedicatedIpListRequest
 * @return DedicatedIpListResponse
 */
DedicatedIpListResponse Client::dedicatedIpList(const DedicatedIpListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpListWithOptions(request, runtime);
}

/**
 * @summary Lists the IP addresses that are not added to the IP pool for IP pool configuration.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpNonePoolListResponse
 */
DedicatedIpNonePoolListResponse Client::dedicatedIpNonePoolListWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "DedicatedIpNonePoolList"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpNonePoolListResponse>();
}

/**
 * @summary Lists the IP addresses that are not added to the IP pool for IP pool configuration.
 *
 * @return DedicatedIpNonePoolListResponse
 */
DedicatedIpNonePoolListResponse Client::dedicatedIpNonePoolList() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpNonePoolListWithOptions(runtime);
}

/**
 * @summary Creates an IP address pool.
 *
 * @param request DedicatedIpPoolCreateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpPoolCreateResponse
 */
DedicatedIpPoolCreateResponse Client::dedicatedIpPoolCreateWithOptions(const DedicatedIpPoolCreateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBuyResourceIds()) {
    query["BuyResourceIds"] = request.getBuyResourceIds();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DedicatedIpPoolCreate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpPoolCreateResponse>();
}

/**
 * @summary Creates an IP address pool.
 *
 * @param request DedicatedIpPoolCreateRequest
 * @return DedicatedIpPoolCreateResponse
 */
DedicatedIpPoolCreateResponse Client::dedicatedIpPoolCreate(const DedicatedIpPoolCreateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpPoolCreateWithOptions(request, runtime);
}

/**
 * @summary Deletes an IP pool.
 *
 * @param request DedicatedIpPoolDeleteRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpPoolDeleteResponse
 */
DedicatedIpPoolDeleteResponse Client::dedicatedIpPoolDeleteWithOptions(const DedicatedIpPoolDeleteRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DedicatedIpPoolDelete"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpPoolDeleteResponse>();
}

/**
 * @summary Deletes an IP pool.
 *
 * @param request DedicatedIpPoolDeleteRequest
 * @return DedicatedIpPoolDeleteResponse
 */
DedicatedIpPoolDeleteResponse Client::dedicatedIpPoolDelete(const DedicatedIpPoolDeleteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpPoolDeleteWithOptions(request, runtime);
}

/**
 * @summary Lists IP pools.
 *
 * @param request DedicatedIpPoolListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpPoolListResponse
 */
DedicatedIpPoolListResponse Client::dedicatedIpPoolListWithOptions(const DedicatedIpPoolListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPoolId()) {
    query["PoolId"] = request.getPoolId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DedicatedIpPoolList"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpPoolListResponse>();
}

/**
 * @summary Lists IP pools.
 *
 * @param request DedicatedIpPoolListRequest
 * @return DedicatedIpPoolListResponse
 */
DedicatedIpPoolListResponse Client::dedicatedIpPoolList(const DedicatedIpPoolListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpPoolListWithOptions(request, runtime);
}

/**
 * @summary Updates an IP address pool.
 *
 * @param request DedicatedIpPoolUpdateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DedicatedIpPoolUpdateResponse
 */
DedicatedIpPoolUpdateResponse Client::dedicatedIpPoolUpdateWithOptions(const DedicatedIpPoolUpdateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBuyResourceIds()) {
    query["BuyResourceIds"] = request.getBuyResourceIds();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasUpdateResource()) {
    query["UpdateResource"] = request.getUpdateResource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DedicatedIpPoolUpdate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DedicatedIpPoolUpdateResponse>();
}

/**
 * @summary Updates an IP address pool.
 *
 * @param request DedicatedIpPoolUpdateRequest
 * @return DedicatedIpPoolUpdateResponse
 */
DedicatedIpPoolUpdateResponse Client::dedicatedIpPoolUpdate(const DedicatedIpPoolUpdateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dedicatedIpPoolUpdateWithOptions(request, runtime);
}

/**
 * @summary Delete Domain
 *
 * @param request DeleteDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDomainResponse
 */
DeleteDomainResponse Client::deleteDomainWithOptions(const DeleteDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainId()) {
    query["DomainId"] = request.getDomainId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDomain"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDomainResponse>();
}

/**
 * @summary Delete Domain
 *
 * @param request DeleteDomainRequest
 * @return DeleteDomainResponse
 */
DeleteDomainResponse Client::deleteDomain(const DeleteDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDomainWithOptions(request, runtime);
}

/**
 * @summary Remove invalid addresses from the invalid address database
 *
 * @param request DeleteInvalidAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteInvalidAddressResponse
 */
DeleteInvalidAddressResponse Client::deleteInvalidAddressWithOptions(const DeleteInvalidAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasToAddress()) {
    query["ToAddress"] = request.getToAddress();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteInvalidAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteInvalidAddressResponse>();
}

/**
 * @summary Remove invalid addresses from the invalid address database
 *
 * @param request DeleteInvalidAddressRequest
 * @return DeleteInvalidAddressResponse
 */
DeleteInvalidAddressResponse Client::deleteInvalidAddress(const DeleteInvalidAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteInvalidAddressWithOptions(request, runtime);
}

/**
 * @summary Deletes IP protection information.
 *
 * @param request DeleteIpfilterByEdmIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpfilterByEdmIdResponse
 */
DeleteIpfilterByEdmIdResponse Client::deleteIpfilterByEdmIdWithOptions(const DeleteIpfilterByEdmIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromType()) {
    query["FromType"] = request.getFromType();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIpfilterByEdmId"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpfilterByEdmIdResponse>();
}

/**
 * @summary Deletes IP protection information.
 *
 * @param request DeleteIpfilterByEdmIdRequest
 * @return DeleteIpfilterByEdmIdResponse
 */
DeleteIpfilterByEdmIdResponse Client::deleteIpfilterByEdmId(const DeleteIpfilterByEdmIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpfilterByEdmIdWithOptions(request, runtime);
}

/**
 * @summary Delete Mail Address
 *
 * @param request DeleteMailAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMailAddressResponse
 */
DeleteMailAddressResponse Client::deleteMailAddressWithOptions(const DeleteMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMailAddressId()) {
    query["MailAddressId"] = request.getMailAddressId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMailAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMailAddressResponse>();
}

/**
 * @summary Delete Mail Address
 *
 * @param request DeleteMailAddressRequest
 * @return DeleteMailAddressResponse
 */
DeleteMailAddressResponse Client::deleteMailAddress(const DeleteMailAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMailAddressWithOptions(request, runtime);
}

/**
 * @summary Delete Receiver List
 *
 * @param request DeleteReceiverRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteReceiverResponse
 */
DeleteReceiverResponse Client::deleteReceiverWithOptions(const DeleteReceiverRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReceiverId()) {
    query["ReceiverId"] = request.getReceiverId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteReceiver"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteReceiverResponse>();
}

/**
 * @summary Delete Receiver List
 *
 * @param request DeleteReceiverRequest
 * @return DeleteReceiverResponse
 */
DeleteReceiverResponse Client::deleteReceiver(const DeleteReceiverRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteReceiverWithOptions(request, runtime);
}

/**
 * @summary Delete a Single Recipient
 *
 * @param request DeleteReceiverDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteReceiverDetailResponse
 */
DeleteReceiverDetailResponse Client::deleteReceiverDetailWithOptions(const DeleteReceiverDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReceiverId()) {
    query["ReceiverId"] = request.getReceiverId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteReceiverDetail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteReceiverDetailResponse>();
}

/**
 * @summary Delete a Single Recipient
 *
 * @param request DeleteReceiverDetailRequest
 * @return DeleteReceiverDetailResponse
 */
DeleteReceiverDetailResponse Client::deleteReceiverDetail(const DeleteReceiverDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteReceiverDetailWithOptions(request, runtime);
}

/**
 * @summary Delete Tag
 *
 * @param request DeleteTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTagResponse
 */
DeleteTagResponse Client::deleteTagWithOptions(const DeleteTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTagId()) {
    query["TagId"] = request.getTagId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTag"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTagResponse>();
}

/**
 * @summary Delete Tag
 *
 * @param request DeleteTagRequest
 * @return DeleteTagResponse
 */
DeleteTagResponse Client::deleteTag(const DeleteTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTagWithOptions(request, runtime);
}

/**
 * @summary Queries template information.
 *
 * @param request DeleteTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTemplateResponse
 */
DeleteTemplateResponse Client::deleteTemplateWithOptions(const DeleteTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromType()) {
    query["FromType"] = request.getFromType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTemplate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTemplateResponse>();
}

/**
 * @summary Queries template information.
 *
 * @param request DeleteTemplateRequest
 * @return DeleteTemplateResponse
 */
DeleteTemplateResponse Client::deleteTemplate(const DeleteTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTemplateWithOptions(request, runtime);
}

/**
 * @summary Deletes the check file after the check is complete.
 *
 * @param request DeleteValidateFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteValidateFileResponse
 */
DeleteValidateFileResponse Client::deleteValidateFileWithOptions(const DeleteValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteValidateFile"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteValidateFileResponse>();
}

/**
 * @summary Deletes the check file after the check is complete.
 *
 * @param request DeleteValidateFileRequest
 * @return DeleteValidateFileResponse
 */
DeleteValidateFileResponse Client::deleteValidateFile(const DeleteValidateFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteValidateFileWithOptions(request, runtime);
}

/**
 * @summary Retrieves account information.
 *
 * @param request DescAccountSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescAccountSummaryResponse
 */
DescAccountSummaryResponse Client::descAccountSummaryWithOptions(const DescAccountSummaryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescAccountSummary"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescAccountSummaryResponse>();
}

/**
 * @summary Retrieves account information.
 *
 * @param request DescAccountSummaryRequest
 * @return DescAccountSummaryResponse
 */
DescAccountSummaryResponse Client::descAccountSummary(const DescAccountSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return descAccountSummaryWithOptions(request, runtime);
}

/**
 * @summary Configures a domain name.
 *
 * @param request DescDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescDomainResponse
 */
DescDomainResponse Client::descDomainWithOptions(const DescDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainId()) {
    query["DomainId"] = request.getDomainId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRequireRealTimeDnsRecords()) {
    query["RequireRealTimeDnsRecords"] = request.getRequireRealTimeDnsRecords();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescDomain"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescDomainResponse>();
}

/**
 * @summary Configures a domain name.
 *
 * @param request DescDomainRequest
 * @return DescDomainResponse
 */
DescDomainResponse Client::descDomain(const DescDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return descDomainWithOptions(request, runtime);
}

/**
 * @summary Queries template information.
 *
 * @description Queries template information.
 *
 * @param request DescTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescTemplateResponse
 */
DescTemplateResponse Client::descTemplateWithOptions(const DescTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromType()) {
    query["FromType"] = request.getFromType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescTemplate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescTemplateResponse>();
}

/**
 * @summary Queries template information.
 *
 * @description Queries template information.
 *
 * @param request DescTemplateRequest
 * @return DescTemplateResponse
 */
DescTemplateResponse Client::descTemplate(const DescTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return descTemplateWithOptions(request, runtime);
}

/**
 * @summary 获取专属ip的预热详情信息
 *
 * @param request GetDedicatedIpWarmUpDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDedicatedIpWarmUpDetailResponse
 */
GetDedicatedIpWarmUpDetailResponse Client::getDedicatedIpWarmUpDetailWithOptions(const GetDedicatedIpWarmUpDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDedicatedIp()) {
    query["DedicatedIp"] = request.getDedicatedIp();
  }

  if (!!request.hasEndDayMark()) {
    query["EndDayMark"] = request.getEndDayMark();
  }

  if (!!request.hasEsp()) {
    query["Esp"] = request.getEsp();
  }

  if (!!request.hasStartDayMark()) {
    query["StartDayMark"] = request.getStartDayMark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDedicatedIpWarmUpDetail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDedicatedIpWarmUpDetailResponse>();
}

/**
 * @summary 获取专属ip的预热详情信息
 *
 * @param request GetDedicatedIpWarmUpDetailRequest
 * @return GetDedicatedIpWarmUpDetailResponse
 */
GetDedicatedIpWarmUpDetailResponse Client::getDedicatedIpWarmUpDetail(const GetDedicatedIpWarmUpDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDedicatedIpWarmUpDetailWithOptions(request, runtime);
}

/**
 * @summary 获取专属ip的预热信息
 *
 * @param request GetDedicatedIpWarmUpInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDedicatedIpWarmUpInfoResponse
 */
GetDedicatedIpWarmUpInfoResponse Client::getDedicatedIpWarmUpInfoWithOptions(const GetDedicatedIpWarmUpInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDedicatedIp()) {
    query["DedicatedIp"] = request.getDedicatedIp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDedicatedIpWarmUpInfo"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDedicatedIpWarmUpInfoResponse>();
}

/**
 * @summary 获取专属ip的预热信息
 *
 * @param request GetDedicatedIpWarmUpInfoRequest
 * @return GetDedicatedIpWarmUpInfoResponse
 */
GetDedicatedIpWarmUpInfoResponse Client::getDedicatedIpWarmUpInfo(const GetDedicatedIpWarmUpInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDedicatedIpWarmUpInfoWithOptions(request, runtime);
}

/**
 * @summary Get IP Protection Information
 *
 * @param request GetIpProtectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIpProtectionResponse
 */
GetIpProtectionResponse Client::getIpProtectionWithOptions(const GetIpProtectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIpProtection"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIpProtectionResponse>();
}

/**
 * @summary Get IP Protection Information
 *
 * @param request GetIpProtectionRequest
 * @return GetIpProtectionResponse
 */
GetIpProtectionResponse Client::getIpProtection(const GetIpProtectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIpProtectionWithOptions(request, runtime);
}

/**
 * @summary Retrieve IP Protection Information
 *
 * @param request GetIpfilterListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIpfilterListResponse
 */
GetIpfilterListResponse Client::getIpfilterListWithOptions(const GetIpfilterListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIpfilterList"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIpfilterListResponse>();
}

/**
 * @summary Retrieve IP Protection Information
 *
 * @param request GetIpfilterListRequest
 * @return GetIpfilterListResponse
 */
GetIpfilterListResponse Client::getIpfilterList(const GetIpfilterListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIpfilterListWithOptions(request, runtime);
}

/**
 * @summary 获取sendify免登链接
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSendifyAutoLoginURLResponse
 */
GetSendifyAutoLoginURLResponse Client::getSendifyAutoLoginURLWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetSendifyAutoLoginURL"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSendifyAutoLoginURLResponse>();
}

/**
 * @summary 获取sendify免登链接
 *
 * @return GetSendifyAutoLoginURLResponse
 */
GetSendifyAutoLoginURLResponse Client::getSendifyAutoLoginURL() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSendifyAutoLoginURLWithOptions(runtime);
}

/**
 * @summary 免费试用Sendify
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSendifyInfoResponse
 */
GetSendifyInfoResponse Client::getSendifyInfoWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetSendifyInfo"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSendifyInfoResponse>();
}

/**
 * @summary 免费试用Sendify
 *
 * @return GetSendifyInfoResponse
 */
GetSendifyInfoResponse Client::getSendifyInfo() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSendifyInfoWithOptions(runtime);
}

/**
 * @summary 获取用户无效地址级别配置
 *
 * @param request GetSuppressionListLevelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSuppressionListLevelResponse
 */
GetSuppressionListLevelResponse Client::getSuppressionListLevelWithOptions(const GetSuppressionListLevelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSuppressionListLevel"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSuppressionListLevelResponse>();
}

/**
 * @summary 获取用户无效地址级别配置
 *
 * @param request GetSuppressionListLevelRequest
 * @return GetSuppressionListLevelResponse
 */
GetSuppressionListLevelResponse Client::getSuppressionListLevel(const GetSuppressionListLevelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSuppressionListLevelWithOptions(request, runtime);
}

/**
 * @summary Retrieves sending data for email tracking.
 *
 * @param request GetTrackListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTrackListResponse
 */
GetTrackListResponse Client::getTrackListWithOptions(const GetTrackListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasConfigSetId()) {
    query["ConfigSetId"] = request.getConfigSetId();
  }

  if (!!request.hasDedicatedIp()) {
    query["DedicatedIp"] = request.getDedicatedIp();
  }

  if (!!request.hasDedicatedIpPoolId()) {
    query["DedicatedIpPoolId"] = request.getDedicatedIpPoolId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEsp()) {
    query["Esp"] = request.getEsp();
  }

  if (!!request.hasOffset()) {
    query["Offset"] = request.getOffset();
  }

  if (!!request.hasOffsetCreateTime()) {
    query["OffsetCreateTime"] = request.getOffsetCreateTime();
  }

  if (!!request.hasOffsetCreateTimeDesc()) {
    query["OffsetCreateTimeDesc"] = request.getOffsetCreateTimeDesc();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  if (!!request.hasTotal()) {
    query["Total"] = request.getTotal();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTrackList"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTrackListResponse>();
}

/**
 * @summary Retrieves sending data for email tracking.
 *
 * @param request GetTrackListRequest
 * @return GetTrackListResponse
 */
GetTrackListResponse Client::getTrackList(const GetTrackListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTrackListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the sending data for email tracking under specified conditions.
 *
 * @param request GetTrackListByMailFromAndTagNameRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTrackListByMailFromAndTagNameResponse
 */
GetTrackListByMailFromAndTagNameResponse Client::getTrackListByMailFromAndTagNameWithOptions(const GetTrackListByMailFromAndTagNameRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasConfigSetId()) {
    query["ConfigSetId"] = request.getConfigSetId();
  }

  if (!!request.hasDedicatedIp()) {
    query["DedicatedIp"] = request.getDedicatedIp();
  }

  if (!!request.hasDedicatedIpPoolId()) {
    query["DedicatedIpPoolId"] = request.getDedicatedIpPoolId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEsp()) {
    query["Esp"] = request.getEsp();
  }

  if (!!request.hasOffset()) {
    query["Offset"] = request.getOffset();
  }

  if (!!request.hasOffsetCreateTime()) {
    query["OffsetCreateTime"] = request.getOffsetCreateTime();
  }

  if (!!request.hasOffsetCreateTimeDesc()) {
    query["OffsetCreateTimeDesc"] = request.getOffsetCreateTimeDesc();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  if (!!request.hasTotal()) {
    query["Total"] = request.getTotal();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTrackListByMailFromAndTagName"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTrackListByMailFromAndTagNameResponse>();
}

/**
 * @summary Retrieves the sending data for email tracking under specified conditions.
 *
 * @param request GetTrackListByMailFromAndTagNameRequest
 * @return GetTrackListByMailFromAndTagNameResponse
 */
GetTrackListByMailFromAndTagNameResponse Client::getTrackListByMailFromAndTagName(const GetTrackListByMailFromAndTagNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTrackListByMailFromAndTagNameWithOptions(request, runtime);
}

/**
 * @summary Get Account Details
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserResponse
 */
GetUserResponse Client::getUserWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetUser"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserResponse>();
}

/**
 * @summary Get Account Details
 *
 * @return GetUserResponse
 */
GetUserResponse Client::getUser() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserWithOptions(runtime);
}

/**
 * @summary Retrieves the results file of a batch validation task.
 *
 * @param request GetValidateFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetValidateFileResponse
 */
GetValidateFileResponse Client::getValidateFileWithOptions(const GetValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetValidateFile"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetValidateFileResponse>();
}

/**
 * @summary Retrieves the results file of a batch validation task.
 *
 * @param request GetValidateFileRequest
 * @return GetValidateFileResponse
 */
GetValidateFileResponse Client::getValidateFile(const GetValidateFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getValidateFileWithOptions(request, runtime);
}

/**
 * @summary Retrieves the status of a file validation task.
 *
 * @param request GetValidateFileStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetValidateFileStatusResponse
 */
GetValidateFileStatusResponse Client::getValidateFileStatusWithOptions(const GetValidateFileStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetValidateFileStatus"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetValidateFileStatusResponse>();
}

/**
 * @summary Retrieves the status of a file validation task.
 *
 * @param request GetValidateFileStatusRequest
 * @return GetValidateFileStatusResponse
 */
GetValidateFileStatusResponse Client::getValidateFileStatus(const GetValidateFileStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getValidateFileStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the email validation quota.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetValidationQuotaResponse
 */
GetValidationQuotaResponse Client::getValidationQuotaWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetValidationQuota"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetValidationQuotaResponse>();
}

/**
 * @summary Retrieves the email validation quota.
 *
 * @return GetValidationQuotaResponse
 */
GetValidationQuotaResponse Client::getValidationQuota() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getValidationQuotaWithOptions(runtime);
}

/**
 * @summary Queries the email sending blacklist.
 *
 * @description Queries data about unsubscribes or spam reports.
 *
 * @param request ListBlockSendingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBlockSendingResponse
 */
ListBlockSendingResponse Client::listBlockSendingWithOptions(const ListBlockSendingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasBlockEmail()) {
    query["BlockEmail"] = request.getBlockEmail();
  }

  if (!!request.hasBlockType()) {
    query["BlockType"] = request.getBlockType();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSenderEmail()) {
    query["SenderEmail"] = request.getSenderEmail();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListBlockSending"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBlockSendingResponse>();
}

/**
 * @summary Queries the email sending blacklist.
 *
 * @description Queries data about unsubscribes or spam reports.
 *
 * @param request ListBlockSendingRequest
 * @return ListBlockSendingResponse
 */
ListBlockSendingResponse Client::listBlockSending(const ListBlockSendingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listBlockSendingWithOptions(request, runtime);
}

/**
 * @summary List User Invalid Addresses.
 *
 * @param request ListUserSuppressionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserSuppressionResponse
 */
ListUserSuppressionResponse Client::listUserSuppressionWithOptions(const ListUserSuppressionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddress()) {
    query["Address"] = request.getAddress();
  }

  if (!!request.hasEndBounceTime()) {
    query["EndBounceTime"] = request.getEndBounceTime();
  }

  if (!!request.hasEndCreateTime()) {
    query["EndCreateTime"] = request.getEndCreateTime();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartBounceTime()) {
    query["StartBounceTime"] = request.getStartBounceTime();
  }

  if (!!request.hasStartCreateTime()) {
    query["StartCreateTime"] = request.getStartCreateTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUserSuppression"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserSuppressionResponse>();
}

/**
 * @summary List User Invalid Addresses.
 *
 * @param request ListUserSuppressionRequest
 * @return ListUserSuppressionResponse
 */
ListUserSuppressionResponse Client::listUserSuppression(const ListUserSuppressionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUserSuppressionWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of uploaded validation files.
 *
 * @param request ListValidateFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListValidateFileResponse
 */
ListValidateFileResponse Client::listValidateFileWithOptions(const ListValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFileKeyword()) {
    query["FileKeyword"] = request.getFileKeyword();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListValidateFile"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListValidateFileResponse>();
}

/**
 * @summary Retrieves a list of uploaded validation files.
 *
 * @param request ListValidateFileRequest
 * @return ListValidateFileResponse
 */
ListValidateFileResponse Client::listValidateFile(const ListValidateFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listValidateFileWithOptions(request, runtime);
}

/**
 * @summary Modify the sending address
 *
 * @param request ModifyMailAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyMailAddressResponse
 */
ModifyMailAddressResponse Client::modifyMailAddressWithOptions(const ModifyMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMailAddressId()) {
    query["MailAddressId"] = request.getMailAddressId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPassword()) {
    query["Password"] = request.getPassword();
  }

  if (!!request.hasReplyAddress()) {
    query["ReplyAddress"] = request.getReplyAddress();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyMailAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyMailAddressResponse>();
}

/**
 * @summary Modify the sending address
 *
 * @param request ModifyMailAddressRequest
 * @return ModifyMailAddressResponse
 */
ModifyMailAddressResponse Client::modifyMailAddress(const ModifyMailAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyMailAddressWithOptions(request, runtime);
}

/**
 * @summary Modify the domain-level password
 *
 * @param request ModifyPWByDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPWByDomainResponse
 */
ModifyPWByDomainResponse Client::modifyPWByDomainWithOptions(const ModifyPWByDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPassword()) {
    query["Password"] = request.getPassword();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyPWByDomain"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPWByDomainResponse>();
}

/**
 * @summary Modify the domain-level password
 *
 * @param request ModifyPWByDomainRequest
 * @return ModifyPWByDomainResponse
 */
ModifyPWByDomainResponse Client::modifyPWByDomain(const ModifyPWByDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPWByDomainWithOptions(request, runtime);
}

/**
 * @summary Modify Tag
 *
 * @param request ModifyTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyTagResponse
 */
ModifyTagResponse Client::modifyTagWithOptions(const ModifyTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTagDescription()) {
    query["TagDescription"] = request.getTagDescription();
  }

  if (!!request.hasTagId()) {
    query["TagId"] = request.getTagId();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyTag"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyTagResponse>();
}

/**
 * @summary Modify Tag
 *
 * @param request ModifyTagRequest
 * @return ModifyTagResponse
 */
ModifyTagResponse Client::modifyTag(const ModifyTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyTagWithOptions(request, runtime);
}

/**
 * @summary Modifies an email template.
 *
 * @param request ModifyTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyTemplateResponse
 */
ModifyTemplateResponse Client::modifyTemplateWithOptions(const ModifyTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromType()) {
    query["FromType"] = request.getFromType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSmsContent()) {
    query["SmsContent"] = request.getSmsContent();
  }

  if (!!request.hasSmsType()) {
    query["SmsType"] = request.getSmsType();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  if (!!request.hasTemplateNickName()) {
    query["TemplateNickName"] = request.getTemplateNickName();
  }

  if (!!request.hasTemplateSubject()) {
    query["TemplateSubject"] = request.getTemplateSubject();
  }

  if (!!request.hasTemplateText()) {
    query["TemplateText"] = request.getTemplateText();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyTemplate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyTemplateResponse>();
}

/**
 * @summary Modifies an email template.
 *
 * @param request ModifyTemplateRequest
 * @return ModifyTemplateResponse
 */
ModifyTemplateResponse Client::modifyTemplate(const ModifyTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyTemplateWithOptions(request, runtime);
}

/**
 * @summary 免费试用Sendify
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenSendifyTrialServiceResponse
 */
OpenSendifyTrialServiceResponse Client::openSendifyTrialServiceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "OpenSendifyTrialService"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenSendifyTrialServiceResponse>();
}

/**
 * @summary 免费试用Sendify
 *
 * @return OpenSendifyTrialServiceResponse
 */
OpenSendifyTrialServiceResponse Client::openSendifyTrialService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openSendifyTrialServiceWithOptions(runtime);
}

/**
 * @summary Query domain information
 *
 * @param request QueryDomainByParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDomainByParamResponse
 */
QueryDomainByParamResponse Client::queryDomainByParamWithOptions(const QueryDomainByParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDomainByParam"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDomainByParamResponse>();
}

/**
 * @summary Query domain information
 *
 * @param request QueryDomainByParamRequest
 * @return QueryDomainByParamResponse
 */
QueryDomainByParamResponse Client::queryDomainByParam(const QueryDomainByParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDomainByParamWithOptions(request, runtime);
}

/**
 * @summary Retrieves invalid address information.
 *
 * @description Retrieves deduplicated invalid address information. If multiple emails are sent to the same invalid address, only the first occurrence is recorded. You must query based on the time when the address was first classified as invalid.
 *
 * @param request QueryInvalidAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryInvalidAddressResponse
 */
QueryInvalidAddressResponse Client::queryInvalidAddressWithOptions(const QueryInvalidAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasLength()) {
    query["Length"] = request.getLength();
  }

  if (!!request.hasNextStart()) {
    query["NextStart"] = request.getNextStart();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryInvalidAddress"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryInvalidAddressResponse>();
}

/**
 * @summary Retrieves invalid address information.
 *
 * @description Retrieves deduplicated invalid address information. If multiple emails are sent to the same invalid address, only the first occurrence is recorded. You must query based on the time when the address was first classified as invalid.
 *
 * @param request QueryInvalidAddressRequest
 * @return QueryInvalidAddressResponse
 */
QueryInvalidAddressResponse Client::queryInvalidAddress(const QueryInvalidAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryInvalidAddressWithOptions(request, runtime);
}

/**
 * @summary Queries the list of sender addresses.
 *
 * @param request QueryMailAddressByParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMailAddressByParamResponse
 */
QueryMailAddressByParamResponse Client::queryMailAddressByParamWithOptions(const QueryMailAddressByParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSendtype()) {
    query["Sendtype"] = request.getSendtype();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMailAddressByParam"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMailAddressByParamResponse>();
}

/**
 * @summary Queries the list of sender addresses.
 *
 * @param request QueryMailAddressByParamRequest
 * @return QueryMailAddressByParamResponse
 */
QueryMailAddressByParamResponse Client::queryMailAddressByParam(const QueryMailAddressByParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMailAddressByParamWithOptions(request, runtime);
}

/**
 * @summary Retrieves recipient lists.
 *
 * @param request QueryReceiverByParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryReceiverByParamResponse
 */
QueryReceiverByParamResponse Client::queryReceiverByParamWithOptions(const QueryReceiverByParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryReceiverByParam"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryReceiverByParamResponse>();
}

/**
 * @summary Retrieves recipient lists.
 *
 * @param request QueryReceiverByParamRequest
 * @return QueryReceiverByParamResponse
 */
QueryReceiverByParamResponse Client::queryReceiverByParam(const QueryReceiverByParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryReceiverByParamWithOptions(request, runtime);
}

/**
 * @summary Retrieve detailed information about a recipient list
 *
 * @param request QueryReceiverDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryReceiverDetailResponse
 */
QueryReceiverDetailResponse Client::queryReceiverDetailWithOptions(const QueryReceiverDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasNextStart()) {
    query["NextStart"] = request.getNextStart();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasReceiverId()) {
    query["ReceiverId"] = request.getReceiverId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryReceiverDetail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryReceiverDetailResponse>();
}

/**
 * @summary Retrieve detailed information about a recipient list
 *
 * @param request QueryReceiverDetailRequest
 * @return QueryReceiverDetailResponse
 */
QueryReceiverDetailResponse Client::queryReceiverDetail(const QueryReceiverDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryReceiverDetailWithOptions(request, runtime);
}

/**
 * @summary Retrieves tags.
 *
 * @param request QueryTagByParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTagByParamResponse
 */
QueryTagByParamResponse Client::queryTagByParamWithOptions(const QueryTagByParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTagByParam"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTagByParamResponse>();
}

/**
 * @summary Retrieves tags.
 *
 * @param request QueryTagByParamRequest
 * @return QueryTagByParamResponse
 */
QueryTagByParamResponse Client::queryTagByParam(const QueryTagByParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTagByParamWithOptions(request, runtime);
}

/**
 * @summary Queries tasks.
 *
 * @param request QueryTaskByParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTaskByParamResponse
 */
QueryTaskByParamResponse Client::queryTaskByParamWithOptions(const QueryTaskByParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTaskByParam"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTaskByParamResponse>();
}

/**
 * @summary Queries tasks.
 *
 * @param request QueryTaskByParamRequest
 * @return QueryTaskByParamResponse
 */
QueryTaskByParamResponse Client::queryTaskByParam(const QueryTaskByParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTaskByParamWithOptions(request, runtime);
}

/**
 * @summary Queries the template list information by using paging.
 *
 * @description Queries the template list information by using paging.
 *
 * @param request QueryTemplateByParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTemplateByParamResponse
 */
QueryTemplateByParamResponse Client::queryTemplateByParamWithOptions(const QueryTemplateByParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFromType()) {
    query["FromType"] = request.getFromType();
  }

  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTemplateByParam"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTemplateByParamResponse>();
}

/**
 * @summary Queries the template list information by using paging.
 *
 * @description Queries the template list information by using paging.
 *
 * @param request QueryTemplateByParamRequest
 * @return QueryTemplateByParamResponse
 */
QueryTemplateByParamResponse Client::queryTemplateByParam(const QueryTemplateByParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTemplateByParamWithOptions(request, runtime);
}

/**
 * @summary Deletes invalid addresses from the individual-level suppression list (system-identified and manually entered).
 *
 * @param request RemoveUserSuppressionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveUserSuppressionResponse
 */
RemoveUserSuppressionResponse Client::removeUserSuppressionWithOptions(const RemoveUserSuppressionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSuppressionIds()) {
    query["SuppressionIds"] = request.getSuppressionIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveUserSuppression"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveUserSuppressionResponse>();
}

/**
 * @summary Deletes invalid addresses from the individual-level suppression list (system-identified and manually entered).
 *
 * @param request RemoveUserSuppressionRequest
 * @return RemoveUserSuppressionResponse
 */
RemoveUserSuppressionResponse Client::removeUserSuppression(const RemoveUserSuppressionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeUserSuppressionWithOptions(request, runtime);
}

/**
 * @summary Creates a single recipient.
 *
 * @param request SaveReceiverDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveReceiverDetailResponse
 */
SaveReceiverDetailResponse Client::saveReceiverDetailWithOptions(const SaveReceiverDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomDetail()) {
    query["CustomDetail"] = request.getCustomDetail();
  }

  if (!!request.hasDetail()) {
    query["Detail"] = request.getDetail();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReceiverId()) {
    query["ReceiverId"] = request.getReceiverId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SaveReceiverDetail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveReceiverDetailResponse>();
}

/**
 * @summary Creates a single recipient.
 *
 * @param request SaveReceiverDetailRequest
 * @return SaveReceiverDetailResponse
 */
SaveReceiverDetailResponse Client::saveReceiverDetail(const SaveReceiverDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveReceiverDetailWithOptions(request, runtime);
}

/**
 * @summary Sends a test email using a template.
 *
 * @param request SendTestByTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendTestByTemplateResponse
 */
SendTestByTemplateResponse Client::sendTestByTemplateWithOptions(const SendTestByTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasBirthday()) {
    query["Birthday"] = request.getBirthday();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasGender()) {
    query["Gender"] = request.getGender();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasNickName()) {
    query["NickName"] = request.getNickName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  if (!!request.hasTemplateParams()) {
    query["TemplateParams"] = request.getTemplateParams();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendTestByTemplate"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendTestByTemplateResponse>();
}

/**
 * @summary Sends a test email using a template.
 *
 * @param request SendTestByTemplateRequest
 * @return SendTestByTemplateResponse
 */
SendTestByTemplateResponse Client::sendTestByTemplate(const SendTestByTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendTestByTemplateWithOptions(request, runtime);
}

/**
 * @summary You can upload the list of addresses to be verified.
 *
 * @param request SendValidateFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendValidateFileResponse
 */
SendValidateFileResponse Client::sendValidateFileWithOptions(const SendValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressColumn()) {
    query["AddressColumn"] = request.getAddressColumn();
  }

  if (!!request.hasFileName()) {
    query["FileName"] = request.getFileName();
  }

  if (!!request.hasFileUrl()) {
    query["FileUrl"] = request.getFileUrl();
  }

  if (!!request.hasHasHeaderRow()) {
    query["HasHeaderRow"] = request.getHasHeaderRow();
  }

  if (!!request.hasRemoveDuplicate()) {
    query["RemoveDuplicate"] = request.getRemoveDuplicate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendValidateFile"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendValidateFileResponse>();
}

/**
 * @summary You can upload the list of addresses to be verified.
 *
 * @param request SendValidateFileRequest
 * @return SendValidateFileResponse
 */
SendValidateFileResponse Client::sendValidateFile(const SendValidateFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendValidateFileWithOptions(request, runtime);
}

SendValidateFileResponse Client::sendValidateFileAdvance(const SendValidateFileAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Dm"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  SendValidateFileRequest sendValidateFileReq = SendValidateFileRequest();
  Utils::Utils::convert(request, sendValidateFileReq);
  if (!!request.hasFileUrlObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFileUrlObject()},
      {"contentType" , ""}
    }));
    ossHeader = json({
      {"host" , authResponseBody.at("Endpoint")},
      {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
      {"policy" , authResponseBody.at("EncodedPolicy")},
      {"Signature" , authResponseBody.at("Signature")},
      {"key" , authResponseBody.at("ObjectKey")},
      {"file" , fileObj},
      {"success_action_status" , "201"}
    });
    _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
    sendValidateFileReq.setFileUrl(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  SendValidateFileResponse sendValidateFileResp = sendValidateFileWithOptions(sendValidateFileReq, runtime);
  return sendValidateFileResp;
}

/**
 * @summary Retrieves sending data based on specified conditions.
 *
 * @param request SenderStatisticsByTagNameAndBatchIDRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SenderStatisticsByTagNameAndBatchIDResponse
 */
SenderStatisticsByTagNameAndBatchIDResponse Client::senderStatisticsByTagNameAndBatchIDWithOptions(const SenderStatisticsByTagNameAndBatchIDRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDedicatedIp()) {
    query["DedicatedIp"] = request.getDedicatedIp();
  }

  if (!!request.hasDedicatedIpPoolId()) {
    query["DedicatedIpPoolId"] = request.getDedicatedIpPoolId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEsp()) {
    query["Esp"] = request.getEsp();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SenderStatisticsByTagNameAndBatchID"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SenderStatisticsByTagNameAndBatchIDResponse>();
}

/**
 * @summary Retrieves sending data based on specified conditions.
 *
 * @param request SenderStatisticsByTagNameAndBatchIDRequest
 * @return SenderStatisticsByTagNameAndBatchIDResponse
 */
SenderStatisticsByTagNameAndBatchIDResponse Client::senderStatisticsByTagNameAndBatchID(const SenderStatisticsByTagNameAndBatchIDRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return senderStatisticsByTagNameAndBatchIDWithOptions(request, runtime);
}

/**
 * @summary Retrieves email sending details.
 *
 * @param request SenderStatisticsDetailByParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SenderStatisticsDetailByParamResponse
 */
SenderStatisticsDetailByParamResponse Client::senderStatisticsDetailByParamWithOptions(const SenderStatisticsDetailByParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasConfigSetId()) {
    query["ConfigSetId"] = request.getConfigSetId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasIpPoolId()) {
    query["IpPoolId"] = request.getIpPoolId();
  }

  if (!!request.hasLength()) {
    query["Length"] = request.getLength();
  }

  if (!!request.hasNextStart()) {
    query["NextStart"] = request.getNextStart();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  if (!!request.hasToAddress()) {
    query["ToAddress"] = request.getToAddress();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SenderStatisticsDetailByParam"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SenderStatisticsDetailByParamResponse>();
}

/**
 * @summary Retrieves email sending details.
 *
 * @param request SenderStatisticsDetailByParamRequest
 * @return SenderStatisticsDetailByParamResponse
 */
SenderStatisticsDetailByParamResponse Client::senderStatisticsDetailByParam(const SenderStatisticsDetailByParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return senderStatisticsDetailByParamWithOptions(request, runtime);
}

/**
 * @summary 设置用户无效地址级别配置
 *
 * @param request SetSuppressionListLevelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetSuppressionListLevelResponse
 */
SetSuppressionListLevelResponse Client::setSuppressionListLevelWithOptions(const SetSuppressionListLevelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSuppressionListLevel()) {
    query["SuppressionListLevel"] = request.getSuppressionListLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetSuppressionListLevel"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetSuppressionListLevelResponse>();
}

/**
 * @summary 设置用户无效地址级别配置
 *
 * @param request SetSuppressionListLevelRequest
 * @return SetSuppressionListLevelResponse
 */
SetSuppressionListLevelResponse Client::setSuppressionListLevel(const SetSuppressionListLevelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setSuppressionListLevelWithOptions(request, runtime);
}

/**
 * @summary Sends a single email.
 *
 * @param tmpReq SingleSendMailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SingleSendMailResponse
 */
SingleSendMailResponse Client::singleSendMailWithOptions(const SingleSendMailRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SingleSendMailShrinkRequest request = SingleSendMailShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTemplate()) {
    request.setTemplateShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTemplate(), "Template", "json"));
  }

  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAddressType()) {
    body["AddressType"] = request.getAddressType();
  }

  if (!!request.hasAttachments()) {
    body["Attachments"] = request.getAttachments();
  }

  if (!!request.hasBccAddress()) {
    body["BccAddress"] = request.getBccAddress();
  }

  if (!!request.hasClickTrace()) {
    body["ClickTrace"] = request.getClickTrace();
  }

  if (!!request.hasDomainAuth()) {
    body["DomainAuth"] = request.getDomainAuth();
  }

  if (!!request.hasFromAlias()) {
    body["FromAlias"] = request.getFromAlias();
  }

  if (!!request.hasHeaders()) {
    body["Headers"] = request.getHeaders();
  }

  if (!!request.hasHtmlBody()) {
    body["HtmlBody"] = request.getHtmlBody();
  }

  if (!!request.hasIpPoolId()) {
    body["IpPoolId"] = request.getIpPoolId();
  }

  if (!!request.hasReplyAddress()) {
    body["ReplyAddress"] = request.getReplyAddress();
  }

  if (!!request.hasReplyAddressAlias()) {
    body["ReplyAddressAlias"] = request.getReplyAddressAlias();
  }

  if (!!request.hasReplyToAddress()) {
    body["ReplyToAddress"] = request.getReplyToAddress();
  }

  if (!!request.hasSubject()) {
    body["Subject"] = request.getSubject();
  }

  if (!!request.hasTagName()) {
    body["TagName"] = request.getTagName();
  }

  if (!!request.hasTemplateShrink()) {
    body["Template"] = request.getTemplateShrink();
  }

  if (!!request.hasTextBody()) {
    body["TextBody"] = request.getTextBody();
  }

  if (!!request.hasToAddress()) {
    body["ToAddress"] = request.getToAddress();
  }

  if (!!request.hasUnSubscribeFilterLevel()) {
    body["UnSubscribeFilterLevel"] = request.getUnSubscribeFilterLevel();
  }

  if (!!request.hasUnSubscribeLinkType()) {
    body["UnSubscribeLinkType"] = request.getUnSubscribeLinkType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SingleSendMail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SingleSendMailResponse>();
}

/**
 * @summary Sends a single email.
 *
 * @param request SingleSendMailRequest
 * @return SingleSendMailResponse
 */
SingleSendMailResponse Client::singleSendMail(const SingleSendMailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return singleSendMailWithOptions(request, runtime);
}

SingleSendMailResponse Client::singleSendMailAdvance(const SingleSendMailAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  // Step 0: init client
  if (Darabonba::isNull(_credential)) {
    throw ClientException(json({
      {"code" , "InvalidCredentials"},
      {"message" , "Please set up the credentials correctly. If you are setting them through environment variables, please ensure that ALIBABA_CLOUD_ACCESS_KEY_ID and ALIBABA_CLOUD_ACCESS_KEY_SECRET are set correctly. See https://help.aliyun.com/zh/sdk/developer-reference/configure-the-alibaba-cloud-accesskey-environment-variable-on-linux-macos-and-windows-systems for more details."}
    }).get<map<string, string>>());
  }

  CredentialModel credentialModel = _credential->getCredential();
  string accessKeyId = credentialModel.getAccessKeyId();
  string accessKeySecret = credentialModel.getAccessKeySecret();
  string securityToken = credentialModel.getSecurityToken();
  string credentialType = credentialModel.getType();
  string openPlatformEndpoint = _openPlatformEndpoint;
  if (Darabonba::isNull(openPlatformEndpoint) || openPlatformEndpoint == "") {
    openPlatformEndpoint = "openplatform.aliyuncs.com";
  }

  if (Darabonba::isNull(credentialType)) {
    credentialType = "access_key";
  }

  AlibabaCloud::OpenApi::Utils::Models::Config authConfig = AlibabaCloud::OpenApi::Utils::Models::Config(json({
    {"accessKeyId" , accessKeyId},
    {"accessKeySecret" , accessKeySecret},
    {"securityToken" , securityToken},
    {"type" , credentialType},
    {"endpoint" , openPlatformEndpoint},
    {"protocol" , _protocol},
    {"regionId" , _regionId}
  }).get<map<string, string>>());
  shared_ptr<OpenApiClient> authClient = make_shared<OpenApiClient>(authConfig);
  map<string, string> authRequest = json({
    {"Product" , "Dm"},
    {"RegionId" , _regionId}
  }).get<map<string, string>>();
  OpenApiRequest authReq = OpenApiRequest(json({
    {"query" , Utils::Utils::query(authRequest)}
  }).get<map<string, map<string, string>>>());
  Params authParams = Params(json({
    {"action" , "AuthorizeFileUpload"},
    {"version" , "2019-12-19"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  json authResponse = {};
  Darabonba::Http::FileField fileObj = FileField();
  json ossHeader = {};
  json tmpBody = {};
  bool useAccelerate = false;
  map<string, string> authResponseBody = {};
  SingleSendMailRequest singleSendMailReq = SingleSendMailRequest();
  Utils::Utils::convert(request, singleSendMailReq);
  if (!!request.hasAttachments()) {
    int32_t i0 = 0;
    for (SingleSendMailAdvanceRequestAttachments item0 : request.getAttachments()) {
      if (!!item0.hasAttachmentUrlObject()) {
        authResponse = authClient->callApi(authParams, authReq, runtime);
        tmpBody = json(authResponse.at("body"));
        useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
        authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
        fileObj = FileField(json({
          {"filename" , authResponseBody.at("ObjectKey")},
          {"content" , item0.getAttachmentUrlObject()},
          {"contentType" , ""}
        }));
        ossHeader = json({
          {"host" , authResponseBody.at("Endpoint")},
          {"OSSAccessKeyId" , authResponseBody.at("AccessKeyId")},
          {"policy" , authResponseBody.at("EncodedPolicy")},
          {"Signature" , authResponseBody.at("Signature")},
          {"key" , authResponseBody.at("ObjectKey")},
          {"file" , fileObj},
          {"success_action_status" , "201"}
        });
        _uploadOSSObject(authResponseBody.at("Bucket"), ossHeader, useAccelerate, runtime);
        SingleSendMailRequestAttachments tmpObj = singleSendMailReq.getAttachments().at(i0);
        tmpObj.setAttachmentUrl(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
        i0++;
      }

    }
  }

  SingleSendMailResponse singleSendMailResp = singleSendMailWithOptions(singleSendMailReq, runtime);
  return singleSendMailResp;
}

/**
 * @summary Removes sending restrictions caused by unsubscribes or complaints.
 *
 * @param request UnblockSendingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnblockSendingResponse
 */
UnblockSendingResponse Client::unblockSendingWithOptions(const UnblockSendingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBlockEmail()) {
    query["BlockEmail"] = request.getBlockEmail();
  }

  if (!!request.hasBlockType()) {
    query["BlockType"] = request.getBlockType();
  }

  if (!!request.hasSenderEmail()) {
    query["SenderEmail"] = request.getSenderEmail();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnblockSending"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnblockSendingResponse>();
}

/**
 * @summary Removes sending restrictions caused by unsubscribes or complaints.
 *
 * @param request UnblockSendingRequest
 * @return UnblockSendingResponse
 */
UnblockSendingResponse Client::unblockSending(const UnblockSendingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unblockSendingWithOptions(request, runtime);
}

/**
 * @summary Update IP Protection API
 *
 * @param request UpdateIpProtectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIpProtectionResponse
 */
UpdateIpProtectionResponse Client::updateIpProtectionWithOptions(const UpdateIpProtectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpProtection()) {
    query["IpProtection"] = request.getIpProtection();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateIpProtection"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIpProtectionResponse>();
}

/**
 * @summary Update IP Protection API
 *
 * @param request UpdateIpProtectionRequest
 * @return UpdateIpProtectionResponse
 */
UpdateIpProtectionResponse Client::updateIpProtection(const UpdateIpProtectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateIpProtectionWithOptions(request, runtime);
}

/**
 * @summary Update account information
 *
 * @param tmpReq UpdateUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUserResponse
 */
UpdateUserResponse Client::updateUserWithOptions(const UpdateUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateUserShrinkRequest request = UpdateUserShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasUser()) {
    request.setUserShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUser(), "User", "json"));
  }

  json body = {};
  if (!!request.hasUserShrink()) {
    body["User"] = request.getUserShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateUser"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUserResponse>();
}

/**
 * @summary Update account information
 *
 * @param request UpdateUserRequest
 * @return UpdateUserResponse
 */
UpdateUserResponse Client::updateUser(const UpdateUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateUserWithOptions(request, runtime);
}

/**
 * @summary Validates an email address.
 *
 * @param request ValidateEmailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateEmailResponse
 */
ValidateEmailResponse Client::validateEmailWithOptions(const ValidateEmailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAsyncOnRateLimit()) {
    query["AsyncOnRateLimit"] = request.getAsyncOnRateLimit();
  }

  if (!!request.hasCheckGraylist()) {
    query["CheckGraylist"] = request.getCheckGraylist();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasProbeType()) {
    query["ProbeType"] = request.getProbeType();
  }

  if (!!request.hasTimeout()) {
    query["Timeout"] = request.getTimeout();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ValidateEmail"},
    {"version" , "2015-11-23"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateEmailResponse>();
}

/**
 * @summary Validates an email address.
 *
 * @param request ValidateEmailRequest
 * @return ValidateEmailResponse
 */
ValidateEmailResponse Client::validateEmail(const ValidateEmailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return validateEmailWithOptions(request, runtime);
}

Darabonba::Json Client::_uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime) {
  string ossPrivateUrl = getOSSPrivateUrl(runtime);
  if (!Darabonba::isNull(ossPrivateUrl) && ossPrivateUrl != "") {
    return postOSSObjectWithURL(ossPrivateUrl, bucketName, form, runtime);
  }

  form["host"] = Utils::Utils::getEndpoint(Darabonba::Convert::stringVal(form.value("host", Darabonba::Json())), useAccelerate, _endpointType);
  return _postOSSObject(bucketName, form, runtime);
}
} // namespace AlibabaCloud
} // namespace Dm20151123