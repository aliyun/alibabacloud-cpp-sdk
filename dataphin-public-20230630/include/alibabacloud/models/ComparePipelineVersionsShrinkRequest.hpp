// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COMPAREPIPELINEVERSIONSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COMPAREPIPELINEVERSIONSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ComparePipelineVersionsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ComparePipelineVersionsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CompareCommand, compareCommandShrink_);
      DARABONBA_PTR_TO_JSON(Context, contextShrink_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, ComparePipelineVersionsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CompareCommand, compareCommandShrink_);
      DARABONBA_PTR_FROM_JSON(Context, contextShrink_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    ComparePipelineVersionsShrinkRequest() = default ;
    ComparePipelineVersionsShrinkRequest(const ComparePipelineVersionsShrinkRequest &) = default ;
    ComparePipelineVersionsShrinkRequest(ComparePipelineVersionsShrinkRequest &&) = default ;
    ComparePipelineVersionsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ComparePipelineVersionsShrinkRequest() = default ;
    ComparePipelineVersionsShrinkRequest& operator=(const ComparePipelineVersionsShrinkRequest &) = default ;
    ComparePipelineVersionsShrinkRequest& operator=(ComparePipelineVersionsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->compareCommandShrink_ == nullptr
        && this->contextShrink_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // compareCommandShrink Field Functions 
    bool hasCompareCommandShrink() const { return this->compareCommandShrink_ != nullptr;};
    void deleteCompareCommandShrink() { this->compareCommandShrink_ = nullptr;};
    inline string getCompareCommandShrink() const { DARABONBA_PTR_GET_DEFAULT(compareCommandShrink_, "") };
    inline ComparePipelineVersionsShrinkRequest& setCompareCommandShrink(string compareCommandShrink) { DARABONBA_PTR_SET_VALUE(compareCommandShrink_, compareCommandShrink) };


    // contextShrink Field Functions 
    bool hasContextShrink() const { return this->contextShrink_ != nullptr;};
    void deleteContextShrink() { this->contextShrink_ = nullptr;};
    inline string getContextShrink() const { DARABONBA_PTR_GET_DEFAULT(contextShrink_, "") };
    inline ComparePipelineVersionsShrinkRequest& setContextShrink(string contextShrink) { DARABONBA_PTR_SET_VALUE(contextShrink_, contextShrink) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ComparePipelineVersionsShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ComparePipelineVersionsShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // Specifies the pipeline and version numbers to be compared. If only PipelineId is provided, the current draft and the online version are compared.
    // 
    // This parameter is required.
    shared_ptr<string> compareCommandShrink_ {};
    // The request context information.
    // 
    // This parameter is required.
    shared_ptr<string> contextShrink_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator user ID.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
