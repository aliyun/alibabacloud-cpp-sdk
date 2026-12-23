// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEANROOMPERMISSION_HPP_
#define ALIBABACLOUD_MODELS_CLEANROOMPERMISSION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class CleanRoomPermission : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CleanRoomPermission& obj) { 
      DARABONBA_PTR_TO_JSON(principal, principal_);
      DARABONBA_PTR_TO_JSON(privilege, privilege_);
    };
    friend void from_json(const Darabonba::Json& j, CleanRoomPermission& obj) { 
      DARABONBA_PTR_FROM_JSON(principal, principal_);
      DARABONBA_PTR_FROM_JSON(privilege, privilege_);
    };
    CleanRoomPermission() = default ;
    CleanRoomPermission(const CleanRoomPermission &) = default ;
    CleanRoomPermission(CleanRoomPermission &&) = default ;
    CleanRoomPermission(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CleanRoomPermission() = default ;
    CleanRoomPermission& operator=(const CleanRoomPermission &) = default ;
    CleanRoomPermission& operator=(CleanRoomPermission &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->principal_ == nullptr
        && this->privilege_ == nullptr; };
    // principal Field Functions 
    bool hasPrincipal() const { return this->principal_ != nullptr;};
    void deletePrincipal() { this->principal_ = nullptr;};
    inline string getPrincipal() const { DARABONBA_PTR_GET_DEFAULT(principal_, "") };
    inline CleanRoomPermission& setPrincipal(string principal) { DARABONBA_PTR_SET_VALUE(principal_, principal) };


    // privilege Field Functions 
    bool hasPrivilege() const { return this->privilege_ != nullptr;};
    void deletePrivilege() { this->privilege_ = nullptr;};
    inline string getPrivilege() const { DARABONBA_PTR_GET_DEFAULT(privilege_, "") };
    inline CleanRoomPermission& setPrivilege(string privilege) { DARABONBA_PTR_SET_VALUE(privilege_, privilege) };


  protected:
    // 调用方所属账号内的 RAM 用户或 RAM 角色 ARN，格式为 acs:ram::<accountId>:user/<userName> 或 acs:ram::<accountId>:role/<roleName>。
    shared_ptr<string> principal_ {};
    // 授予该主体的空间级权限，取值：BROWSE_CLEAN_ROOM（只读查看空间、资产、分析与运行记录）、EXECUTE_CLEAN_ROOM_TASK（可发起运行并隐含查看权限）、NONE（撤销权限，仅在设置权限时使用）。
    shared_ptr<string> privilege_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
