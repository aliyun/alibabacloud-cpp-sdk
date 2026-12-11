// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPIPELINEDRAFTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPIPELINEDRAFTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListPipelineDraftsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPipelineDraftsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(draftType, draftType_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
    };
    friend void from_json(const Darabonba::Json& j, ListPipelineDraftsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(draftType, draftType_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
    };
    ListPipelineDraftsRequest() = default ;
    ListPipelineDraftsRequest(const ListPipelineDraftsRequest &) = default ;
    ListPipelineDraftsRequest(ListPipelineDraftsRequest &&) = default ;
    ListPipelineDraftsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPipelineDraftsRequest() = default ;
    ListPipelineDraftsRequest& operator=(const ListPipelineDraftsRequest &) = default ;
    ListPipelineDraftsRequest& operator=(ListPipelineDraftsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->draftType_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pipelineName_ == nullptr; };
    // draftType Field Functions 
    bool hasDraftType() const { return this->draftType_ != nullptr;};
    void deleteDraftType() { this->draftType_ = nullptr;};
    inline string getDraftType() const { DARABONBA_PTR_GET_DEFAULT(draftType_, "") };
    inline ListPipelineDraftsRequest& setDraftType(string draftType) { DARABONBA_PTR_SET_VALUE(draftType_, draftType) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListPipelineDraftsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListPipelineDraftsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pipelineName Field Functions 
    bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
    void deletePipelineName() { this->pipelineName_ = nullptr;};
    inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
    inline ListPipelineDraftsRequest& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


  protected:
    // The draft type. Valid values: DRAFT (unpublished drafts) and PUBLISHED (published snapshots). Default value: DRAFT.
    shared_ptr<string> draftType_ {};
    // The maximum number of drafts to return in this request. Default value: 20. Maximum value: 50. If you set this parameter to 0, the default value is used. If you set this parameter to a value greater than 50, the maximum value 50 is used.
    shared_ptr<int32_t> maxResults_ {};
    // The reserved pagination parameter. The current version does not support pagination. Omit this parameter.
    shared_ptr<string> nextToken_ {};
    // The name of the associated pipeline. If this parameter is not specified or is empty, newly created drafts are queried.
    shared_ptr<string> pipelineName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
