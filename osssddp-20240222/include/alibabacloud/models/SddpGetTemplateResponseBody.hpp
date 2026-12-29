// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPGETTEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPGETTEMPLATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpGetTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpGetTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CategoryList, categoryList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpGetTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CategoryList, categoryList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpGetTemplateResponseBody() = default ;
    SddpGetTemplateResponseBody(const SddpGetTemplateResponseBody &) = default ;
    SddpGetTemplateResponseBody(SddpGetTemplateResponseBody &&) = default ;
    SddpGetTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpGetTemplateResponseBody() = default ;
    SddpGetTemplateResponseBody& operator=(const SddpGetTemplateResponseBody &) = default ;
    SddpGetTemplateResponseBody& operator=(SddpGetTemplateResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CategoryList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CategoryList& obj) { 
        DARABONBA_PTR_TO_JSON(CategoryType, categoryType_);
        DARABONBA_PTR_TO_JSON(Confidence, confidence_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(IdentificationRuleNames, identificationRuleNames_);
        DARABONBA_PTR_TO_JSON(LlmStatus, llmStatus_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(ParentCategoryId, parentCategoryId_);
        DARABONBA_PTR_TO_JSON(RiskLevelId, riskLevelId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, CategoryList& obj) { 
        DARABONBA_PTR_FROM_JSON(CategoryType, categoryType_);
        DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(IdentificationRuleNames, identificationRuleNames_);
        DARABONBA_PTR_FROM_JSON(LlmStatus, llmStatus_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(ParentCategoryId, parentCategoryId_);
        DARABONBA_PTR_FROM_JSON(RiskLevelId, riskLevelId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      CategoryList() = default ;
      CategoryList(const CategoryList &) = default ;
      CategoryList(CategoryList &&) = default ;
      CategoryList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CategoryList() = default ;
      CategoryList& operator=(const CategoryList &) = default ;
      CategoryList& operator=(CategoryList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->categoryType_ == nullptr
        && this->confidence_ == nullptr && this->description_ == nullptr && this->gmtModified_ == nullptr && this->id_ == nullptr && this->identificationRuleNames_ == nullptr
        && this->llmStatus_ == nullptr && this->name_ == nullptr && this->parentCategoryId_ == nullptr && this->riskLevelId_ == nullptr && this->status_ == nullptr; };
      // categoryType Field Functions 
      bool hasCategoryType() const { return this->categoryType_ != nullptr;};
      void deleteCategoryType() { this->categoryType_ = nullptr;};
      inline int32_t getCategoryType() const { DARABONBA_PTR_GET_DEFAULT(categoryType_, 0) };
      inline CategoryList& setCategoryType(int32_t categoryType) { DARABONBA_PTR_SET_VALUE(categoryType_, categoryType) };


      // confidence Field Functions 
      bool hasConfidence() const { return this->confidence_ != nullptr;};
      void deleteConfidence() { this->confidence_ = nullptr;};
      inline string getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, "") };
      inline CategoryList& setConfidence(string confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline CategoryList& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline CategoryList& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline CategoryList& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // identificationRuleNames Field Functions 
      bool hasIdentificationRuleNames() const { return this->identificationRuleNames_ != nullptr;};
      void deleteIdentificationRuleNames() { this->identificationRuleNames_ = nullptr;};
      inline string getIdentificationRuleNames() const { DARABONBA_PTR_GET_DEFAULT(identificationRuleNames_, "") };
      inline CategoryList& setIdentificationRuleNames(string identificationRuleNames) { DARABONBA_PTR_SET_VALUE(identificationRuleNames_, identificationRuleNames) };


      // llmStatus Field Functions 
      bool hasLlmStatus() const { return this->llmStatus_ != nullptr;};
      void deleteLlmStatus() { this->llmStatus_ = nullptr;};
      inline int32_t getLlmStatus() const { DARABONBA_PTR_GET_DEFAULT(llmStatus_, 0) };
      inline CategoryList& setLlmStatus(int32_t llmStatus) { DARABONBA_PTR_SET_VALUE(llmStatus_, llmStatus) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline CategoryList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // parentCategoryId Field Functions 
      bool hasParentCategoryId() const { return this->parentCategoryId_ != nullptr;};
      void deleteParentCategoryId() { this->parentCategoryId_ = nullptr;};
      inline int64_t getParentCategoryId() const { DARABONBA_PTR_GET_DEFAULT(parentCategoryId_, 0L) };
      inline CategoryList& setParentCategoryId(int64_t parentCategoryId) { DARABONBA_PTR_SET_VALUE(parentCategoryId_, parentCategoryId) };


      // riskLevelId Field Functions 
      bool hasRiskLevelId() const { return this->riskLevelId_ != nullptr;};
      void deleteRiskLevelId() { this->riskLevelId_ = nullptr;};
      inline int64_t getRiskLevelId() const { DARABONBA_PTR_GET_DEFAULT(riskLevelId_, 0L) };
      inline CategoryList& setRiskLevelId(int64_t riskLevelId) { DARABONBA_PTR_SET_VALUE(riskLevelId_, riskLevelId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline CategoryList& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The record type in the template tree. `0` indicates a category node used to organize models. `1` indicates a model that performs recognition. Only model IDs can be passed to SddpUpdateTemplateRuleStatus.
      shared_ptr<int32_t> categoryType_ {};
      // The hit threshold configuration of the model, returned as a JSON object string. OSS object recognition primarily reads the unstructuredAsset field.
      // 
      // | Key | JSON type | Description |
      // | --- | --- | --- |
      // | `unstructuredAsset` | integer | The minimum number of hits for unstructured assets. For example, if the value is 3, the threshold is 3 hits. |
      // | `structuredAsset` | number | The hit ratio for structured assets that may be provided in a shared model, ranging from 0 to 1. For example, 0.01 indicates 1%. |
      // 
      // ```json
      // {
      //   "unstructuredAsset": 3,
      //   "structuredAsset": 0.01
      // }
      // ```
      shared_ptr<string> confidence_ {};
      // The description of the category or recognition model.
      shared_ptr<string> description_ {};
      // The last modification time of the category or model record, as a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtModified_ {};
      // The ID of the category or recognition model.
      shared_ptr<int64_t> id_ {};
      // The names of the built-in rules associated with the recognition model.
      shared_ptr<string> identificationRuleNames_ {};
      // The AI recognition switch. A value of `1` indicates that AI recognition is enabled for the model. A value of `0` indicates that AI recognition is disabled. The model switch is managed separately by the Status parameter.
      shared_ptr<int32_t> llmStatus_ {};
      // The name of the category or recognition model.
      shared_ptr<string> name_ {};
      // The ID of the parent category.
      shared_ptr<int64_t> parentCategoryId_ {};
      // The risk level ID. ID `1` corresponds to `S0`, and IDs `2` to `11` correspond to `S1` through `S10` in sequence. A larger number indicates a higher risk level. This level represents the risk associated with a model hit.
      shared_ptr<int64_t> riskLevelId_ {};
      // The model switch. A value of `1` indicates that the model is enabled for recognition. A value of `0` indicates that the model is disabled. You can use this parameter to adjust the data categories covered by the fixed OSS recognition template.
      shared_ptr<int32_t> status_ {};
    };

    virtual bool empty() const override { return this->categoryList_ == nullptr
        && this->requestId_ == nullptr; };
    // categoryList Field Functions 
    bool hasCategoryList() const { return this->categoryList_ != nullptr;};
    void deleteCategoryList() { this->categoryList_ = nullptr;};
    inline const vector<SddpGetTemplateResponseBody::CategoryList> & getCategoryList() const { DARABONBA_PTR_GET_CONST(categoryList_, vector<SddpGetTemplateResponseBody::CategoryList>) };
    inline vector<SddpGetTemplateResponseBody::CategoryList> getCategoryList() { DARABONBA_PTR_GET(categoryList_, vector<SddpGetTemplateResponseBody::CategoryList>) };
    inline SddpGetTemplateResponseBody& setCategoryList(const vector<SddpGetTemplateResponseBody::CategoryList> & categoryList) { DARABONBA_PTR_SET_VALUE(categoryList_, categoryList) };
    inline SddpGetTemplateResponseBody& setCategoryList(vector<SddpGetTemplateResponseBody::CategoryList> && categoryList) { DARABONBA_PTR_SET_RVALUE(categoryList_, categoryList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpGetTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of categories and recognition models of the built-in template. Each record is categorized by CategoryType.
    shared_ptr<vector<SddpGetTemplateResponseBody::CategoryList>> categoryList_ {};
    // The unique identifier of the request. You can use this ID to query call records.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
