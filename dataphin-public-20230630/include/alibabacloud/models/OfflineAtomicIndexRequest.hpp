// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OFFLINEATOMICINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OFFLINEATOMICINDEXREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class OfflineAtomicIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OfflineAtomicIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_TO_JSON(OfflineComment, offlineComment_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, OfflineAtomicIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_FROM_JSON(OfflineComment, offlineComment_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    OfflineAtomicIndexRequest() = default ;
    OfflineAtomicIndexRequest(const OfflineAtomicIndexRequest &) = default ;
    OfflineAtomicIndexRequest(OfflineAtomicIndexRequest &&) = default ;
    OfflineAtomicIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OfflineAtomicIndexRequest() = default ;
    OfflineAtomicIndexRequest& operator=(const OfflineAtomicIndexRequest &) = default ;
    OfflineAtomicIndexRequest& operator=(OfflineAtomicIndexRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->offlineComment_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // atomicIndexId Field Functions 
    bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
    void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
    inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
    inline OfflineAtomicIndexRequest& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


    // offlineComment Field Functions 
    bool hasOfflineComment() const { return this->offlineComment_ != nullptr;};
    void deleteOfflineComment() { this->offlineComment_ = nullptr;};
    inline string getOfflineComment() const { DARABONBA_PTR_GET_DEFAULT(offlineComment_, "") };
    inline OfflineAtomicIndexRequest& setOfflineComment(string offlineComment) { DARABONBA_PTR_SET_VALUE(offlineComment_, offlineComment) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline OfflineAtomicIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline OfflineAtomicIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline OfflineAtomicIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. The ID of the native or derived atomic metric. You can obtain the ID from ListAtomicIndex. Do not pass a derived metric ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> atomicIndexId_ {};
    // Optional. The reason for taking the metric offline or the change description. Maximum 128 characters. If omitted, an empty string is used.
    shared_ptr<string> offlineComment_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operating user ID.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In basic mode, the operation is performed in the production environment. In standard mode, the operation is performed in the development environment. You do not need to specify Env.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
