// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEEXPRESSSYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEEXPRESSSYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DeleteExpressSyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteExpressSyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExpressSyncId, expressSyncId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteExpressSyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpressSyncId, expressSyncId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DeleteExpressSyncRequest() = default ;
    DeleteExpressSyncRequest(const DeleteExpressSyncRequest &) = default ;
    DeleteExpressSyncRequest(DeleteExpressSyncRequest &&) = default ;
    DeleteExpressSyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteExpressSyncRequest() = default ;
    DeleteExpressSyncRequest& operator=(const DeleteExpressSyncRequest &) = default ;
    DeleteExpressSyncRequest& operator=(DeleteExpressSyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expressSyncId_ == nullptr
        && this->securityToken_ == nullptr; };
    // expressSyncId Field Functions 
    bool hasExpressSyncId() const { return this->expressSyncId_ != nullptr;};
    void deleteExpressSyncId() { this->expressSyncId_ = nullptr;};
    inline string getExpressSyncId() const { DARABONBA_PTR_GET_DEFAULT(expressSyncId_, "") };
    inline DeleteExpressSyncRequest& setExpressSyncId(string expressSyncId) { DARABONBA_PTR_SET_VALUE(expressSyncId_, expressSyncId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DeleteExpressSyncRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The ID of the express synchronization group.
    // 
    // This parameter is required.
    shared_ptr<string> expressSyncId_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
