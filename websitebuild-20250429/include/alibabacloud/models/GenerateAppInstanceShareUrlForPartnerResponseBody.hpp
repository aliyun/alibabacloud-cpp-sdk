// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEAPPINSTANCESHAREURLFORPARTNERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GENERATEAPPINSTANCESHAREURLFORPARTNERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GenerateAppInstanceShareUrlForPartnerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateAppInstanceShareUrlForPartnerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateAppInstanceShareUrlForPartnerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GenerateAppInstanceShareUrlForPartnerResponseBody() = default ;
    GenerateAppInstanceShareUrlForPartnerResponseBody(const GenerateAppInstanceShareUrlForPartnerResponseBody &) = default ;
    GenerateAppInstanceShareUrlForPartnerResponseBody(GenerateAppInstanceShareUrlForPartnerResponseBody &&) = default ;
    GenerateAppInstanceShareUrlForPartnerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateAppInstanceShareUrlForPartnerResponseBody() = default ;
    GenerateAppInstanceShareUrlForPartnerResponseBody& operator=(const GenerateAppInstanceShareUrlForPartnerResponseBody &) = default ;
    GenerateAppInstanceShareUrlForPartnerResponseBody& operator=(GenerateAppInstanceShareUrlForPartnerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(FailureReason, failureReason_);
        DARABONBA_PTR_TO_JSON(PublishOrderId, publishOrderId_);
        DARABONBA_PTR_TO_JSON(ShareUrl, shareUrl_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TempShortUrl, tempShortUrl_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(FailureReason, failureReason_);
        DARABONBA_PTR_FROM_JSON(PublishOrderId, publishOrderId_);
        DARABONBA_PTR_FROM_JSON(ShareUrl, shareUrl_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TempShortUrl, tempShortUrl_);
      };
      Module() = default ;
      Module(const Module &) = default ;
      Module(Module &&) = default ;
      Module(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Module() = default ;
      Module& operator=(const Module &) = default ;
      Module& operator=(Module &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->expireTime_ == nullptr
        && this->failureReason_ == nullptr && this->publishOrderId_ == nullptr && this->shareUrl_ == nullptr && this->status_ == nullptr && this->tempShortUrl_ == nullptr; };
      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline int64_t getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, 0L) };
      inline Module& setExpireTime(int64_t expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // failureReason Field Functions 
      bool hasFailureReason() const { return this->failureReason_ != nullptr;};
      void deleteFailureReason() { this->failureReason_ = nullptr;};
      inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
      inline Module& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


      // publishOrderId Field Functions 
      bool hasPublishOrderId() const { return this->publishOrderId_ != nullptr;};
      void deletePublishOrderId() { this->publishOrderId_ = nullptr;};
      inline int64_t getPublishOrderId() const { DARABONBA_PTR_GET_DEFAULT(publishOrderId_, 0L) };
      inline Module& setPublishOrderId(int64_t publishOrderId) { DARABONBA_PTR_SET_VALUE(publishOrderId_, publishOrderId) };


      // shareUrl Field Functions 
      bool hasShareUrl() const { return this->shareUrl_ != nullptr;};
      void deleteShareUrl() { this->shareUrl_ = nullptr;};
      inline string getShareUrl() const { DARABONBA_PTR_GET_DEFAULT(shareUrl_, "") };
      inline Module& setShareUrl(string shareUrl) { DARABONBA_PTR_SET_VALUE(shareUrl_, shareUrl) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Module& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tempShortUrl Field Functions 
      bool hasTempShortUrl() const { return this->tempShortUrl_ != nullptr;};
      void deleteTempShortUrl() { this->tempShortUrl_ = nullptr;};
      inline string getTempShortUrl() const { DARABONBA_PTR_GET_DEFAULT(tempShortUrl_, "") };
      inline Module& setTempShortUrl(string tempShortUrl) { DARABONBA_PTR_SET_VALUE(tempShortUrl_, tempShortUrl) };


    protected:
      // Returned only when the status is READY. The expiration time of the share URL, which is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> expireTime_ {};
      // The build failure description returned when the status is FAILED. You can use this description to provide feedback to the customer about the failure.
      shared_ptr<string> failureReason_ {};
      // The publish order ID of the current PC preview. Use this ID and the BizId of the same site to continue querying during the build process.
      shared_ptr<int64_t> publishOrderId_ {};
      // Returned only when the status is READY. The complete PC build preview URL that contains the access token. Protect the access URL and token, and do not write them to logs.
      shared_ptr<string> shareUrl_ {};
      // The build status. PUBLISHING indicates that the build is still in progress and you should continue to query by using the original ID. READY indicates that the preview is ready to be shared. FAILED indicates that the current build failed and you can read FailureReason for details.
      shared_ptr<string> status_ {};
      // Returned only when the status is READY. The temporary share short URL that points to the same build preview.
      shared_ptr<string> tempShortUrl_ {};
    };

    virtual bool empty() const override { return this->module_ == nullptr
        && this->requestId_ == nullptr; };
    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const GenerateAppInstanceShareUrlForPartnerResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, GenerateAppInstanceShareUrlForPartnerResponseBody::Module) };
    inline GenerateAppInstanceShareUrlForPartnerResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, GenerateAppInstanceShareUrlForPartnerResponseBody::Module) };
    inline GenerateAppInstanceShareUrlForPartnerResponseBody& setModule(const GenerateAppInstanceShareUrlForPartnerResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline GenerateAppInstanceShareUrlForPartnerResponseBody& setModule(GenerateAppInstanceShareUrlForPartnerResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GenerateAppInstanceShareUrlForPartnerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The build status, original publish order ID, and conditionally returned share result of the PC share preview.
    shared_ptr<GenerateAppInstanceShareUrlForPartnerResponseBody::Module> module_ {};
    // The unique identifier of the current OpenAPI request, which is used to troubleshoot the call result.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
