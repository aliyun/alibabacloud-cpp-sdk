// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSYNTHETICFILEUPLOADURLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSYNTHETICFILEUPLOADURLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class GetSyntheticFileUploadURLResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSyntheticFileUploadURLResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(UploadURL, uploadURL_);
    };
    friend void from_json(const Darabonba::Json& j, GetSyntheticFileUploadURLResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(UploadURL, uploadURL_);
    };
    GetSyntheticFileUploadURLResponseBody() = default ;
    GetSyntheticFileUploadURLResponseBody(const GetSyntheticFileUploadURLResponseBody &) = default ;
    GetSyntheticFileUploadURLResponseBody(GetSyntheticFileUploadURLResponseBody &&) = default ;
    GetSyntheticFileUploadURLResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSyntheticFileUploadURLResponseBody() = default ;
    GetSyntheticFileUploadURLResponseBody& operator=(const GetSyntheticFileUploadURLResponseBody &) = default ;
    GetSyntheticFileUploadURLResponseBody& operator=(GetSyntheticFileUploadURLResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileName_ == nullptr
        && this->requestId_ == nullptr && this->uploadURL_ == nullptr; };
    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline GetSyntheticFileUploadURLResponseBody& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSyntheticFileUploadURLResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // uploadURL Field Functions 
    bool hasUploadURL() const { return this->uploadURL_ != nullptr;};
    void deleteUploadURL() { this->uploadURL_ = nullptr;};
    inline string getUploadURL() const { DARABONBA_PTR_GET_DEFAULT(uploadURL_, "") };
    inline GetSyntheticFileUploadURLResponseBody& setUploadURL(string uploadURL) { DARABONBA_PTR_SET_VALUE(uploadURL_, uploadURL) };


  protected:
    // The file name corresponding to the upload URL. If a non-empty file name is provided, the server removes the extension and appends a UUID and a millisecond timestamp to generate this name.
    shared_ptr<string> fileName_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The OSS pre-signed URL used to upload the file. The URL is valid for 900 seconds. Use the `PUT` method to upload the file and set `Content-Type` to `application/x-www-form-urlencoded`. The example omits signature parameters. Use the complete temporary URL returned by the API operation for actual uploads.
    shared_ptr<string> uploadURL_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
