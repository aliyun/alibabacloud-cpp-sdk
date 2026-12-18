// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEMISSING_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEMISSING_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeMissing : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeMissing& obj) { 
      DARABONBA_PTR_TO_JSON(Missing, missing_);
      DARABONBA_PTR_TO_JSON(SuggestMaterial, suggestMaterial_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeMissing& obj) { 
      DARABONBA_PTR_FROM_JSON(Missing, missing_);
      DARABONBA_PTR_FROM_JSON(SuggestMaterial, suggestMaterial_);
    };
    BrandKnowledgeMissing() = default ;
    BrandKnowledgeMissing(const BrandKnowledgeMissing &) = default ;
    BrandKnowledgeMissing(BrandKnowledgeMissing &&) = default ;
    BrandKnowledgeMissing(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeMissing() = default ;
    BrandKnowledgeMissing& operator=(const BrandKnowledgeMissing &) = default ;
    BrandKnowledgeMissing& operator=(BrandKnowledgeMissing &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->missing_ == nullptr
        && this->suggestMaterial_ == nullptr; };
    // missing Field Functions 
    bool hasMissing() const { return this->missing_ != nullptr;};
    void deleteMissing() { this->missing_ = nullptr;};
    inline string getMissing() const { DARABONBA_PTR_GET_DEFAULT(missing_, "") };
    inline BrandKnowledgeMissing& setMissing(string missing) { DARABONBA_PTR_SET_VALUE(missing_, missing) };


    // suggestMaterial Field Functions 
    bool hasSuggestMaterial() const { return this->suggestMaterial_ != nullptr;};
    void deleteSuggestMaterial() { this->suggestMaterial_ = nullptr;};
    inline string getSuggestMaterial() const { DARABONBA_PTR_GET_DEFAULT(suggestMaterial_, "") };
    inline BrandKnowledgeMissing& setSuggestMaterial(string suggestMaterial) { DARABONBA_PTR_SET_VALUE(suggestMaterial_, suggestMaterial) };


  protected:
    // The content not covered in the materials.
    shared_ptr<string> missing_ {};
    // The suggested supplementary materials.
    shared_ptr<string> suggestMaterial_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
