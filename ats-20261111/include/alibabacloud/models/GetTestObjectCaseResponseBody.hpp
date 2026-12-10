// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTESTOBJECTCASERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTESTOBJECTCASERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetTestObjectCaseResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTestObjectCaseResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTestObjectCaseResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetTestObjectCaseResponseBody() = default ;
    GetTestObjectCaseResponseBody(const GetTestObjectCaseResponseBody &) = default ;
    GetTestObjectCaseResponseBody(GetTestObjectCaseResponseBody &&) = default ;
    GetTestObjectCaseResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTestObjectCaseResponseBody() = default ;
    GetTestObjectCaseResponseBody& operator=(const GetTestObjectCaseResponseBody &) = default ;
    GetTestObjectCaseResponseBody& operator=(GetTestObjectCaseResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CaseRef, caseRef_);
        DARABONBA_PTR_TO_JSON(Content, content_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DesignFeatures, designFeatures_);
        DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Priority, priority_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CaseRef, caseRef_);
        DARABONBA_PTR_FROM_JSON(Content, content_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DesignFeatures, designFeatures_);
        DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Priority, priority_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class DesignFeatures : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DesignFeatures& obj) { 
          DARABONBA_PTR_TO_JSON(CurrentModuleId, currentModuleId_);
          DARABONBA_PTR_TO_JSON(FeatureId, featureId_);
          DARABONBA_PTR_TO_JSON(RelationSource, relationSource_);
        };
        friend void from_json(const Darabonba::Json& j, DesignFeatures& obj) { 
          DARABONBA_PTR_FROM_JSON(CurrentModuleId, currentModuleId_);
          DARABONBA_PTR_FROM_JSON(FeatureId, featureId_);
          DARABONBA_PTR_FROM_JSON(RelationSource, relationSource_);
        };
        DesignFeatures() = default ;
        DesignFeatures(const DesignFeatures &) = default ;
        DesignFeatures(DesignFeatures &&) = default ;
        DesignFeatures(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DesignFeatures() = default ;
        DesignFeatures& operator=(const DesignFeatures &) = default ;
        DesignFeatures& operator=(DesignFeatures &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->currentModuleId_ == nullptr
        && this->featureId_ == nullptr && this->relationSource_ == nullptr; };
        // currentModuleId Field Functions 
        bool hasCurrentModuleId() const { return this->currentModuleId_ != nullptr;};
        void deleteCurrentModuleId() { this->currentModuleId_ = nullptr;};
        inline string getCurrentModuleId() const { DARABONBA_PTR_GET_DEFAULT(currentModuleId_, "") };
        inline DesignFeatures& setCurrentModuleId(string currentModuleId) { DARABONBA_PTR_SET_VALUE(currentModuleId_, currentModuleId) };


        // featureId Field Functions 
        bool hasFeatureId() const { return this->featureId_ != nullptr;};
        void deleteFeatureId() { this->featureId_ = nullptr;};
        inline string getFeatureId() const { DARABONBA_PTR_GET_DEFAULT(featureId_, "") };
        inline DesignFeatures& setFeatureId(string featureId) { DARABONBA_PTR_SET_VALUE(featureId_, featureId) };


        // relationSource Field Functions 
        bool hasRelationSource() const { return this->relationSource_ != nullptr;};
        void deleteRelationSource() { this->relationSource_ = nullptr;};
        inline string getRelationSource() const { DARABONBA_PTR_GET_DEFAULT(relationSource_, "") };
        inline DesignFeatures& setRelationSource(string relationSource) { DARABONBA_PTR_SET_VALUE(relationSource_, relationSource) };


      protected:
        // 功能目前所在的模块，归档时省略。
        shared_ptr<string> currentModuleId_ {};
        // 功能目录中的真实功能 UUID。
        // 
        // This parameter is required.
        shared_ptr<string> featureId_ {};
        // 用例版本与功能的显式关联来源。
        // 
        // This parameter is required.
        shared_ptr<string> relationSource_ {};
      };

      class Content : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Content& obj) { 
          DARABONBA_ANY_TO_JSON(Expect, expect_);
          DARABONBA_ANY_TO_JSON(Input, input_);
          DARABONBA_ANY_TO_JSON(Parameters, parameters_);
          DARABONBA_PTR_TO_JSON(ScriptRefs, scriptRefs_);
          DARABONBA_PTR_TO_JSON(Steps, steps_);
          DARABONBA_PTR_TO_JSON(UnitTests, unitTests_);
        };
        friend void from_json(const Darabonba::Json& j, Content& obj) { 
          DARABONBA_ANY_FROM_JSON(Expect, expect_);
          DARABONBA_ANY_FROM_JSON(Input, input_);
          DARABONBA_ANY_FROM_JSON(Parameters, parameters_);
          DARABONBA_PTR_FROM_JSON(ScriptRefs, scriptRefs_);
          DARABONBA_PTR_FROM_JSON(Steps, steps_);
          DARABONBA_PTR_FROM_JSON(UnitTests, unitTests_);
        };
        Content() = default ;
        Content(const Content &) = default ;
        Content(Content &&) = default ;
        Content(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Content() = default ;
        Content& operator=(const Content &) = default ;
        Content& operator=(Content &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->expect_ == nullptr
        && this->input_ == nullptr && this->parameters_ == nullptr && this->scriptRefs_ == nullptr && this->steps_ == nullptr && this->unitTests_ == nullptr; };
        // expect Field Functions 
        bool hasExpect() const { return this->expect_ != nullptr;};
        void deleteExpect() { this->expect_ = nullptr;};
        inline         const Darabonba::Json & getExpect() const { DARABONBA_GET(expect_) };
        Darabonba::Json & getExpect() { DARABONBA_GET(expect_) };
        inline Content& setExpect(const Darabonba::Json & expect) { DARABONBA_SET_VALUE(expect_, expect) };
        inline Content& setExpect(Darabonba::Json && expect) { DARABONBA_SET_RVALUE(expect_, expect) };


        // input Field Functions 
        bool hasInput() const { return this->input_ != nullptr;};
        void deleteInput() { this->input_ = nullptr;};
        inline         const Darabonba::Json & getInput() const { DARABONBA_GET(input_) };
        Darabonba::Json & getInput() { DARABONBA_GET(input_) };
        inline Content& setInput(const Darabonba::Json & input) { DARABONBA_SET_VALUE(input_, input) };
        inline Content& setInput(Darabonba::Json && input) { DARABONBA_SET_RVALUE(input_, input) };


        // parameters Field Functions 
        bool hasParameters() const { return this->parameters_ != nullptr;};
        void deleteParameters() { this->parameters_ = nullptr;};
        inline         const Darabonba::Json & getParameters() const { DARABONBA_GET(parameters_) };
        Darabonba::Json & getParameters() { DARABONBA_GET(parameters_) };
        inline Content& setParameters(const Darabonba::Json & parameters) { DARABONBA_SET_VALUE(parameters_, parameters) };
        inline Content& setParameters(Darabonba::Json && parameters) { DARABONBA_SET_RVALUE(parameters_, parameters) };


        // scriptRefs Field Functions 
        bool hasScriptRefs() const { return this->scriptRefs_ != nullptr;};
        void deleteScriptRefs() { this->scriptRefs_ = nullptr;};
        inline const vector<string> & getScriptRefs() const { DARABONBA_PTR_GET_CONST(scriptRefs_, vector<string>) };
        inline vector<string> getScriptRefs() { DARABONBA_PTR_GET(scriptRefs_, vector<string>) };
        inline Content& setScriptRefs(const vector<string> & scriptRefs) { DARABONBA_PTR_SET_VALUE(scriptRefs_, scriptRefs) };
        inline Content& setScriptRefs(vector<string> && scriptRefs) { DARABONBA_PTR_SET_RVALUE(scriptRefs_, scriptRefs) };


        // steps Field Functions 
        bool hasSteps() const { return this->steps_ != nullptr;};
        void deleteSteps() { this->steps_ = nullptr;};
        inline const vector<Darabonba::Json> & getSteps() const { DARABONBA_PTR_GET_CONST(steps_, vector<Darabonba::Json>) };
        inline vector<Darabonba::Json> getSteps() { DARABONBA_PTR_GET(steps_, vector<Darabonba::Json>) };
        inline Content& setSteps(const vector<Darabonba::Json> & steps) { DARABONBA_PTR_SET_VALUE(steps_, steps) };
        inline Content& setSteps(vector<Darabonba::Json> && steps) { DARABONBA_PTR_SET_RVALUE(steps_, steps) };


        // unitTests Field Functions 
        bool hasUnitTests() const { return this->unitTests_ != nullptr;};
        void deleteUnitTests() { this->unitTests_ = nullptr;};
        inline const vector<Darabonba::Json> & getUnitTests() const { DARABONBA_PTR_GET_CONST(unitTests_, vector<Darabonba::Json>) };
        inline vector<Darabonba::Json> getUnitTests() { DARABONBA_PTR_GET(unitTests_, vector<Darabonba::Json>) };
        inline Content& setUnitTests(const vector<Darabonba::Json> & unitTests) { DARABONBA_PTR_SET_VALUE(unitTests_, unitTests) };
        inline Content& setUnitTests(vector<Darabonba::Json> && unitTests) { DARABONBA_PTR_SET_RVALUE(unitTests_, unitTests) };


      protected:
        Darabonba::Json expect_ {};
        Darabonba::Json input_ {};
        // This parameter is required.
        Darabonba::Json parameters_ {};
        // 用例正文内的相对脚本引用。
        // 
        // This parameter is required.
        shared_ptr<vector<string>> scriptRefs_ {};
        // This parameter is required.
        shared_ptr<vector<Darabonba::Json>> steps_ {};
        // This parameter is required.
        shared_ptr<vector<Darabonba::Json>> unitTests_ {};
      };

      class CaseRef : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CaseRef& obj) { 
          DARABONBA_PTR_TO_JSON(CaseId, caseId_);
          DARABONBA_PTR_TO_JSON(CaseVersion, caseVersion_);
          DARABONBA_PTR_TO_JSON(ContentDigest, contentDigest_);
          DARABONBA_PTR_TO_JSON(GitCommit, gitCommit_);
          DARABONBA_PTR_TO_JSON(GitPath, gitPath_);
          DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
        };
        friend void from_json(const Darabonba::Json& j, CaseRef& obj) { 
          DARABONBA_PTR_FROM_JSON(CaseId, caseId_);
          DARABONBA_PTR_FROM_JSON(CaseVersion, caseVersion_);
          DARABONBA_PTR_FROM_JSON(ContentDigest, contentDigest_);
          DARABONBA_PTR_FROM_JSON(GitCommit, gitCommit_);
          DARABONBA_PTR_FROM_JSON(GitPath, gitPath_);
          DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
        };
        CaseRef() = default ;
        CaseRef(const CaseRef &) = default ;
        CaseRef(CaseRef &&) = default ;
        CaseRef(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CaseRef() = default ;
        CaseRef& operator=(const CaseRef &) = default ;
        CaseRef& operator=(CaseRef &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->caseId_ == nullptr
        && this->caseVersion_ == nullptr && this->contentDigest_ == nullptr && this->gitCommit_ == nullptr && this->gitPath_ == nullptr && this->workspaceId_ == nullptr; };
        // caseId Field Functions 
        bool hasCaseId() const { return this->caseId_ != nullptr;};
        void deleteCaseId() { this->caseId_ = nullptr;};
        inline int64_t getCaseId() const { DARABONBA_PTR_GET_DEFAULT(caseId_, 0L) };
        inline CaseRef& setCaseId(int64_t caseId) { DARABONBA_PTR_SET_VALUE(caseId_, caseId) };


        // caseVersion Field Functions 
        bool hasCaseVersion() const { return this->caseVersion_ != nullptr;};
        void deleteCaseVersion() { this->caseVersion_ = nullptr;};
        inline int64_t getCaseVersion() const { DARABONBA_PTR_GET_DEFAULT(caseVersion_, 0L) };
        inline CaseRef& setCaseVersion(int64_t caseVersion) { DARABONBA_PTR_SET_VALUE(caseVersion_, caseVersion) };


        // contentDigest Field Functions 
        bool hasContentDigest() const { return this->contentDigest_ != nullptr;};
        void deleteContentDigest() { this->contentDigest_ = nullptr;};
        inline string getContentDigest() const { DARABONBA_PTR_GET_DEFAULT(contentDigest_, "") };
        inline CaseRef& setContentDigest(string contentDigest) { DARABONBA_PTR_SET_VALUE(contentDigest_, contentDigest) };


        // gitCommit Field Functions 
        bool hasGitCommit() const { return this->gitCommit_ != nullptr;};
        void deleteGitCommit() { this->gitCommit_ = nullptr;};
        inline string getGitCommit() const { DARABONBA_PTR_GET_DEFAULT(gitCommit_, "") };
        inline CaseRef& setGitCommit(string gitCommit) { DARABONBA_PTR_SET_VALUE(gitCommit_, gitCommit) };


        // gitPath Field Functions 
        bool hasGitPath() const { return this->gitPath_ != nullptr;};
        void deleteGitPath() { this->gitPath_ = nullptr;};
        inline string getGitPath() const { DARABONBA_PTR_GET_DEFAULT(gitPath_, "") };
        inline CaseRef& setGitPath(string gitPath) { DARABONBA_PTR_SET_VALUE(gitPath_, gitPath) };


        // workspaceId Field Functions 
        bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
        void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
        inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
        inline CaseRef& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


      protected:
        // 对象管理用例的数值 ID。
        // 
        // This parameter is required.
        shared_ptr<int64_t> caseId_ {};
        // 不可变用例版本号。
        // 
        // This parameter is required.
        shared_ptr<int64_t> caseVersion_ {};
        // 该用例版本的 SHA-256 内容摘要。
        // 
        // This parameter is required.
        shared_ptr<string> contentDigest_ {};
        // 保存用例正文的固定 Git 提交。
        // 
        // This parameter is required.
        shared_ptr<string> gitCommit_ {};
        // This parameter is required.
        shared_ptr<string> gitPath_ {};
        // 已授权工作空间 UUID。
        // 
        // This parameter is required.
        shared_ptr<string> workspaceId_ {};
      };

      virtual bool empty() const override { return this->caseRef_ == nullptr
        && this->content_ == nullptr && this->description_ == nullptr && this->designFeatures_ == nullptr && this->enabled_ == nullptr && this->name_ == nullptr
        && this->priority_ == nullptr && this->type_ == nullptr; };
      // caseRef Field Functions 
      bool hasCaseRef() const { return this->caseRef_ != nullptr;};
      void deleteCaseRef() { this->caseRef_ = nullptr;};
      inline const Data::CaseRef & getCaseRef() const { DARABONBA_PTR_GET_CONST(caseRef_, Data::CaseRef) };
      inline Data::CaseRef getCaseRef() { DARABONBA_PTR_GET(caseRef_, Data::CaseRef) };
      inline Data& setCaseRef(const Data::CaseRef & caseRef) { DARABONBA_PTR_SET_VALUE(caseRef_, caseRef) };
      inline Data& setCaseRef(Data::CaseRef && caseRef) { DARABONBA_PTR_SET_RVALUE(caseRef_, caseRef) };


      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline const Data::Content & getContent() const { DARABONBA_PTR_GET_CONST(content_, Data::Content) };
      inline Data::Content getContent() { DARABONBA_PTR_GET(content_, Data::Content) };
      inline Data& setContent(const Data::Content & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
      inline Data& setContent(Data::Content && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // designFeatures Field Functions 
      bool hasDesignFeatures() const { return this->designFeatures_ != nullptr;};
      void deleteDesignFeatures() { this->designFeatures_ = nullptr;};
      inline const vector<Data::DesignFeatures> & getDesignFeatures() const { DARABONBA_PTR_GET_CONST(designFeatures_, vector<Data::DesignFeatures>) };
      inline vector<Data::DesignFeatures> getDesignFeatures() { DARABONBA_PTR_GET(designFeatures_, vector<Data::DesignFeatures>) };
      inline Data& setDesignFeatures(const vector<Data::DesignFeatures> & designFeatures) { DARABONBA_PTR_SET_VALUE(designFeatures_, designFeatures) };
      inline Data& setDesignFeatures(vector<Data::DesignFeatures> && designFeatures) { DARABONBA_PTR_SET_RVALUE(designFeatures_, designFeatures) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Data& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // priority Field Functions 
      bool hasPriority() const { return this->priority_ != nullptr;};
      void deletePriority() { this->priority_ = nullptr;};
      inline string getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, "") };
      inline Data& setPriority(string priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // 该固定用例版本的已验证引用。
      // 
      // This parameter is required.
      shared_ptr<Data::CaseRef> caseRef_ {};
      // This parameter is required.
      shared_ptr<Data::Content> content_ {};
      // This parameter is required.
      shared_ptr<string> description_ {};
      // 该固定版本已记录的功能设计关联，空数组表示无可见关联。
      // 
      // This parameter is required.
      shared_ptr<vector<Data::DesignFeatures>> designFeatures_ {};
      // This parameter is required.
      shared_ptr<bool> enabled_ {};
      // This parameter is required.
      shared_ptr<string> name_ {};
      // This parameter is required.
      shared_ptr<string> priority_ {};
      // This parameter is required.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetTestObjectCaseResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetTestObjectCaseResponseBody::Data) };
    inline GetTestObjectCaseResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetTestObjectCaseResponseBody::Data) };
    inline GetTestObjectCaseResponseBody& setData(const GetTestObjectCaseResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetTestObjectCaseResponseBody& setData(GetTestObjectCaseResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTestObjectCaseResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // This parameter is required.
    shared_ptr<GetTestObjectCaseResponseBody::Data> data_ {};
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
