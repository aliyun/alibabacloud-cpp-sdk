// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPANDCACHEDISKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXPANDCACHEDISKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ExpandCacheDiskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExpandCacheDiskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_TO_JSON(NewSizeInGB, newSizeInGB_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, ExpandCacheDiskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(LocalFilePath, localFilePath_);
      DARABONBA_PTR_FROM_JSON(NewSizeInGB, newSizeInGB_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    ExpandCacheDiskRequest() = default ;
    ExpandCacheDiskRequest(const ExpandCacheDiskRequest &) = default ;
    ExpandCacheDiskRequest(ExpandCacheDiskRequest &&) = default ;
    ExpandCacheDiskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExpandCacheDiskRequest() = default ;
    ExpandCacheDiskRequest& operator=(const ExpandCacheDiskRequest &) = default ;
    ExpandCacheDiskRequest& operator=(ExpandCacheDiskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->localFilePath_ == nullptr && this->newSizeInGB_ == nullptr && this->securityToken_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ExpandCacheDiskRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // localFilePath Field Functions 
    bool hasLocalFilePath() const { return this->localFilePath_ != nullptr;};
    void deleteLocalFilePath() { this->localFilePath_ = nullptr;};
    inline string getLocalFilePath() const { DARABONBA_PTR_GET_DEFAULT(localFilePath_, "") };
    inline ExpandCacheDiskRequest& setLocalFilePath(string localFilePath) { DARABONBA_PTR_SET_VALUE(localFilePath_, localFilePath) };


    // newSizeInGB Field Functions 
    bool hasNewSizeInGB() const { return this->newSizeInGB_ != nullptr;};
    void deleteNewSizeInGB() { this->newSizeInGB_ = nullptr;};
    inline int32_t getNewSizeInGB() const { DARABONBA_PTR_GET_DEFAULT(newSizeInGB_, 0) };
    inline ExpandCacheDiskRequest& setNewSizeInGB(int32_t newSizeInGB) { DARABONBA_PTR_SET_VALUE(newSizeInGB_, newSizeInGB) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ExpandCacheDiskRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The internal device name of the cache disk. You can call the DescribeGatewayCaches operation to query the internal device name of the cache disk.
    // 
    // This parameter is required.
    shared_ptr<string> localFilePath_ {};
    // The capacity of the cache disk after it is scaled out. Unit: GB. The following requirements must be met:
    // 
    // - The capacity of the cache disk after it is scaled out cannot be smaller than the original capacity. You cannot scale in a cache disk.
    // - The maximum capacity of a cache disk for a Basic gateway is 4 TB. The maximum capacity of a cache disk for a Medium gateway is 8 TB. The maximum capacity of a cache disk for an Enhanced or Performance gateway is 32 TB.
    // - The minimum capacity of a cache disk for a file gateway is 40 GB. The minimum capacity of a cache disk for an iSCSI gateway is 20 GB.
    // 
    // This parameter is required.
    shared_ptr<int32_t> newSizeInGB_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
