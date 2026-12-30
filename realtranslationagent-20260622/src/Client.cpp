#include <darabonba/Core.hpp>
#include <alibabacloud/RealTranslationAgent20260622.hpp>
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
using namespace AlibabaCloud::OpenApi::Exceptions;
using namespace AlibabaCloud::Credentials::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::RealTranslationAgent20260622::Models;
namespace AlibabaCloud
{
namespace RealTranslationAgent20260622
{

AlibabaCloud::RealTranslationAgent20260622::Client::Client(AlibabaCloud::OpenApi::Utils::Models::Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "RealTranslationAgent";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"public" , "realtranslationagent.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("realtranslationagent", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
  map<string, string> userAgentMetadata_ = this->_attributeMap.hasKey() ?
      this->_attributeMap.getKey() : map<string, string>();
#ifdef DARABONBA_PRODUCT_VERSION
  userAgentMetadata_["productVersion"] = DARABONBA_PRODUCT_VERSION;
#else
  userAgentMetadata_["productVersion"] = "u";
#endif
  userAgentMetadata_["endpointSource"] = this->_endpoint.empty() ? "u" : (this->_endpoint != endpointSource_ ? "l" : "p");
  this->_attributeMap.setKey(userAgentMetadata_);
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
 * @summary Cancels a translation task that is currently running.
 *
 * @description **Billing description**
 * After the task is successfully canceled, the Credits frozen for this translation task will be fully refunded to your account.
 * **Before you begin**
 * - This operation only supports canceling translation tasks that are in the processing state. Tasks that are completed or failed cannot be canceled.
 *
 * @param request CancelTranslationTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelTranslationTaskResponse
 */
CancelTranslationTaskResponse Client::cancelTranslationTaskWithOptions(const CancelTranslationTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
  }

  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CancelTranslationTask"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelTranslationTaskResponse>();
}

/**
 * @summary Cancels a translation task that is currently running.
 *
 * @description **Billing description**
 * After the task is successfully canceled, the Credits frozen for this translation task will be fully refunded to your account.
 * **Before you begin**
 * - This operation only supports canceling translation tasks that are in the processing state. Tasks that are completed or failed cannot be canceled.
 *
 * @param request CancelTranslationTaskRequest
 * @return CancelTranslationTaskResponse
 */
CancelTranslationTaskResponse Client::cancelTranslationTask(const CancelTranslationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelTranslationTaskWithOptions(request, runtime);
}

/**
 * @summary Retrieves the download URL of the original file for a translation task.
 *
 * @param request GetOriginalFileUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOriginalFileUrlResponse
 */
GetOriginalFileUrlResponse Client::getOriginalFileUrlWithOptions(const GetOriginalFileUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
  }

  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetOriginalFileUrl"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOriginalFileUrlResponse>();
}

/**
 * @summary Retrieves the download URL of the original file for a translation task.
 *
 * @param request GetOriginalFileUrlRequest
 * @return GetOriginalFileUrlResponse
 */
GetOriginalFileUrlResponse Client::getOriginalFileUrl(const GetOriginalFileUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOriginalFileUrlWithOptions(request, runtime);
}

/**
 * @summary Retrieves the upload credentials for user-provided subtitles of a video task.
 *
 * @param request GetSubtitleUploadCredentialRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubtitleUploadCredentialResponse
 */
GetSubtitleUploadCredentialResponse Client::getSubtitleUploadCredentialWithOptions(const GetSubtitleUploadCredentialRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
  }

  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetSubtitleUploadCredential"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubtitleUploadCredentialResponse>();
}

/**
 * @summary Retrieves the upload credentials for user-provided subtitles of a video task.
 *
 * @param request GetSubtitleUploadCredentialRequest
 * @return GetSubtitleUploadCredentialResponse
 */
GetSubtitleUploadCredentialResponse Client::getSubtitleUploadCredential(const GetSubtitleUploadCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSubtitleUploadCredentialWithOptions(request, runtime);
}

/**
 * @summary Retrieves the download URL of the translated file for a translation task.
 *
 * @param request GetTranslatedFileUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTranslatedFileUrlResponse
 */
GetTranslatedFileUrlResponse Client::getTranslatedFileUrlWithOptions(const GetTranslatedFileUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
  }

  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetTranslatedFileUrl"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTranslatedFileUrlResponse>();
}

/**
 * @summary Retrieves the download URL of the translated file for a translation task.
 *
 * @param request GetTranslatedFileUrlRequest
 * @return GetTranslatedFileUrlResponse
 */
GetTranslatedFileUrlResponse Client::getTranslatedFileUrl(const GetTranslatedFileUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTranslatedFileUrlWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a translation task.
 *
 * @param request GetTranslationTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTranslationTaskResponse
 */
GetTranslationTaskResponse Client::getTranslationTaskWithOptions(const GetTranslationTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
  }

  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetTranslationTask"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTranslationTaskResponse>();
}

/**
 * @summary Retrieves the details of a translation task.
 *
 * @param request GetTranslationTaskRequest
 * @return GetTranslationTaskResponse
 */
GetTranslationTaskResponse Client::getTranslationTask(const GetTranslationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTranslationTaskWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query of translation tasks.
 *
 * @param request ListTranslationTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTranslationTasksResponse
 */
ListTranslationTasksResponse Client::listTranslationTasksWithOptions(const ListTranslationTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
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

  if (!!request.hasOriginalFileName()) {
    query["OriginalFileName"] = request.getOriginalFileName();
  }

  if (!!request.hasSourceLanguage()) {
    query["SourceLanguage"] = request.getSourceLanguage();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTargetLanguage()) {
    query["TargetLanguage"] = request.getTargetLanguage();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasUseNewCommercialFlow()) {
    query["UseNewCommercialFlow"] = request.getUseNewCommercialFlow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTranslationTasks"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTranslationTasksResponse>();
}

/**
 * @summary Performs a paging query of translation tasks.
 *
 * @param request ListTranslationTasksRequest
 * @return ListTranslationTasksResponse
 */
ListTranslationTasksResponse Client::listTranslationTasks(const ListTranslationTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTranslationTasksWithOptions(request, runtime);
}

/**
 * @summary Submits a translation task. You can pass TaskId to submit a new translation task, or pass BaseTaskId to resubmit a historical task for translation. After a successful submission, the translation task ID and the current task status are returned. You can use the task ID to call subsequent operations to query the translation progress and results.
 *
 * @description **Billing**
 * This operation consumes credits. Before you submit a translation task, make sure that your account has a sufficient credit balance. After you call `UploadTranslationFile`, you can check the `CreditsAvailable` field in the response to confirm whether the current balance meets the requirements of the translation task. For billing details, refer to the `CreditBreakdown` field.
 * **Task submission**
 * - To submit a new translation task, pass the `TaskId` returned by the `UploadTranslationFile` operation.
 * - To resubmit a historical task for translation, pass the ID of a previously submitted translation task, which is `BaseTaskId`.
 * - You must pass either `TaskId` or `BaseTaskId`. You cannot pass both at the same time.
 * **Precautions**
 * - The `Style` parameter takes effect only when the file to be translated is a PPT file. This parameter does not take effect for files in other formats.
 * - For a new task, you can obtain the list of available fonts from the `Fonts` field in the response of `UploadTranslationFile`. For a historical task that is resubmitted for translation, you can obtain the list of available fonts by calling the `GetTranslationTask` operation.
 *
 * @param tmpReq SubmitTranslationTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitTranslationTaskResponse
 */
SubmitTranslationTaskResponse Client::submitTranslationTaskWithOptions(const SubmitTranslationTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SubmitTranslationTaskShrinkRequest request = SubmitTranslationTaskShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasConfig()) {
    request.setConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConfig(), "Config", "json"));
  }

  if (!!tmpReq.hasCustomTerms()) {
    request.setCustomTermsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCustomTerms(), "CustomTerms", "json"));
  }

  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
  }

  if (!!request.hasCustomTermsShrink()) {
    query["CustomTerms"] = request.getCustomTermsShrink();
  }

  json body = {};
  if (!!request.hasBaseTaskId()) {
    body["BaseTaskId"] = request.getBaseTaskId();
  }

  if (!!request.hasConfigShrink()) {
    body["Config"] = request.getConfigShrink();
  }

  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  if (!!request.hasUseNewCommercialFlow()) {
    body["UseNewCommercialFlow"] = request.getUseNewCommercialFlow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubmitTranslationTask"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitTranslationTaskResponse>();
}

/**
 * @summary Submits a translation task. You can pass TaskId to submit a new translation task, or pass BaseTaskId to resubmit a historical task for translation. After a successful submission, the translation task ID and the current task status are returned. You can use the task ID to call subsequent operations to query the translation progress and results.
 *
 * @description **Billing**
 * This operation consumes credits. Before you submit a translation task, make sure that your account has a sufficient credit balance. After you call `UploadTranslationFile`, you can check the `CreditsAvailable` field in the response to confirm whether the current balance meets the requirements of the translation task. For billing details, refer to the `CreditBreakdown` field.
 * **Task submission**
 * - To submit a new translation task, pass the `TaskId` returned by the `UploadTranslationFile` operation.
 * - To resubmit a historical task for translation, pass the ID of a previously submitted translation task, which is `BaseTaskId`.
 * - You must pass either `TaskId` or `BaseTaskId`. You cannot pass both at the same time.
 * **Precautions**
 * - The `Style` parameter takes effect only when the file to be translated is a PPT file. This parameter does not take effect for files in other formats.
 * - For a new task, you can obtain the list of available fonts from the `Fonts` field in the response of `UploadTranslationFile`. For a historical task that is resubmitted for translation, you can obtain the list of available fonts by calling the `GetTranslationTask` operation.
 *
 * @param request SubmitTranslationTaskRequest
 * @return SubmitTranslationTaskResponse
 */
SubmitTranslationTaskResponse Client::submitTranslationTask(const SubmitTranslationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitTranslationTaskWithOptions(request, runtime);
}

/**
 * @summary Uploads a document, parses document-related information, and generates a translation task. After a successful upload, the task ID and document parsing results are returned, including word count, page count, estimated Credits consumption, estimated translation time, detected language type, and font list. The system also performs sensitive information detection on the uploaded document, and you can decide whether to proceed with submitting the translation task based on the detection results.
 *
 * @description > - This operation only involves document upload and information estimation. **No fees are incurred.** Credits consumption starts only after you **officially submit the translation** task.
 * **Language detection**
 * The system automatically detects the language type of the uploaded document. Currently, Chinese is supported.
 * **Sensitive information detection**
 * The system performs sensitive information detection on the uploaded document. If sensitive information is detected, the `SensitiveDetected` field in the response is set to `true`, and the `SensitiveTags` field returns the list of matched keywords.
 * >  - You can decide whether to proceed with submitting the translation task based on your actual needs.
 * >  - If the translation quality setting is set to ultimate mode when you submit the task, the system automatically switches the **portions containing sensitive information** to auto mode.
 * **Notes**
 * - Make sure the uploaded document format is supported by the system. Otherwise, parsing may fail.
 * - The `EstimatedCostCredits` value in the response is the estimated Credits consumption. The actual consumption is based on the settlement after the translation task is officially submitted.
 * - The `EstimatedTime` value in the response is the estimated translation duration in milliseconds. The actual translation duration may vary depending on document complexity.
 * - The `Fonts` field in the response contains the languages that support font modification and the corresponding font lists. You can select an appropriate font based on the target language.
 *
 * @param request UploadTranslationFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadTranslationFileResponse
 */
UploadTranslationFileResponse Client::uploadTranslationFileWithOptions(const UploadTranslationFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAPIKey()) {
    query["APIKey"] = request.getAPIKey();
  }

  if (!!request.hasFile()) {
    query["File"] = request.getFile();
  }

  if (!!request.hasFileName()) {
    query["FileName"] = request.getFileName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadTranslationFile"},
    {"version" , "2026-06-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadTranslationFileResponse>();
}

/**
 * @summary Uploads a document, parses document-related information, and generates a translation task. After a successful upload, the task ID and document parsing results are returned, including word count, page count, estimated Credits consumption, estimated translation time, detected language type, and font list. The system also performs sensitive information detection on the uploaded document, and you can decide whether to proceed with submitting the translation task based on the detection results.
 *
 * @description > - This operation only involves document upload and information estimation. **No fees are incurred.** Credits consumption starts only after you **officially submit the translation** task.
 * **Language detection**
 * The system automatically detects the language type of the uploaded document. Currently, Chinese is supported.
 * **Sensitive information detection**
 * The system performs sensitive information detection on the uploaded document. If sensitive information is detected, the `SensitiveDetected` field in the response is set to `true`, and the `SensitiveTags` field returns the list of matched keywords.
 * >  - You can decide whether to proceed with submitting the translation task based on your actual needs.
 * >  - If the translation quality setting is set to ultimate mode when you submit the task, the system automatically switches the **portions containing sensitive information** to auto mode.
 * **Notes**
 * - Make sure the uploaded document format is supported by the system. Otherwise, parsing may fail.
 * - The `EstimatedCostCredits` value in the response is the estimated Credits consumption. The actual consumption is based on the settlement after the translation task is officially submitted.
 * - The `EstimatedTime` value in the response is the estimated translation duration in milliseconds. The actual translation duration may vary depending on document complexity.
 * - The `Fonts` field in the response contains the languages that support font modification and the corresponding font lists. You can select an appropriate font based on the target language.
 *
 * @param request UploadTranslationFileRequest
 * @return UploadTranslationFileResponse
 */
UploadTranslationFileResponse Client::uploadTranslationFile(const UploadTranslationFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadTranslationFileWithOptions(request, runtime);
}

UploadTranslationFileResponse Client::uploadTranslationFileAdvance(const UploadTranslationFileAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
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
    {"Product" , "RealTranslationAgent"},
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
  UploadTranslationFileRequest uploadTranslationFileReq = UploadTranslationFileRequest();
  Utils::Utils::convert(request, uploadTranslationFileReq);
  if (!!request.hasFileObject()) {
    authResponse = authClient->callApi(authParams, authReq, runtime);
    tmpBody = json(authResponse.at("body"));
    useAccelerate = Darabonba::Convert::boolVal(tmpBody.at("UseAccelerate"));
    authResponseBody = Utils::Utils::stringifyMapValue(tmpBody);
    fileObj = FileField(json({
      {"filename" , authResponseBody.at("ObjectKey")},
      {"content" , request.getFileObject()},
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
    uploadTranslationFileReq.setFile(DARA_STRING_TEMPLATE("http://" , authResponseBody.at("Bucket") , "." , authResponseBody.at("Endpoint") , "/" , authResponseBody.at("ObjectKey")));
  }

  UploadTranslationFileResponse uploadTranslationFileResp = uploadTranslationFileWithOptions(uploadTranslationFileReq, runtime);
  return uploadTranslationFileResp;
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
} // namespace RealTranslationAgent20260622