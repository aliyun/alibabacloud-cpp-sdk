// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BEGINASSETUPLOADRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BEGINASSETUPLOADRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class BeginAssetUploadResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BeginAssetUploadResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, BeginAssetUploadResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    BeginAssetUploadResponseBody() = default ;
    BeginAssetUploadResponseBody(const BeginAssetUploadResponseBody &) = default ;
    BeginAssetUploadResponseBody(BeginAssetUploadResponseBody &&) = default ;
    BeginAssetUploadResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BeginAssetUploadResponseBody() = default ;
    BeginAssetUploadResponseBody& operator=(const BeginAssetUploadResponseBody &) = default ;
    BeginAssetUploadResponseBody& operator=(BeginAssetUploadResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(assetId, assetId_);
        DARABONBA_PTR_TO_JSON(contentType, contentType_);
        DARABONBA_PTR_TO_JSON(expiresAt, expiresAt_);
        DARABONBA_PTR_TO_JSON(headers, headers_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(uploadId, uploadId_);
        DARABONBA_PTR_TO_JSON(uploadUrl, uploadUrl_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(contentType, contentType_);
        DARABONBA_PTR_FROM_JSON(expiresAt, expiresAt_);
        DARABONBA_PTR_FROM_JSON(headers, headers_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(uploadId, uploadId_);
        DARABONBA_PTR_FROM_JSON(uploadUrl, uploadUrl_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->contentType_ == nullptr && this->expiresAt_ == nullptr && this->headers_ == nullptr && this->status_ == nullptr && this->uploadId_ == nullptr
        && this->uploadUrl_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Data& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // contentType Field Functions 
      bool hasContentType() const { return this->contentType_ != nullptr;};
      void deleteContentType() { this->contentType_ = nullptr;};
      inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
      inline Data& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


      // expiresAt Field Functions 
      bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
      void deleteExpiresAt() { this->expiresAt_ = nullptr;};
      inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
      inline Data& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


      // headers Field Functions 
      bool hasHeaders() const { return this->headers_ != nullptr;};
      void deleteHeaders() { this->headers_ = nullptr;};
      inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
      inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
      inline Data& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
      inline Data& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // uploadId Field Functions 
      bool hasUploadId() const { return this->uploadId_ != nullptr;};
      void deleteUploadId() { this->uploadId_ = nullptr;};
      inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
      inline Data& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


      // uploadUrl Field Functions 
      bool hasUploadUrl() const { return this->uploadUrl_ != nullptr;};
      void deleteUploadUrl() { this->uploadUrl_ = nullptr;};
      inline string getUploadUrl() const { DARABONBA_PTR_GET_DEFAULT(uploadUrl_, "") };
      inline Data& setUploadUrl(string uploadUrl) { DARABONBA_PTR_SET_VALUE(uploadUrl_, uploadUrl) };


    protected:
      // The stable ID of the asset to which this upload belongs.
      shared_ptr<string> assetId_ {};
      // The MIME type of the original file after platform verification or inference. When the upload signature is returned, it is consistent with the Content-Type in the headers and must be carried as-is during the upload.
      shared_ptr<string> contentType_ {};
      // The ISO 8601 UTC time. It is returned only with the uploadUrl of a valid UPLOADING session. You can obtain the refreshed signature when an idempotent replay of the client token (which must be explicitly provided and match the token saved by the most recent Begin operation) or source version deduplication hits a valid upload session. The expiration of the signature does not mean that the upload intent is expired.
      shared_ptr<string> expiresAt_ {};
      // The signed request headers that must be carried as-is during the upload. It is returned only with the uploadUrl of a valid UPLOADING session. It includes the Content-Type and the headers required for the non-overwrite constraint. Do not add, modify, or omit the headers that participate in the signature. Old upload URLs must not overwrite existing original file objects.
      shared_ptr<map<string, string>> headers_ {};
      // The status of a newly registered upload is UPLOADING. An idempotent replay of the client token (which must be explicitly provided and match the token saved by the most recent Begin operation) or source version deduplication returns the actual status. A URL is issued only when the status is UPLOADING and the upload intent is valid. When a Begin operation with a sourceETag reuses the current upload target, it may return PENDING, PROCESSING, or COMPLETED, and no further upload or confirmation is required. A PENDING status submits the scheduling with the same taskKey without incrementing the processing generation. An explicit replay with the same clientToken and no sourceETag in the PENDING state still requires submitting the scheduling through CompleteAssetUpload. An identical version does not indicate that the processing is complete. If the idempotent match of the client token hits a FAILED status, the failed status is returned. If a new upload intent encounters a FAILED status or an expired upload intent, a new session is created according to the rules.
      shared_ptr<string> status_ {};
      // The stable identifier of this upload session. It is required when you call CompleteAssetUpload after the PUT upload is complete. The current uploadId and processing generation are reused when the clientToken provided by the client matches the token saved by the most recent Begin operation and the canonicalized request is identical, or when a stable assetId and overwrite=true are specified and the sourceETag deduplication condition is met. Source version deduplication does not require a clientToken. Other valid new upload intents generate a new uploadId and internal original file path. If no clientToken is provided, cross-request retry idempotence is not guaranteed.
      shared_ptr<string> uploadId_ {};
      // The short-term presigned PUT URL exclusively for the original file object of this asset. It uniformly uses the public endpoint of Object Storage Service (OSS) and is returned only when the status is UPLOADING and the upload intent is valid. An idempotent replay of the client token (which must be explicitly provided and match the token saved by the most recent Begin operation) or source version deduplication that hits a valid upload session refreshes the signature for the same object path. It is not used to overwrite an original file that has been confirmed as uploaded. It is not returned for PENDING, PROCESSING, COMPLETED, or FAILED statuses. Do not record it in common logs.
      shared_ptr<string> uploadUrl_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline BeginAssetUploadResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const BeginAssetUploadResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, BeginAssetUploadResponseBody::Data) };
    inline BeginAssetUploadResponseBody::Data getData() { DARABONBA_PTR_GET(data_, BeginAssetUploadResponseBody::Data) };
    inline BeginAssetUploadResponseBody& setData(const BeginAssetUploadResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline BeginAssetUploadResponseBody& setData(BeginAssetUploadResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline BeginAssetUploadResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline BeginAssetUploadResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BeginAssetUploadResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline BeginAssetUploadResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // The upload information. It includes the assetId, uploadId, actual status, and contentType, as well as the uploadUrl, headers, and expiresAt for a valid UPLOADING session. When a Begin operation with a sourceETag reuses the current upload target, it may return PENDING, PROCESSING, or COMPLETED. In this case, the upload URL is not returned, and no further upload or confirmation is required. Determine whether the upload is complete based on the status. An explicit replay with the same clientToken and no sourceETag in the PENDING state still requires submitting the scheduling through CompleteAssetUpload. After the PUT upload is complete, you must pass this uploadId back to CompleteAssetUpload. The uploadUrl uniformly uses the public endpoint of Object Storage Service (OSS). No fixed upload method or fixed size limit is returned. The expiration of the signature does not indicate that the upload intent is invalid.
    shared_ptr<BeginAssetUploadResponseBody::Data> data_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The description of the data masking result.
    shared_ptr<string> message_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
