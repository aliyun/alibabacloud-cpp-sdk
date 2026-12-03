// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITVIDEOREMAKERENDERJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITVIDEOREMAKERENDERJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitVideoRemakeRenderJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitVideoRemakeRenderJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(RemakeParams, remakeParams_);
      DARABONBA_PTR_TO_JSON(RemakeType, remakeType_);
      DARABONBA_PTR_TO_JSON(RenderParams, renderParams_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitVideoRemakeRenderJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(RemakeParams, remakeParams_);
      DARABONBA_PTR_FROM_JSON(RemakeType, remakeType_);
      DARABONBA_PTR_FROM_JSON(RenderParams, renderParams_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitVideoRemakeRenderJobRequest() = default ;
    SubmitVideoRemakeRenderJobRequest(const SubmitVideoRemakeRenderJobRequest &) = default ;
    SubmitVideoRemakeRenderJobRequest(SubmitVideoRemakeRenderJobRequest &&) = default ;
    SubmitVideoRemakeRenderJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitVideoRemakeRenderJobRequest() = default ;
    SubmitVideoRemakeRenderJobRequest& operator=(const SubmitVideoRemakeRenderJobRequest &) = default ;
    SubmitVideoRemakeRenderJobRequest& operator=(SubmitVideoRemakeRenderJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->input_ == nullptr
        && this->remakeParams_ == nullptr && this->remakeType_ == nullptr && this->renderParams_ == nullptr && this->userData_ == nullptr; };
    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitVideoRemakeRenderJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // remakeParams Field Functions 
    bool hasRemakeParams() const { return this->remakeParams_ != nullptr;};
    void deleteRemakeParams() { this->remakeParams_ = nullptr;};
    inline string getRemakeParams() const { DARABONBA_PTR_GET_DEFAULT(remakeParams_, "") };
    inline SubmitVideoRemakeRenderJobRequest& setRemakeParams(string remakeParams) { DARABONBA_PTR_SET_VALUE(remakeParams_, remakeParams) };


    // remakeType Field Functions 
    bool hasRemakeType() const { return this->remakeType_ != nullptr;};
    void deleteRemakeType() { this->remakeType_ = nullptr;};
    inline string getRemakeType() const { DARABONBA_PTR_GET_DEFAULT(remakeType_, "") };
    inline SubmitVideoRemakeRenderJobRequest& setRemakeType(string remakeType) { DARABONBA_PTR_SET_VALUE(remakeType_, remakeType) };


    // renderParams Field Functions 
    bool hasRenderParams() const { return this->renderParams_ != nullptr;};
    void deleteRenderParams() { this->renderParams_ = nullptr;};
    inline string getRenderParams() const { DARABONBA_PTR_GET_DEFAULT(renderParams_, "") };
    inline SubmitVideoRemakeRenderJobRequest& setRenderParams(string renderParams) { DARABONBA_PTR_SET_VALUE(renderParams_, renderParams) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitVideoRemakeRenderJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // Required. The input materials. This is a JSON string with the following structure:
    // 
    // - Medias (Array<Object>, required): The list of media assets. It must contain exactly one video object. This is not the entry point for batch remakes. It includes:
    //   - Type (String, required): The media asset type. Valid value: video (case-insensitive).
    //   - Url (String, mutually exclusive with MediaId): The URL of the original video. It must start with http:// or https:// and be up to 2,048 characters in length. Unregistered URLs are automatically registered as media assets.
    //   - MediaId (String, mutually exclusive with Url): The ID of the registered video media asset. If both Url and MediaId are provided, MediaId takes precedence.
    shared_ptr<string> input_ {};
    // Required. The remake parameters. This is a JSON string up to 65,536 characters in length. It has the following structure:
    // - Product (Object, conditionally required): The product replacement information. Required for structure-remake. For element-remake, at least one of Product, a non-empty AvatarList, or BackgroundImage must be provided.
    //   - OriginalProductName (String, required): The name of the product or brand in the original video.
    //   - NewProduct (Object, required): The new product information. ProductName, Description, and ProductImages are required. ProductImages is a non-empty array of HTTP(S) image URLs. ProductKnowledge, SellingPoints, OriginalPrice, CurrentPrice, and Discount are optional.
    // - AvatarList (Array<Object>, optional): The list of avatars to replace. Up to 5 items. For each item, NewAvatarImages is required and non-empty, supporting HTTP(S) URLs or image MediaIds. OriginalAvatarImage is optional for a single avatar and required for multiple avatars, and must be unique within the list. AvatarName is optional, up to 64 characters, and cannot contain leading or trailing spaces, line breaks, tabs, or parentheses.
    // - BackgroundImage (String, optional): Supported only for element-remake. The HTTP(S) URL of the background replacement image. Up to 2,048 characters in length.
    // - ReferenceAudio (String, optional): The HTTP(S) URL of the reference audio for resynthesizing the voiceover. Up to 2,048 characters in length. If provided along with RenderParams.TTS.VoiceUrl, the two values must be identical.
    // - VoiceoverLanguage (String, optional): The voiceover language. Valid values: zh, en, es, pt, fr, de, ja, ko, and ar. Default value: zh.
    // - AdditionalRequirements (String, optional): Additional remake requirements or the scope of element replacement. Up to 2,000 characters in length.
    shared_ptr<string> remakeParams_ {};
    // Required. The remake type. No default value. Valid values:
    // - structure-remake: Structure remake. Regenerates content based on the narrative, shot sequence, and pacing of the original video.
    // - element-remake: Element remake. Replaces specified products, avatars, or backgrounds while preserving unspecified content as much as possible.
    // If this parameter is missing or an invalid value is provided, InvalidParameter is returned.
    shared_ptr<string> remakeType_ {};
    // Required. The rendering parameters. This is a JSON string with the following structure:
    // 
    // - Resolution (String, required): The output resolution. Valid values: 720P and 1080P.
    // - AspectRatio (String, optional): The video aspect ratio. Valid values: 9:16, 16:9, and 1:1. Default value: 9:16.
    // - WithSubtitles (Boolean, optional): Specifies whether to additionally generate voiceover subtitles. Default value: shutdown.
    // - Lite (Boolean, optional): The lightweight rendering switch. A value of true enables the lightweight pattern. Default value: standard pattern.
    // - TTS (Object, optional): The speech synthesis configuration.
    //   - VoiceUrl (String, optional): The HTTP(S) URL of the reference voice. If specified, this voice is used for the voiceover throughout the entire video.
    // - Bgm (String, optional): The HTTP(S) URL or media asset ID of the background music.
    shared_ptr<string> renderParams_ {};
    // The custom parameters. This is a JSON string that is passed through as-is in query and final-state callback results. The system reserves the NotifyAddress field for the callback URL, which is invoked after the task reaches its final state.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
