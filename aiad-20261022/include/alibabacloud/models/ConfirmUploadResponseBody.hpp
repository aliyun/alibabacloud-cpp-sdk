// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONFIRMUPLOADRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CONFIRMUPLOADRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class ConfirmUploadResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConfirmUploadResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Bucket, bucket_);
      DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
      DARABONBA_PTR_TO_JSON(FileSize, fileSize_);
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
      DARABONBA_PTR_TO_JSON(ObjectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(UploadRecordId, uploadRecordId_);
    };
    friend void from_json(const Darabonba::Json& j, ConfirmUploadResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Bucket, bucket_);
      DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
      DARABONBA_PTR_FROM_JSON(FileSize, fileSize_);
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
      DARABONBA_PTR_FROM_JSON(ObjectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(UploadRecordId, uploadRecordId_);
    };
    ConfirmUploadResponseBody() = default ;
    ConfirmUploadResponseBody(const ConfirmUploadResponseBody &) = default ;
    ConfirmUploadResponseBody(ConfirmUploadResponseBody &&) = default ;
    ConfirmUploadResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConfirmUploadResponseBody() = default ;
    ConfirmUploadResponseBody& operator=(const ConfirmUploadResponseBody &) = default ;
    ConfirmUploadResponseBody& operator=(ConfirmUploadResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucket_ == nullptr
        && this->endpoint_ == nullptr && this->fileSize_ == nullptr && this->mediaId_ == nullptr && this->objectKey_ == nullptr && this->requestId_ == nullptr
        && this->status_ == nullptr && this->success_ == nullptr && this->uploadRecordId_ == nullptr; };
    // bucket Field Functions 
    bool hasBucket() const { return this->bucket_ != nullptr;};
    void deleteBucket() { this->bucket_ = nullptr;};
    inline string getBucket() const { DARABONBA_PTR_GET_DEFAULT(bucket_, "") };
    inline ConfirmUploadResponseBody& setBucket(string bucket) { DARABONBA_PTR_SET_VALUE(bucket_, bucket) };


    // endpoint Field Functions 
    bool hasEndpoint() const { return this->endpoint_ != nullptr;};
    void deleteEndpoint() { this->endpoint_ = nullptr;};
    inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
    inline ConfirmUploadResponseBody& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


    // fileSize Field Functions 
    bool hasFileSize() const { return this->fileSize_ != nullptr;};
    void deleteFileSize() { this->fileSize_ = nullptr;};
    inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
    inline ConfirmUploadResponseBody& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline ConfirmUploadResponseBody& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline ConfirmUploadResponseBody& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ConfirmUploadResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ConfirmUploadResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ConfirmUploadResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // uploadRecordId Field Functions 
    bool hasUploadRecordId() const { return this->uploadRecordId_ != nullptr;};
    void deleteUploadRecordId() { this->uploadRecordId_ = nullptr;};
    inline string getUploadRecordId() const { DARABONBA_PTR_GET_DEFAULT(uploadRecordId_, "") };
    inline ConfirmUploadResponseBody& setUploadRecordId(string uploadRecordId) { DARABONBA_PTR_SET_VALUE(uploadRecordId_, uploadRecordId) };


  protected:
    // The destination bucket for the current upload.
    shared_ptr<string> bucket_ {};
    // The destination OSS endpoint for the current upload.
    shared_ptr<string> endpoint_ {};
    // The file size, in bytes.
    shared_ptr<int64_t> fileSize_ {};
    // The media asset business ID.
    shared_ptr<string> mediaId_ {};
    // The destination object key for the current upload.
    shared_ptr<string> objectKey_ {};
    // The ID of the request.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // The current status.
    shared_ptr<string> status_ {};
    // Indicates whether the request is successful. A value of `true` indicates that the request is successful.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
    // The upload record ID, which can be used to confirm the upload or reference the file.
    shared_ptr<string> uploadRecordId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
