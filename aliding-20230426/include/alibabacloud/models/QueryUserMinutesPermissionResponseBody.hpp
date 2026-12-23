// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYUSERMINUTESPERMISSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYUSERMINUTESPERMISSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class QueryUserMinutesPermissionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryUserMinutesPermissionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(hasPermission, hasPermission_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(roleType, roleType_);
      DARABONBA_PTR_TO_JSON(staffId, staffId_);
      DARABONBA_PTR_TO_JSON(taskUuid, taskUuid_);
      DARABONBA_PTR_TO_JSON(vendorRequestId, vendorRequestId_);
      DARABONBA_PTR_TO_JSON(vendorType, vendorType_);
    };
    friend void from_json(const Darabonba::Json& j, QueryUserMinutesPermissionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(hasPermission, hasPermission_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(roleType, roleType_);
      DARABONBA_PTR_FROM_JSON(staffId, staffId_);
      DARABONBA_PTR_FROM_JSON(taskUuid, taskUuid_);
      DARABONBA_PTR_FROM_JSON(vendorRequestId, vendorRequestId_);
      DARABONBA_PTR_FROM_JSON(vendorType, vendorType_);
    };
    QueryUserMinutesPermissionResponseBody() = default ;
    QueryUserMinutesPermissionResponseBody(const QueryUserMinutesPermissionResponseBody &) = default ;
    QueryUserMinutesPermissionResponseBody(QueryUserMinutesPermissionResponseBody &&) = default ;
    QueryUserMinutesPermissionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryUserMinutesPermissionResponseBody() = default ;
    QueryUserMinutesPermissionResponseBody& operator=(const QueryUserMinutesPermissionResponseBody &) = default ;
    QueryUserMinutesPermissionResponseBody& operator=(QueryUserMinutesPermissionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->hasPermission_ == nullptr
        && this->requestId_ == nullptr && this->roleType_ == nullptr && this->staffId_ == nullptr && this->taskUuid_ == nullptr && this->vendorRequestId_ == nullptr
        && this->vendorType_ == nullptr; };
    // hasPermission Field Functions 
    bool hasHasPermission() const { return this->hasPermission_ != nullptr;};
    void deleteHasPermission() { this->hasPermission_ = nullptr;};
    inline bool getHasPermission() const { DARABONBA_PTR_GET_DEFAULT(hasPermission_, false) };
    inline QueryUserMinutesPermissionResponseBody& setHasPermission(bool hasPermission) { DARABONBA_PTR_SET_VALUE(hasPermission_, hasPermission) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryUserMinutesPermissionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline string getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, "") };
    inline QueryUserMinutesPermissionResponseBody& setRoleType(string roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


    // staffId Field Functions 
    bool hasStaffId() const { return this->staffId_ != nullptr;};
    void deleteStaffId() { this->staffId_ = nullptr;};
    inline string getStaffId() const { DARABONBA_PTR_GET_DEFAULT(staffId_, "") };
    inline QueryUserMinutesPermissionResponseBody& setStaffId(string staffId) { DARABONBA_PTR_SET_VALUE(staffId_, staffId) };


    // taskUuid Field Functions 
    bool hasTaskUuid() const { return this->taskUuid_ != nullptr;};
    void deleteTaskUuid() { this->taskUuid_ = nullptr;};
    inline string getTaskUuid() const { DARABONBA_PTR_GET_DEFAULT(taskUuid_, "") };
    inline QueryUserMinutesPermissionResponseBody& setTaskUuid(string taskUuid) { DARABONBA_PTR_SET_VALUE(taskUuid_, taskUuid) };


    // vendorRequestId Field Functions 
    bool hasVendorRequestId() const { return this->vendorRequestId_ != nullptr;};
    void deleteVendorRequestId() { this->vendorRequestId_ = nullptr;};
    inline string getVendorRequestId() const { DARABONBA_PTR_GET_DEFAULT(vendorRequestId_, "") };
    inline QueryUserMinutesPermissionResponseBody& setVendorRequestId(string vendorRequestId) { DARABONBA_PTR_SET_VALUE(vendorRequestId_, vendorRequestId) };


    // vendorType Field Functions 
    bool hasVendorType() const { return this->vendorType_ != nullptr;};
    void deleteVendorType() { this->vendorType_ = nullptr;};
    inline string getVendorType() const { DARABONBA_PTR_GET_DEFAULT(vendorType_, "") };
    inline QueryUserMinutesPermissionResponseBody& setVendorType(string vendorType) { DARABONBA_PTR_SET_VALUE(vendorType_, vendorType) };


  protected:
    shared_ptr<bool> hasPermission_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<string> roleType_ {};
    shared_ptr<string> staffId_ {};
    shared_ptr<string> taskUuid_ {};
    shared_ptr<string> vendorRequestId_ {};
    shared_ptr<string> vendorType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif
