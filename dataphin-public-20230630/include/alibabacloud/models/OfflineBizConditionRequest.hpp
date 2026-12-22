// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OFFLINEBIZCONDITIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OFFLINEBIZCONDITIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class OfflineBizConditionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OfflineBizConditionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_TO_JSON(OfflineComment, offlineComment_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, OfflineBizConditionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
      DARABONBA_PTR_FROM_JSON(OfflineComment, offlineComment_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    OfflineBizConditionRequest() = default ;
    OfflineBizConditionRequest(const OfflineBizConditionRequest &) = default ;
    OfflineBizConditionRequest(OfflineBizConditionRequest &&) = default ;
    OfflineBizConditionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OfflineBizConditionRequest() = default ;
    OfflineBizConditionRequest& operator=(const OfflineBizConditionRequest &) = default ;
    OfflineBizConditionRequest& operator=(OfflineBizConditionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizConditionId_ == nullptr
        && this->offlineComment_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // bizConditionId Field Functions 
    bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
    void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
    inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
    inline OfflineBizConditionRequest& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


    // offlineComment Field Functions 
    bool hasOfflineComment() const { return this->offlineComment_ != nullptr;};
    void deleteOfflineComment() { this->offlineComment_ = nullptr;};
    inline string getOfflineComment() const { DARABONBA_PTR_GET_DEFAULT(offlineComment_, "") };
    inline OfflineBizConditionRequest& setOfflineComment(string offlineComment) { DARABONBA_PTR_SET_VALUE(offlineComment_, offlineComment) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline OfflineBizConditionRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline OfflineBizConditionRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline OfflineBizConditionRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The ID of the basic or composite business condition. You can obtain the ID from the creation result or by calling ListBizCondition.
    // 
    // This parameter is required.
    shared_ptr<int64_t> bizConditionId_ {};
    // Optional. The reason for taking the business condition offline or the change description. The value can be up to 128 characters in length. If this parameter is not specified, an empty string is used.
    shared_ptr<string> offlineComment_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operating user ID.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In basic mode, this parameter specifies the production environment. In standard mode, this parameter specifies the development environment. You do not need to specify Env.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
