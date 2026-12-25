// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEGATEWAYCACHEDISKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEGATEWAYCACHEDISKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DeleteGatewayCacheDiskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteGatewayCacheDiskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CacheId, cacheId_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteGatewayCacheDiskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CacheId, cacheId_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DeleteGatewayCacheDiskRequest() = default ;
    DeleteGatewayCacheDiskRequest(const DeleteGatewayCacheDiskRequest &) = default ;
    DeleteGatewayCacheDiskRequest(DeleteGatewayCacheDiskRequest &&) = default ;
    DeleteGatewayCacheDiskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteGatewayCacheDiskRequest() = default ;
    DeleteGatewayCacheDiskRequest& operator=(const DeleteGatewayCacheDiskRequest &) = default ;
    DeleteGatewayCacheDiskRequest& operator=(DeleteGatewayCacheDiskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cacheId_ == nullptr
        && this->gatewayId_ == nullptr && this->localFilePath_ == nullptr && this->securityToken_ == nullptr; };
    // cacheId Field Functions 
    bool hasCacheId() const { return this->cacheId_ != nullptr;};
    void deleteCacheId() { this->cacheId_ = nullptr;};
    inline string getCacheId() const { DARABONBA_PTR_GET_DEFAULT(cacheId_, "") };
    inline DeleteGatewayCacheDiskRequest& setCacheId(string cacheId) { DARABONBA_PTR_SET_VALUE(cacheId_, cacheId) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DeleteGatewayCacheDiskRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // localFilePath Field Functions 
    bool hasLocalFilePath() const { return this->localFilePath_ != nullptr;};
    void deleteLocalFilePath() { this->localFilePath_ = nullptr;};
    inline string getLocalFilePath() const { DARABONBA_PTR_GET_DEFAULT(localFilePath_, "") };
    inline DeleteGatewayCacheDiskRequest& setLocalFilePath(string localFilePath) { DARABONBA_PTR_SET_VALUE(localFilePath_, localFilePath) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DeleteGatewayCacheDiskRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The ID of the cache disk. You can obtain the ID by calling the DescribeGatewayCaches operation.
    // 
    // This parameter is required.
    shared_ptr<string> cacheId_ {};
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The internal device name of the cache disk. You can obtain the name by calling the DescribeGatewayCaches operation.
    // 
    // This parameter is required.
    shared_ptr<string> localFilePath_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
