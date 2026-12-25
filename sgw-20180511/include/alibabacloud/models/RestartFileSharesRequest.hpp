// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESTARTFILESHARESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RESTARTFILESHARESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class RestartFileSharesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RestartFileSharesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ShareProtocol, shareProtocol_);
    };
    friend void from_json(const Darabonba::Json& j, RestartFileSharesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ShareProtocol, shareProtocol_);
    };
    RestartFileSharesRequest() = default ;
    RestartFileSharesRequest(const RestartFileSharesRequest &) = default ;
    RestartFileSharesRequest(RestartFileSharesRequest &&) = default ;
    RestartFileSharesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RestartFileSharesRequest() = default ;
    RestartFileSharesRequest& operator=(const RestartFileSharesRequest &) = default ;
    RestartFileSharesRequest& operator=(RestartFileSharesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->securityToken_ == nullptr && this->shareProtocol_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline RestartFileSharesRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline RestartFileSharesRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // shareProtocol Field Functions 
    bool hasShareProtocol() const { return this->shareProtocol_ != nullptr;};
    void deleteShareProtocol() { this->shareProtocol_ = nullptr;};
    inline string getShareProtocol() const { DARABONBA_PTR_GET_DEFAULT(shareProtocol_, "") };
    inline RestartFileSharesRequest& setShareProtocol(string shareProtocol) { DARABONBA_PTR_SET_VALUE(shareProtocol_, shareProtocol) };


  protected:
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    shared_ptr<string> securityToken_ {};
    // The type of file sharing. Valid values:
    // 
    // - SMB
    // 
    // - NFS
    // 
    // This parameter is required.
    shared_ptr<string> shareProtocol_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
