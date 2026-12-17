// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUTPIPELINEDRAFTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUTPIPELINEDRAFTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class PutPipelineDraftRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PutPipelineDraftRequest& obj) { 
      DARABONBA_PTR_TO_JSON(draftType, draftType_);
      DARABONBA_ANY_TO_JSON(payload, payload_);
      DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
      DARABONBA_ANY_TO_JSON(summary, summary_);
    };
    friend void from_json(const Darabonba::Json& j, PutPipelineDraftRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(draftType, draftType_);
      DARABONBA_ANY_FROM_JSON(payload, payload_);
      DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
      DARABONBA_ANY_FROM_JSON(summary, summary_);
    };
    PutPipelineDraftRequest() = default ;
    PutPipelineDraftRequest(const PutPipelineDraftRequest &) = default ;
    PutPipelineDraftRequest(PutPipelineDraftRequest &&) = default ;
    PutPipelineDraftRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PutPipelineDraftRequest() = default ;
    PutPipelineDraftRequest& operator=(const PutPipelineDraftRequest &) = default ;
    PutPipelineDraftRequest& operator=(PutPipelineDraftRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->draftType_ == nullptr
        && this->payload_ == nullptr && this->pipelineName_ == nullptr && this->summary_ == nullptr; };
    // draftType Field Functions 
    bool hasDraftType() const { return this->draftType_ != nullptr;};
    void deleteDraftType() { this->draftType_ = nullptr;};
    inline string getDraftType() const { DARABONBA_PTR_GET_DEFAULT(draftType_, "") };
    inline PutPipelineDraftRequest& setDraftType(string draftType) { DARABONBA_PTR_SET_VALUE(draftType_, draftType) };


    // payload Field Functions 
    bool hasPayload() const { return this->payload_ != nullptr;};
    void deletePayload() { this->payload_ = nullptr;};
    inline     const Darabonba::Json & getPayload() const { DARABONBA_GET(payload_) };
    Darabonba::Json & getPayload() { DARABONBA_GET(payload_) };
    inline PutPipelineDraftRequest& setPayload(const Darabonba::Json & payload) { DARABONBA_SET_VALUE(payload_, payload) };
    inline PutPipelineDraftRequest& setPayload(Darabonba::Json && payload) { DARABONBA_SET_RVALUE(payload_, payload) };


    // pipelineName Field Functions 
    bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
    void deletePipelineName() { this->pipelineName_ = nullptr;};
    inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
    inline PutPipelineDraftRequest& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


    // summary Field Functions 
    bool hasSummary() const { return this->summary_ != nullptr;};
    void deleteSummary() { this->summary_ = nullptr;};
    inline     const Darabonba::Json & getSummary() const { DARABONBA_GET(summary_) };
    Darabonba::Json & getSummary() { DARABONBA_GET(summary_) };
    inline PutPipelineDraftRequest& setSummary(const Darabonba::Json & summary) { DARABONBA_SET_VALUE(summary_, summary) };
    inline PutPipelineDraftRequest& setSummary(Darabonba::Json && summary) { DARABONBA_SET_RVALUE(summary_, summary) };


  protected:
    // The draft type. DRAFT indicates an unpublished draft, and PUBLISHED indicates a published snapshot. If omitted, the default value is DRAFT.
    shared_ptr<string> draftType_ {};
    // The full JSON content of the draft used to restore the editing state. Maximum size: 2 MiB.
    Darabonba::Json payload_ {};
    // The associated pipeline name. This parameter is required for PUBLISHED and must be omitted or left as an empty string for DRAFT.
    shared_ptr<string> pipelineName_ {};
    // The optional JSON summary used to display information such as the source and field count. Maximum size: 16 KiB. If omitted, the server extracts it from the full content.
    Darabonba::Json summary_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
