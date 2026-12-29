// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TARGETAUDIO_HPP_
#define ALIBABACLOUD_MODELS_TARGETAUDIO_HPP_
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
  class TargetAudio : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TargetAudio& obj) { 
      DARABONBA_PTR_TO_JSON(DisableAudio, disableAudio_);
      DARABONBA_PTR_TO_JSON(FilterAudio, filterAudio_);
      DARABONBA_PTR_TO_JSON(Stream, stream_);
      DARABONBA_PTR_TO_JSON(TranscodeAudio, transcodeAudio_);
    };
    friend void from_json(const Darabonba::Json& j, TargetAudio& obj) { 
      DARABONBA_PTR_FROM_JSON(DisableAudio, disableAudio_);
      DARABONBA_PTR_FROM_JSON(FilterAudio, filterAudio_);
      DARABONBA_PTR_FROM_JSON(Stream, stream_);
      DARABONBA_PTR_FROM_JSON(TranscodeAudio, transcodeAudio_);
    };
    TargetAudio() = default ;
    TargetAudio(const TargetAudio &) = default ;
    TargetAudio(TargetAudio &&) = default ;
    TargetAudio(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TargetAudio() = default ;
    TargetAudio& operator=(const TargetAudio &) = default ;
    TargetAudio& operator=(TargetAudio &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TranscodeAudio : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TranscodeAudio& obj) { 
        DARABONBA_PTR_TO_JSON(Bitrate, bitrate_);
        DARABONBA_PTR_TO_JSON(BitrateOption, bitrateOption_);
        DARABONBA_PTR_TO_JSON(BitsPerSample, bitsPerSample_);
        DARABONBA_PTR_TO_JSON(Channel, channel_);
        DARABONBA_PTR_TO_JSON(Codec, codec_);
        DARABONBA_PTR_TO_JSON(Quality, quality_);
        DARABONBA_PTR_TO_JSON(SampleRate, sampleRate_);
        DARABONBA_PTR_TO_JSON(SampleRateOption, sampleRateOption_);
      };
      friend void from_json(const Darabonba::Json& j, TranscodeAudio& obj) { 
        DARABONBA_PTR_FROM_JSON(Bitrate, bitrate_);
        DARABONBA_PTR_FROM_JSON(BitrateOption, bitrateOption_);
        DARABONBA_PTR_FROM_JSON(BitsPerSample, bitsPerSample_);
        DARABONBA_PTR_FROM_JSON(Channel, channel_);
        DARABONBA_PTR_FROM_JSON(Codec, codec_);
        DARABONBA_PTR_FROM_JSON(Quality, quality_);
        DARABONBA_PTR_FROM_JSON(SampleRate, sampleRate_);
        DARABONBA_PTR_FROM_JSON(SampleRateOption, sampleRateOption_);
      };
      TranscodeAudio() = default ;
      TranscodeAudio(const TranscodeAudio &) = default ;
      TranscodeAudio(TranscodeAudio &&) = default ;
      TranscodeAudio(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TranscodeAudio() = default ;
      TranscodeAudio& operator=(const TranscodeAudio &) = default ;
      TranscodeAudio& operator=(TranscodeAudio &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bitrate_ == nullptr
        && this->bitrateOption_ == nullptr && this->bitsPerSample_ == nullptr && this->channel_ == nullptr && this->codec_ == nullptr && this->quality_ == nullptr
        && this->sampleRate_ == nullptr && this->sampleRateOption_ == nullptr; };
      // bitrate Field Functions 
      bool hasBitrate() const { return this->bitrate_ != nullptr;};
      void deleteBitrate() { this->bitrate_ = nullptr;};
      inline int32_t getBitrate() const { DARABONBA_PTR_GET_DEFAULT(bitrate_, 0) };
      inline TranscodeAudio& setBitrate(int32_t bitrate) { DARABONBA_PTR_SET_VALUE(bitrate_, bitrate) };


      // bitrateOption Field Functions 
      bool hasBitrateOption() const { return this->bitrateOption_ != nullptr;};
      void deleteBitrateOption() { this->bitrateOption_ = nullptr;};
      inline string getBitrateOption() const { DARABONBA_PTR_GET_DEFAULT(bitrateOption_, "") };
      inline TranscodeAudio& setBitrateOption(string bitrateOption) { DARABONBA_PTR_SET_VALUE(bitrateOption_, bitrateOption) };


      // bitsPerSample Field Functions 
      bool hasBitsPerSample() const { return this->bitsPerSample_ != nullptr;};
      void deleteBitsPerSample() { this->bitsPerSample_ = nullptr;};
      inline int32_t getBitsPerSample() const { DARABONBA_PTR_GET_DEFAULT(bitsPerSample_, 0) };
      inline TranscodeAudio& setBitsPerSample(int32_t bitsPerSample) { DARABONBA_PTR_SET_VALUE(bitsPerSample_, bitsPerSample) };


      // channel Field Functions 
      bool hasChannel() const { return this->channel_ != nullptr;};
      void deleteChannel() { this->channel_ = nullptr;};
      inline int32_t getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, 0) };
      inline TranscodeAudio& setChannel(int32_t channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


      // codec Field Functions 
      bool hasCodec() const { return this->codec_ != nullptr;};
      void deleteCodec() { this->codec_ = nullptr;};
      inline string getCodec() const { DARABONBA_PTR_GET_DEFAULT(codec_, "") };
      inline TranscodeAudio& setCodec(string codec) { DARABONBA_PTR_SET_VALUE(codec_, codec) };


      // quality Field Functions 
      bool hasQuality() const { return this->quality_ != nullptr;};
      void deleteQuality() { this->quality_ = nullptr;};
      inline int32_t getQuality() const { DARABONBA_PTR_GET_DEFAULT(quality_, 0) };
      inline TranscodeAudio& setQuality(int32_t quality) { DARABONBA_PTR_SET_VALUE(quality_, quality) };


      // sampleRate Field Functions 
      bool hasSampleRate() const { return this->sampleRate_ != nullptr;};
      void deleteSampleRate() { this->sampleRate_ = nullptr;};
      inline int32_t getSampleRate() const { DARABONBA_PTR_GET_DEFAULT(sampleRate_, 0) };
      inline TranscodeAudio& setSampleRate(int32_t sampleRate) { DARABONBA_PTR_SET_VALUE(sampleRate_, sampleRate) };


      // sampleRateOption Field Functions 
      bool hasSampleRateOption() const { return this->sampleRateOption_ != nullptr;};
      void deleteSampleRateOption() { this->sampleRateOption_ = nullptr;};
      inline string getSampleRateOption() const { DARABONBA_PTR_GET_DEFAULT(sampleRateOption_, "") };
      inline TranscodeAudio& setSampleRateOption(string sampleRateOption) { DARABONBA_PTR_SET_VALUE(sampleRateOption_, sampleRateOption) };


    protected:
      // The audio bitrate. This parameter is mutually exclusive with the **Quality** parameter. Unit: bits per second (bps). Valid values: 1000 to 10000000.
      shared_ptr<int32_t> bitrate_ {};
      // The audio bitrate option. Valid values:
      // 
      // - fixed: Always uses the specified target audio bitrate.
      // - adaptive: Uses the source audio bitrate if it is lower than the specified target audio bitrate.
      // - fall: Returns a failure if the source audio bitrate is lower than the specified target audio bitrate.
      // 
      // Default value:
      // - When the API is CreateMediaConvert, the default value is fixed.
      // - When the API is GenerateVideoPlaylist, the default value is adaptive.
      // 
      // > This parameter must be set together with the **Bitrate** parameter.
      shared_ptr<string> bitrateOption_ {};
      // The audio sampling bit depth. Valid values: 16 and 24.
      // >Notice: This parameter is valid only when **Codec** is set to flac.
      shared_ptr<int32_t> bitsPerSample_ {};
      // The number of audio channels. By default, the number of channels in the source audio is retained. Valid values: 1 to 8.
      // 
      // > The number of supported channels varies by format. mp3 supports only mono and stereo. ac3 supports up to 6 channels (5.1). amr supports only mono.
      shared_ptr<int32_t> channel_ {};
      // The audio encoding format. Valid values:
      // 
      // - When the API is CreateMediaConvert: copy (default), mp3, vorbis, aac, flac, ac3, opus, and amr.
      // - When the API is GenerateVideoPlaylist: aac (default).
      // 
      // > When this parameter is set to copy, the audio streams to be processed are directly copied to the output file. In this case, the other parameters under **TranscodeAudio** are invalid. The copy value cannot be used for audio concatenation and is typically used in remuxing scenarios.
      shared_ptr<string> codec_ {};
      // The audio quality. This parameter is mutually exclusive with the **Bitrate** parameter. Valid values: 0 to 100. A larger value indicates higher quality.
      shared_ptr<int32_t> quality_ {};
      // The audio sampling rate. Unit: Hz. By default, the sampling rate of the source audio is retained. Valid values: 8000, 12025, 12000, 16000, 22050, 24000, 32000, 44100, 48000, 64000, 88200, and 96000.
      // 
      // > The supported sampling rates vary by format. mp3 supports only 48 kHz and below. opus supports 8 kHz, 12 kHz, 16 kHz, 24 kHz, and 48 kHz. ac3 supports 32 kHz, 44.1 kHz, and 48 kHz. amr supports only 8 kHz and 16 kHz.
      shared_ptr<int32_t> sampleRate_ {};
      // The audio sampling rate option. Valid values:
      // 
      // - fixed: Always uses the specified target audio sampling rate.
      // - adaptive: Uses the source audio sampling rate if it is lower than the specified target audio sampling rate.
      // - fall: Returns a failure if the source audio sampling rate is lower than the specified target audio sampling rate.
      // 
      // Default value:
      // - When the API is CreateMediaConvert, the default value is fixed.
      // - When the API is GenerateVideoPlaylist, the default value is adaptive.
      // 
      // > This parameter must be set together with the **SampleRate** parameter.
      shared_ptr<string> sampleRateOption_ {};
    };

    class FilterAudio : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FilterAudio& obj) { 
        DARABONBA_PTR_TO_JSON(Mixing, mixing_);
      };
      friend void from_json(const Darabonba::Json& j, FilterAudio& obj) { 
        DARABONBA_PTR_FROM_JSON(Mixing, mixing_);
      };
      FilterAudio() = default ;
      FilterAudio(const FilterAudio &) = default ;
      FilterAudio(FilterAudio &&) = default ;
      FilterAudio(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FilterAudio() = default ;
      FilterAudio& operator=(const FilterAudio &) = default ;
      FilterAudio& operator=(FilterAudio &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->mixing_ == nullptr; };
      // mixing Field Functions 
      bool hasMixing() const { return this->mixing_ != nullptr;};
      void deleteMixing() { this->mixing_ = nullptr;};
      inline bool getMixing() const { DARABONBA_PTR_GET_DEFAULT(mixing_, false) };
      inline FilterAudio& setMixing(bool mixing) { DARABONBA_PTR_SET_VALUE(mixing_, mixing) };


    protected:
      // Specifies whether to mix all audio tracks into a single track. Valid values:
      // 
      // - false: No.
      // 
      // - true: Yes.
      // Default value: false.
      shared_ptr<bool> mixing_ {};
    };

    virtual bool empty() const override { return this->disableAudio_ == nullptr
        && this->filterAudio_ == nullptr && this->stream_ == nullptr && this->transcodeAudio_ == nullptr; };
    // disableAudio Field Functions 
    bool hasDisableAudio() const { return this->disableAudio_ != nullptr;};
    void deleteDisableAudio() { this->disableAudio_ = nullptr;};
    inline bool getDisableAudio() const { DARABONBA_PTR_GET_DEFAULT(disableAudio_, false) };
    inline TargetAudio& setDisableAudio(bool disableAudio) { DARABONBA_PTR_SET_VALUE(disableAudio_, disableAudio) };


    // filterAudio Field Functions 
    bool hasFilterAudio() const { return this->filterAudio_ != nullptr;};
    void deleteFilterAudio() { this->filterAudio_ = nullptr;};
    inline const TargetAudio::FilterAudio & getFilterAudio() const { DARABONBA_PTR_GET_CONST(filterAudio_, TargetAudio::FilterAudio) };
    inline TargetAudio::FilterAudio getFilterAudio() { DARABONBA_PTR_GET(filterAudio_, TargetAudio::FilterAudio) };
    inline TargetAudio& setFilterAudio(const TargetAudio::FilterAudio & filterAudio) { DARABONBA_PTR_SET_VALUE(filterAudio_, filterAudio) };
    inline TargetAudio& setFilterAudio(TargetAudio::FilterAudio && filterAudio) { DARABONBA_PTR_SET_RVALUE(filterAudio_, filterAudio) };


    // stream Field Functions 
    bool hasStream() const { return this->stream_ != nullptr;};
    void deleteStream() { this->stream_ = nullptr;};
    inline const vector<int64_t> & getStream() const { DARABONBA_PTR_GET_CONST(stream_, vector<int64_t>) };
    inline vector<int64_t> getStream() { DARABONBA_PTR_GET(stream_, vector<int64_t>) };
    inline TargetAudio& setStream(const vector<int64_t> & stream) { DARABONBA_PTR_SET_VALUE(stream_, stream) };
    inline TargetAudio& setStream(vector<int64_t> && stream) { DARABONBA_PTR_SET_RVALUE(stream_, stream) };


    // transcodeAudio Field Functions 
    bool hasTranscodeAudio() const { return this->transcodeAudio_ != nullptr;};
    void deleteTranscodeAudio() { this->transcodeAudio_ = nullptr;};
    inline const TargetAudio::TranscodeAudio & getTranscodeAudio() const { DARABONBA_PTR_GET_CONST(transcodeAudio_, TargetAudio::TranscodeAudio) };
    inline TargetAudio::TranscodeAudio getTranscodeAudio() { DARABONBA_PTR_GET(transcodeAudio_, TargetAudio::TranscodeAudio) };
    inline TargetAudio& setTranscodeAudio(const TargetAudio::TranscodeAudio & transcodeAudio) { DARABONBA_PTR_SET_VALUE(transcodeAudio_, transcodeAudio) };
    inline TargetAudio& setTranscodeAudio(TargetAudio::TranscodeAudio && transcodeAudio) { DARABONBA_PTR_SET_RVALUE(transcodeAudio_, transcodeAudio) };


  protected:
    // Specifies whether to disable audio processing. Valid values:
    // 
    // - true: Disables audio processing. The output file does not contain an audio stream.
    // - false: Does not disable audio processing.
    // Default value: false.
    shared_ptr<bool> disableAudio_ {};
    // The audio processing parameters. This parameter is invalid when the **TranscodeAudio** parameter is empty or **TranscodeAudio.Codec** is set to copy.
    // 
    // > This parameter is not supported when the API is GenerateVideoPlaylist.
    shared_ptr<TargetAudio::FilterAudio> filterAudio_ {};
    // The list of audio stream index numbers in the source file to be processed. An empty value indicates that the audio stream with the smallest index number (the first audio stream) is processed. This is the default value. An index number greater than 100 indicates that all audio streams are processed.
    // 
    // - Example: `[0,1]` processes the audio streams with index numbers 0 and 1. `[1]` processes the audio stream with index number 1. `[101]` processes all audio streams.
    // 
    // > Only audio streams with existing index numbers are processed. If the audio stream corresponding to an index number does not exist, the index number is ignored.
    shared_ptr<vector<int64_t>> stream_ {};
    // The audio transcoding parameters. An empty value indicates that audio processing is disabled and the output file does not contain an audio stream.
    // 
    // > Do not disable audio processing by setting this parameter to an empty value.
    shared_ptr<TargetAudio::TranscodeAudio> transcodeAudio_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Imm20200930
#endif
