// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPIPELINEVERSIONSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPIPELINEVERSIONSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ListPipelineVersionsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPipelineVersionsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Context, contextShrink_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(QueryId, queryIdShrink_);
    };
    friend void from_json(const Darabonba::Json& j, ListPipelineVersionsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Context, contextShrink_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(QueryId, queryIdShrink_);
    };
    ListPipelineVersionsShrinkRequest() = default ;
    ListPipelineVersionsShrinkRequest(const ListPipelineVersionsShrinkRequest &) = default ;
    ListPipelineVersionsShrinkRequest(ListPipelineVersionsShrinkRequest &&) = default ;
    ListPipelineVersionsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPipelineVersionsShrinkRequest() = default ;
    ListPipelineVersionsShrinkRequest& operator=(const ListPipelineVersionsShrinkRequest &) = default ;
    ListPipelineVersionsShrinkRequest& operator=(ListPipelineVersionsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->contextShrink_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->queryIdShrink_ == nullptr; };
    // contextShrink Field Functions 
    bool hasContextShrink() const { return this->contextShrink_ != nullptr;};
    void deleteContextShrink() { this->contextShrink_ = nullptr;};
    inline string getContextShrink() const { DARABONBA_PTR_GET_DEFAULT(contextShrink_, "") };
    inline ListPipelineVersionsShrinkRequest& setContextShrink(string contextShrink) { DARABONBA_PTR_SET_VALUE(contextShrink_, contextShrink) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListPipelineVersionsShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListPipelineVersionsShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // queryIdShrink Field Functions 
    bool hasQueryIdShrink() const { return this->queryIdShrink_ != nullptr;};
    void deleteQueryIdShrink() { this->queryIdShrink_ = nullptr;};
    inline string getQueryIdShrink() const { DARABONBA_PTR_GET_DEFAULT(queryIdShrink_, "") };
    inline ListPipelineVersionsShrinkRequest& setQueryIdShrink(string queryIdShrink) { DARABONBA_PTR_SET_VALUE(queryIdShrink_, queryIdShrink) };


  protected:
    // The request context information.
    // 
    // This parameter is required.
    shared_ptr<string> contextShrink_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operating user.
    shared_ptr<string> opUserId_ {};
    // The task identifier used to query submit records. You must specify one and only one of PipelineId, FileId, or NodeId.
    // 
    // This parameter is required.
    shared_ptr<string> queryIdShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
