// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class AddTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(CoverUrl, coverUrl_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PreviewMedia, previewMedia_);
      DARABONBA_PTR_TO_JSON(RelatedMediaids, relatedMediaids_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, AddTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(CoverUrl, coverUrl_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PreviewMedia, previewMedia_);
      DARABONBA_PTR_FROM_JSON(RelatedMediaids, relatedMediaids_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    AddTemplateRequest() = default ;
    AddTemplateRequest(const AddTemplateRequest &) = default ;
    AddTemplateRequest(AddTemplateRequest &&) = default ;
    AddTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddTemplateRequest() = default ;
    AddTemplateRequest& operator=(const AddTemplateRequest &) = default ;
    AddTemplateRequest& operator=(AddTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->coverUrl_ == nullptr && this->name_ == nullptr && this->previewMedia_ == nullptr && this->relatedMediaids_ == nullptr && this->source_ == nullptr
        && this->status_ == nullptr && this->type_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline AddTemplateRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // coverUrl Field Functions 
    bool hasCoverUrl() const { return this->coverUrl_ != nullptr;};
    void deleteCoverUrl() { this->coverUrl_ = nullptr;};
    inline string getCoverUrl() const { DARABONBA_PTR_GET_DEFAULT(coverUrl_, "") };
    inline AddTemplateRequest& setCoverUrl(string coverUrl) { DARABONBA_PTR_SET_VALUE(coverUrl_, coverUrl) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AddTemplateRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // previewMedia Field Functions 
    bool hasPreviewMedia() const { return this->previewMedia_ != nullptr;};
    void deletePreviewMedia() { this->previewMedia_ = nullptr;};
    inline string getPreviewMedia() const { DARABONBA_PTR_GET_DEFAULT(previewMedia_, "") };
    inline AddTemplateRequest& setPreviewMedia(string previewMedia) { DARABONBA_PTR_SET_VALUE(previewMedia_, previewMedia) };


    // relatedMediaids Field Functions 
    bool hasRelatedMediaids() const { return this->relatedMediaids_ != nullptr;};
    void deleteRelatedMediaids() { this->relatedMediaids_ = nullptr;};
    inline string getRelatedMediaids() const { DARABONBA_PTR_GET_DEFAULT(relatedMediaids_, "") };
    inline AddTemplateRequest& setRelatedMediaids(string relatedMediaids) { DARABONBA_PTR_SET_VALUE(relatedMediaids_, relatedMediaids) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline AddTemplateRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline AddTemplateRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline AddTemplateRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // - The Config of a common template is an encapsulation based on the cloud editing timeline. A custom template Config provides more flexibility. If you have specific requirements, familiarize yourself with the Config structure and customize the template. For more information, see [Config details for common templates](https://help.aliyun.com/document_detail/456193.html).
    // - For more template Config examples, see [Common Config examples for common templates](https://help.aliyun.com/document_detail/451634.html).
    // - For the Config configuration of a one-click video generation template, see [Metric description of configuration parameters for one-click video generation templates](https://help.aliyun.com/document_detail/2878274.html).
    shared_ptr<string> config_ {};
    // The template cover.
    shared_ptr<string> coverUrl_ {};
    // The custom template name.
    shared_ptr<string> name_ {};
    // The media ID of the template preview video.
    shared_ptr<string> previewMedia_ {};
    // The materials associated with the template, used by the common template editor.
    shared_ptr<string> relatedMediaids_ {};
    // The template creation source. Valid values:
    // - OpenAPI: Created through OpenAPI.
    // - AliyunConsole: Created in the Alibaba Cloud Management Console.
    // - WebSDK: Created through WebSDK.
    shared_ptr<string> source_ {};
    // The template status. Valid values:
    // - Available: Normal.
    // - Created: Created but unavailable.
    // - Uploading: Uploading.
    // - Processing: The advanced template is being analyzed.
    // - UploadFailed: Upload failed.
    // - ProcessFailed: Advanced template analysis failed.
    shared_ptr<string> status_ {};
    // The templatetype. Valid values:  
    // - Timeline: common template. Created based on the timeline of a video clip project, where multiple materials are spliced across multiple layers. It supports effects such as text-and-image-to-video conversion, photo albums, opening and ending credits, and default watermarks.
    // - VETemplate: advanced template. Created based on Adobe After Effects (AE) effects to achieve advanced media effects with complex animation styles.
    // - BatchEditing: one-click video generation template. Supports configuring parameters such as sticker watermarks, background music, background images, voiceover subtitle styles, title subtitle styles, and output resolution. These parameters are automatically applied when a one-click video generation node is committed.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
