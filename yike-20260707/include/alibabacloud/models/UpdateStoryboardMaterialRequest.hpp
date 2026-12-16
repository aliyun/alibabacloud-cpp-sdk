// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESTORYBOARDMATERIALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESTORYBOARDMATERIALREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class UpdateStoryboardMaterialRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateStoryboardMaterialRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Materials, materials_);
      DARABONBA_PTR_TO_JSON(StoryboardId, storyboardId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateStoryboardMaterialRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Materials, materials_);
      DARABONBA_PTR_FROM_JSON(StoryboardId, storyboardId_);
    };
    UpdateStoryboardMaterialRequest() = default ;
    UpdateStoryboardMaterialRequest(const UpdateStoryboardMaterialRequest &) = default ;
    UpdateStoryboardMaterialRequest(UpdateStoryboardMaterialRequest &&) = default ;
    UpdateStoryboardMaterialRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateStoryboardMaterialRequest() = default ;
    UpdateStoryboardMaterialRequest& operator=(const UpdateStoryboardMaterialRequest &) = default ;
    UpdateStoryboardMaterialRequest& operator=(UpdateStoryboardMaterialRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->materials_ == nullptr
        && this->storyboardId_ == nullptr; };
    // materials Field Functions 
    bool hasMaterials() const { return this->materials_ != nullptr;};
    void deleteMaterials() { this->materials_ = nullptr;};
    inline string getMaterials() const { DARABONBA_PTR_GET_DEFAULT(materials_, "") };
    inline UpdateStoryboardMaterialRequest& setMaterials(string materials) { DARABONBA_PTR_SET_VALUE(materials_, materials) };


    // storyboardId Field Functions 
    bool hasStoryboardId() const { return this->storyboardId_ != nullptr;};
    void deleteStoryboardId() { this->storyboardId_ = nullptr;};
    inline string getStoryboardId() const { DARABONBA_PTR_GET_DEFAULT(storyboardId_, "") };
    inline UpdateStoryboardMaterialRequest& setStoryboardId(string storyboardId) { DARABONBA_PTR_SET_VALUE(storyboardId_, storyboardId) };


  protected:
    // The material information.
    shared_ptr<string> materials_ {};
    // The storyboard ID.
    shared_ptr<string> storyboardId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
