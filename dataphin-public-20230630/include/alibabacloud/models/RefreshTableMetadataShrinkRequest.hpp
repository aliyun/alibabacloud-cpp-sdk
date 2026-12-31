// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHTABLEMETADATASHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REFRESHTABLEMETADATASHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class RefreshTableMetadataShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshTableMetadataShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(RefreshCommand, refreshCommandShrink_);
    };
    friend void from_json(const Darabonba::Json& j, RefreshTableMetadataShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(RefreshCommand, refreshCommandShrink_);
    };
    RefreshTableMetadataShrinkRequest() = default ;
    RefreshTableMetadataShrinkRequest(const RefreshTableMetadataShrinkRequest &) = default ;
    RefreshTableMetadataShrinkRequest(RefreshTableMetadataShrinkRequest &&) = default ;
    RefreshTableMetadataShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshTableMetadataShrinkRequest() = default ;
    RefreshTableMetadataShrinkRequest& operator=(const RefreshTableMetadataShrinkRequest &) = default ;
    RefreshTableMetadataShrinkRequest& operator=(RefreshTableMetadataShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->opTenantId_ == nullptr
        && this->opUserId_ == nullptr && this->refreshCommandShrink_ == nullptr; };
    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline RefreshTableMetadataShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline RefreshTableMetadataShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // refreshCommandShrink Field Functions 
    bool hasRefreshCommandShrink() const { return this->refreshCommandShrink_ != nullptr;};
    void deleteRefreshCommandShrink() { this->refreshCommandShrink_ = nullptr;};
    inline string getRefreshCommandShrink() const { DARABONBA_PTR_GET_DEFAULT(refreshCommandShrink_, "") };
    inline RefreshTableMetadataShrinkRequest& setRefreshCommandShrink(string refreshCommandShrink) { DARABONBA_PTR_SET_VALUE(refreshCommandShrink_, refreshCommandShrink) };


  protected:
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator user.
    shared_ptr<string> opUserId_ {};
    // Refreshes a single table at a time, which can be used for source tables that are not yet recorded. Specify only one of ProjectName, CatalogName, or BizUnitName based on the table type. If the source table has been deleted, residual records in the asset inventory may be cleared and a response indicating that the table does not exist may be returned.
    // 
    // This parameter is required.
    shared_ptr<string> refreshCommandShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
