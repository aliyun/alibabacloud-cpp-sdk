// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REVERSEDDISABLEREPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REVERSEDDISABLEREPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class ReversedDisableReplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReversedDisableReplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
    };
    friend void from_json(const Darabonba::Json& j, ReversedDisableReplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
    };
    ReversedDisableReplicationRequest() = default ;
    ReversedDisableReplicationRequest(const ReversedDisableReplicationRequest &) = default ;
    ReversedDisableReplicationRequest(ReversedDisableReplicationRequest &&) = default ;
    ReversedDisableReplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReversedDisableReplicationRequest() = default ;
    ReversedDisableReplicationRequest& operator=(const ReversedDisableReplicationRequest &) = default ;
    ReversedDisableReplicationRequest& operator=(ReversedDisableReplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->securityToken_ == nullptr
        && this->serverId_ == nullptr; };
    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ReversedDisableReplicationRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline ReversedDisableReplicationRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


  protected:
    shared_ptr<string> securityToken_ {};
    // ID of the protected server.
    shared_ptr<string> serverId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
