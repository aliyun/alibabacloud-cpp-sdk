// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSTORYBOARDMATERIALGENERATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSTORYBOARDMATERIALGENERATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitStoryboardMaterialGenerateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitStoryboardMaterialGenerateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GenerateType, generateType_);
      DARABONBA_PTR_TO_JSON(MaterialIds, materialIds_);
      DARABONBA_PTR_TO_JSON(StoryboardId, storyboardId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitStoryboardMaterialGenerateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GenerateType, generateType_);
      DARABONBA_PTR_FROM_JSON(MaterialIds, materialIds_);
      DARABONBA_PTR_FROM_JSON(StoryboardId, storyboardId_);
    };
    SubmitStoryboardMaterialGenerateRequest() = default ;
    SubmitStoryboardMaterialGenerateRequest(const SubmitStoryboardMaterialGenerateRequest &) = default ;
    SubmitStoryboardMaterialGenerateRequest(SubmitStoryboardMaterialGenerateRequest &&) = default ;
    SubmitStoryboardMaterialGenerateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitStoryboardMaterialGenerateRequest() = default ;
    SubmitStoryboardMaterialGenerateRequest& operator=(const SubmitStoryboardMaterialGenerateRequest &) = default ;
    SubmitStoryboardMaterialGenerateRequest& operator=(SubmitStoryboardMaterialGenerateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->generateType_ == nullptr
        && this->materialIds_ == nullptr && this->storyboardId_ == nullptr; };
    // generateType Field Functions 
    bool hasGenerateType() const { return this->generateType_ != nullptr;};
    void deleteGenerateType() { this->generateType_ = nullptr;};
    inline string getGenerateType() const { DARABONBA_PTR_GET_DEFAULT(generateType_, "") };
    inline SubmitStoryboardMaterialGenerateRequest& setGenerateType(string generateType) { DARABONBA_PTR_SET_VALUE(generateType_, generateType) };


    // materialIds Field Functions 
    bool hasMaterialIds() const { return this->materialIds_ != nullptr;};
    void deleteMaterialIds() { this->materialIds_ = nullptr;};
    inline string getMaterialIds() const { DARABONBA_PTR_GET_DEFAULT(materialIds_, "") };
    inline SubmitStoryboardMaterialGenerateRequest& setMaterialIds(string materialIds) { DARABONBA_PTR_SET_VALUE(materialIds_, materialIds) };


    // storyboardId Field Functions 
    bool hasStoryboardId() const { return this->storyboardId_ != nullptr;};
    void deleteStoryboardId() { this->storyboardId_ = nullptr;};
    inline string getStoryboardId() const { DARABONBA_PTR_GET_DEFAULT(storyboardId_, "") };
    inline SubmitStoryboardMaterialGenerateRequest& setStoryboardId(string storyboardId) { DARABONBA_PTR_SET_VALUE(storyboardId_, storyboardId) };


  protected:
    // The generation type.
    shared_ptr<string> generateType_ {};
    // The list of target material IDs in the form of a JSON array string. All specified IDs must exist in the materials[] array of the storyboard. Only materials whose sourceType is ai_generated and that have a description or prompt can be submitted. Materials of the asset type are rejected. The operation is idempotent per object: materials that are already being generated are not resubmitted.
    shared_ptr<string> materialIds_ {};
    // The storyboard ID.
    shared_ptr<string> storyboardId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
