// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMEDIACONVERTTEMPLATEGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMEDIACONVERTTEMPLATEGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vod20170321
{
namespace Models
{
  class GetMediaConvertTemplateGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMediaConvertTemplateGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TranscodeTemplateGroup, transcodeTemplateGroup_);
    };
    friend void from_json(const Darabonba::Json& j, GetMediaConvertTemplateGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TranscodeTemplateGroup, transcodeTemplateGroup_);
    };
    GetMediaConvertTemplateGroupResponseBody() = default ;
    GetMediaConvertTemplateGroupResponseBody(const GetMediaConvertTemplateGroupResponseBody &) = default ;
    GetMediaConvertTemplateGroupResponseBody(GetMediaConvertTemplateGroupResponseBody &&) = default ;
    GetMediaConvertTemplateGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMediaConvertTemplateGroupResponseBody() = default ;
    GetMediaConvertTemplateGroupResponseBody& operator=(const GetMediaConvertTemplateGroupResponseBody &) = default ;
    GetMediaConvertTemplateGroupResponseBody& operator=(GetMediaConvertTemplateGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TranscodeTemplateGroup : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TranscodeTemplateGroup& obj) { 
        DARABONBA_PTR_TO_JSON(AppId, appId_);
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(GroupConfig, groupConfig_);
        DARABONBA_PTR_TO_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(TemplateType, templateType_);
        DARABONBA_PTR_TO_JSON(TranscodeTemplateGroupId, transcodeTemplateGroupId_);
        DARABONBA_PTR_TO_JSON(TranscodeTemplateList, transcodeTemplateList_);
      };
      friend void from_json(const Darabonba::Json& j, TranscodeTemplateGroup& obj) { 
        DARABONBA_PTR_FROM_JSON(AppId, appId_);
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(GroupConfig, groupConfig_);
        DARABONBA_PTR_FROM_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(TemplateType, templateType_);
        DARABONBA_PTR_FROM_JSON(TranscodeTemplateGroupId, transcodeTemplateGroupId_);
        DARABONBA_PTR_FROM_JSON(TranscodeTemplateList, transcodeTemplateList_);
      };
      TranscodeTemplateGroup() = default ;
      TranscodeTemplateGroup(const TranscodeTemplateGroup &) = default ;
      TranscodeTemplateGroup(TranscodeTemplateGroup &&) = default ;
      TranscodeTemplateGroup(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TranscodeTemplateGroup() = default ;
      TranscodeTemplateGroup& operator=(const TranscodeTemplateGroup &) = default ;
      TranscodeTemplateGroup& operator=(TranscodeTemplateGroup &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class TranscodeTemplateList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TranscodeTemplateList& obj) { 
          DARABONBA_PTR_TO_JSON(Audio, audio_);
          DARABONBA_PTR_TO_JSON(Container, container_);
          DARABONBA_PTR_TO_JSON(Definition, definition_);
          DARABONBA_PTR_TO_JSON(EncryptSetting, encryptSetting_);
          DARABONBA_PTR_TO_JSON(MuxConfig, muxConfig_);
          DARABONBA_PTR_TO_JSON(PackageSetting, packageSetting_);
          DARABONBA_PTR_TO_JSON(SubtitleList, subtitleList_);
          DARABONBA_PTR_TO_JSON(TemplateName, templateName_);
          DARABONBA_PTR_TO_JSON(TransConfig, transConfig_);
          DARABONBA_PTR_TO_JSON(TranscodeTemplateId, transcodeTemplateId_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(Video, video_);
          DARABONBA_PTR_TO_JSON(WatermarkIds, watermarkIds_);
        };
        friend void from_json(const Darabonba::Json& j, TranscodeTemplateList& obj) { 
          DARABONBA_PTR_FROM_JSON(Audio, audio_);
          DARABONBA_PTR_FROM_JSON(Container, container_);
          DARABONBA_PTR_FROM_JSON(Definition, definition_);
          DARABONBA_PTR_FROM_JSON(EncryptSetting, encryptSetting_);
          DARABONBA_PTR_FROM_JSON(MuxConfig, muxConfig_);
          DARABONBA_PTR_FROM_JSON(PackageSetting, packageSetting_);
          DARABONBA_PTR_FROM_JSON(SubtitleList, subtitleList_);
          DARABONBA_PTR_FROM_JSON(TemplateName, templateName_);
          DARABONBA_PTR_FROM_JSON(TransConfig, transConfig_);
          DARABONBA_PTR_FROM_JSON(TranscodeTemplateId, transcodeTemplateId_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(Video, video_);
          DARABONBA_PTR_FROM_JSON(WatermarkIds, watermarkIds_);
        };
        TranscodeTemplateList() = default ;
        TranscodeTemplateList(const TranscodeTemplateList &) = default ;
        TranscodeTemplateList(TranscodeTemplateList &&) = default ;
        TranscodeTemplateList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TranscodeTemplateList() = default ;
        TranscodeTemplateList& operator=(const TranscodeTemplateList &) = default ;
        TranscodeTemplateList& operator=(TranscodeTemplateList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->audio_ == nullptr
        && this->container_ == nullptr && this->definition_ == nullptr && this->encryptSetting_ == nullptr && this->muxConfig_ == nullptr && this->packageSetting_ == nullptr
        && this->subtitleList_ == nullptr && this->templateName_ == nullptr && this->transConfig_ == nullptr && this->transcodeTemplateId_ == nullptr && this->type_ == nullptr
        && this->video_ == nullptr && this->watermarkIds_ == nullptr; };
        // audio Field Functions 
        bool hasAudio() const { return this->audio_ != nullptr;};
        void deleteAudio() { this->audio_ = nullptr;};
        inline string getAudio() const { DARABONBA_PTR_GET_DEFAULT(audio_, "") };
        inline TranscodeTemplateList& setAudio(string audio) { DARABONBA_PTR_SET_VALUE(audio_, audio) };


        // container Field Functions 
        bool hasContainer() const { return this->container_ != nullptr;};
        void deleteContainer() { this->container_ = nullptr;};
        inline string getContainer() const { DARABONBA_PTR_GET_DEFAULT(container_, "") };
        inline TranscodeTemplateList& setContainer(string container) { DARABONBA_PTR_SET_VALUE(container_, container) };


        // definition Field Functions 
        bool hasDefinition() const { return this->definition_ != nullptr;};
        void deleteDefinition() { this->definition_ = nullptr;};
        inline string getDefinition() const { DARABONBA_PTR_GET_DEFAULT(definition_, "") };
        inline TranscodeTemplateList& setDefinition(string definition) { DARABONBA_PTR_SET_VALUE(definition_, definition) };


        // encryptSetting Field Functions 
        bool hasEncryptSetting() const { return this->encryptSetting_ != nullptr;};
        void deleteEncryptSetting() { this->encryptSetting_ = nullptr;};
        inline string getEncryptSetting() const { DARABONBA_PTR_GET_DEFAULT(encryptSetting_, "") };
        inline TranscodeTemplateList& setEncryptSetting(string encryptSetting) { DARABONBA_PTR_SET_VALUE(encryptSetting_, encryptSetting) };


        // muxConfig Field Functions 
        bool hasMuxConfig() const { return this->muxConfig_ != nullptr;};
        void deleteMuxConfig() { this->muxConfig_ = nullptr;};
        inline string getMuxConfig() const { DARABONBA_PTR_GET_DEFAULT(muxConfig_, "") };
        inline TranscodeTemplateList& setMuxConfig(string muxConfig) { DARABONBA_PTR_SET_VALUE(muxConfig_, muxConfig) };


        // packageSetting Field Functions 
        bool hasPackageSetting() const { return this->packageSetting_ != nullptr;};
        void deletePackageSetting() { this->packageSetting_ = nullptr;};
        inline string getPackageSetting() const { DARABONBA_PTR_GET_DEFAULT(packageSetting_, "") };
        inline TranscodeTemplateList& setPackageSetting(string packageSetting) { DARABONBA_PTR_SET_VALUE(packageSetting_, packageSetting) };


        // subtitleList Field Functions 
        bool hasSubtitleList() const { return this->subtitleList_ != nullptr;};
        void deleteSubtitleList() { this->subtitleList_ = nullptr;};
        inline string getSubtitleList() const { DARABONBA_PTR_GET_DEFAULT(subtitleList_, "") };
        inline TranscodeTemplateList& setSubtitleList(string subtitleList) { DARABONBA_PTR_SET_VALUE(subtitleList_, subtitleList) };


        // templateName Field Functions 
        bool hasTemplateName() const { return this->templateName_ != nullptr;};
        void deleteTemplateName() { this->templateName_ = nullptr;};
        inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
        inline TranscodeTemplateList& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


        // transConfig Field Functions 
        bool hasTransConfig() const { return this->transConfig_ != nullptr;};
        void deleteTransConfig() { this->transConfig_ = nullptr;};
        inline string getTransConfig() const { DARABONBA_PTR_GET_DEFAULT(transConfig_, "") };
        inline TranscodeTemplateList& setTransConfig(string transConfig) { DARABONBA_PTR_SET_VALUE(transConfig_, transConfig) };


        // transcodeTemplateId Field Functions 
        bool hasTranscodeTemplateId() const { return this->transcodeTemplateId_ != nullptr;};
        void deleteTranscodeTemplateId() { this->transcodeTemplateId_ = nullptr;};
        inline string getTranscodeTemplateId() const { DARABONBA_PTR_GET_DEFAULT(transcodeTemplateId_, "") };
        inline TranscodeTemplateList& setTranscodeTemplateId(string transcodeTemplateId) { DARABONBA_PTR_SET_VALUE(transcodeTemplateId_, transcodeTemplateId) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline TranscodeTemplateList& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // video Field Functions 
        bool hasVideo() const { return this->video_ != nullptr;};
        void deleteVideo() { this->video_ = nullptr;};
        inline string getVideo() const { DARABONBA_PTR_GET_DEFAULT(video_, "") };
        inline TranscodeTemplateList& setVideo(string video) { DARABONBA_PTR_SET_VALUE(video_, video) };


        // watermarkIds Field Functions 
        bool hasWatermarkIds() const { return this->watermarkIds_ != nullptr;};
        void deleteWatermarkIds() { this->watermarkIds_ = nullptr;};
        inline const vector<string> & getWatermarkIds() const { DARABONBA_PTR_GET_CONST(watermarkIds_, vector<string>) };
        inline vector<string> getWatermarkIds() { DARABONBA_PTR_GET(watermarkIds_, vector<string>) };
        inline TranscodeTemplateList& setWatermarkIds(const vector<string> & watermarkIds) { DARABONBA_PTR_SET_VALUE(watermarkIds_, watermarkIds) };
        inline TranscodeTemplateList& setWatermarkIds(vector<string> && watermarkIds) { DARABONBA_PTR_SET_RVALUE(watermarkIds_, watermarkIds) };


      protected:
        // The transcoding parameters for the audio stream. The value is a JSON string that includes parameters such as Codec (default value: AAC), Bitrate, Samplerate, and Channels.
        shared_ptr<string> audio_ {};
        // The container format configuration. The value is a JSON string that contains the Format parameter. Valid values of Format: mp4, m3u8, and mpd.
        shared_ptr<string> container_ {};
        // The definition identifier.
        shared_ptr<string> definition_ {};
        // The encryption configuration. The value is a JSON string that includes parameters such as EncryptType and EncryptConfig.
        shared_ptr<string> encryptSetting_ {};
        // The muxing parameters. The value is a JSON string. When you generate an M3U8 file, you can set the segment duration by using the Segment.Duration parameter.
        shared_ptr<string> muxConfig_ {};
        // The packaging configuration. The value is a JSON string that is used for video and subtitle packaging templates and includes parameters such as PackageType.
        shared_ptr<string> packageSetting_ {};
        // The list of subtitle configurations. The value is an array of JSON strings.
        shared_ptr<string> subtitleList_ {};
        // The name of the transcoding template.
        shared_ptr<string> templateName_ {};
        // The general transcoding configuration. The value is a JSON string that includes parameters such as TransMode.
        shared_ptr<string> transConfig_ {};
        // The ID of the transcoding template.
        shared_ptr<string> transcodeTemplateId_ {};
        // The template type. Valid values: **Normal**: regular transcoding template. **VideoPackage**: video packaging template. **SubtitlePackage**: subtitle packaging template.
        shared_ptr<string> type_ {};
        // The transcoding parameters for the video stream. The value is a JSON string that includes parameters such as Codec (default value: H.264), Bitrate, Width, Height, and Fps.
        shared_ptr<string> video_ {};
        // The list of watermark template IDs.
        shared_ptr<vector<string>> watermarkIds_ {};
      };

      virtual bool empty() const override { return this->appId_ == nullptr
        && this->creationTime_ == nullptr && this->groupConfig_ == nullptr && this->modifyTime_ == nullptr && this->name_ == nullptr && this->templateType_ == nullptr
        && this->transcodeTemplateGroupId_ == nullptr && this->transcodeTemplateList_ == nullptr; };
      // appId Field Functions 
      bool hasAppId() const { return this->appId_ != nullptr;};
      void deleteAppId() { this->appId_ = nullptr;};
      inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
      inline TranscodeTemplateGroup& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
      inline TranscodeTemplateGroup& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // groupConfig Field Functions 
      bool hasGroupConfig() const { return this->groupConfig_ != nullptr;};
      void deleteGroupConfig() { this->groupConfig_ = nullptr;};
      inline string getGroupConfig() const { DARABONBA_PTR_GET_DEFAULT(groupConfig_, "") };
      inline TranscodeTemplateGroup& setGroupConfig(string groupConfig) { DARABONBA_PTR_SET_VALUE(groupConfig_, groupConfig) };


      // modifyTime Field Functions 
      bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
      void deleteModifyTime() { this->modifyTime_ = nullptr;};
      inline string getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, "") };
      inline TranscodeTemplateGroup& setModifyTime(string modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline TranscodeTemplateGroup& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // templateType Field Functions 
      bool hasTemplateType() const { return this->templateType_ != nullptr;};
      void deleteTemplateType() { this->templateType_ = nullptr;};
      inline string getTemplateType() const { DARABONBA_PTR_GET_DEFAULT(templateType_, "") };
      inline TranscodeTemplateGroup& setTemplateType(string templateType) { DARABONBA_PTR_SET_VALUE(templateType_, templateType) };


      // transcodeTemplateGroupId Field Functions 
      bool hasTranscodeTemplateGroupId() const { return this->transcodeTemplateGroupId_ != nullptr;};
      void deleteTranscodeTemplateGroupId() { this->transcodeTemplateGroupId_ = nullptr;};
      inline string getTranscodeTemplateGroupId() const { DARABONBA_PTR_GET_DEFAULT(transcodeTemplateGroupId_, "") };
      inline TranscodeTemplateGroup& setTranscodeTemplateGroupId(string transcodeTemplateGroupId) { DARABONBA_PTR_SET_VALUE(transcodeTemplateGroupId_, transcodeTemplateGroupId) };


      // transcodeTemplateList Field Functions 
      bool hasTranscodeTemplateList() const { return this->transcodeTemplateList_ != nullptr;};
      void deleteTranscodeTemplateList() { this->transcodeTemplateList_ = nullptr;};
      inline const vector<TranscodeTemplateGroup::TranscodeTemplateList> & getTranscodeTemplateList() const { DARABONBA_PTR_GET_CONST(transcodeTemplateList_, vector<TranscodeTemplateGroup::TranscodeTemplateList>) };
      inline vector<TranscodeTemplateGroup::TranscodeTemplateList> getTranscodeTemplateList() { DARABONBA_PTR_GET(transcodeTemplateList_, vector<TranscodeTemplateGroup::TranscodeTemplateList>) };
      inline TranscodeTemplateGroup& setTranscodeTemplateList(const vector<TranscodeTemplateGroup::TranscodeTemplateList> & transcodeTemplateList) { DARABONBA_PTR_SET_VALUE(transcodeTemplateList_, transcodeTemplateList) };
      inline TranscodeTemplateGroup& setTranscodeTemplateList(vector<TranscodeTemplateGroup::TranscodeTemplateList> && transcodeTemplateList) { DARABONBA_PTR_SET_RVALUE(transcodeTemplateList_, transcodeTemplateList) };


    protected:
      // The application ID. Default value: **app-1000000**. For more information, see [Multi-application](https://help.aliyun.com/document_detail/113600.html).
      shared_ptr<string> appId_ {};
      // The creation time. The time follows the yyyy-MM-ddTHH:mm:ssZ format and is in UTC.
      shared_ptr<string> creationTime_ {};
      // The group-level configuration.
      shared_ptr<string> groupConfig_ {};
      // The modification time. The time follows the yyyy-MM-ddTHH:mm:ssZ format and is in UTC.
      shared_ptr<string> modifyTime_ {};
      // The name of the transcoding template group.
      shared_ptr<string> name_ {};
      // The type of the template group, which is determined by the purpose of the first template in the group. Valid values:
      // - **Normal**: regular transcoding template group
      // - **VideoPackage**: video packaging template group
      shared_ptr<string> templateType_ {};
      // The ID of the transcoding template group.
      shared_ptr<string> transcodeTemplateGroupId_ {};
      // The list of transcoding template configurations.
      shared_ptr<vector<TranscodeTemplateGroup::TranscodeTemplateList>> transcodeTemplateList_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->transcodeTemplateGroup_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMediaConvertTemplateGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // transcodeTemplateGroup Field Functions 
    bool hasTranscodeTemplateGroup() const { return this->transcodeTemplateGroup_ != nullptr;};
    void deleteTranscodeTemplateGroup() { this->transcodeTemplateGroup_ = nullptr;};
    inline const GetMediaConvertTemplateGroupResponseBody::TranscodeTemplateGroup & getTranscodeTemplateGroup() const { DARABONBA_PTR_GET_CONST(transcodeTemplateGroup_, GetMediaConvertTemplateGroupResponseBody::TranscodeTemplateGroup) };
    inline GetMediaConvertTemplateGroupResponseBody::TranscodeTemplateGroup getTranscodeTemplateGroup() { DARABONBA_PTR_GET(transcodeTemplateGroup_, GetMediaConvertTemplateGroupResponseBody::TranscodeTemplateGroup) };
    inline GetMediaConvertTemplateGroupResponseBody& setTranscodeTemplateGroup(const GetMediaConvertTemplateGroupResponseBody::TranscodeTemplateGroup & transcodeTemplateGroup) { DARABONBA_PTR_SET_VALUE(transcodeTemplateGroup_, transcodeTemplateGroup) };
    inline GetMediaConvertTemplateGroupResponseBody& setTranscodeTemplateGroup(GetMediaConvertTemplateGroupResponseBody::TranscodeTemplateGroup && transcodeTemplateGroup) { DARABONBA_PTR_SET_RVALUE(transcodeTemplateGroup_, transcodeTemplateGroup) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The transcoding template group information.
    shared_ptr<GetMediaConvertTemplateGroupResponseBody::TranscodeTemplateGroup> transcodeTemplateGroup_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vod20170321
#endif
