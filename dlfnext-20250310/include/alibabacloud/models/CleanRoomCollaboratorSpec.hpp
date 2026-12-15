// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMCOLLABORATORSPEC_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMCOLLABORATORSPEC_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomCollaboratorSpec : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomCollaboratorSpec& obj) { 
      DARABONBA_PTR_TO_JSON(alias, alias_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomCollaboratorSpec& obj) { 
      DARABONBA_PTR_FROM_JSON(alias, alias_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    CleanRoomCollaboratorSpec() = default ;
    CleanRoomCollaboratorSpec(const CleanRoomCollaboratorSpec &) = default ;
    CleanRoomCollaboratorSpec(CleanRoomCollaboratorSpec &&) = default ;
    CleanRoomCollaboratorSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomCollaboratorSpec() = default ;
    CleanRoomCollaboratorSpec& operator=(const CleanRoomCollaboratorSpec &) = default ;
    CleanRoomCollaboratorSpec& operator=(CleanRoomCollaboratorSpec &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alias_ == nullptr
        && this->tenantId_ == nullptr; };
    // alias Field Functions 
    bool hasAlias() const { return this->alias_ != nullptr;};
    void deleteAlias() { this->alias_ = nullptr;};
    inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
    inline CleanRoomCollaboratorSpec& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline int64_t getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, 0L) };
    inline CleanRoomCollaboratorSpec& setTenantId(int64_t tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The unique alias of the invited participant in the Clean Room. The alias must match the regular expression [a-z][a-z0-9_]{0,63}, cannot be the same as the alias of the creator or other participants, and cannot be modified after creation.
    // 
    // This parameter is required.
    shared_ptr<string> alias_ {};
    // The ID of the Alibaba Cloud account of the invited collaborator. The value must be a positive integer and cannot be the same as the ID of the creator or other invited participants.
    // 
    // This parameter is required.
    shared_ptr<int64_t> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
