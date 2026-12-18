// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEGAPS_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEGAPS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgeConflict.hpp>
#include <alibabacloud/models/BrandKnowledgeMissing.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeGaps : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeGaps& obj) { 
      DARABONBA_PTR_TO_JSON(Conflicts, conflicts_);
      DARABONBA_PTR_TO_JSON(Missing, missing_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeGaps& obj) { 
      DARABONBA_PTR_FROM_JSON(Conflicts, conflicts_);
      DARABONBA_PTR_FROM_JSON(Missing, missing_);
    };
    BrandKnowledgeGaps() = default ;
    BrandKnowledgeGaps(const BrandKnowledgeGaps &) = default ;
    BrandKnowledgeGaps(BrandKnowledgeGaps &&) = default ;
    BrandKnowledgeGaps(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeGaps() = default ;
    BrandKnowledgeGaps& operator=(const BrandKnowledgeGaps &) = default ;
    BrandKnowledgeGaps& operator=(BrandKnowledgeGaps &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conflicts_ == nullptr
        && this->missing_ == nullptr; };
    // conflicts Field Functions 
    bool hasConflicts() const { return this->conflicts_ != nullptr;};
    void deleteConflicts() { this->conflicts_ = nullptr;};
    inline const vector<BrandKnowledgeConflict> & getConflicts() const { DARABONBA_PTR_GET_CONST(conflicts_, vector<BrandKnowledgeConflict>) };
    inline vector<BrandKnowledgeConflict> getConflicts() { DARABONBA_PTR_GET(conflicts_, vector<BrandKnowledgeConflict>) };
    inline BrandKnowledgeGaps& setConflicts(const vector<BrandKnowledgeConflict> & conflicts) { DARABONBA_PTR_SET_VALUE(conflicts_, conflicts) };
    inline BrandKnowledgeGaps& setConflicts(vector<BrandKnowledgeConflict> && conflicts) { DARABONBA_PTR_SET_RVALUE(conflicts_, conflicts) };


    // missing Field Functions 
    bool hasMissing() const { return this->missing_ != nullptr;};
    void deleteMissing() { this->missing_ = nullptr;};
    inline const vector<BrandKnowledgeMissing> & getMissing() const { DARABONBA_PTR_GET_CONST(missing_, vector<BrandKnowledgeMissing>) };
    inline vector<BrandKnowledgeMissing> getMissing() { DARABONBA_PTR_GET(missing_, vector<BrandKnowledgeMissing>) };
    inline BrandKnowledgeGaps& setMissing(const vector<BrandKnowledgeMissing> & missing) { DARABONBA_PTR_SET_VALUE(missing_, missing) };
    inline BrandKnowledgeGaps& setMissing(vector<BrandKnowledgeMissing> && missing) { DARABONBA_PTR_SET_RVALUE(missing_, missing) };


  protected:
    // The material conflicts.
    shared_ptr<vector<BrandKnowledgeConflict>> conflicts_ {};
    // The missing materials.
    shared_ptr<vector<BrandKnowledgeMissing>> missing_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
