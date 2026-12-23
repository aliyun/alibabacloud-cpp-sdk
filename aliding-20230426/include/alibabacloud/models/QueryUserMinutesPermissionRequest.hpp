// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYUSERMINUTESPERMISSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYUSERMINUTESPERMISSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class QueryUserMinutesPermissionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryUserMinutesPermissionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TenantContext, tenantContext_);
      DARABONBA_PTR_TO_JSON(staffId, staffId_);
      DARABONBA_PTR_TO_JSON(taskUuid, taskUuid_);
    };
    friend void from_json(const Darabonba::Json& j, QueryUserMinutesPermissionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TenantContext, tenantContext_);
      DARABONBA_PTR_FROM_JSON(staffId, staffId_);
      DARABONBA_PTR_FROM_JSON(taskUuid, taskUuid_);
    };
    QueryUserMinutesPermissionRequest() = default ;
    QueryUserMinutesPermissionRequest(const QueryUserMinutesPermissionRequest &) = default ;
    QueryUserMinutesPermissionRequest(QueryUserMinutesPermissionRequest &&) = default ;
    QueryUserMinutesPermissionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryUserMinutesPermissionRequest() = default ;
    QueryUserMinutesPermissionRequest& operator=(const QueryUserMinutesPermissionRequest &) = default ;
    QueryUserMinutesPermissionRequest& operator=(QueryUserMinutesPermissionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TenantContext : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TenantContext& obj) { 
        DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      };
      friend void from_json(const Darabonba::Json& j, TenantContext& obj) { 
        DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      };
      TenantContext() = default ;
      TenantContext(const TenantContext &) = default ;
      TenantContext(TenantContext &&) = default ;
      TenantContext(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TenantContext() = default ;
      TenantContext& operator=(const TenantContext &) = default ;
      TenantContext& operator=(TenantContext &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->tenantId_ == nullptr; };
      // tenantId Field Functions 
      bool hasTenantId() const { return this->tenantId_ != nullptr;};
      void deleteTenantId() { this->tenantId_ = nullptr;};
      inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
      inline TenantContext& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    protected:
      shared_ptr<string> tenantId_ {};
    };

    virtual bool empty() const override { return this->tenantContext_ == nullptr
        && this->staffId_ == nullptr && this->taskUuid_ == nullptr; };
    // tenantContext Field Functions 
    bool hasTenantContext() const { return this->tenantContext_ != nullptr;};
    void deleteTenantContext() { this->tenantContext_ = nullptr;};
    inline const QueryUserMinutesPermissionRequest::TenantContext & getTenantContext() const { DARABONBA_PTR_GET_CONST(tenantContext_, QueryUserMinutesPermissionRequest::TenantContext) };
    inline QueryUserMinutesPermissionRequest::TenantContext getTenantContext() { DARABONBA_PTR_GET(tenantContext_, QueryUserMinutesPermissionRequest::TenantContext) };
    inline QueryUserMinutesPermissionRequest& setTenantContext(const QueryUserMinutesPermissionRequest::TenantContext & tenantContext) { DARABONBA_PTR_SET_VALUE(tenantContext_, tenantContext) };
    inline QueryUserMinutesPermissionRequest& setTenantContext(QueryUserMinutesPermissionRequest::TenantContext && tenantContext) { DARABONBA_PTR_SET_RVALUE(tenantContext_, tenantContext) };


    // staffId Field Functions 
    bool hasStaffId() const { return this->staffId_ != nullptr;};
    void deleteStaffId() { this->staffId_ = nullptr;};
    inline string getStaffId() const { DARABONBA_PTR_GET_DEFAULT(staffId_, "") };
    inline QueryUserMinutesPermissionRequest& setStaffId(string staffId) { DARABONBA_PTR_SET_VALUE(staffId_, staffId) };


    // taskUuid Field Functions 
    bool hasTaskUuid() const { return this->taskUuid_ != nullptr;};
    void deleteTaskUuid() { this->taskUuid_ = nullptr;};
    inline string getTaskUuid() const { DARABONBA_PTR_GET_DEFAULT(taskUuid_, "") };
    inline QueryUserMinutesPermissionRequest& setTaskUuid(string taskUuid) { DARABONBA_PTR_SET_VALUE(taskUuid_, taskUuid) };


  protected:
    shared_ptr<QueryUserMinutesPermissionRequest::TenantContext> tenantContext_ {};
    // This parameter is required.
    shared_ptr<string> staffId_ {};
    // This parameter is required.
    shared_ptr<string> taskUuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif
