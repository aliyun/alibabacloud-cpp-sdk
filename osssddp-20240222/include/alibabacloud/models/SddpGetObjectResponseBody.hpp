// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPGETOBJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPGETOBJECTRESPONSEBODY_HPP_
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
  class SddpGetObjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpGetObjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(OssObjectDetail, ossObjectDetail_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpGetObjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(OssObjectDetail, ossObjectDetail_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpGetObjectResponseBody() = default ;
    SddpGetObjectResponseBody(const SddpGetObjectResponseBody &) = default ;
    SddpGetObjectResponseBody(SddpGetObjectResponseBody &&) = default ;
    SddpGetObjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpGetObjectResponseBody() = default ;
    SddpGetObjectResponseBody& operator=(const SddpGetObjectResponseBody &) = default ;
    SddpGetObjectResponseBody& operator=(SddpGetObjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class OssObjectDetail : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OssObjectDetail& obj) { 
        DARABONBA_PTR_TO_JSON(RuleList, ruleList_);
      };
      friend void from_json(const Darabonba::Json& j, OssObjectDetail& obj) { 
        DARABONBA_PTR_FROM_JSON(RuleList, ruleList_);
      };
      OssObjectDetail() = default ;
      OssObjectDetail(const OssObjectDetail &) = default ;
      OssObjectDetail(OssObjectDetail &&) = default ;
      OssObjectDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OssObjectDetail() = default ;
      OssObjectDetail& operator=(const OssObjectDetail &) = default ;
      OssObjectDetail& operator=(OssObjectDetail &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RuleList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RuleList& obj) { 
          DARABONBA_PTR_TO_JSON(CategoryName, categoryName_);
          DARABONBA_PTR_TO_JSON(Count, count_);
          DARABONBA_PTR_TO_JSON(ModelTags, modelTags_);
          DARABONBA_PTR_TO_JSON(RiskLevelId, riskLevelId_);
          DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
          DARABONBA_PTR_TO_JSON(SampleList, sampleList_);
          DARABONBA_PTR_TO_JSON(SampleListString, sampleListString_);
        };
        friend void from_json(const Darabonba::Json& j, RuleList& obj) { 
          DARABONBA_PTR_FROM_JSON(CategoryName, categoryName_);
          DARABONBA_PTR_FROM_JSON(Count, count_);
          DARABONBA_PTR_FROM_JSON(ModelTags, modelTags_);
          DARABONBA_PTR_FROM_JSON(RiskLevelId, riskLevelId_);
          DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
          DARABONBA_PTR_FROM_JSON(SampleList, sampleList_);
          DARABONBA_PTR_FROM_JSON(SampleListString, sampleListString_);
        };
        RuleList() = default ;
        RuleList(const RuleList &) = default ;
        RuleList(RuleList &&) = default ;
        RuleList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RuleList() = default ;
        RuleList& operator=(const RuleList &) = default ;
        RuleList& operator=(RuleList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ModelTags : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ModelTags& obj) { 
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(Name, name_);
          };
          friend void from_json(const Darabonba::Json& j, ModelTags& obj) { 
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
          };
          ModelTags() = default ;
          ModelTags(const ModelTags &) = default ;
          ModelTags(ModelTags &&) = default ;
          ModelTags(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ModelTags() = default ;
          ModelTags& operator=(const ModelTags &) = default ;
          ModelTags& operator=(ModelTags &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
          inline ModelTags& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline ModelTags& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        protected:
          // The ID of the model tag.
          shared_ptr<int64_t> id_ {};
          // The name of the model tag. This field is available only when the name is included in the response.
          shared_ptr<string> name_ {};
        };

        virtual bool empty() const override { return this->categoryName_ == nullptr
        && this->count_ == nullptr && this->modelTags_ == nullptr && this->riskLevelId_ == nullptr && this->ruleName_ == nullptr && this->sampleList_ == nullptr
        && this->sampleListString_ == nullptr; };
        // categoryName Field Functions 
        bool hasCategoryName() const { return this->categoryName_ != nullptr;};
        void deleteCategoryName() { this->categoryName_ = nullptr;};
        inline string getCategoryName() const { DARABONBA_PTR_GET_DEFAULT(categoryName_, "") };
        inline RuleList& setCategoryName(string categoryName) { DARABONBA_PTR_SET_VALUE(categoryName_, categoryName) };


        // count Field Functions 
        bool hasCount() const { return this->count_ != nullptr;};
        void deleteCount() { this->count_ = nullptr;};
        inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
        inline RuleList& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


        // modelTags Field Functions 
        bool hasModelTags() const { return this->modelTags_ != nullptr;};
        void deleteModelTags() { this->modelTags_ = nullptr;};
        inline const vector<RuleList::ModelTags> & getModelTags() const { DARABONBA_PTR_GET_CONST(modelTags_, vector<RuleList::ModelTags>) };
        inline vector<RuleList::ModelTags> getModelTags() { DARABONBA_PTR_GET(modelTags_, vector<RuleList::ModelTags>) };
        inline RuleList& setModelTags(const vector<RuleList::ModelTags> & modelTags) { DARABONBA_PTR_SET_VALUE(modelTags_, modelTags) };
        inline RuleList& setModelTags(vector<RuleList::ModelTags> && modelTags) { DARABONBA_PTR_SET_RVALUE(modelTags_, modelTags) };


        // riskLevelId Field Functions 
        bool hasRiskLevelId() const { return this->riskLevelId_ != nullptr;};
        void deleteRiskLevelId() { this->riskLevelId_ = nullptr;};
        inline int64_t getRiskLevelId() const { DARABONBA_PTR_GET_DEFAULT(riskLevelId_, 0L) };
        inline RuleList& setRiskLevelId(int64_t riskLevelId) { DARABONBA_PTR_SET_VALUE(riskLevelId_, riskLevelId) };


        // ruleName Field Functions 
        bool hasRuleName() const { return this->ruleName_ != nullptr;};
        void deleteRuleName() { this->ruleName_ = nullptr;};
        inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
        inline RuleList& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


        // sampleList Field Functions 
        bool hasSampleList() const { return this->sampleList_ != nullptr;};
        void deleteSampleList() { this->sampleList_ = nullptr;};
        inline const vector<string> & getSampleList() const { DARABONBA_PTR_GET_CONST(sampleList_, vector<string>) };
        inline vector<string> getSampleList() { DARABONBA_PTR_GET(sampleList_, vector<string>) };
        inline RuleList& setSampleList(const vector<string> & sampleList) { DARABONBA_PTR_SET_VALUE(sampleList_, sampleList) };
        inline RuleList& setSampleList(vector<string> && sampleList) { DARABONBA_PTR_SET_RVALUE(sampleList_, sampleList) };


        // sampleListString Field Functions 
        bool hasSampleListString() const { return this->sampleListString_ != nullptr;};
        void deleteSampleListString() { this->sampleListString_ = nullptr;};
        inline string getSampleListString() const { DARABONBA_PTR_GET_DEFAULT(sampleListString_, "") };
        inline RuleList& setSampleListString(string sampleListString) { DARABONBA_PTR_SET_VALUE(sampleListString_, sampleListString) };


      protected:
        // The categorization name of the rule hits.
        shared_ptr<string> categoryName_ {};
        // The number of times the rule is hit.
        shared_ptr<int64_t> count_ {};
        // The list of tags associated with the hit model.
        shared_ptr<vector<RuleList::ModelTags>> modelTags_ {};
        // The risk level of the rule hits. The risk level ID. An ID of `1` corresponds to `S0`, and IDs `2` to `11` correspond to `S1` to `S10` in sequence. A larger number indicates a higher risk level.
        shared_ptr<int64_t> riskLevelId_ {};
        // The name of the hit recognition rule.
        shared_ptr<string> ruleName_ {};
        // The list of hit samples returned for the rule.
        shared_ptr<vector<string>> sampleList_ {};
        // The original JSON array string of the hit samples. After parsing, it becomes a string array where each string represents a sample. For example, the following array contains one email sample. You can directly use the parsed SampleList field.
        // 
        // ```json
        // [
        //   "name@example.com"
        // ]
        // ```
        shared_ptr<string> sampleListString_ {};
      };

      virtual bool empty() const override { return this->ruleList_ == nullptr; };
      // ruleList Field Functions 
      bool hasRuleList() const { return this->ruleList_ != nullptr;};
      void deleteRuleList() { this->ruleList_ = nullptr;};
      inline const vector<OssObjectDetail::RuleList> & getRuleList() const { DARABONBA_PTR_GET_CONST(ruleList_, vector<OssObjectDetail::RuleList>) };
      inline vector<OssObjectDetail::RuleList> getRuleList() { DARABONBA_PTR_GET(ruleList_, vector<OssObjectDetail::RuleList>) };
      inline OssObjectDetail& setRuleList(const vector<OssObjectDetail::RuleList> & ruleList) { DARABONBA_PTR_SET_VALUE(ruleList_, ruleList) };
      inline OssObjectDetail& setRuleList(vector<OssObjectDetail::RuleList> && ruleList) { DARABONBA_PTR_SET_RVALUE(ruleList_, ruleList) };


    protected:
      // The hit details sorted by rule ID. An empty list is returned if no rules are hit for the object.
      shared_ptr<vector<OssObjectDetail::RuleList>> ruleList_ {};
    };

    virtual bool empty() const override { return this->ossObjectDetail_ == nullptr
        && this->requestId_ == nullptr; };
    // ossObjectDetail Field Functions 
    bool hasOssObjectDetail() const { return this->ossObjectDetail_ != nullptr;};
    void deleteOssObjectDetail() { this->ossObjectDetail_ = nullptr;};
    inline const SddpGetObjectResponseBody::OssObjectDetail & getOssObjectDetail() const { DARABONBA_PTR_GET_CONST(ossObjectDetail_, SddpGetObjectResponseBody::OssObjectDetail) };
    inline SddpGetObjectResponseBody::OssObjectDetail getOssObjectDetail() { DARABONBA_PTR_GET(ossObjectDetail_, SddpGetObjectResponseBody::OssObjectDetail) };
    inline SddpGetObjectResponseBody& setOssObjectDetail(const SddpGetObjectResponseBody::OssObjectDetail & ossObjectDetail) { DARABONBA_PTR_SET_VALUE(ossObjectDetail_, ossObjectDetail) };
    inline SddpGetObjectResponseBody& setOssObjectDetail(SddpGetObjectResponseBody::OssObjectDetail && ossObjectDetail) { DARABONBA_PTR_SET_RVALUE(ossObjectDetail_, ossObjectDetail) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpGetObjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of rule hits for the current object.
    shared_ptr<SddpGetObjectResponseBody::OssObjectDetail> ossObjectDetail_ {};
    // The unique identifier of the request. You can use this ID to query call records.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
