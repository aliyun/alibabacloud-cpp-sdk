// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TARGETVIDEO_HPP_
#define ALIBABACLOUD_MODELS_TARGETVIDEO_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Imm20200930
{
namespace Models
{
  class TargetVideo : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TargetVideo& obj) { 
      DARABONBA_PTR_TO_JSON(DisableVideo, disableVideo_);
      DARABONBA_PTR_TO_JSON(FilterVideo, filterVideo_);
      DARABONBA_PTR_TO_JSON(Stream, stream_);
      DARABONBA_PTR_TO_JSON(TranscodeVideo, transcodeVideo_);
    };
    friend void from_json(const Darabonba::Json& j, TargetVideo& obj) { 
      DARABONBA_PTR_FROM_JSON(DisableVideo, disableVideo_);
      DARABONBA_PTR_FROM_JSON(FilterVideo, filterVideo_);
      DARABONBA_PTR_FROM_JSON(Stream, stream_);
      DARABONBA_PTR_FROM_JSON(TranscodeVideo, transcodeVideo_);
    };
    TargetVideo() = default ;
    TargetVideo(const TargetVideo &) = default ;
    TargetVideo(TargetVideo &&) = default ;
    TargetVideo(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TargetVideo() = default ;
    TargetVideo& operator=(const TargetVideo &) = default ;
    TargetVideo& operator=(TargetVideo &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TranscodeVideo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TranscodeVideo& obj) { 
        DARABONBA_PTR_TO_JSON(AdaptiveResolutionDirection, adaptiveResolutionDirection_);
        DARABONBA_PTR_TO_JSON(BFrames, BFrames_);
        DARABONBA_PTR_TO_JSON(Bitrate, bitrate_);
        DARABONBA_PTR_TO_JSON(BitrateOption, bitrateOption_);
        DARABONBA_PTR_TO_JSON(BufferSize, bufferSize_);
        DARABONBA_PTR_TO_JSON(CRF, CRF_);
        DARABONBA_PTR_TO_JSON(Codec, codec_);
        DARABONBA_PTR_TO_JSON(FrameRate, frameRate_);
        DARABONBA_PTR_TO_JSON(FrameRateOption, frameRateOption_);
        DARABONBA_PTR_TO_JSON(GOPSize, GOPSize_);
        DARABONBA_PTR_TO_JSON(MaxBitrate, maxBitrate_);
        DARABONBA_PTR_TO_JSON(PixelFormat, pixelFormat_);
        DARABONBA_PTR_TO_JSON(Refs, refs_);
        DARABONBA_PTR_TO_JSON(Resolution, resolution_);
        DARABONBA_PTR_TO_JSON(ResolutionOption, resolutionOption_);
        DARABONBA_PTR_TO_JSON(Rotation, rotation_);
        DARABONBA_PTR_TO_JSON(ScaleType, scaleType_);
        DARABONBA_PTR_TO_JSON(VideoSlim, videoSlim_);
      };
      friend void from_json(const Darabonba::Json& j, TranscodeVideo& obj) { 
        DARABONBA_PTR_FROM_JSON(AdaptiveResolutionDirection, adaptiveResolutionDirection_);
        DARABONBA_PTR_FROM_JSON(BFrames, BFrames_);
        DARABONBA_PTR_FROM_JSON(Bitrate, bitrate_);
        DARABONBA_PTR_FROM_JSON(BitrateOption, bitrateOption_);
        DARABONBA_PTR_FROM_JSON(BufferSize, bufferSize_);
        DARABONBA_PTR_FROM_JSON(CRF, CRF_);
        DARABONBA_PTR_FROM_JSON(Codec, codec_);
        DARABONBA_PTR_FROM_JSON(FrameRate, frameRate_);
        DARABONBA_PTR_FROM_JSON(FrameRateOption, frameRateOption_);
        DARABONBA_PTR_FROM_JSON(GOPSize, GOPSize_);
        DARABONBA_PTR_FROM_JSON(MaxBitrate, maxBitrate_);
        DARABONBA_PTR_FROM_JSON(PixelFormat, pixelFormat_);
        DARABONBA_PTR_FROM_JSON(Refs, refs_);
        DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
        DARABONBA_PTR_FROM_JSON(ResolutionOption, resolutionOption_);
        DARABONBA_PTR_FROM_JSON(Rotation, rotation_);
        DARABONBA_PTR_FROM_JSON(ScaleType, scaleType_);
        DARABONBA_PTR_FROM_JSON(VideoSlim, videoSlim_);
      };
      TranscodeVideo() = default ;
      TranscodeVideo(const TranscodeVideo &) = default ;
      TranscodeVideo(TranscodeVideo &&) = default ;
      TranscodeVideo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TranscodeVideo() = default ;
      TranscodeVideo& operator=(const TranscodeVideo &) = default ;
      TranscodeVideo& operator=(TranscodeVideo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->adaptiveResolutionDirection_ == nullptr
        && this->BFrames_ == nullptr && this->bitrate_ == nullptr && this->bitrateOption_ == nullptr && this->bufferSize_ == nullptr && this->CRF_ == nullptr
        && this->codec_ == nullptr && this->frameRate_ == nullptr && this->frameRateOption_ == nullptr && this->GOPSize_ == nullptr && this->maxBitrate_ == nullptr
        && this->pixelFormat_ == nullptr && this->refs_ == nullptr && this->resolution_ == nullptr && this->resolutionOption_ == nullptr && this->rotation_ == nullptr
        && this->scaleType_ == nullptr && this->videoSlim_ == nullptr; };
      // adaptiveResolutionDirection Field Functions 
      bool hasAdaptiveResolutionDirection() const { return this->adaptiveResolutionDirection_ != nullptr;};
      void deleteAdaptiveResolutionDirection() { this->adaptiveResolutionDirection_ = nullptr;};
      inline bool getAdaptiveResolutionDirection() const { DARABONBA_PTR_GET_DEFAULT(adaptiveResolutionDirection_, false) };
      inline TranscodeVideo& setAdaptiveResolutionDirection(bool adaptiveResolutionDirection) { DARABONBA_PTR_SET_VALUE(adaptiveResolutionDirection_, adaptiveResolutionDirection) };


      // BFrames Field Functions 
      bool hasBFrames() const { return this->BFrames_ != nullptr;};
      void deleteBFrames() { this->BFrames_ = nullptr;};
      inline int32_t getBFrames() const { DARABONBA_PTR_GET_DEFAULT(BFrames_, 0) };
      inline TranscodeVideo& setBFrames(int32_t BFrames) { DARABONBA_PTR_SET_VALUE(BFrames_, BFrames) };


      // bitrate Field Functions 
      bool hasBitrate() const { return this->bitrate_ != nullptr;};
      void deleteBitrate() { this->bitrate_ = nullptr;};
      inline int32_t getBitrate() const { DARABONBA_PTR_GET_DEFAULT(bitrate_, 0) };
      inline TranscodeVideo& setBitrate(int32_t bitrate) { DARABONBA_PTR_SET_VALUE(bitrate_, bitrate) };


      // bitrateOption Field Functions 
      bool hasBitrateOption() const { return this->bitrateOption_ != nullptr;};
      void deleteBitrateOption() { this->bitrateOption_ = nullptr;};
      inline string getBitrateOption() const { DARABONBA_PTR_GET_DEFAULT(bitrateOption_, "") };
      inline TranscodeVideo& setBitrateOption(string bitrateOption) { DARABONBA_PTR_SET_VALUE(bitrateOption_, bitrateOption) };


      // bufferSize Field Functions 
      bool hasBufferSize() const { return this->bufferSize_ != nullptr;};
      void deleteBufferSize() { this->bufferSize_ = nullptr;};
      inline int32_t getBufferSize() const { DARABONBA_PTR_GET_DEFAULT(bufferSize_, 0) };
      inline TranscodeVideo& setBufferSize(int32_t bufferSize) { DARABONBA_PTR_SET_VALUE(bufferSize_, bufferSize) };


      // CRF Field Functions 
      bool hasCRF() const { return this->CRF_ != nullptr;};
      void deleteCRF() { this->CRF_ = nullptr;};
      inline float getCRF() const { DARABONBA_PTR_GET_DEFAULT(CRF_, 0.0) };
      inline TranscodeVideo& setCRF(float CRF) { DARABONBA_PTR_SET_VALUE(CRF_, CRF) };


      // codec Field Functions 
      bool hasCodec() const { return this->codec_ != nullptr;};
      void deleteCodec() { this->codec_ = nullptr;};
      inline string getCodec() const { DARABONBA_PTR_GET_DEFAULT(codec_, "") };
      inline TranscodeVideo& setCodec(string codec) { DARABONBA_PTR_SET_VALUE(codec_, codec) };


      // frameRate Field Functions 
      bool hasFrameRate() const { return this->frameRate_ != nullptr;};
      void deleteFrameRate() { this->frameRate_ = nullptr;};
      inline float getFrameRate() const { DARABONBA_PTR_GET_DEFAULT(frameRate_, 0.0) };
      inline TranscodeVideo& setFrameRate(float frameRate) { DARABONBA_PTR_SET_VALUE(frameRate_, frameRate) };


      // frameRateOption Field Functions 
      bool hasFrameRateOption() const { return this->frameRateOption_ != nullptr;};
      void deleteFrameRateOption() { this->frameRateOption_ = nullptr;};
      inline string getFrameRateOption() const { DARABONBA_PTR_GET_DEFAULT(frameRateOption_, "") };
      inline TranscodeVideo& setFrameRateOption(string frameRateOption) { DARABONBA_PTR_SET_VALUE(frameRateOption_, frameRateOption) };


      // GOPSize Field Functions 
      bool hasGOPSize() const { return this->GOPSize_ != nullptr;};
      void deleteGOPSize() { this->GOPSize_ = nullptr;};
      inline int32_t getGOPSize() const { DARABONBA_PTR_GET_DEFAULT(GOPSize_, 0) };
      inline TranscodeVideo& setGOPSize(int32_t GOPSize) { DARABONBA_PTR_SET_VALUE(GOPSize_, GOPSize) };


      // maxBitrate Field Functions 
      bool hasMaxBitrate() const { return this->maxBitrate_ != nullptr;};
      void deleteMaxBitrate() { this->maxBitrate_ = nullptr;};
      inline int32_t getMaxBitrate() const { DARABONBA_PTR_GET_DEFAULT(maxBitrate_, 0) };
      inline TranscodeVideo& setMaxBitrate(int32_t maxBitrate) { DARABONBA_PTR_SET_VALUE(maxBitrate_, maxBitrate) };


      // pixelFormat Field Functions 
      bool hasPixelFormat() const { return this->pixelFormat_ != nullptr;};
      void deletePixelFormat() { this->pixelFormat_ = nullptr;};
      inline string getPixelFormat() const { DARABONBA_PTR_GET_DEFAULT(pixelFormat_, "") };
      inline TranscodeVideo& setPixelFormat(string pixelFormat) { DARABONBA_PTR_SET_VALUE(pixelFormat_, pixelFormat) };


      // refs Field Functions 
      bool hasRefs() const { return this->refs_ != nullptr;};
      void deleteRefs() { this->refs_ = nullptr;};
      inline int32_t getRefs() const { DARABONBA_PTR_GET_DEFAULT(refs_, 0) };
      inline TranscodeVideo& setRefs(int32_t refs) { DARABONBA_PTR_SET_VALUE(refs_, refs) };


      // resolution Field Functions 
      bool hasResolution() const { return this->resolution_ != nullptr;};
      void deleteResolution() { this->resolution_ = nullptr;};
      inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
      inline TranscodeVideo& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


      // resolutionOption Field Functions 
      bool hasResolutionOption() const { return this->resolutionOption_ != nullptr;};
      void deleteResolutionOption() { this->resolutionOption_ = nullptr;};
      inline string getResolutionOption() const { DARABONBA_PTR_GET_DEFAULT(resolutionOption_, "") };
      inline TranscodeVideo& setResolutionOption(string resolutionOption) { DARABONBA_PTR_SET_VALUE(resolutionOption_, resolutionOption) };


      // rotation Field Functions 
      bool hasRotation() const { return this->rotation_ != nullptr;};
      void deleteRotation() { this->rotation_ = nullptr;};
      inline int32_t getRotation() const { DARABONBA_PTR_GET_DEFAULT(rotation_, 0) };
      inline TranscodeVideo& setRotation(int32_t rotation) { DARABONBA_PTR_SET_VALUE(rotation_, rotation) };


      // scaleType Field Functions 
      bool hasScaleType() const { return this->scaleType_ != nullptr;};
      void deleteScaleType() { this->scaleType_ = nullptr;};
      inline string getScaleType() const { DARABONBA_PTR_GET_DEFAULT(scaleType_, "") };
      inline TranscodeVideo& setScaleType(string scaleType) { DARABONBA_PTR_SET_VALUE(scaleType_, scaleType) };


      // videoSlim Field Functions 
      bool hasVideoSlim() const { return this->videoSlim_ != nullptr;};
      void deleteVideoSlim() { this->videoSlim_ = nullptr;};
      inline int32_t getVideoSlim() const { DARABONBA_PTR_GET_DEFAULT(videoSlim_, 0) };
      inline TranscodeVideo& setVideoSlim(int32_t videoSlim) { DARABONBA_PTR_SET_VALUE(videoSlim_, videoSlim) };


    protected:
      // Specifies whether to enable adaptive long and short sides. Valid values:
      // 
      // - true: Enables adaptive long and short sides. In this case, the format of the **Resolution** parameter is `long side × short side`.
      // - false: Disables adaptive long and short sides. In this case, the format of the **Resolution** parameter is `width × height`. This is the default value.
      shared_ptr<bool> adaptiveResolutionDirection_ {};
      // The number of consecutive B-frames. Default value: 3.
      shared_ptr<int32_t> BFrames_ {};
      // The bitrate of the video stream, in bit/s.
      // 
      // > This parameter is mutually exclusive with **CRF**. If both this parameter and **CRF** are empty, the video is encoded with **CRF** set to 23.
      shared_ptr<int32_t> bitrate_ {};
      // The video bitrate option. Valid values:
      // 
      // - fixed: Always uses the specified target video bitrate.
      // - adaptive: Uses the source video bitrate if it is less than the specified target video bitrate.
      // - fall: Returns a failure if the source video bitrate is less than the specified target video bitrate.
      // 
      // Default value:
      // - When the API is CreateMediaConvert, the default value is fixed.
      // - When the API is GenerateVideoPlaylist, the default value is adaptive.
      // 
      // > This parameter must be set together with the **Bitrate** parameter.
      shared_ptr<string> bitrateOption_ {};
      // The decode buffer size for variable bitrate, in bps.
      // 
      // > This parameter is valid only when used together with the **CRF** parameter.
      shared_ptr<int32_t> bufferSize_ {};
      // Specifies the constant quality mode. This parameter is mutually exclusive with the **Bitrate** parameter. Valid values: [0, 51]. A larger value indicates lower image quality. Recommended values: [18, 38].
      shared_ptr<float> CRF_ {};
      // The video codec. Valid values:
      // 
      // - When the API is CreateMediaConvert: copy (default), h264, h265, and vp9.
      // <warning>When this parameter is set to copy, the video stream to be processed is directly copied to the output file, and the other parameters under **TranscodeVideo** become invalid. The copy value cannot be used for video concatenation and is typically used in remuxing scenarios.
      // - When the API is GenerateVideoPlaylist: h264 (default) and h265.
      shared_ptr<string> codec_ {};
      // The video frame rate. By default, this parameter is consistent with the source video.
      shared_ptr<float> frameRate_ {};
      // The frame rate option. Valid values:
      // 
      // - fixed: Always uses the specified target video frame rate.
      // - adaptive: Uses the source video frame rate if it is less than the specified target video frame rate.
      // - fall: Returns a failure if the source video frame rate is less than the specified target video frame rate.
      // 
      // Default value:
      // - When the API is CreateMediaConvert, the default value is fixed.
      // - When the API is GenerateVideoPlaylist, the default value is adaptive.
      // 
      // > This parameter must be set together with the **FrameRate** parameter.
      shared_ptr<string> frameRateOption_ {};
      // The number of frames between keyframes. Default value: 150.
      // 
      // > This parameter is not supported when the API is GenerateVideoPlaylist.
      shared_ptr<int32_t> GOPSize_ {};
      // The maximum bitrate limit for variable bitrate. When this parameter is used, the BufferSize parameter must be specified.
      // 
      // > This parameter is valid only when used together with the **CRF** parameter.
      shared_ptr<int32_t> maxBitrate_ {};
      // The pixel format. By default, this parameter is consistent with the source video. Valid values:
      // 
      // - yuv420p
      // - yuv422p
      // - yuv444p
      // - yuv420p10le
      // - yuv422p10le
      // - yuv444p10le
      // - yuva420p
      // 
      // > yuva420p is available only when the API is CreateMediaConvert and the **Codec** parameter is set to vp9.
      shared_ptr<string> pixelFormat_ {};
      // The number of reference frames. Default value: 2.
      shared_ptr<int32_t> refs_ {};
      // The resolution of the output video. Format: `width x height`. By default, this parameter is consistent with the playback resolution of the source video. You can configure both width and height, or configure only width or height. You can also configure both long and short sides, or configure only the long side or short side together with the **AdaptiveResolutionDirection** parameter. The valid value for a single side is (0, 4096].
      // 
      // - Example 1: If **AdaptiveResolutionDirection** is false, `1280x720` sets the width to 1280 and the height to 720; `1280x` sets the width to 1280 and keeps the height the same as the source video; `x720` sets the height to 720 and keeps the width the same as the source video.
      // - Example 2: If **AdaptiveResolutionDirection** is true, `1280x720` sets the long side to 1280 and the short side to 720; `1280x` sets the long side to 1280 and keeps the short side the same as the source video; `x720` sets the short side to 720 and keeps the long side the same as the source video.
      // 
      // > If the source video contains rotation information, the width, height, long side, and short side are determined based on the rotated state, which is the playback resolution.
      shared_ptr<string> resolution_ {};
      // The resolution option. Valid values:
      // 
      // - fixed: Always uses the specified target video resolution.
      // - adaptive: Uses the source video resolution if its area is less than the area of the specified target video resolution.
      // - fall: Returns a failure if the area of the source video resolution is less than the area of the specified target video resolution.
      // 
      // Default value:
      // - When the API is CreateMediaConvert, the default value is fixed.
      // - When the API is GenerateVideoPlaylist, the default value is adaptive.
      // 
      // > This parameter must be set together with the **Resolution** parameter.
      shared_ptr<string> resolutionOption_ {};
      // The clockwise rotation angle of the video. Valid values:
      // 
      // - 0: Default value.
      // - 90
      // - 180
      // - 270
      shared_ptr<int32_t> rotation_ {};
      // The scaling mode. Valid values:
      // 
      // - stretch: Fixes the width and height or the long and short sides, forces scaling, and stretches the video to fill the blank areas. This is the default value.
      // - crop: Scales the video proportionally to the minimum resolution that extends beyond the rectangular frame of the specified width and height or long and short sides, and then crops the excess part from the center.
      // - fill: Scales the video proportionally to the maximum resolution within the rectangular frame of the specified width and height or long and short sides, and then fills the blank areas with black from the center.
      // - fit: Scales the video proportionally to the maximum resolution within the rectangular frame of the specified width and height or long and short sides.
      // 
      // > This parameter must be set together with the **Resolution** parameter.
      shared_ptr<string> scaleType_ {};
      // Specifies whether to enable the lightweight high-definition mode. Valid values:
      // 
      // 0: Disables the lightweight high-definition mode. This is the default value.
      // 
      // 1: Enables the lightweight high-definition mode for transcoding.
      // > For the best results, use the officially recommended Bitrate or CRF parameter for video transcoding in lightweight high-definition mode.
      // >
      // >Notice: The lightweight high-definition mode supports only the H.264 and H.265 formats, yuv420p, and 8-bit depth. It does not support multi-target video transcoding output or video concatenation. For more information, refer to [Lightweight high-definition mode product introduction](https://help.aliyun.com/document_detail/2984556.html).
      // </notice>
      shared_ptr<int32_t> videoSlim_ {};
    };

    class FilterVideo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FilterVideo& obj) { 
        DARABONBA_PTR_TO_JSON(Delogos, delogos_);
        DARABONBA_PTR_TO_JSON(Desensitization, desensitization_);
        DARABONBA_PTR_TO_JSON(Speed, speed_);
        DARABONBA_PTR_TO_JSON(SuperResolution, superResolution_);
        DARABONBA_PTR_TO_JSON(Watermarks, watermarks_);
      };
      friend void from_json(const Darabonba::Json& j, FilterVideo& obj) { 
        DARABONBA_PTR_FROM_JSON(Delogos, delogos_);
        DARABONBA_PTR_FROM_JSON(Desensitization, desensitization_);
        DARABONBA_PTR_FROM_JSON(Speed, speed_);
        DARABONBA_PTR_FROM_JSON(SuperResolution, superResolution_);
        DARABONBA_PTR_FROM_JSON(Watermarks, watermarks_);
      };
      FilterVideo() = default ;
      FilterVideo(const FilterVideo &) = default ;
      FilterVideo(FilterVideo &&) = default ;
      FilterVideo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FilterVideo() = default ;
      FilterVideo& operator=(const FilterVideo &) = default ;
      FilterVideo& operator=(FilterVideo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Watermarks : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Watermarks& obj) { 
          DARABONBA_PTR_TO_JSON(BorderColor, borderColor_);
          DARABONBA_PTR_TO_JSON(BorderWidth, borderWidth_);
          DARABONBA_PTR_TO_JSON(Content, content_);
          DARABONBA_PTR_TO_JSON(Duration, duration_);
          DARABONBA_PTR_TO_JSON(Dx, dx_);
          DARABONBA_PTR_TO_JSON(Dy, dy_);
          DARABONBA_PTR_TO_JSON(FontApha, fontApha_);
          DARABONBA_PTR_TO_JSON(FontColor, fontColor_);
          DARABONBA_PTR_TO_JSON(FontName, fontName_);
          DARABONBA_PTR_TO_JSON(FontSize, fontSize_);
          DARABONBA_PTR_TO_JSON(Height, height_);
          DARABONBA_PTR_TO_JSON(ReferPos, referPos_);
          DARABONBA_PTR_TO_JSON(StartTime, startTime_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(URI, URI_);
          DARABONBA_PTR_TO_JSON(Width, width_);
        };
        friend void from_json(const Darabonba::Json& j, Watermarks& obj) { 
          DARABONBA_PTR_FROM_JSON(BorderColor, borderColor_);
          DARABONBA_PTR_FROM_JSON(BorderWidth, borderWidth_);
          DARABONBA_PTR_FROM_JSON(Content, content_);
          DARABONBA_PTR_FROM_JSON(Duration, duration_);
          DARABONBA_PTR_FROM_JSON(Dx, dx_);
          DARABONBA_PTR_FROM_JSON(Dy, dy_);
          DARABONBA_PTR_FROM_JSON(FontApha, fontApha_);
          DARABONBA_PTR_FROM_JSON(FontColor, fontColor_);
          DARABONBA_PTR_FROM_JSON(FontName, fontName_);
          DARABONBA_PTR_FROM_JSON(FontSize, fontSize_);
          DARABONBA_PTR_FROM_JSON(Height, height_);
          DARABONBA_PTR_FROM_JSON(ReferPos, referPos_);
          DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(URI, URI_);
          DARABONBA_PTR_FROM_JSON(Width, width_);
        };
        Watermarks() = default ;
        Watermarks(const Watermarks &) = default ;
        Watermarks(Watermarks &&) = default ;
        Watermarks(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Watermarks() = default ;
        Watermarks& operator=(const Watermarks &) = default ;
        Watermarks& operator=(Watermarks &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->borderColor_ == nullptr
        && this->borderWidth_ == nullptr && this->content_ == nullptr && this->duration_ == nullptr && this->dx_ == nullptr && this->dy_ == nullptr
        && this->fontApha_ == nullptr && this->fontColor_ == nullptr && this->fontName_ == nullptr && this->fontSize_ == nullptr && this->height_ == nullptr
        && this->referPos_ == nullptr && this->startTime_ == nullptr && this->type_ == nullptr && this->URI_ == nullptr && this->width_ == nullptr; };
        // borderColor Field Functions 
        bool hasBorderColor() const { return this->borderColor_ != nullptr;};
        void deleteBorderColor() { this->borderColor_ = nullptr;};
        inline string getBorderColor() const { DARABONBA_PTR_GET_DEFAULT(borderColor_, "") };
        inline Watermarks& setBorderColor(string borderColor) { DARABONBA_PTR_SET_VALUE(borderColor_, borderColor) };


        // borderWidth Field Functions 
        bool hasBorderWidth() const { return this->borderWidth_ != nullptr;};
        void deleteBorderWidth() { this->borderWidth_ = nullptr;};
        inline int32_t getBorderWidth() const { DARABONBA_PTR_GET_DEFAULT(borderWidth_, 0) };
        inline Watermarks& setBorderWidth(int32_t borderWidth) { DARABONBA_PTR_SET_VALUE(borderWidth_, borderWidth) };


        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline Watermarks& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // duration Field Functions 
        bool hasDuration() const { return this->duration_ != nullptr;};
        void deleteDuration() { this->duration_ = nullptr;};
        inline double getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0.0) };
        inline Watermarks& setDuration(double duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


        // dx Field Functions 
        bool hasDx() const { return this->dx_ != nullptr;};
        void deleteDx() { this->dx_ = nullptr;};
        inline float getDx() const { DARABONBA_PTR_GET_DEFAULT(dx_, 0.0) };
        inline Watermarks& setDx(float dx) { DARABONBA_PTR_SET_VALUE(dx_, dx) };


        // dy Field Functions 
        bool hasDy() const { return this->dy_ != nullptr;};
        void deleteDy() { this->dy_ = nullptr;};
        inline float getDy() const { DARABONBA_PTR_GET_DEFAULT(dy_, 0.0) };
        inline Watermarks& setDy(float dy) { DARABONBA_PTR_SET_VALUE(dy_, dy) };


        // fontApha Field Functions 
        bool hasFontApha() const { return this->fontApha_ != nullptr;};
        void deleteFontApha() { this->fontApha_ = nullptr;};
        inline float getFontApha() const { DARABONBA_PTR_GET_DEFAULT(fontApha_, 0.0) };
        inline Watermarks& setFontApha(float fontApha) { DARABONBA_PTR_SET_VALUE(fontApha_, fontApha) };


        // fontColor Field Functions 
        bool hasFontColor() const { return this->fontColor_ != nullptr;};
        void deleteFontColor() { this->fontColor_ = nullptr;};
        inline string getFontColor() const { DARABONBA_PTR_GET_DEFAULT(fontColor_, "") };
        inline Watermarks& setFontColor(string fontColor) { DARABONBA_PTR_SET_VALUE(fontColor_, fontColor) };


        // fontName Field Functions 
        bool hasFontName() const { return this->fontName_ != nullptr;};
        void deleteFontName() { this->fontName_ = nullptr;};
        inline string getFontName() const { DARABONBA_PTR_GET_DEFAULT(fontName_, "") };
        inline Watermarks& setFontName(string fontName) { DARABONBA_PTR_SET_VALUE(fontName_, fontName) };


        // fontSize Field Functions 
        bool hasFontSize() const { return this->fontSize_ != nullptr;};
        void deleteFontSize() { this->fontSize_ = nullptr;};
        inline int32_t getFontSize() const { DARABONBA_PTR_GET_DEFAULT(fontSize_, 0) };
        inline Watermarks& setFontSize(int32_t fontSize) { DARABONBA_PTR_SET_VALUE(fontSize_, fontSize) };


        // height Field Functions 
        bool hasHeight() const { return this->height_ != nullptr;};
        void deleteHeight() { this->height_ = nullptr;};
        inline float getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0.0) };
        inline Watermarks& setHeight(float height) { DARABONBA_PTR_SET_VALUE(height_, height) };


        // referPos Field Functions 
        bool hasReferPos() const { return this->referPos_ != nullptr;};
        void deleteReferPos() { this->referPos_ = nullptr;};
        inline string getReferPos() const { DARABONBA_PTR_GET_DEFAULT(referPos_, "") };
        inline Watermarks& setReferPos(string referPos) { DARABONBA_PTR_SET_VALUE(referPos_, referPos) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline double getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0.0) };
        inline Watermarks& setStartTime(double startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Watermarks& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // URI Field Functions 
        bool hasURI() const { return this->URI_ != nullptr;};
        void deleteURI() { this->URI_ = nullptr;};
        inline string getURI() const { DARABONBA_PTR_GET_DEFAULT(URI_, "") };
        inline Watermarks& setURI(string URI) { DARABONBA_PTR_SET_VALUE(URI_, URI) };


        // width Field Functions 
        bool hasWidth() const { return this->width_ != nullptr;};
        void deleteWidth() { this->width_ = nullptr;};
        inline float getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0.0) };
        inline Watermarks& setWidth(float width) { DARABONBA_PTR_SET_VALUE(width_, width) };


      protected:
        // The stroke color of the text watermark. Format: #RRGGBB. Default value: #000000. Values such as red and green are also supported.
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to text.
        shared_ptr<string> borderColor_ {};
        // The stroke width of the text watermark, in pixels (px). The value must be an integer. Valid values: [0, 4096]. Default value: 0.
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to text.
        shared_ptr<int32_t> borderWidth_ {};
        // The content of the text watermark. Default value: empty.
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to text.
        shared_ptr<string> content_ {};
        // The duration of the watermark, in seconds. By default, the watermark lasts until the end of the video.
        shared_ptr<double> duration_ {};
        // The horizontal offset. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - 0: The offset in pixels and the ratio of the horizontal offset to the output resolution height are both 0. This is the default value.
        // - Integer: The offset in pixels (px). Valid values: [1, 4096].
        // - Decimal: The ratio of the horizontal offset to the output resolution height. Valid values: (0, 1).
        shared_ptr<float> dx_ {};
        // The vertical offset. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - 0: The offset in pixels and the ratio of the vertical offset to the output resolution height are both 0. This is the default value.
        // 
        // - Integer: The offset in pixels (px). Valid values: [1, 4096].
        // 
        // - Decimal: The ratio of the vertical offset to the output resolution height. Valid values: (0, 1).
        shared_ptr<float> dy_ {};
        // The font transparency of the text watermark. Valid values: (0, 1]. Default value: 1, which indicates completely opaque.
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to text.
        shared_ptr<float> fontApha_ {};
        // The font color of the text watermark. Format: #RRGGBB. Default value: #000000. Values such as red and green are also supported.
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to text.
        shared_ptr<string> fontColor_ {};
        // The font name of the text watermark. Valid values:
        // 
        // - SourceHanSans-Regular: Default value.
        // - SourceHanSans-Bold
        // - SourceHanSerif-Regular
        // - SourceHanSerif-Bold
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to text.
        shared_ptr<string> fontName_ {};
        // The font size of the text watermark. Default value: 16. The value must be an integer. Valid values: (4, 120).
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to text.
        shared_ptr<int32_t> fontSize_ {};
        // The height of the watermark image. Default value: the height of the original watermark image. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - Integer: The height in pixels (px). Valid values: [1, 4096].
        // - Decimal: The ratio of the watermark height to the output video resolution height. Valid values: (0, 1).
        shared_ptr<float> height_ {};
        // The reference position for adding the watermark. Valid values:
        // 
        // - topleft: Top-left corner. This is the default value.
        // - topright: Top-right corner.
        // - bottomright: Bottom-right corner.
        // - bottomleft: Bottom-left corner.
        shared_ptr<string> referPos_ {};
        // The start time for adding the watermark, in seconds. By default, the watermark is added from the start of the video.
        shared_ptr<double> startTime_ {};
        // The watermark type. Valid values:
        // 
        // - text: Text watermark. This is the default value.
        // - file: Image or animated image watermark.
        shared_ptr<string> type_ {};
        // The OSS URL of the watermark file. Supported formats are PNG and MOV.
        // 
        // The OSS URL format is `oss://<bucket>/<object>`, where `<bucket>` is the name of the OSS bucket that resides in the same region as the current project, and `<object>` is the full path of the file including the file name extension.
        // 
        // >Notice:  This parameter takes effect only when the Type parameter is set to file.
        shared_ptr<string> URI_ {};
        // The width of the watermark image. Default value: the width of the original watermark image. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - Integer: The width in pixels (px). Valid values: [1, 4096].
        // - Decimal: The ratio of the watermark width to the output video resolution width. Valid values: (0, 1).
        shared_ptr<float> width_ {};
      };

      class SuperResolution : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SuperResolution& obj) { 
          DARABONBA_PTR_TO_JSON(Strength, strength_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, SuperResolution& obj) { 
          DARABONBA_PTR_FROM_JSON(Strength, strength_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        SuperResolution() = default ;
        SuperResolution(const SuperResolution &) = default ;
        SuperResolution(SuperResolution &&) = default ;
        SuperResolution(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SuperResolution() = default ;
        SuperResolution& operator=(const SuperResolution &) = default ;
        SuperResolution& operator=(SuperResolution &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->strength_ == nullptr
        && this->type_ == nullptr; };
        // strength Field Functions 
        bool hasStrength() const { return this->strength_ != nullptr;};
        void deleteStrength() { this->strength_ = nullptr;};
        inline string getStrength() const { DARABONBA_PTR_GET_DEFAULT(strength_, "") };
        inline SuperResolution& setStrength(string strength) { DARABONBA_PTR_SET_VALUE(strength_, strength) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline SuperResolution& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        shared_ptr<string> strength_ {};
        shared_ptr<string> type_ {};
      };

      class Desensitization : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Desensitization& obj) { 
          DARABONBA_PTR_TO_JSON(Face, face_);
          DARABONBA_PTR_TO_JSON(LicensePlate, licensePlate_);
        };
        friend void from_json(const Darabonba::Json& j, Desensitization& obj) { 
          DARABONBA_PTR_FROM_JSON(Face, face_);
          DARABONBA_PTR_FROM_JSON(LicensePlate, licensePlate_);
        };
        Desensitization() = default ;
        Desensitization(const Desensitization &) = default ;
        Desensitization(Desensitization &&) = default ;
        Desensitization(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Desensitization() = default ;
        Desensitization& operator=(const Desensitization &) = default ;
        Desensitization& operator=(Desensitization &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class LicensePlate : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const LicensePlate& obj) { 
            DARABONBA_PTR_TO_JSON(BlurRadius, blurRadius_);
            DARABONBA_PTR_TO_JSON(Confidence, confidence_);
            DARABONBA_PTR_TO_JSON(MinSize, minSize_);
            DARABONBA_PTR_TO_JSON(ScaleRatio, scaleRatio_);
            DARABONBA_PTR_TO_JSON(Transparency, transparency_);
          };
          friend void from_json(const Darabonba::Json& j, LicensePlate& obj) { 
            DARABONBA_PTR_FROM_JSON(BlurRadius, blurRadius_);
            DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
            DARABONBA_PTR_FROM_JSON(MinSize, minSize_);
            DARABONBA_PTR_FROM_JSON(ScaleRatio, scaleRatio_);
            DARABONBA_PTR_FROM_JSON(Transparency, transparency_);
          };
          LicensePlate() = default ;
          LicensePlate(const LicensePlate &) = default ;
          LicensePlate(LicensePlate &&) = default ;
          LicensePlate(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~LicensePlate() = default ;
          LicensePlate& operator=(const LicensePlate &) = default ;
          LicensePlate& operator=(LicensePlate &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->blurRadius_ == nullptr
        && this->confidence_ == nullptr && this->minSize_ == nullptr && this->scaleRatio_ == nullptr && this->transparency_ == nullptr; };
          // blurRadius Field Functions 
          bool hasBlurRadius() const { return this->blurRadius_ != nullptr;};
          void deleteBlurRadius() { this->blurRadius_ = nullptr;};
          inline int32_t getBlurRadius() const { DARABONBA_PTR_GET_DEFAULT(blurRadius_, 0) };
          inline LicensePlate& setBlurRadius(int32_t blurRadius) { DARABONBA_PTR_SET_VALUE(blurRadius_, blurRadius) };


          // confidence Field Functions 
          bool hasConfidence() const { return this->confidence_ != nullptr;};
          void deleteConfidence() { this->confidence_ = nullptr;};
          inline float getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0.0) };
          inline LicensePlate& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


          // minSize Field Functions 
          bool hasMinSize() const { return this->minSize_ != nullptr;};
          void deleteMinSize() { this->minSize_ = nullptr;};
          inline int32_t getMinSize() const { DARABONBA_PTR_GET_DEFAULT(minSize_, 0) };
          inline LicensePlate& setMinSize(int32_t minSize) { DARABONBA_PTR_SET_VALUE(minSize_, minSize) };


          // scaleRatio Field Functions 
          bool hasScaleRatio() const { return this->scaleRatio_ != nullptr;};
          void deleteScaleRatio() { this->scaleRatio_ = nullptr;};
          inline float getScaleRatio() const { DARABONBA_PTR_GET_DEFAULT(scaleRatio_, 0.0) };
          inline LicensePlate& setScaleRatio(float scaleRatio) { DARABONBA_PTR_SET_VALUE(scaleRatio_, scaleRatio) };


          // transparency Field Functions 
          bool hasTransparency() const { return this->transparency_ != nullptr;};
          void deleteTransparency() { this->transparency_ = nullptr;};
          inline float getTransparency() const { DARABONBA_PTR_GET_DEFAULT(transparency_, 0.0) };
          inline LicensePlate& setTransparency(float transparency) { DARABONBA_PTR_SET_VALUE(transparency_, transparency) };


        protected:
          // The blur radius. Valid values: 1 to 100. Generally, a larger value results in a more blurred license plate area.
          shared_ptr<int32_t> blurRadius_ {};
          // The license plate confidence threshold, which specifies the lower limit of confidence for license plate recognition. If the confidence of a detected license plate is less than this threshold, the license plate is not desensitized.
          // - Valid values: 0.0 to 1.0.
          // - Default value: 0.0, which indicates that confidence filtering is not performed.
          shared_ptr<float> confidence_ {};
          // The minimum license plate size threshold, which specifies the minimum size of a license plate to be desensitized. If the width or height of a detected license plate is less than this threshold, the license plate is not desensitized. Unit: pixels. Default value: 0, which indicates that no limit is imposed on the license plate size.
          shared_ptr<int32_t> minSize_ {};
          // The scaling ratio of the detection box. Valid values: 0.1 to 5.0. The width and height of the detection box are scaled simultaneously based on the center of the detection box.
          // • > 1.0
          // : Expands the blurred area.
          // • < 1.0
          // : Shrinks the blurred area.
          // • = 1.0
          // : Uses the original detection box.
          shared_ptr<float> scaleRatio_ {};
          // The transparency of the blurred area and the edge feathering intensity. Valid values: 0.0 to 1.0.
          // • 0.0
          // : Displays the full blur effect.
          // • 1.0
          // : Does not apply blur and displays only the original image.
          // • 0.0 to 1.0
          // : A larger value indicates a higher proportion of the original image, a smaller actual blur radius, and generally a larger edge feathering range.
          shared_ptr<float> transparency_ {};
        };

        class Face : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Face& obj) { 
            DARABONBA_PTR_TO_JSON(BlurRadius, blurRadius_);
            DARABONBA_PTR_TO_JSON(Confidence, confidence_);
            DARABONBA_PTR_TO_JSON(MinSize, minSize_);
            DARABONBA_PTR_TO_JSON(ScaleRatio, scaleRatio_);
            DARABONBA_PTR_TO_JSON(Transparency, transparency_);
          };
          friend void from_json(const Darabonba::Json& j, Face& obj) { 
            DARABONBA_PTR_FROM_JSON(BlurRadius, blurRadius_);
            DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
            DARABONBA_PTR_FROM_JSON(MinSize, minSize_);
            DARABONBA_PTR_FROM_JSON(ScaleRatio, scaleRatio_);
            DARABONBA_PTR_FROM_JSON(Transparency, transparency_);
          };
          Face() = default ;
          Face(const Face &) = default ;
          Face(Face &&) = default ;
          Face(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Face() = default ;
          Face& operator=(const Face &) = default ;
          Face& operator=(Face &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->blurRadius_ == nullptr
        && this->confidence_ == nullptr && this->minSize_ == nullptr && this->scaleRatio_ == nullptr && this->transparency_ == nullptr; };
          // blurRadius Field Functions 
          bool hasBlurRadius() const { return this->blurRadius_ != nullptr;};
          void deleteBlurRadius() { this->blurRadius_ = nullptr;};
          inline int32_t getBlurRadius() const { DARABONBA_PTR_GET_DEFAULT(blurRadius_, 0) };
          inline Face& setBlurRadius(int32_t blurRadius) { DARABONBA_PTR_SET_VALUE(blurRadius_, blurRadius) };


          // confidence Field Functions 
          bool hasConfidence() const { return this->confidence_ != nullptr;};
          void deleteConfidence() { this->confidence_ = nullptr;};
          inline float getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0.0) };
          inline Face& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


          // minSize Field Functions 
          bool hasMinSize() const { return this->minSize_ != nullptr;};
          void deleteMinSize() { this->minSize_ = nullptr;};
          inline int32_t getMinSize() const { DARABONBA_PTR_GET_DEFAULT(minSize_, 0) };
          inline Face& setMinSize(int32_t minSize) { DARABONBA_PTR_SET_VALUE(minSize_, minSize) };


          // scaleRatio Field Functions 
          bool hasScaleRatio() const { return this->scaleRatio_ != nullptr;};
          void deleteScaleRatio() { this->scaleRatio_ = nullptr;};
          inline float getScaleRatio() const { DARABONBA_PTR_GET_DEFAULT(scaleRatio_, 0.0) };
          inline Face& setScaleRatio(float scaleRatio) { DARABONBA_PTR_SET_VALUE(scaleRatio_, scaleRatio) };


          // transparency Field Functions 
          bool hasTransparency() const { return this->transparency_ != nullptr;};
          void deleteTransparency() { this->transparency_ = nullptr;};
          inline float getTransparency() const { DARABONBA_PTR_GET_DEFAULT(transparency_, 0.0) };
          inline Face& setTransparency(float transparency) { DARABONBA_PTR_SET_VALUE(transparency_, transparency) };


        protected:
          // The blur radius. Valid values: 1 to 100. Generally, a larger value results in a more blurred license plate area.
          shared_ptr<int32_t> blurRadius_ {};
          // The face confidence threshold, which specifies the lower limit of confidence for face recognition. If the confidence of a detected face is less than this threshold, the face is not desensitized.
          // - Valid values: 0.0 to 1.0.
          // - Default value: 0.0, which indicates that confidence filtering is not performed.
          shared_ptr<float> confidence_ {};
          // The minimum face size threshold, which specifies the minimum size of a face to be desensitized. If the width or height of a detected face is less than this threshold, the face is not desensitized. Unit: pixels. Default value: 0, which indicates that no limit is imposed on the face size.
          shared_ptr<int32_t> minSize_ {};
          // The scaling ratio of the detection box. Valid values: 0.1 to 5.0. The width and height of the detection box are scaled simultaneously based on the center of the detection box.
          // • > 1.0
          // : Expands the blurred area.
          // • < 1.0
          // : Shrinks the blurred area.
          // • = 1.0
          // : Uses the original detection box.
          shared_ptr<float> scaleRatio_ {};
          // The transparency of the blurred area and the edge feathering intensity. Valid values: 0.0 to 1.0.
          // • 0.0
          // : Displays the full blur effect.
          // • 1.0
          // : Does not apply blur and displays only the original image.
          // • 0.0 to 1.0
          // : A larger value indicates a higher proportion of the original image, a smaller actual blur radius, and generally a larger edge feathering range.
          shared_ptr<float> transparency_ {};
        };

        virtual bool empty() const override { return this->face_ == nullptr
        && this->licensePlate_ == nullptr; };
        // face Field Functions 
        bool hasFace() const { return this->face_ != nullptr;};
        void deleteFace() { this->face_ = nullptr;};
        inline const Desensitization::Face & getFace() const { DARABONBA_PTR_GET_CONST(face_, Desensitization::Face) };
        inline Desensitization::Face getFace() { DARABONBA_PTR_GET(face_, Desensitization::Face) };
        inline Desensitization& setFace(const Desensitization::Face & face) { DARABONBA_PTR_SET_VALUE(face_, face) };
        inline Desensitization& setFace(Desensitization::Face && face) { DARABONBA_PTR_SET_RVALUE(face_, face) };


        // licensePlate Field Functions 
        bool hasLicensePlate() const { return this->licensePlate_ != nullptr;};
        void deleteLicensePlate() { this->licensePlate_ = nullptr;};
        inline const Desensitization::LicensePlate & getLicensePlate() const { DARABONBA_PTR_GET_CONST(licensePlate_, Desensitization::LicensePlate) };
        inline Desensitization::LicensePlate getLicensePlate() { DARABONBA_PTR_GET(licensePlate_, Desensitization::LicensePlate) };
        inline Desensitization& setLicensePlate(const Desensitization::LicensePlate & licensePlate) { DARABONBA_PTR_SET_VALUE(licensePlate_, licensePlate) };
        inline Desensitization& setLicensePlate(Desensitization::LicensePlate && licensePlate) { DARABONBA_PTR_SET_RVALUE(licensePlate_, licensePlate) };


      protected:
        // The face desensitization configuration.
        // > This feature is in public preview. If you encounter any issues, join the DingTalk group for feedback. For the DingTalk group ID, refer to [Contact us](https://help.aliyun.com/document_detail/84454.html).
        shared_ptr<Desensitization::Face> face_ {};
        // The license plate desensitization configuration.
        // > This feature is in public preview. If you encounter any issues, join the DingTalk group for feedback. For the DingTalk group ID, refer to [Contact us](https://help.aliyun.com/document_detail/84454.html).
        shared_ptr<Desensitization::LicensePlate> licensePlate_ {};
      };

      class Delogos : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Delogos& obj) { 
          DARABONBA_PTR_TO_JSON(Duration, duration_);
          DARABONBA_PTR_TO_JSON(Dx, dx_);
          DARABONBA_PTR_TO_JSON(Dy, dy_);
          DARABONBA_PTR_TO_JSON(Height, height_);
          DARABONBA_PTR_TO_JSON(ReferPos, referPos_);
          DARABONBA_PTR_TO_JSON(StartTime, startTime_);
          DARABONBA_PTR_TO_JSON(Width, width_);
        };
        friend void from_json(const Darabonba::Json& j, Delogos& obj) { 
          DARABONBA_PTR_FROM_JSON(Duration, duration_);
          DARABONBA_PTR_FROM_JSON(Dx, dx_);
          DARABONBA_PTR_FROM_JSON(Dy, dy_);
          DARABONBA_PTR_FROM_JSON(Height, height_);
          DARABONBA_PTR_FROM_JSON(ReferPos, referPos_);
          DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
          DARABONBA_PTR_FROM_JSON(Width, width_);
        };
        Delogos() = default ;
        Delogos(const Delogos &) = default ;
        Delogos(Delogos &&) = default ;
        Delogos(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Delogos() = default ;
        Delogos& operator=(const Delogos &) = default ;
        Delogos& operator=(Delogos &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->duration_ == nullptr
        && this->dx_ == nullptr && this->dy_ == nullptr && this->height_ == nullptr && this->referPos_ == nullptr && this->startTime_ == nullptr
        && this->width_ == nullptr; };
        // duration Field Functions 
        bool hasDuration() const { return this->duration_ != nullptr;};
        void deleteDuration() { this->duration_ = nullptr;};
        inline double getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0.0) };
        inline Delogos& setDuration(double duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


        // dx Field Functions 
        bool hasDx() const { return this->dx_ != nullptr;};
        void deleteDx() { this->dx_ = nullptr;};
        inline float getDx() const { DARABONBA_PTR_GET_DEFAULT(dx_, 0.0) };
        inline Delogos& setDx(float dx) { DARABONBA_PTR_SET_VALUE(dx_, dx) };


        // dy Field Functions 
        bool hasDy() const { return this->dy_ != nullptr;};
        void deleteDy() { this->dy_ = nullptr;};
        inline float getDy() const { DARABONBA_PTR_GET_DEFAULT(dy_, 0.0) };
        inline Delogos& setDy(float dy) { DARABONBA_PTR_SET_VALUE(dy_, dy) };


        // height Field Functions 
        bool hasHeight() const { return this->height_ != nullptr;};
        void deleteHeight() { this->height_ = nullptr;};
        inline float getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0.0) };
        inline Delogos& setHeight(float height) { DARABONBA_PTR_SET_VALUE(height_, height) };


        // referPos Field Functions 
        bool hasReferPos() const { return this->referPos_ != nullptr;};
        void deleteReferPos() { this->referPos_ = nullptr;};
        inline string getReferPos() const { DARABONBA_PTR_GET_DEFAULT(referPos_, "") };
        inline Delogos& setReferPos(string referPos) { DARABONBA_PTR_SET_VALUE(referPos_, referPos) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline double getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0.0) };
        inline Delogos& setStartTime(double startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // width Field Functions 
        bool hasWidth() const { return this->width_ != nullptr;};
        void deleteWidth() { this->width_ = nullptr;};
        inline float getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0.0) };
        inline Delogos& setWidth(float width) { DARABONBA_PTR_SET_VALUE(width_, width) };


      protected:
        // The duration of the mosaic effect, in seconds. By default, the effect lasts until the end of the video.
        shared_ptr<double> duration_ {};
        // The horizontal offset. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - 0: The offset in pixels and the ratio of the horizontal offset to the output resolution height are both 0. This is the default value.
        // - Integer: The offset in pixels (px). Valid values: [1, 4096].
        // - Decimal: The ratio of the horizontal offset to the output resolution height. Valid values: (0, 1).
        shared_ptr<float> dx_ {};
        // The vertical offset. Default value: 0. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - 0: The offset in pixels and the ratio of the vertical offset to the output resolution height are both 0. This is the default value.
        // - Integer: The offset in pixels (px). Valid values: [1, 4096].
        // - Decimal: The ratio of the vertical offset to the output resolution height. Valid values: (0, 1).
        shared_ptr<float> dy_ {};
        // The height of the mosaic. Default value: 1.0 (decimal), which means the mosaic fills the height of the output video. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - Integer: The height in pixels (px). Valid values: [1, 4096].
        // - Decimal: The ratio of the mosaic height to the output video resolution height. Valid values: (0, 1).
        shared_ptr<float> height_ {};
        // The reference position for adding the mosaic. Valid values:
        // 
        // - topleft: Top-left corner. This is the default value.
        // - topright: Top-right corner.
        // - bottomright: Bottom-right corner.
        // - bottomleft: Bottom-left corner.
        shared_ptr<string> referPos_ {};
        // The start time for adding the mosaic, in seconds. By default, the mosaic is added from the start of the video.
        shared_ptr<double> startTime_ {};
        // The width of the mosaic. Default value: 1.0 (decimal), which means the mosaic fills the width of the output video. The meaning varies based on whether the value is an integer or a decimal:
        // 
        // - Integer: The width in pixels (px). Valid values: [1, 4096].
        // - Decimal: The ratio of the mosaic width to the output video resolution width. Valid values: (0, 1).
        shared_ptr<float> width_ {};
      };

      virtual bool empty() const override { return this->delogos_ == nullptr
        && this->desensitization_ == nullptr && this->speed_ == nullptr && this->superResolution_ == nullptr && this->watermarks_ == nullptr; };
      // delogos Field Functions 
      bool hasDelogos() const { return this->delogos_ != nullptr;};
      void deleteDelogos() { this->delogos_ = nullptr;};
      inline const vector<FilterVideo::Delogos> & getDelogos() const { DARABONBA_PTR_GET_CONST(delogos_, vector<FilterVideo::Delogos>) };
      inline vector<FilterVideo::Delogos> getDelogos() { DARABONBA_PTR_GET(delogos_, vector<FilterVideo::Delogos>) };
      inline FilterVideo& setDelogos(const vector<FilterVideo::Delogos> & delogos) { DARABONBA_PTR_SET_VALUE(delogos_, delogos) };
      inline FilterVideo& setDelogos(vector<FilterVideo::Delogos> && delogos) { DARABONBA_PTR_SET_RVALUE(delogos_, delogos) };


      // desensitization Field Functions 
      bool hasDesensitization() const { return this->desensitization_ != nullptr;};
      void deleteDesensitization() { this->desensitization_ = nullptr;};
      inline const FilterVideo::Desensitization & getDesensitization() const { DARABONBA_PTR_GET_CONST(desensitization_, FilterVideo::Desensitization) };
      inline FilterVideo::Desensitization getDesensitization() { DARABONBA_PTR_GET(desensitization_, FilterVideo::Desensitization) };
      inline FilterVideo& setDesensitization(const FilterVideo::Desensitization & desensitization) { DARABONBA_PTR_SET_VALUE(desensitization_, desensitization) };
      inline FilterVideo& setDesensitization(FilterVideo::Desensitization && desensitization) { DARABONBA_PTR_SET_RVALUE(desensitization_, desensitization) };


      // speed Field Functions 
      bool hasSpeed() const { return this->speed_ != nullptr;};
      void deleteSpeed() { this->speed_ = nullptr;};
      inline float getSpeed() const { DARABONBA_PTR_GET_DEFAULT(speed_, 0.0) };
      inline FilterVideo& setSpeed(float speed) { DARABONBA_PTR_SET_VALUE(speed_, speed) };


      // superResolution Field Functions 
      bool hasSuperResolution() const { return this->superResolution_ != nullptr;};
      void deleteSuperResolution() { this->superResolution_ = nullptr;};
      inline const FilterVideo::SuperResolution & getSuperResolution() const { DARABONBA_PTR_GET_CONST(superResolution_, FilterVideo::SuperResolution) };
      inline FilterVideo::SuperResolution getSuperResolution() { DARABONBA_PTR_GET(superResolution_, FilterVideo::SuperResolution) };
      inline FilterVideo& setSuperResolution(const FilterVideo::SuperResolution & superResolution) { DARABONBA_PTR_SET_VALUE(superResolution_, superResolution) };
      inline FilterVideo& setSuperResolution(FilterVideo::SuperResolution && superResolution) { DARABONBA_PTR_SET_RVALUE(superResolution_, superResolution) };


      // watermarks Field Functions 
      bool hasWatermarks() const { return this->watermarks_ != nullptr;};
      void deleteWatermarks() { this->watermarks_ = nullptr;};
      inline const vector<FilterVideo::Watermarks> & getWatermarks() const { DARABONBA_PTR_GET_CONST(watermarks_, vector<FilterVideo::Watermarks>) };
      inline vector<FilterVideo::Watermarks> getWatermarks() { DARABONBA_PTR_GET(watermarks_, vector<FilterVideo::Watermarks>) };
      inline FilterVideo& setWatermarks(const vector<FilterVideo::Watermarks> & watermarks) { DARABONBA_PTR_SET_VALUE(watermarks_, watermarks) };
      inline FilterVideo& setWatermarks(vector<FilterVideo::Watermarks> && watermarks) { DARABONBA_PTR_SET_RVALUE(watermarks_, watermarks) };


    protected:
      // Blurs a rectangular area of the video to remove logos, station logos, and other watermarks.
      shared_ptr<vector<FilterVideo::Delogos>> delogos_ {};
      // The video desensitization configuration.
      // 
      // >Notice: 
      // 
      // - Only applicable to the CreateMediaConvertTask API.
      shared_ptr<FilterVideo::Desensitization> desensitization_ {};
      // The video playback speed setting. Valid values: [0.5, 1.0]. Default value: 1.0.
      // 
      // > - The ratio of the default playback speed of the transcoded media file to that of the source media file. This is not speed-adjusted transcoding.
      // 
      // >Notice: 
      // 
      // - Only applicable to the CreateMediaConvertTask API.
      shared_ptr<float> speed_ {};
      shared_ptr<FilterVideo::SuperResolution> superResolution_ {};
      // The list of video watermarks.
      shared_ptr<vector<FilterVideo::Watermarks>> watermarks_ {};
    };

    virtual bool empty() const override { return this->disableVideo_ == nullptr
        && this->filterVideo_ == nullptr && this->stream_ == nullptr && this->transcodeVideo_ == nullptr; };
    // disableVideo Field Functions 
    bool hasDisableVideo() const { return this->disableVideo_ != nullptr;};
    void deleteDisableVideo() { this->disableVideo_ = nullptr;};
    inline bool getDisableVideo() const { DARABONBA_PTR_GET_DEFAULT(disableVideo_, false) };
    inline TargetVideo& setDisableVideo(bool disableVideo) { DARABONBA_PTR_SET_VALUE(disableVideo_, disableVideo) };


    // filterVideo Field Functions 
    bool hasFilterVideo() const { return this->filterVideo_ != nullptr;};
    void deleteFilterVideo() { this->filterVideo_ = nullptr;};
    inline const TargetVideo::FilterVideo & getFilterVideo() const { DARABONBA_PTR_GET_CONST(filterVideo_, TargetVideo::FilterVideo) };
    inline TargetVideo::FilterVideo getFilterVideo() { DARABONBA_PTR_GET(filterVideo_, TargetVideo::FilterVideo) };
    inline TargetVideo& setFilterVideo(const TargetVideo::FilterVideo & filterVideo) { DARABONBA_PTR_SET_VALUE(filterVideo_, filterVideo) };
    inline TargetVideo& setFilterVideo(TargetVideo::FilterVideo && filterVideo) { DARABONBA_PTR_SET_RVALUE(filterVideo_, filterVideo) };


    // stream Field Functions 
    bool hasStream() const { return this->stream_ != nullptr;};
    void deleteStream() { this->stream_ = nullptr;};
    inline const vector<int32_t> & getStream() const { DARABONBA_PTR_GET_CONST(stream_, vector<int32_t>) };
    inline vector<int32_t> getStream() { DARABONBA_PTR_GET(stream_, vector<int32_t>) };
    inline TargetVideo& setStream(const vector<int32_t> & stream) { DARABONBA_PTR_SET_VALUE(stream_, stream) };
    inline TargetVideo& setStream(vector<int32_t> && stream) { DARABONBA_PTR_SET_RVALUE(stream_, stream) };


    // transcodeVideo Field Functions 
    bool hasTranscodeVideo() const { return this->transcodeVideo_ != nullptr;};
    void deleteTranscodeVideo() { this->transcodeVideo_ = nullptr;};
    inline const TargetVideo::TranscodeVideo & getTranscodeVideo() const { DARABONBA_PTR_GET_CONST(transcodeVideo_, TargetVideo::TranscodeVideo) };
    inline TargetVideo::TranscodeVideo getTranscodeVideo() { DARABONBA_PTR_GET(transcodeVideo_, TargetVideo::TranscodeVideo) };
    inline TargetVideo& setTranscodeVideo(const TargetVideo::TranscodeVideo & transcodeVideo) { DARABONBA_PTR_SET_VALUE(transcodeVideo_, transcodeVideo) };
    inline TargetVideo& setTranscodeVideo(TargetVideo::TranscodeVideo && transcodeVideo) { DARABONBA_PTR_SET_RVALUE(transcodeVideo_, transcodeVideo) };


  protected:
    // Specifies whether to disable video stream generation. Valid values:
    // 
    // - true: Disables video stream generation. The output file will not contain a video stream.
    // - false: Does not disable video stream generation. This is the default value.
    shared_ptr<bool> disableVideo_ {};
    // The video processing parameters. This parameter is invalid when the **TranscodeVideo** parameter is empty or **TranscodeVideo.Codec** is set to copy.
    // 
    // > This parameter is not supported when the API is GenerateVideoPlaylist.
    shared_ptr<TargetVideo::FilterVideo> filterVideo_ {};
    // The list of index numbers of the video streams in the source file to be processed. An empty value (default) indicates that the video stream with the smallest index number (the first video stream) is processed. An index number greater than 100 indicates that all video streams are processed.
    // 
    // - Example: `[0,1]` processes the video streams with index numbers 0 and 1; `[1]` processes the video stream with index number 1; `[101]` processes all video streams.
    // 
    // > Only video streams with existing index numbers are processed. If a video stream corresponding to an index number does not exist, the index number is ignored.
    shared_ptr<vector<int32_t>> stream_ {};
    // The video transcoding parameters. An empty value indicates that video processing is disabled, and the output file will not contain a video stream.
    // 
    // > Do not disable video processing by setting this parameter to an empty value.
    shared_ptr<TargetVideo::TranscodeVideo> transcodeVideo_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Imm20200930
#endif
