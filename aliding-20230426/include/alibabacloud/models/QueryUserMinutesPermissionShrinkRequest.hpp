// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYUSERMINUTESPERMISSIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYUSERMINUTESPERMISSIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class QueryUserMinutesPermissionShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryUserMinutesPermissionShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TenantContext, tenantContextShrink_);
      DARABONBA_PTR_TO_JSON(staffId, staffId_);
      DARABONBA_PTR_TO_JSON(taskUuid, taskUuid_);
    };
    friend void from_json(const Darabonba::Json& j, QueryUserMinutesPermissionShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TenantContext, tenantContextShrink_);
      DARABONBA_PTR_FROM_JSON(staffId, staffId_);
      DARABONBA_PTR_FROM_JSON(taskUuid, taskUuid_);
    };
    QueryUserMinutesPermissionShrinkRequest() = default ;
    QueryUserMinutesPermissionShrinkRequest(const QueryUserMinutesPermissionShrinkRequest &) = default ;
    QueryUserMinutesPermissionShrinkRequest(QueryUserMinutesPermissionShrinkRequest &&) = default ;
    QueryUserMinutesPermissionShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryUserMinutesPermissionShrinkRequest() = default ;
    QueryUserMinutesPermissionShrinkRequest& operator=(const QueryUserMinutesPermissionShrinkRequest &) = default ;
    QueryUserMinutesPermissionShrinkRequest& operator=(QueryUserMinutesPermissionShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->tenantContextShrink_ == nullptr
        && this->staffId_ == nullptr && this->taskUuid_ == nullptr; };
    // tenantContextShrink Field Functions 
    bool hasTenantContextShrink() const { return this->tenantContextShrink_ != nullptr;};
    void deleteTenantContextShrink() { this->tenantContextShrink_ = nullptr;};
    inline string getTenantContextShrink() const { DARABONBA_PTR_GET_DEFAULT(tenantContextShrink_, "") };
    inline QueryUserMinutesPermissionShrinkRequest& setTenantContextShrink(string tenantContextShrink) { DARABONBA_PTR_SET_VALUE(tenantContextShrink_, tenantContextShrink) };


    // staffId Field Functions 
    bool hasStaffId() const { return this->staffId_ != nullptr;};
    void deleteStaffId() { this->staffId_ = nullptr;};
    inline string getStaffId() const { DARABONBA_PTR_GET_DEFAULT(staffId_, "") };
    inline QueryUserMinutesPermissionShrinkRequest& setStaffId(string staffId) { DARABONBA_PTR_SET_VALUE(staffId_, staffId) };


    // taskUuid Field Functions 
    bool hasTaskUuid() const { return this->taskUuid_ != nullptr;};
    void deleteTaskUuid() { this->taskUuid_ = nullptr;};
    inline string getTaskUuid() const { DARABONBA_PTR_GET_DEFAULT(taskUuid_, "") };
    inline QueryUserMinutesPermissionShrinkRequest& setTaskUuid(string taskUuid) { DARABONBA_PTR_SET_VALUE(taskUuid_, taskUuid) };


  protected:
    shared_ptr<string> tenantContextShrink_ {};
    // This parameter is required.
    shared_ptr<string> staffId_ {};
    // This parameter is required.
    shared_ptr<string> taskUuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif
