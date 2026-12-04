// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETWORKFLOWTEMPLATEEFFECTIVEVERSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SETWORKFLOWTEMPLATEEFFECTIVEVERSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class SetWorkflowTemplateEffectiveVersionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetWorkflowTemplateEffectiveVersionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(createdByUserId, createdByUserId_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(edges, edges_);
      DARABONBA_PTR_TO_JSON(effectiveVersion, effectiveVersion_);
      DARABONBA_PTR_TO_JSON(gmtCreate, gmtCreate_);
      DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
      DARABONBA_ANY_TO_JSON(layout, layout_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_TO_JSON(steps, steps_);
      DARABONBA_PTR_TO_JSON(templateId, templateId_);
      DARABONBA_PTR_TO_JSON(version, version_);
      DARABONBA_PTR_TO_JSON(versionDescription, versionDescription_);
      DARABONBA_PTR_TO_JSON(versionStatus, versionStatus_);
    };
    friend void from_json(const Darabonba::Json& j, SetWorkflowTemplateEffectiveVersionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(createdByUserId, createdByUserId_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(edges, edges_);
      DARABONBA_PTR_FROM_JSON(effectiveVersion, effectiveVersion_);
      DARABONBA_PTR_FROM_JSON(gmtCreate, gmtCreate_);
      DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
      DARABONBA_ANY_FROM_JSON(layout, layout_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_FROM_JSON(steps, steps_);
      DARABONBA_PTR_FROM_JSON(templateId, templateId_);
      DARABONBA_PTR_FROM_JSON(version, version_);
      DARABONBA_PTR_FROM_JSON(versionDescription, versionDescription_);
      DARABONBA_PTR_FROM_JSON(versionStatus, versionStatus_);
    };
    SetWorkflowTemplateEffectiveVersionResponseBody() = default ;
    SetWorkflowTemplateEffectiveVersionResponseBody(const SetWorkflowTemplateEffectiveVersionResponseBody &) = default ;
    SetWorkflowTemplateEffectiveVersionResponseBody(SetWorkflowTemplateEffectiveVersionResponseBody &&) = default ;
    SetWorkflowTemplateEffectiveVersionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetWorkflowTemplateEffectiveVersionResponseBody() = default ;
    SetWorkflowTemplateEffectiveVersionResponseBody& operator=(const SetWorkflowTemplateEffectiveVersionResponseBody &) = default ;
    SetWorkflowTemplateEffectiveVersionResponseBody& operator=(SetWorkflowTemplateEffectiveVersionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Steps : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Steps& obj) { 
        DARABONBA_PTR_TO_JSON(modelMode, modelMode_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(ownerAgentName, ownerAgentName_);
        DARABONBA_PTR_TO_JSON(ownerType, ownerType_);
        DARABONBA_PTR_TO_JSON(ownerUserId, ownerUserId_);
        DARABONBA_PTR_TO_JSON(reviewOutput, reviewOutput_);
        DARABONBA_PTR_TO_JSON(reviewerUserIds, reviewerUserIds_);
        DARABONBA_PTR_TO_JSON(sortOrder, sortOrder_);
        DARABONBA_PTR_TO_JSON(specification, specification_);
        DARABONBA_PTR_TO_JSON(specificationJson, specificationJson_);
        DARABONBA_PTR_TO_JSON(stepId, stepId_);
      };
      friend void from_json(const Darabonba::Json& j, Steps& obj) { 
        DARABONBA_PTR_FROM_JSON(modelMode, modelMode_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(ownerAgentName, ownerAgentName_);
        DARABONBA_PTR_FROM_JSON(ownerType, ownerType_);
        DARABONBA_PTR_FROM_JSON(ownerUserId, ownerUserId_);
        DARABONBA_PTR_FROM_JSON(reviewOutput, reviewOutput_);
        DARABONBA_PTR_FROM_JSON(reviewerUserIds, reviewerUserIds_);
        DARABONBA_PTR_FROM_JSON(sortOrder, sortOrder_);
        DARABONBA_PTR_FROM_JSON(specification, specification_);
        DARABONBA_PTR_FROM_JSON(specificationJson, specificationJson_);
        DARABONBA_PTR_FROM_JSON(stepId, stepId_);
      };
      Steps() = default ;
      Steps(const Steps &) = default ;
      Steps(Steps &&) = default ;
      Steps(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Steps() = default ;
      Steps& operator=(const Steps &) = default ;
      Steps& operator=(Steps &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->modelMode_ == nullptr
        && this->name_ == nullptr && this->ownerAgentName_ == nullptr && this->ownerType_ == nullptr && this->ownerUserId_ == nullptr && this->reviewOutput_ == nullptr
        && this->reviewerUserIds_ == nullptr && this->sortOrder_ == nullptr && this->specification_ == nullptr && this->specificationJson_ == nullptr && this->stepId_ == nullptr; };
      // modelMode Field Functions 
      bool hasModelMode() const { return this->modelMode_ != nullptr;};
      void deleteModelMode() { this->modelMode_ = nullptr;};
      inline string getModelMode() const { DARABONBA_PTR_GET_DEFAULT(modelMode_, "") };
      inline Steps& setModelMode(string modelMode) { DARABONBA_PTR_SET_VALUE(modelMode_, modelMode) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Steps& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // ownerAgentName Field Functions 
      bool hasOwnerAgentName() const { return this->ownerAgentName_ != nullptr;};
      void deleteOwnerAgentName() { this->ownerAgentName_ = nullptr;};
      inline string getOwnerAgentName() const { DARABONBA_PTR_GET_DEFAULT(ownerAgentName_, "") };
      inline Steps& setOwnerAgentName(string ownerAgentName) { DARABONBA_PTR_SET_VALUE(ownerAgentName_, ownerAgentName) };


      // ownerType Field Functions 
      bool hasOwnerType() const { return this->ownerType_ != nullptr;};
      void deleteOwnerType() { this->ownerType_ = nullptr;};
      inline string getOwnerType() const { DARABONBA_PTR_GET_DEFAULT(ownerType_, "") };
      inline Steps& setOwnerType(string ownerType) { DARABONBA_PTR_SET_VALUE(ownerType_, ownerType) };


      // ownerUserId Field Functions 
      bool hasOwnerUserId() const { return this->ownerUserId_ != nullptr;};
      void deleteOwnerUserId() { this->ownerUserId_ = nullptr;};
      inline int64_t getOwnerUserId() const { DARABONBA_PTR_GET_DEFAULT(ownerUserId_, 0L) };
      inline Steps& setOwnerUserId(int64_t ownerUserId) { DARABONBA_PTR_SET_VALUE(ownerUserId_, ownerUserId) };


      // reviewOutput Field Functions 
      bool hasReviewOutput() const { return this->reviewOutput_ != nullptr;};
      void deleteReviewOutput() { this->reviewOutput_ = nullptr;};
      inline bool getReviewOutput() const { DARABONBA_PTR_GET_DEFAULT(reviewOutput_, false) };
      inline Steps& setReviewOutput(bool reviewOutput) { DARABONBA_PTR_SET_VALUE(reviewOutput_, reviewOutput) };


      // reviewerUserIds Field Functions 
      bool hasReviewerUserIds() const { return this->reviewerUserIds_ != nullptr;};
      void deleteReviewerUserIds() { this->reviewerUserIds_ = nullptr;};
      inline const vector<int64_t> & getReviewerUserIds() const { DARABONBA_PTR_GET_CONST(reviewerUserIds_, vector<int64_t>) };
      inline vector<int64_t> getReviewerUserIds() { DARABONBA_PTR_GET(reviewerUserIds_, vector<int64_t>) };
      inline Steps& setReviewerUserIds(const vector<int64_t> & reviewerUserIds) { DARABONBA_PTR_SET_VALUE(reviewerUserIds_, reviewerUserIds) };
      inline Steps& setReviewerUserIds(vector<int64_t> && reviewerUserIds) { DARABONBA_PTR_SET_RVALUE(reviewerUserIds_, reviewerUserIds) };


      // sortOrder Field Functions 
      bool hasSortOrder() const { return this->sortOrder_ != nullptr;};
      void deleteSortOrder() { this->sortOrder_ = nullptr;};
      inline int64_t getSortOrder() const { DARABONBA_PTR_GET_DEFAULT(sortOrder_, 0L) };
      inline Steps& setSortOrder(int64_t sortOrder) { DARABONBA_PTR_SET_VALUE(sortOrder_, sortOrder) };


      // specification Field Functions 
      bool hasSpecification() const { return this->specification_ != nullptr;};
      void deleteSpecification() { this->specification_ = nullptr;};
      inline string getSpecification() const { DARABONBA_PTR_GET_DEFAULT(specification_, "") };
      inline Steps& setSpecification(string specification) { DARABONBA_PTR_SET_VALUE(specification_, specification) };


      // specificationJson Field Functions 
      bool hasSpecificationJson() const { return this->specificationJson_ != nullptr;};
      void deleteSpecificationJson() { this->specificationJson_ = nullptr;};
      inline const vector<Darabonba::Json> & getSpecificationJson() const { DARABONBA_PTR_GET_CONST(specificationJson_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getSpecificationJson() { DARABONBA_PTR_GET(specificationJson_, vector<Darabonba::Json>) };
      inline Steps& setSpecificationJson(const vector<Darabonba::Json> & specificationJson) { DARABONBA_PTR_SET_VALUE(specificationJson_, specificationJson) };
      inline Steps& setSpecificationJson(vector<Darabonba::Json> && specificationJson) { DARABONBA_PTR_SET_RVALUE(specificationJson_, specificationJson) };


      // stepId Field Functions 
      bool hasStepId() const { return this->stepId_ != nullptr;};
      void deleteStepId() { this->stepId_ = nullptr;};
      inline string getStepId() const { DARABONBA_PTR_GET_DEFAULT(stepId_, "") };
      inline Steps& setStepId(string stepId) { DARABONBA_PTR_SET_VALUE(stepId_, stepId) };


    protected:
      // The model tier.
      shared_ptr<string> modelMode_ {};
      // The step name. This field can be empty for drafts but is required upon submission.
      shared_ptr<string> name_ {};
      // The name of the agent owner.
      shared_ptr<string> ownerAgentName_ {};
      // The owner type. Valid values: MEMBER (human) and AGENT (agent).
      shared_ptr<string> ownerType_ {};
      // The user ID of the human owner.
      shared_ptr<int64_t> ownerUserId_ {};
      // Specifies whether to manually review the output. Default value: false. This feature can be enabled only for digital employees, and review tasks are automatically sent to the owner.
      shared_ptr<bool> reviewOutput_ {};
      // The list of reviewer user IDs.
      shared_ptr<vector<int64_t>> reviewerUserIds_ {};
      // The step order.
      shared_ptr<int64_t> sortOrder_ {};
      // The display text derived from ordered segments. Fixed titles are not added, and the text is not stored independently.
      shared_ptr<string> specification_ {};
      // The array of ordered segments. Supported types include text, mention, skill, app, files, and web_search. The referenced identities and order are preserved.
      shared_ptr<vector<Darabonba::Json>> specificationJson_ {};
      // The step ID.
      shared_ptr<string> stepId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->createdByUserId_ == nullptr && this->description_ == nullptr && this->edges_ == nullptr && this->effectiveVersion_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->layout_ == nullptr && this->message_ == nullptr && this->name_ == nullptr && this->requestId_ == nullptr
        && this->schemaVersion_ == nullptr && this->steps_ == nullptr && this->templateId_ == nullptr && this->version_ == nullptr && this->versionDescription_ == nullptr
        && this->versionStatus_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // createdByUserId Field Functions 
    bool hasCreatedByUserId() const { return this->createdByUserId_ != nullptr;};
    void deleteCreatedByUserId() { this->createdByUserId_ = nullptr;};
    inline int64_t getCreatedByUserId() const { DARABONBA_PTR_GET_DEFAULT(createdByUserId_, 0L) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setCreatedByUserId(int64_t createdByUserId) { DARABONBA_PTR_SET_VALUE(createdByUserId_, createdByUserId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // edges Field Functions 
    bool hasEdges() const { return this->edges_ != nullptr;};
    void deleteEdges() { this->edges_ = nullptr;};
    inline const vector<Darabonba::Json> & getEdges() const { DARABONBA_PTR_GET_CONST(edges_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getEdges() { DARABONBA_PTR_GET(edges_, vector<Darabonba::Json>) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setEdges(const vector<Darabonba::Json> & edges) { DARABONBA_PTR_SET_VALUE(edges_, edges) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setEdges(vector<Darabonba::Json> && edges) { DARABONBA_PTR_SET_RVALUE(edges_, edges) };


    // effectiveVersion Field Functions 
    bool hasEffectiveVersion() const { return this->effectiveVersion_ != nullptr;};
    void deleteEffectiveVersion() { this->effectiveVersion_ = nullptr;};
    inline string getEffectiveVersion() const { DARABONBA_PTR_GET_DEFAULT(effectiveVersion_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setEffectiveVersion(string effectiveVersion) { DARABONBA_PTR_SET_VALUE(effectiveVersion_, effectiveVersion) };


    // gmtCreate Field Functions 
    bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
    void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
    inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


    // gmtModified Field Functions 
    bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
    void deleteGmtModified() { this->gmtModified_ = nullptr;};
    inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


    // layout Field Functions 
    bool hasLayout() const { return this->layout_ != nullptr;};
    void deleteLayout() { this->layout_ = nullptr;};
    inline     const Darabonba::Json & getLayout() const { DARABONBA_GET(layout_) };
    Darabonba::Json & getLayout() { DARABONBA_GET(layout_) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setLayout(const Darabonba::Json & layout) { DARABONBA_SET_VALUE(layout_, layout) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setLayout(Darabonba::Json && layout) { DARABONBA_SET_RVALUE(layout_, layout) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schemaVersion Field Functions 
    bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
    void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
    inline int64_t getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, 0L) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setSchemaVersion(int64_t schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


    // steps Field Functions 
    bool hasSteps() const { return this->steps_ != nullptr;};
    void deleteSteps() { this->steps_ = nullptr;};
    inline const vector<SetWorkflowTemplateEffectiveVersionResponseBody::Steps> & getSteps() const { DARABONBA_PTR_GET_CONST(steps_, vector<SetWorkflowTemplateEffectiveVersionResponseBody::Steps>) };
    inline vector<SetWorkflowTemplateEffectiveVersionResponseBody::Steps> getSteps() { DARABONBA_PTR_GET(steps_, vector<SetWorkflowTemplateEffectiveVersionResponseBody::Steps>) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setSteps(const vector<SetWorkflowTemplateEffectiveVersionResponseBody::Steps> & steps) { DARABONBA_PTR_SET_VALUE(steps_, steps) };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setSteps(vector<SetWorkflowTemplateEffectiveVersionResponseBody::Steps> && steps) { DARABONBA_PTR_SET_RVALUE(steps_, steps) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    // versionDescription Field Functions 
    bool hasVersionDescription() const { return this->versionDescription_ != nullptr;};
    void deleteVersionDescription() { this->versionDescription_ = nullptr;};
    inline string getVersionDescription() const { DARABONBA_PTR_GET_DEFAULT(versionDescription_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setVersionDescription(string versionDescription) { DARABONBA_PTR_SET_VALUE(versionDescription_, versionDescription) };


    // versionStatus Field Functions 
    bool hasVersionStatus() const { return this->versionStatus_ != nullptr;};
    void deleteVersionStatus() { this->versionStatus_ = nullptr;};
    inline string getVersionStatus() const { DARABONBA_PTR_GET_DEFAULT(versionStatus_, "") };
    inline SetWorkflowTemplateEffectiveVersionResponseBody& setVersionStatus(string versionStatus) { DARABONBA_PTR_SET_VALUE(versionStatus_, versionStatus) };


  protected:
    // The business status code. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The user ID of the creator.
    shared_ptr<int64_t> createdByUserId_ {};
    // The template description.
    shared_ptr<string> description_ {};
    // The node dependency edges. Each item contains from and to fields that reference stable step IDs.
    shared_ptr<vector<Darabonba::Json>> edges_ {};
    // The current effective version number of the template. An empty value indicates that only a draft exists and the template cannot be used for work items.
    shared_ptr<string> effectiveVersion_ {};
    // The creation time in ISO 8601 format.
    shared_ptr<string> gmtCreate_ {};
    // The modification time in ISO 8601 format.
    shared_ptr<string> gmtModified_ {};
    // The optional canvas layout, indexed by step ID. This field only affects the display and does not determine dependencies.
    Darabonba::Json layout_ {};
    // The error description.
    shared_ptr<string> message_ {};
    // The step name. This field can be empty for drafts but is required upon submission.
    shared_ptr<string> name_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The template structure version. The current value is 2, which is independent of the business version vN.
    shared_ptr<int64_t> schemaVersion_ {};
    // The ordered steps.
    shared_ptr<vector<SetWorkflowTemplateEffectiveVersionResponseBody::Steps>> steps_ {};
    // The template ID.
    shared_ptr<string> templateId_ {};
    // The version number to which the returned content belongs.
    shared_ptr<string> version_ {};
    // The change description for this version. An empty value indicates that no description is provided.
    shared_ptr<string> versionDescription_ {};
    // The version status. Valid values: DRAFT (draft) and SUBMITTED (submitted).
    shared_ptr<string> versionStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
