// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGATEWAYCACHEDISKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGATEWAYCACHEDISKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateGatewayCacheDiskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGatewayCacheDiskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CacheDiskCategory, cacheDiskCategory_);
      DARABONBA_PTR_TO_JSON(CacheDiskSizeInGB, cacheDiskSizeInGB_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(PerformanceLevel, performanceLevel_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGatewayCacheDiskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CacheDiskCategory, cacheDiskCategory_);
      DARABONBA_PTR_FROM_JSON(CacheDiskSizeInGB, cacheDiskSizeInGB_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(PerformanceLevel, performanceLevel_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    CreateGatewayCacheDiskRequest() = default ;
    CreateGatewayCacheDiskRequest(const CreateGatewayCacheDiskRequest &) = default ;
    CreateGatewayCacheDiskRequest(CreateGatewayCacheDiskRequest &&) = default ;
    CreateGatewayCacheDiskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGatewayCacheDiskRequest() = default ;
    CreateGatewayCacheDiskRequest& operator=(const CreateGatewayCacheDiskRequest &) = default ;
    CreateGatewayCacheDiskRequest& operator=(CreateGatewayCacheDiskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cacheDiskCategory_ == nullptr
        && this->cacheDiskSizeInGB_ == nullptr && this->gatewayId_ == nullptr && this->performanceLevel_ == nullptr && this->securityToken_ == nullptr; };
    // cacheDiskCategory Field Functions 
    bool hasCacheDiskCategory() const { return this->cacheDiskCategory_ != nullptr;};
    void deleteCacheDiskCategory() { this->cacheDiskCategory_ = nullptr;};
    inline string getCacheDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(cacheDiskCategory_, "") };
    inline CreateGatewayCacheDiskRequest& setCacheDiskCategory(string cacheDiskCategory) { DARABONBA_PTR_SET_VALUE(cacheDiskCategory_, cacheDiskCategory) };


    // cacheDiskSizeInGB Field Functions 
    bool hasCacheDiskSizeInGB() const { return this->cacheDiskSizeInGB_ != nullptr;};
    void deleteCacheDiskSizeInGB() { this->cacheDiskSizeInGB_ = nullptr;};
    inline int64_t getCacheDiskSizeInGB() const { DARABONBA_PTR_GET_DEFAULT(cacheDiskSizeInGB_, 0L) };
    inline CreateGatewayCacheDiskRequest& setCacheDiskSizeInGB(int64_t cacheDiskSizeInGB) { DARABONBA_PTR_SET_VALUE(cacheDiskSizeInGB_, cacheDiskSizeInGB) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline CreateGatewayCacheDiskRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // performanceLevel Field Functions 
    bool hasPerformanceLevel() const { return this->performanceLevel_ != nullptr;};
    void deletePerformanceLevel() { this->performanceLevel_ = nullptr;};
    inline string getPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(performanceLevel_, "") };
    inline CreateGatewayCacheDiskRequest& setPerformanceLevel(string performanceLevel) { DARABONBA_PTR_SET_VALUE(performanceLevel_, performanceLevel) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateGatewayCacheDiskRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The type of the cache disk. Only ESSDs are supported. Set the value to cloud_essd.
    shared_ptr<string> cacheDiskCategory_ {};
    // The capacity of the cache disk. Unit: GB. The capacity requirements for the cache disk are as follows:
    // - For a Basic Edition gateway, the cache disk capacity ranges from 40 GB to 4,096 GB.
    // - For a Standard Edition gateway, the cache disk capacity ranges from 40 GB to 8,192 GB.
    // - For an Enhanced Edition or Performance Edition gateway, the cache disk capacity ranges from 40 GB to 32,768 GB.
    // - If CacheDiskCategory is set to cloud_essd and PerformanceLevel is set to PL2, the minimum cache disk capacity is 461 GB.
    // - If CacheDiskCategory is set to cloud_essd and PerformanceLevel is set to PL3, the minimum cache disk capacity is 1,261 GB.
    // 
    // This parameter is required.
    shared_ptr<int64_t> cacheDiskSizeInGB_ {};
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The performance level of the ESSD. This parameter is required when CacheDiskCategory is set to cloud_essd. Valid values:
    // - PL1
    // - PL2
    // - PL3
    shared_ptr<string> performanceLevel_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
