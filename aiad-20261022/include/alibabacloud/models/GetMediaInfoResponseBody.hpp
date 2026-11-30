// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMEDIAINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMEDIAINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class GetMediaInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMediaInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MediaInfo, mediaInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetMediaInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MediaInfo, mediaInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetMediaInfoResponseBody() = default ;
    GetMediaInfoResponseBody(const GetMediaInfoResponseBody &) = default ;
    GetMediaInfoResponseBody(GetMediaInfoResponseBody &&) = default ;
    GetMediaInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMediaInfoResponseBody() = default ;
    GetMediaInfoResponseBody& operator=(const GetMediaInfoResponseBody &) = default ;
    GetMediaInfoResponseBody& operator=(GetMediaInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class MediaInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MediaInfo& obj) { 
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
      friend void from_json(const Darabonba::Json& j, MediaInfo& obj) { 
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
      MediaInfo() = default ;
      MediaInfo(const MediaInfo &) = default ;
      MediaInfo(MediaInfo &&) = default ;
      MediaInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MediaInfo() = default ;
      MediaInfo& operator=(const MediaInfo &) = default ;
      MediaInfo& operator=(MediaInfo &&) = default ;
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
        // 水印媒资封面地址，可能省略。
        shared_ptr<string> coverUrl_ {};
        // 水印失败的展示错误信息。
        shared_ptr<string> displayErrorMessage_ {};
        // 时长，毫秒。水印媒资可用且对应信息存在时返回。
        shared_ptr<int64_t> durationMs_ {};
        // 水印失败的公共错误码，仅失败时返回。
        shared_ptr<string> errorCode_ {};
        // 水印失败的公共英文错误信息。
        shared_ptr<string> errorMessage_ {};
        // 水印媒资文件名。
        shared_ptr<string> fileName_ {};
        // 文件大小，字节。水印媒资可用且对应信息存在时返回。
        shared_ptr<int64_t> fileSize_ {};
        // 水印文件临时访问地址，仅可用时返回，失效后重新查询。
        shared_ptr<string> fileUrl_ {};
        // 像素高度。水印媒资可用且对应信息存在时返回。
        shared_ptr<int64_t> height_ {};
        // 水印媒资 ID；仅水印任务成功且原始/水印媒资均可用时返回。
        shared_ptr<string> mediaId_ {};
        // 水印媒资类型，使用媒资服务的返回值。
        shared_ptr<string> mediaType_ {};
        // 水印交付状态：PROCESSING 处理中、SUCCESS 可用、FAILED 失败；与外层原始媒资状态独立。
        shared_ptr<string> status_ {};
        // 水印媒资展示标题。
        shared_ptr<string> title_ {};
        // 像素宽度。水印媒资可用且对应信息存在时返回。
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
      inline MediaInfo& setCoverUrl(string coverUrl) { DARABONBA_PTR_SET_VALUE(coverUrl_, coverUrl) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline int64_t getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, 0L) };
      inline MediaInfo& setCreationTime(int64_t creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // durationMs Field Functions 
      bool hasDurationMs() const { return this->durationMs_ != nullptr;};
      void deleteDurationMs() { this->durationMs_ = nullptr;};
      inline int64_t getDurationMs() const { DARABONBA_PTR_GET_DEFAULT(durationMs_, 0L) };
      inline MediaInfo& setDurationMs(int64_t durationMs) { DARABONBA_PTR_SET_VALUE(durationMs_, durationMs) };


      // dynamicMetadata Field Functions 
      bool hasDynamicMetadata() const { return this->dynamicMetadata_ != nullptr;};
      void deleteDynamicMetadata() { this->dynamicMetadata_ = nullptr;};
      inline const map<string, string> & getDynamicMetadata() const { DARABONBA_PTR_GET_CONST(dynamicMetadata_, map<string, string>) };
      inline map<string, string> getDynamicMetadata() { DARABONBA_PTR_GET(dynamicMetadata_, map<string, string>) };
      inline MediaInfo& setDynamicMetadata(const map<string, string> & dynamicMetadata) { DARABONBA_PTR_SET_VALUE(dynamicMetadata_, dynamicMetadata) };
      inline MediaInfo& setDynamicMetadata(map<string, string> && dynamicMetadata) { DARABONBA_PTR_SET_RVALUE(dynamicMetadata_, dynamicMetadata) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline MediaInfo& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // fileSize Field Functions 
      bool hasFileSize() const { return this->fileSize_ != nullptr;};
      void deleteFileSize() { this->fileSize_ = nullptr;};
      inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
      inline MediaInfo& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


      // fileUrl Field Functions 
      bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
      void deleteFileUrl() { this->fileUrl_ = nullptr;};
      inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
      inline MediaInfo& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


      // height Field Functions 
      bool hasHeight() const { return this->height_ != nullptr;};
      void deleteHeight() { this->height_ = nullptr;};
      inline int64_t getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0L) };
      inline MediaInfo& setHeight(int64_t height) { DARABONBA_PTR_SET_VALUE(height_, height) };


      // mediaId Field Functions 
      bool hasMediaId() const { return this->mediaId_ != nullptr;};
      void deleteMediaId() { this->mediaId_ = nullptr;};
      inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
      inline MediaInfo& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


      // mediaType Field Functions 
      bool hasMediaType() const { return this->mediaType_ != nullptr;};
      void deleteMediaType() { this->mediaType_ = nullptr;};
      inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
      inline MediaInfo& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


      // sourceType Field Functions 
      bool hasSourceType() const { return this->sourceType_ != nullptr;};
      void deleteSourceType() { this->sourceType_ = nullptr;};
      inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
      inline MediaInfo& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline MediaInfo& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline MediaInfo& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // watermark Field Functions 
      bool hasWatermark() const { return this->watermark_ != nullptr;};
      void deleteWatermark() { this->watermark_ = nullptr;};
      inline const MediaInfo::Watermark & getWatermark() const { DARABONBA_PTR_GET_CONST(watermark_, MediaInfo::Watermark) };
      inline MediaInfo::Watermark getWatermark() { DARABONBA_PTR_GET(watermark_, MediaInfo::Watermark) };
      inline MediaInfo& setWatermark(const MediaInfo::Watermark & watermark) { DARABONBA_PTR_SET_VALUE(watermark_, watermark) };
      inline MediaInfo& setWatermark(MediaInfo::Watermark && watermark) { DARABONBA_PTR_SET_RVALUE(watermark_, watermark) };


      // width Field Functions 
      bool hasWidth() const { return this->width_ != nullptr;};
      void deleteWidth() { this->width_ = nullptr;};
      inline int64_t getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0L) };
      inline MediaInfo& setWidth(int64_t width) { DARABONBA_PTR_SET_VALUE(width_, width) };


    protected:
      // 封面临时访问地址。
      shared_ptr<string> coverUrl_ {};
      // 创建时间，Unix 毫秒时间戳。 单位毫秒（宽高不在此列）。
      shared_ptr<int64_t> creationTime_ {};
      // 媒体或灵感时长，毫秒。 单位毫秒（宽高不在此列）。
      shared_ptr<int64_t> durationMs_ {};
      // 可见动态元数据；默认仅允许的产品字段，不是任意内部元数据。
      shared_ptr<map<string, string>> dynamicMetadata_ {};
      // 文件名；媒资查询结果中为可下载名称。
      shared_ptr<string> fileName_ {};
      // 文件大小，字节。
      shared_ptr<int64_t> fileSize_ {};
      // 文件临时访问地址；不要视为永久 URL，失效后重新查询。
      shared_ptr<string> fileUrl_ {};
      // 像素高度；尚未探测完成时可能为空。
      shared_ptr<int64_t> height_ {};
      // 媒资业务 ID。
      shared_ptr<string> mediaId_ {};
      // 媒体类型；模型配置使用 image/video，媒资返回值以实际上游为准。
      shared_ptr<string> mediaType_ {};
      // 来源类型；取值按对应模块定义。
      shared_ptr<string> sourceType_ {};
      // 状态；不同模块的枚举见状态说明。
      shared_ptr<string> status_ {};
      // 展示标题；媒资改名时不带扩展名。
      shared_ptr<string> title_ {};
      // 独立水印处理信息。POP 保留外层原始媒资并附带本对象；水印功能关闭或没有映射记录时省略。本对象的成功或失败不改变原任务计费结算。
      shared_ptr<MediaInfo::Watermark> watermark_ {};
      // 像素宽度；尚未探测完成时可能为空。
      shared_ptr<int64_t> width_ {};
    };

    virtual bool empty() const override { return this->mediaInfo_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // mediaInfo Field Functions 
    bool hasMediaInfo() const { return this->mediaInfo_ != nullptr;};
    void deleteMediaInfo() { this->mediaInfo_ = nullptr;};
    inline const GetMediaInfoResponseBody::MediaInfo & getMediaInfo() const { DARABONBA_PTR_GET_CONST(mediaInfo_, GetMediaInfoResponseBody::MediaInfo) };
    inline GetMediaInfoResponseBody::MediaInfo getMediaInfo() { DARABONBA_PTR_GET(mediaInfo_, GetMediaInfoResponseBody::MediaInfo) };
    inline GetMediaInfoResponseBody& setMediaInfo(const GetMediaInfoResponseBody::MediaInfo & mediaInfo) { DARABONBA_PTR_SET_VALUE(mediaInfo_, mediaInfo) };
    inline GetMediaInfoResponseBody& setMediaInfo(GetMediaInfoResponseBody::MediaInfo && mediaInfo) { DARABONBA_PTR_SET_RVALUE(mediaInfo_, mediaInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMediaInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetMediaInfoResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // 媒资详情。
    shared_ptr<GetMediaInfoResponseBody::MediaInfo> mediaInfo_ {};
    // 本次请求标识。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // POP 成功响应固定为 true；由 PopResponseAdvice 在 DTO 外补充。
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
