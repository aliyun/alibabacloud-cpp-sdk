// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WEBFETCHRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_WEBFETCHRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DtsAI20260401
{
namespace Models
{
  class WebFetchResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WebFetchResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ContentFormat, contentFormat_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(ImageBase64, imageBase64_);
      DARABONBA_PTR_TO_JSON(ImageContentType, imageContentType_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ScreenshotBase64, screenshotBase64_);
      DARABONBA_PTR_TO_JSON(ScreenshotContentType, screenshotContentType_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(Url, url_);
      DARABONBA_PTR_TO_JSON(UrlType, urlType_);
    };
    friend void from_json(const Darabonba::Json& j, WebFetchResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ContentFormat, contentFormat_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(ImageBase64, imageBase64_);
      DARABONBA_PTR_FROM_JSON(ImageContentType, imageContentType_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ScreenshotBase64, screenshotBase64_);
      DARABONBA_PTR_FROM_JSON(ScreenshotContentType, screenshotContentType_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
      DARABONBA_PTR_FROM_JSON(UrlType, urlType_);
    };
    WebFetchResponseBody() = default ;
    WebFetchResponseBody(const WebFetchResponseBody &) = default ;
    WebFetchResponseBody(WebFetchResponseBody &&) = default ;
    WebFetchResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WebFetchResponseBody() = default ;
    WebFetchResponseBody& operator=(const WebFetchResponseBody &) = default ;
    WebFetchResponseBody& operator=(WebFetchResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->contentFormat_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->httpStatusCode_ == nullptr && this->imageBase64_ == nullptr
        && this->imageContentType_ == nullptr && this->requestId_ == nullptr && this->screenshotBase64_ == nullptr && this->screenshotContentType_ == nullptr && this->success_ == nullptr
        && this->title_ == nullptr && this->url_ == nullptr && this->urlType_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline WebFetchResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // contentFormat Field Functions 
    bool hasContentFormat() const { return this->contentFormat_ != nullptr;};
    void deleteContentFormat() { this->contentFormat_ = nullptr;};
    inline string getContentFormat() const { DARABONBA_PTR_GET_DEFAULT(contentFormat_, "") };
    inline WebFetchResponseBody& setContentFormat(string contentFormat) { DARABONBA_PTR_SET_VALUE(contentFormat_, contentFormat) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline WebFetchResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline WebFetchResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline WebFetchResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // imageBase64 Field Functions 
    bool hasImageBase64() const { return this->imageBase64_ != nullptr;};
    void deleteImageBase64() { this->imageBase64_ = nullptr;};
    inline string getImageBase64() const { DARABONBA_PTR_GET_DEFAULT(imageBase64_, "") };
    inline WebFetchResponseBody& setImageBase64(string imageBase64) { DARABONBA_PTR_SET_VALUE(imageBase64_, imageBase64) };


    // imageContentType Field Functions 
    bool hasImageContentType() const { return this->imageContentType_ != nullptr;};
    void deleteImageContentType() { this->imageContentType_ = nullptr;};
    inline string getImageContentType() const { DARABONBA_PTR_GET_DEFAULT(imageContentType_, "") };
    inline WebFetchResponseBody& setImageContentType(string imageContentType) { DARABONBA_PTR_SET_VALUE(imageContentType_, imageContentType) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline WebFetchResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // screenshotBase64 Field Functions 
    bool hasScreenshotBase64() const { return this->screenshotBase64_ != nullptr;};
    void deleteScreenshotBase64() { this->screenshotBase64_ = nullptr;};
    inline string getScreenshotBase64() const { DARABONBA_PTR_GET_DEFAULT(screenshotBase64_, "") };
    inline WebFetchResponseBody& setScreenshotBase64(string screenshotBase64) { DARABONBA_PTR_SET_VALUE(screenshotBase64_, screenshotBase64) };


    // screenshotContentType Field Functions 
    bool hasScreenshotContentType() const { return this->screenshotContentType_ != nullptr;};
    void deleteScreenshotContentType() { this->screenshotContentType_ = nullptr;};
    inline string getScreenshotContentType() const { DARABONBA_PTR_GET_DEFAULT(screenshotContentType_, "") };
    inline WebFetchResponseBody& setScreenshotContentType(string screenshotContentType) { DARABONBA_PTR_SET_VALUE(screenshotContentType_, screenshotContentType) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline WebFetchResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline WebFetchResponseBody& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline WebFetchResponseBody& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    // urlType Field Functions 
    bool hasUrlType() const { return this->urlType_ != nullptr;};
    void deleteUrlType() { this->urlType_ = nullptr;};
    inline string getUrlType() const { DARABONBA_PTR_GET_DEFAULT(urlType_, "") };
    inline WebFetchResponseBody& setUrlType(string urlType) { DARABONBA_PTR_SET_VALUE(urlType_, urlType) };


  protected:
    // The content of the web page.
    shared_ptr<string> content_ {};
    // The actual output format. Valid values:
    // 
    // - **markdown**: Markdown format
    // 
    // - **html**: HTML format
    // 
    // - **text**: plain text format
    shared_ptr<string> contentFormat_ {};
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The error message.
    shared_ptr<string> errorMessage_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The Base64-encoded string of the original image. This parameter is returned when the input URL points to an image.
    shared_ptr<string> imageBase64_ {};
    // The media type of the original image, such as image/png or image/jpeg.
    shared_ptr<string> imageContentType_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The Base64-encoded string of the web page screenshot.
    shared_ptr<string> screenshotBase64_ {};
    // The media type of the web page screenshot, such as image/jpeg.
    shared_ptr<string> screenshotContentType_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The title of the web page.
    shared_ptr<string> title_ {};
    // The URL of the web page.
    shared_ptr<string> url_ {};
    // The URL classification result. Valid values:
    // - **static_html**: static HTML page
    // - **dynamic_js**: SPA page that requires JavaScript rendering
    // - **audio**: audio file
    // - **video**: video file
    // - **document**: document file, such as PDF, Word, PPT, or Excel
    // - **unknown**: unrecognized
    shared_ptr<string> urlType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DtsAI20260401
#endif
