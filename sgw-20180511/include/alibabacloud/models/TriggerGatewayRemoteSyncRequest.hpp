// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRIGGERGATEWAYREMOTESYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRIGGERGATEWAYREMOTESYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class TriggerGatewayRemoteSyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TriggerGatewayRemoteSyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
      DARABONBA_PTR_TO_JSON(Path, path_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, TriggerGatewayRemoteSyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
      DARABONBA_PTR_FROM_JSON(Path, path_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    TriggerGatewayRemoteSyncRequest() = default ;
    TriggerGatewayRemoteSyncRequest(const TriggerGatewayRemoteSyncRequest &) = default ;
    TriggerGatewayRemoteSyncRequest(TriggerGatewayRemoteSyncRequest &&) = default ;
    TriggerGatewayRemoteSyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TriggerGatewayRemoteSyncRequest() = default ;
    TriggerGatewayRemoteSyncRequest& operator=(const TriggerGatewayRemoteSyncRequest &) = default ;
    TriggerGatewayRemoteSyncRequest& operator=(TriggerGatewayRemoteSyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->indexId_ == nullptr && this->path_ == nullptr && this->securityToken_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline TriggerGatewayRemoteSyncRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline TriggerGatewayRemoteSyncRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline TriggerGatewayRemoteSyncRequest& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline TriggerGatewayRemoteSyncRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The ID of the share.
    // 
    // This parameter is required.
    shared_ptr<string> indexId_ {};
    // The path on which you want to trigger reverse synchronization.
    shared_ptr<string> path_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
