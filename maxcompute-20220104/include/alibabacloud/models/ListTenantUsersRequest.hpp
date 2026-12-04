// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTENANTUSERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTENANTUSERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListTenantUsersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTenantUsersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTenantUsersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    ListTenantUsersRequest() = default ;
    ListTenantUsersRequest(const ListTenantUsersRequest &) = default ;
    ListTenantUsersRequest(ListTenantUsersRequest &&) = default ;
    ListTenantUsersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTenantUsersRequest() = default ;
    ListTenantUsersRequest& operator=(const ListTenantUsersRequest &) = default ;
    ListTenantUsersRequest& operator=(ListTenantUsersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->tenantId_ == nullptr; };
    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListTenantUsersRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The MaxCompute tenant ID. If omitted, the tenant of the current caller is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
