// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHGETMEDIAINFOSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BATCHGETMEDIAINFOSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class BatchGetMediaInfosResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchGetMediaInfosResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(IgnoredList, ignoredList_);
      DARABONBA_PTR_TO_JSON(MediaInfos, mediaInfos_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, BatchGetMediaInfosResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(IgnoredList, ignoredList_);
      DARABONBA_PTR_FROM_JSON(MediaInfos, mediaInfos_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    BatchGetMediaInfosResponseBody() = default ;
    BatchGetMediaInfosResponseBody(const BatchGetMediaInfosResponseBody &) = default ;
    BatchGetMediaInfosResponseBody(BatchGetMediaInfosResponseBody &&) = default ;
    BatchGetMediaInfosResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchGetMediaInfosResponseBody() = default ;
    BatchGetMediaInfosResponseBody& operator=(const BatchGetMediaInfosResponseBody &) = default ;
    BatchGetMediaInfosResponseBody& operator=(BatchGetMediaInfosResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class MediaInfos : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MediaInfos& obj) { 
        DARABONBA_PTR_TO_JSON(CoverUrl, coverUrl_);
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(DurationMs, durationMs_);
        DARABONBA_PTR_TO_JSON(DynamicMetadata, dynamicMetadata_);
        DARABONBA_PTR_TO_JSON(FileName, fileName_);
        DARABONBA_PTR_TO_JSON(FileSize, fileSize_);
        DARABONBA_PTR_TO_JSON(FileUrl, fileUrl_);
        DARABONBA_PTR_TO_JSON(Height, height_);
        DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
        DARABONBA_PTR_TO_JSON(MediaType, mediaType_);
        DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Title, title_);
        DARABONBA_PTR_TO_JSON(Watermark, watermark_);
        DARABONBA_PTR_TO_JSON(Width, width_);
      };
      friend void from_json(const Darabonba::Json& j, MediaInfos& obj) { 
        DARABONBA_PTR_FROM_JSON(CoverUrl, coverUrl_);
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(DurationMs, durationMs_);
        DARABONBA_PTR_FROM_JSON(DynamicMetadata, dynamicMetadata_);
        DARABONBA_PTR_FROM_JSON(FileName, fileName_);
        DARABONBA_PTR_FROM_JSON(FileSize, fileSize_);
        DARABONBA_PTR_FROM_JSON(FileUrl, fileUrl_);
        DARABONBA_PTR_FROM_JSON(Height, height_);
        DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
        DARABONBA_PTR_FROM_JSON(MediaType, mediaType_);
        DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
        DARABONBA_PTR_FROM_JSON(Watermark, watermark_);
        DARABONBA_PTR_FROM_JSON(Width, width_);
      };
      MediaInfos() = default ;
      MediaInfos(const MediaInfos &) = default ;
      MediaInfos(MediaInfos &&) = default ;
      MediaInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MediaInfos() = default ;
      MediaInfos& operator=(const MediaInfos &) = default ;
      MediaInfos& operator=(MediaInfos &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Watermark : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Watermark& obj) { 
          DARABONBA_PTR_TO_JSON(CoverUrl, coverUrl_);
          DARABONBA_PTR_TO_JSON(DisplayErrorMessage, displayErrorMessage_);
          DARABONBA_PTR_TO_JSON(DurationMs, durationMs_);
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(FileName, fileName_);
          DARABONBA_PTR_TO_JSON(FileSize, fileSize_);
          DARABONBA_PTR_TO_JSON(FileUrl, fileUrl_);
          DARABONBA_PTR_TO_JSON(Height, height_);
          DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
          DARABONBA_PTR_TO_JSON(MediaType, mediaType_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Title, title_);
          DARABONBA_PTR_TO_JSON(Width, width_);
        };
        friend void from_json(const Darabonba::Json& j, Watermark& obj) { 
          DARABONBA_PTR_FROM_JSON(CoverUrl, coverUrl_);
          DARABONBA_PTR_FROM_JSON(DisplayErrorMessage, displayErrorMessage_);
          DARABONBA_PTR_FROM_JSON(DurationMs, durationMs_);
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(FileName, fileName_);
          DARABONBA_PTR_FROM_JSON(FileSize, fileSize_);
          DARABONBA_PTR_FROM_JSON(FileUrl, fileUrl_);
          DARABONBA_PTR_FROM_JSON(Height, height_);
          DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
          DARABONBA_PTR_FROM_JSON(MediaType, mediaType_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Title, title_);
          DARABONBA_PTR_FROM_JSON(Width, width_);
        };
        Watermark() = default ;
        Watermark(const Watermark &) = default ;
        Watermark(Watermark &&) = default ;
        Watermark(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Watermark() = default ;
        Watermark& operator=(const Watermark &) = default ;
        Watermark& operator=(Watermark &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->coverUrl_ == nullptr
        && this->displayErrorMessage_ == nullptr && this->durationMs_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->fileName_ == nullptr
        && this->fileSize_ == nullptr && this->fileUrl_ == nullptr && this->height_ == nullptr && this->mediaId_ == nullptr && this->mediaType_ == nullptr
        && this->status_ == nullptr && this->title_ == nullptr && this->width_ == nullptr; };
        // coverUrl Field Functions 
        bool hasCoverUrl() const { return this->coverUrl_ != nullptr;};
        void deleteCoverUrl() { this->coverUrl_ = nullptr;};
        inline string getCoverUrl() const { DARABONBA_PTR_GET_DEFAULT(coverUrl_, "") };
        inline Watermark& setCoverUrl(string coverUrl) { DARABONBA_PTR_SET_VALUE(coverUrl_, coverUrl) };


        // displayErrorMessage Field Functions 
        bool hasDisplayErrorMessage() const { return this->displayErrorMessage_ != nullptr;};
        void deleteDisplayErrorMessage() { this->displayErrorMessage_ = nullptr;};
        inline string getDisplayErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(displayErrorMessage_, "") };
        inline Watermark& setDisplayErrorMessage(string displayErrorMessage) { DARABONBA_PTR_SET_VALUE(displayErrorMessage_, displayErrorMessage) };


        // durationMs Field Functions 
        bool hasDurationMs() const { return this->durationMs_ != nullptr;};
        void deleteDurationMs() { this->durationMs_ = nullptr;};
        inline int64_t getDurationMs() const { DARABONBA_PTR_GET_DEFAULT(durationMs_, 0L) };
        inline Watermark& setDurationMs(int64_t durationMs) { DARABONBA_PTR_SET_VALUE(durationMs_, durationMs) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline Watermark& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline Watermark& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // fileName Field Functions 
        bool hasFileName() const { return this->fileName_ != nullptr;};
        void deleteFileName() { this->fileName_ = nullptr;};
        inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
        inline Watermark& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


        // fileSize Field Functions 
        bool hasFileSize() const { return this->fileSize_ != nullptr;};
        void deleteFileSize() { this->fileSize_ = nullptr;};
        inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
        inline Watermark& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


        // fileUrl Field Functions 
        bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
        void deleteFileUrl() { this->fileUrl_ = nullptr;};
        inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
        inline Watermark& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


        // height Field Functions 
        bool hasHeight() const { return this->height_ != nullptr;};
        void deleteHeight() { this->height_ = nullptr;};
        inline int64_t getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0L) };
        inline Watermark& setHeight(int64_t height) { DARABONBA_PTR_SET_VALUE(height_, height) };


        // mediaId Field Functions 
        bool hasMediaId() const { return this->mediaId_ != nullptr;};
        void deleteMediaId() { this->mediaId_ = nullptr;};
        inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
        inline Watermark& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


        // mediaType Field Functions 
        bool hasMediaType() const { return this->mediaType_ != nullptr;};
        void deleteMediaType() { this->mediaType_ = nullptr;};
        inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
        inline Watermark& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Watermark& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline Watermark& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


        // width Field Functions 
        bool hasWidth() const { return this->width_ != nullptr;};
        void deleteWidth() { this->width_ = nullptr;};
        inline int64_t getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0L) };
        inline Watermark& setWidth(int64_t width) { DARABONBA_PTR_SET_VALUE(width_, width) };


      protected:
        // The cover URL of the watermarked media asset. This may be omitted.
        shared_ptr<string> coverUrl_ {};
        // The display error message for watermark failure.
        shared_ptr<string> displayErrorMessage_ {};
        // The duration of the watermarked version in milliseconds. This is returned when the watermark is available and the duration is obtained.
        shared_ptr<int64_t> durationMs_ {};
        // The common error code for watermark failure. This is returned only when the watermark processing fails.
        shared_ptr<string> errorCode_ {};
        // The common English error message for watermark failure.
        shared_ptr<string> errorMessage_ {};
        // The recommended download file name for the watermarked version. This is returned when the watermarked version is available.
        shared_ptr<string> fileName_ {};
        // The file size in bytes. This is returned when the watermarked media asset is available and the corresponding information exists.
        shared_ptr<int64_t> fileSize_ {};
        // The temporary access URL of the watermarked file. This is returned only when it is available. Query it again after it expires.
        shared_ptr<string> fileUrl_ {};
        // The height in pixels. This is returned when the watermarked media asset is available and the corresponding information exists.
        shared_ptr<int64_t> height_ {};
        // The ID of the watermarked media asset. This is returned only when the watermark task is successful and both the original and watermarked media assets are available.
        shared_ptr<string> mediaId_ {};
        // The media type of the watermarked version.
        shared_ptr<string> mediaType_ {};
        // The watermark status. `PROCESSING` indicates that the watermark is being processed, `SUCCESS` indicates that the watermark is available, and `FAILED` indicates that the watermark processing failed.
        shared_ptr<string> status_ {};
        // The display title of the watermarked media asset.
        shared_ptr<string> title_ {};
        // The width in pixels. This is returned when the watermarked media asset is available and the corresponding information exists.
        shared_ptr<int64_t> width_ {};
      };

      virtual bool empty() const override { return this->coverUrl_ == nullptr
        && this->creationTime_ == nullptr && this->durationMs_ == nullptr && this->dynamicMetadata_ == nullptr && this->fileName_ == nullptr && this->fileSize_ == nullptr
        && this->fileUrl_ == nullptr && this->height_ == nullptr && this->mediaId_ == nullptr && this->mediaType_ == nullptr && this->sourceType_ == nullptr
        && this->status_ == nullptr && this->title_ == nullptr && this->watermark_ == nullptr && this->width_ == nullptr; };
      // coverUrl Field Functions 
      bool hasCoverUrl() const { return this->coverUrl_ != nullptr;};
      void deleteCoverUrl() { this->coverUrl_ = nullptr;};
      inline string getCoverUrl() const { DARABONBA_PTR_GET_DEFAULT(coverUrl_, "") };
      inline MediaInfos& setCoverUrl(string coverUrl) { DARABONBA_PTR_SET_VALUE(coverUrl_, coverUrl) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline int64_t getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, 0L) };
      inline MediaInfos& setCreationTime(int64_t creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // durationMs Field Functions 
      bool hasDurationMs() const { return this->durationMs_ != nullptr;};
      void deleteDurationMs() { this->durationMs_ = nullptr;};
      inline int64_t getDurationMs() const { DARABONBA_PTR_GET_DEFAULT(durationMs_, 0L) };
      inline MediaInfos& setDurationMs(int64_t durationMs) { DARABONBA_PTR_SET_VALUE(durationMs_, durationMs) };


      // dynamicMetadata Field Functions 
      bool hasDynamicMetadata() const { return this->dynamicMetadata_ != nullptr;};
      void deleteDynamicMetadata() { this->dynamicMetadata_ = nullptr;};
      inline const map<string, string> & getDynamicMetadata() const { DARABONBA_PTR_GET_CONST(dynamicMetadata_, map<string, string>) };
      inline map<string, string> getDynamicMetadata() { DARABONBA_PTR_GET(dynamicMetadata_, map<string, string>) };
      inline MediaInfos& setDynamicMetadata(const map<string, string> & dynamicMetadata) { DARABONBA_PTR_SET_VALUE(dynamicMetadata_, dynamicMetadata) };
      inline MediaInfos& setDynamicMetadata(map<string, string> && dynamicMetadata) { DARABONBA_PTR_SET_RVALUE(dynamicMetadata_, dynamicMetadata) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline MediaInfos& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // fileSize Field Functions 
      bool hasFileSize() const { return this->fileSize_ != nullptr;};
      void deleteFileSize() { this->fileSize_ = nullptr;};
      inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
      inline MediaInfos& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


      // fileUrl Field Functions 
      bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
      void deleteFileUrl() { this->fileUrl_ = nullptr;};
      inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
      inline MediaInfos& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


      // height Field Functions 
      bool hasHeight() const { return this->height_ != nullptr;};
      void deleteHeight() { this->height_ = nullptr;};
      inline int64_t getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0L) };
      inline MediaInfos& setHeight(int64_t height) { DARABONBA_PTR_SET_VALUE(height_, height) };


      // mediaId Field Functions 
      bool hasMediaId() const { return this->mediaId_ != nullptr;};
      void deleteMediaId() { this->mediaId_ = nullptr;};
      inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
      inline MediaInfos& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


      // mediaType Field Functions 
      bool hasMediaType() const { return this->mediaType_ != nullptr;};
      void deleteMediaType() { this->mediaType_ = nullptr;};
      inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
      inline MediaInfos& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


      // sourceType Field Functions 
      bool hasSourceType() const { return this->sourceType_ != nullptr;};
      void deleteSourceType() { this->sourceType_ = nullptr;};
      inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
      inline MediaInfos& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline MediaInfos& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline MediaInfos& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // watermark Field Functions 
      bool hasWatermark() const { return this->watermark_ != nullptr;};
      void deleteWatermark() { this->watermark_ = nullptr;};
      inline const MediaInfos::Watermark & getWatermark() const { DARABONBA_PTR_GET_CONST(watermark_, MediaInfos::Watermark) };
      inline MediaInfos::Watermark getWatermark() { DARABONBA_PTR_GET(watermark_, MediaInfos::Watermark) };
      inline MediaInfos& setWatermark(const MediaInfos::Watermark & watermark) { DARABONBA_PTR_SET_VALUE(watermark_, watermark) };
      inline MediaInfos& setWatermark(MediaInfos::Watermark && watermark) { DARABONBA_PTR_SET_RVALUE(watermark_, watermark) };


      // width Field Functions 
      bool hasWidth() const { return this->width_ != nullptr;};
      void deleteWidth() { this->width_ = nullptr;};
      inline int64_t getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0L) };
      inline MediaInfos& setWidth(int64_t width) { DARABONBA_PTR_SET_VALUE(width_, width) };


    protected:
      // The temporary access URL of the media asset cover. This is provided when the media asset status is Normal and a cover exists.
      shared_ptr<string> coverUrl_ {};
      // The creation time. It is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> creationTime_ {};
      // The duration of the media asset in milliseconds. This can be empty if no duration is available.
      shared_ptr<int64_t> durationMs_ {};
      // The additional attributes of the media asset. You can read the asset type through MediaAssetType, such as Image or Video. If this attribute is missing, treat it as a null value.
      shared_ptr<map<string, string>> dynamicMetadata_ {};
      // The recommended file name for downloading, which usually consists of the display title and the file extension.
      shared_ptr<string> fileName_ {};
      // The file size in bytes.
      shared_ptr<int64_t> fileSize_ {};
      // The temporary access URL of the media asset file. This is provided only when the media asset status is Normal and an available URL exists. You can query it again after the URL expires.
      shared_ptr<string> fileUrl_ {};
      // The height in pixels. This may be empty if detection is not completed.
      shared_ptr<int64_t> height_ {};
      // The business ID of the media asset.
      shared_ptr<string> mediaId_ {};
      // The media type, such as `image` or `video`.
      shared_ptr<string> mediaType_ {};
      // The source of the media asset. For example, LocalUpload indicates local upload, RemoteImport indicates import by URL, and Generation indicates output from a generation task.
      shared_ptr<string> sourceType_ {};
      // The current status of the media asset. For example, Normal indicates normal, Uploading indicates uploading, Processing indicates processing, and Blocked indicates restricted. For returned media assets that are not in the Normal status, the file URL, cover URL, and watermark information are unavailable.
      shared_ptr<string> status_ {};
      // The display title. The extension is not included when the media asset is renamed.
      shared_ptr<string> title_ {};
      // Returned when the original media asset is available and watermark processing information exists. If the status is PROCESSING, you can query it later. If the status is SUCCESS, you can read the watermarked version. If the status is FAILED, you can view the error message.
      shared_ptr<MediaInfos::Watermark> watermark_ {};
      // The width in pixels. This may be empty if detection is not completed.
      shared_ptr<int64_t> width_ {};
    };

    virtual bool empty() const override { return this->ignoredList_ == nullptr
        && this->mediaInfos_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // ignoredList Field Functions 
    bool hasIgnoredList() const { return this->ignoredList_ != nullptr;};
    void deleteIgnoredList() { this->ignoredList_ = nullptr;};
    inline const vector<string> & getIgnoredList() const { DARABONBA_PTR_GET_CONST(ignoredList_, vector<string>) };
    inline vector<string> getIgnoredList() { DARABONBA_PTR_GET(ignoredList_, vector<string>) };
    inline BatchGetMediaInfosResponseBody& setIgnoredList(const vector<string> & ignoredList) { DARABONBA_PTR_SET_VALUE(ignoredList_, ignoredList) };
    inline BatchGetMediaInfosResponseBody& setIgnoredList(vector<string> && ignoredList) { DARABONBA_PTR_SET_RVALUE(ignoredList_, ignoredList) };


    // mediaInfos Field Functions 
    bool hasMediaInfos() const { return this->mediaInfos_ != nullptr;};
    void deleteMediaInfos() { this->mediaInfos_ = nullptr;};
    inline const vector<BatchGetMediaInfosResponseBody::MediaInfos> & getMediaInfos() const { DARABONBA_PTR_GET_CONST(mediaInfos_, vector<BatchGetMediaInfosResponseBody::MediaInfos>) };
    inline vector<BatchGetMediaInfosResponseBody::MediaInfos> getMediaInfos() { DARABONBA_PTR_GET(mediaInfos_, vector<BatchGetMediaInfosResponseBody::MediaInfos>) };
    inline BatchGetMediaInfosResponseBody& setMediaInfos(const vector<BatchGetMediaInfosResponseBody::MediaInfos> & mediaInfos) { DARABONBA_PTR_SET_VALUE(mediaInfos_, mediaInfos) };
    inline BatchGetMediaInfosResponseBody& setMediaInfos(vector<BatchGetMediaInfosResponseBody::MediaInfos> && mediaInfos) { DARABONBA_PTR_SET_RVALUE(mediaInfos_, mediaInfos) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BatchGetMediaInfosResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline BatchGetMediaInfosResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The IDs of the media assets whose details are not returned in this request. The request can still be successful even if some IDs appear in this list.
    shared_ptr<vector<string>> ignoredList_ {};
    // The media assets whose details can be returned, arranged in the relative order of the request. If the same visible media asset is requested multiple times, the corresponding duplicates appear in the result.
    shared_ptr<vector<BatchGetMediaInfosResponseBody::MediaInfos>> mediaInfos_ {};
    // The ID of the request.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the query is successful. If the value is true, some media assets may still be listed in IgnoredList.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
