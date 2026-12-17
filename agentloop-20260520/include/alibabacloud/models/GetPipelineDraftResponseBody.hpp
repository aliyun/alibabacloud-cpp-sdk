// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPIPELINEDRAFTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPIPELINEDRAFTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetPipelineDraftResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPipelineDraftResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(createTime, createTime_);
      DARABONBA_PTR_TO_JSON(draftId, draftId_);
      DARABONBA_PTR_TO_JSON(draftType, draftType_);
      DARABONBA_ANY_TO_JSON(payload, payload_);
      DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_ANY_TO_JSON(summary, summary_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetPipelineDraftResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(createTime, createTime_);
      DARABONBA_PTR_FROM_JSON(draftId, draftId_);
      DARABONBA_PTR_FROM_JSON(draftType, draftType_);
      DARABONBA_ANY_FROM_JSON(payload, payload_);
      DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_ANY_FROM_JSON(summary, summary_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
    };
    GetPipelineDraftResponseBody() = default ;
    GetPipelineDraftResponseBody(const GetPipelineDraftResponseBody &) = default ;
    GetPipelineDraftResponseBody(GetPipelineDraftResponseBody &&) = default ;
    GetPipelineDraftResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPipelineDraftResponseBody() = default ;
    GetPipelineDraftResponseBody& operator=(const GetPipelineDraftResponseBody &) = default ;
    GetPipelineDraftResponseBody& operator=(GetPipelineDraftResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createTime_ == nullptr
        && this->draftId_ == nullptr && this->draftType_ == nullptr && this->payload_ == nullptr && this->pipelineName_ == nullptr && this->requestId_ == nullptr
        && this->summary_ == nullptr && this->updateTime_ == nullptr; };
    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline GetPipelineDraftResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // draftId Field Functions 
    bool hasDraftId() const { return this->draftId_ != nullptr;};
    void deleteDraftId() { this->draftId_ = nullptr;};
    inline string getDraftId() const { DARABONBA_PTR_GET_DEFAULT(draftId_, "") };
    inline GetPipelineDraftResponseBody& setDraftId(string draftId) { DARABONBA_PTR_SET_VALUE(draftId_, draftId) };


    // draftType Field Functions 
    bool hasDraftType() const { return this->draftType_ != nullptr;};
    void deleteDraftType() { this->draftType_ = nullptr;};
    inline string getDraftType() const { DARABONBA_PTR_GET_DEFAULT(draftType_, "") };
    inline GetPipelineDraftResponseBody& setDraftType(string draftType) { DARABONBA_PTR_SET_VALUE(draftType_, draftType) };


    // payload Field Functions 
    bool hasPayload() const { return this->payload_ != nullptr;};
    void deletePayload() { this->payload_ = nullptr;};
    inline     const Darabonba::Json & getPayload() const { DARABONBA_GET(payload_) };
    Darabonba::Json & getPayload() { DARABONBA_GET(payload_) };
    inline GetPipelineDraftResponseBody& setPayload(const Darabonba::Json & payload) { DARABONBA_SET_VALUE(payload_, payload) };
    inline GetPipelineDraftResponseBody& setPayload(Darabonba::Json && payload) { DARABONBA_SET_RVALUE(payload_, payload) };


    // pipelineName Field Functions 
    bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
    void deletePipelineName() { this->pipelineName_ = nullptr;};
    inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
    inline GetPipelineDraftResponseBody& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetPipelineDraftResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // summary Field Functions 
    bool hasSummary() const { return this->summary_ != nullptr;};
    void deleteSummary() { this->summary_ = nullptr;};
    inline     const Darabonba::Json & getSummary() const { DARABONBA_GET(summary_) };
    Darabonba::Json & getSummary() { DARABONBA_GET(summary_) };
    inline GetPipelineDraftResponseBody& setSummary(const Darabonba::Json & summary) { DARABONBA_SET_VALUE(summary_, summary) };
    inline GetPipelineDraftResponseBody& setSummary(Darabonba::Json && summary) { DARABONBA_SET_RVALUE(summary_, summary) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline GetPipelineDraftResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The creation time of the draft in UTC RFC 3339 format.
    shared_ptr<string> createTime_ {};
    // The unique identifier of the draft. For published snapshots, use published:<pipelineName>.
    shared_ptr<string> draftId_ {};
    // The draft type. DRAFT indicates an unpublished draft, and PUBLISHED indicates a published snapshot.
    shared_ptr<string> draftType_ {};
    // The full JSON content of the draft, which is used to restore the editing state.
    Darabonba::Json payload_ {};
    // The name of the associated pipeline. An empty string is returned for newly created drafts.
    shared_ptr<string> pipelineName_ {};
    // The request ID used to trace the call.
    shared_ptr<string> requestId_ {};
    // The lightweight JSON summary used to display the draft, which includes information such as the source, number of fields, and time.
    Darabonba::Json summary_ {};
    // The time when the draft was last saved in UTC RFC 3339 format.
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
