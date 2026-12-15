// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMCOLLABORATOR_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMCOLLABORATOR_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomCollaborator : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomCollaborator& obj) { 
      DARABONBA_PTR_TO_JSON(alias, alias_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(role, role_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomCollaborator& obj) { 
      DARABONBA_PTR_FROM_JSON(alias, alias_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(role, role_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
    };
    CleanRoomCollaborator() = default ;
    CleanRoomCollaborator(const CleanRoomCollaborator &) = default ;
    CleanRoomCollaborator(CleanRoomCollaborator &&) = default ;
    CleanRoomCollaborator(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomCollaborator() = default ;
    CleanRoomCollaborator& operator=(const CleanRoomCollaborator &) = default ;
    CleanRoomCollaborator& operator=(CleanRoomCollaborator &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alias_ == nullptr
        && this->createdAt_ == nullptr && this->createdBy_ == nullptr && this->role_ == nullptr && this->status_ == nullptr && this->tenantId_ == nullptr
        && this->updatedAt_ == nullptr && this->updatedBy_ == nullptr; };
    // alias Field Functions 
    bool hasAlias() const { return this->alias_ != nullptr;};
    void deleteAlias() { this->alias_ = nullptr;};
    inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
    inline CleanRoomCollaborator& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CleanRoomCollaborator& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline CleanRoomCollaborator& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // role Field Functions 
    bool hasRole() const { return this->role_ != nullptr;};
    void deleteRole() { this->role_ = nullptr;};
    inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
    inline CleanRoomCollaborator& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CleanRoomCollaborator& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
    inline CleanRoomCollaborator& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline CleanRoomCollaborator& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline CleanRoomCollaborator& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


  protected:
    // The unique alias of the participant in the Clean Room, which also serves as the database prefix for referencing assets in analytical SQL statements (<participant alias>.<asset alias>).
    shared_ptr<string> alias_ {};
    // The time when the participant record was created. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The ARN of the caller principal that invited or added the participant.
    shared_ptr<string> createdBy_ {};
    // The role of the participant. Valid values:
    // - CREATOR: The creator.
    // - COLLABORATOR: The collaborator.
    shared_ptr<string> role_ {};
    // The current join status of the participant. Valid values:
    // - INVITED: The participant is invited and pending to join.
    // - JOINED: The participant has joined.
    shared_ptr<string> status_ {};
    // The ID of the Alibaba Cloud account to which the participant belongs.
    shared_ptr<int64_t> tenantId_ {};
    // The time when the participant status was last updated. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> updatedAt_ {};
    // The ARN of the caller principal that last updated the participant record.
    shared_ptr<string> updatedBy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
