// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEARKGDATASHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLEARKGDATASHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ClearKgDataShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ClearKgDataShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClearCommand, clearCommandShrink_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, ClearKgDataShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClearCommand, clearCommandShrink_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    ClearKgDataShrinkRequest() = default ;
    ClearKgDataShrinkRequest(const ClearKgDataShrinkRequest &) = default ;
    ClearKgDataShrinkRequest(ClearKgDataShrinkRequest &&) = default ;
    ClearKgDataShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ClearKgDataShrinkRequest() = default ;
    ClearKgDataShrinkRequest& operator=(const ClearKgDataShrinkRequest &) = default ;
    ClearKgDataShrinkRequest& operator=(ClearKgDataShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clearCommandShrink_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // clearCommandShrink Field Functions 
    bool hasClearCommandShrink() const { return this->clearCommandShrink_ != nullptr;};
    void deleteClearCommandShrink() { this->clearCommandShrink_ = nullptr;};
    inline string getClearCommandShrink() const { DARABONBA_PTR_GET_DEFAULT(clearCommandShrink_, "") };
    inline ClearKgDataShrinkRequest& setClearCommandShrink(string clearCommandShrink) { DARABONBA_PTR_SET_VALUE(clearCommandShrink_, clearCommandShrink) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ClearKgDataShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ClearKgDataShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // The command to clear the knowledge graph data.
    // 
    // This parameter is required.
    shared_ptr<string> clearCommandShrink_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
