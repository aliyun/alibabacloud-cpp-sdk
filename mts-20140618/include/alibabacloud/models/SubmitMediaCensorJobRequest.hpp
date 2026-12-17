// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITMEDIACENSORJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITMEDIACENSORJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mts20140618
{
namespace Models
{
  class SubmitMediaCensorJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitMediaCensorJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Barrages, barrages_);
      DARABONBA_PTR_TO_JSON(CoverImages, coverImages_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ExternalUrl, externalUrl_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
      DARABONBA_PTR_TO_JSON(VideoCensorConfig, videoCensorConfig_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitMediaCensorJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Barrages, barrages_);
      DARABONBA_PTR_FROM_JSON(CoverImages, coverImages_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ExternalUrl, externalUrl_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
      DARABONBA_PTR_FROM_JSON(VideoCensorConfig, videoCensorConfig_);
    };
    SubmitMediaCensorJobRequest() = default ;
    SubmitMediaCensorJobRequest(const SubmitMediaCensorJobRequest &) = default ;
    SubmitMediaCensorJobRequest(SubmitMediaCensorJobRequest &&) = default ;
    SubmitMediaCensorJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitMediaCensorJobRequest() = default ;
    SubmitMediaCensorJobRequest& operator=(const SubmitMediaCensorJobRequest &) = default ;
    SubmitMediaCensorJobRequest& operator=(SubmitMediaCensorJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->barrages_ == nullptr
        && this->coverImages_ == nullptr && this->description_ == nullptr && this->externalUrl_ == nullptr && this->input_ == nullptr && this->ownerAccount_ == nullptr
        && this->ownerId_ == nullptr && this->pipelineId_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->title_ == nullptr
        && this->userData_ == nullptr && this->videoCensorConfig_ == nullptr; };
    // barrages Field Functions 
    bool hasBarrages() const { return this->barrages_ != nullptr;};
    void deleteBarrages() { this->barrages_ = nullptr;};
    inline string getBarrages() const { DARABONBA_PTR_GET_DEFAULT(barrages_, "") };
    inline SubmitMediaCensorJobRequest& setBarrages(string barrages) { DARABONBA_PTR_SET_VALUE(barrages_, barrages) };


    // coverImages Field Functions 
    bool hasCoverImages() const { return this->coverImages_ != nullptr;};
    void deleteCoverImages() { this->coverImages_ = nullptr;};
    inline string getCoverImages() const { DARABONBA_PTR_GET_DEFAULT(coverImages_, "") };
    inline SubmitMediaCensorJobRequest& setCoverImages(string coverImages) { DARABONBA_PTR_SET_VALUE(coverImages_, coverImages) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline SubmitMediaCensorJobRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // externalUrl Field Functions 
    bool hasExternalUrl() const { return this->externalUrl_ != nullptr;};
    void deleteExternalUrl() { this->externalUrl_ = nullptr;};
    inline string getExternalUrl() const { DARABONBA_PTR_GET_DEFAULT(externalUrl_, "") };
    inline SubmitMediaCensorJobRequest& setExternalUrl(string externalUrl) { DARABONBA_PTR_SET_VALUE(externalUrl_, externalUrl) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitMediaCensorJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline SubmitMediaCensorJobRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline SubmitMediaCensorJobRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // pipelineId Field Functions 
    bool hasPipelineId() const { return this->pipelineId_ != nullptr;};
    void deletePipelineId() { this->pipelineId_ = nullptr;};
    inline string getPipelineId() const { DARABONBA_PTR_GET_DEFAULT(pipelineId_, "") };
    inline SubmitMediaCensorJobRequest& setPipelineId(string pipelineId) { DARABONBA_PTR_SET_VALUE(pipelineId_, pipelineId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline SubmitMediaCensorJobRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline SubmitMediaCensorJobRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline SubmitMediaCensorJobRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitMediaCensorJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    // videoCensorConfig Field Functions 
    bool hasVideoCensorConfig() const { return this->videoCensorConfig_ != nullptr;};
    void deleteVideoCensorConfig() { this->videoCensorConfig_ = nullptr;};
    inline string getVideoCensorConfig() const { DARABONBA_PTR_GET_DEFAULT(videoCensorConfig_, "") };
    inline SubmitMediaCensorJobRequest& setVideoCensorConfig(string videoCensorConfig) { DARABONBA_PTR_SET_VALUE(videoCensorConfig_, videoCensorConfig) };


  protected:
    // The string.
    shared_ptr<string> barrages_ {};
    // The OSS files of cover images. You can obtain the files from **ApsaraVideo Media Processing console** > **Media Management** > **Media Library**. A maximum of five cover images are supported. This is a JSON array.
    // 
    // - Bucket: The name of the OSS bucket for the input file.
    // - Location: The OSS region, which must be the same as the region of the ApsaraVideo Media Processing service.
    // - Object: The OSS object to be moderated.
    // 
    //     > The Object value cannot start with a forward slash (/). Otherwise, the API call fails.
    shared_ptr<string> coverImages_ {};
    // The video description. The maximum length is 128 bytes.
    shared_ptr<string> description_ {};
    // The URL of the video.
    shared_ptr<string> externalUrl_ {};
    // The OSS address of the media file to be moderated. Video files and audio files are supported. You can obtain the address from **ApsaraVideo Media Processing console** > **Media Management** > **Media Library**. To moderate image files, use the `CoverImage` parameter. This is a JSON object. For more information, see [Input](https://help.aliyun.com/document_detail/29253.html).
    // 
    // - Bucket: The name of the OSS bucket for the input file.
    // - Location: The OSS region, which must be the same as the region of the ApsaraVideo Media Processing service.
    // - Object: The OSS object to be moderated.
    // 
    //     > The Object value cannot start with a forward slash (/). Otherwise, the API call fails.
    shared_ptr<string> input_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The MPS queue ID, which is used to bindmessage notifications. You can obtain the ID from **ApsaraVideo Media Processing console** > **Global Settings** > **MPS Queue**. If you leave this parameter empty, the default MPS queue is used to run the task. The default MPS queue supports a concurrency of 10. To increase the concurrency, <props="china">[submit a ticket](https://selfservice.console.aliyun.com/ticket/category/mts/recommend/1186)<props="intl">[submit a ticket](https://workorder-intl.console.aliyun.com/?spm=5176.12246746.top-nav.ditem-sub.35da7bbcitpQnr#/ticket/createIndex).
    // > MPS queues can be created only in the backend. For related query and update operations, see [UpdatePipeline](https://help.aliyun.com/document_detail/188374.html).
    shared_ptr<string> pipelineId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The video title. The maximum length is 64 bytes.
    shared_ptr<string> title_ {};
    // The custom user data. The maximum length is 128 bytes.
    shared_ptr<string> userData_ {};
    // The video moderation configuration and the OSS address for output snapshots. You can obtain the address from **ApsaraVideo Media Processing console** > **Media Management** > **Media Library**.
    // 
    // JSON object.
    // 
    // - OutputFile:
    //     - Bucket: The name of the OSS bucket for the output file.
    //     - Location: The OSS region, which must be the same as the region of the ApsaraVideo Media Processing service.
    //     - Object: The OSS object to be moderated. {Count} is the placeholder for the sequence number of captured frames.
    // 
    //    The detailed moderation results are saved in the same folder as OutputFile, named {jobId}.output. For the specific field format of the output file, see [Content moderation result file fields](https://help.aliyun.com/document_detail/609186.html).
    // - StoreVideoTimeline: Specifies whether to output a `{jobId}.video_timeline` file and store it in OSS. Set the value to true to output the file or false to skip the output. If you leave this parameter empty, the file is not output by default. For the file format, see [QueryMediaCensorJobDetail (videoTimeline example)](https://help.aliyun.com/document_detail/91779.html).
    // - SaveType: The output mode. Set the value to abnormal to output only problematic frames, or all to output all frames.
    // - Biztype: The moderation template. The default template is common. If you leave this parameter empty, common is used by default. To customize a moderation template, submit a ticket and then enter the user UID in this field.
    // - Scene: The detection scenario. You can select detection scenarios. If you leave this parameter empty, terrorism and pornography detection are used by default. Available scenarios:
    // 
    //     - porn: Pornography detection
    //     - terrorism: Terrorism detection
    //     - ad: Image and text violation detection
    //     - live: Undesirable scene detection
    //     - logo: Logo detection
    // 
    //     - audio: Audio anti-spam detection
    // 
    //  > For input files with audio tracks, the audio scenario performs audio moderation. Do not specify audio for input files without audio tracks.
    // 
    // This parameter is required.
    shared_ptr<string> videoCensorConfig_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mts20140618
#endif
