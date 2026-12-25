// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYGATEWAYFILESHAREWATERMARKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYGATEWAYFILESHAREWATERMARKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ModifyGatewayFileShareWatermarkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyGatewayFileShareWatermarkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(Watermark, watermark_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyGatewayFileShareWatermarkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(Watermark, watermark_);
    };
    ModifyGatewayFileShareWatermarkRequest() = default ;
    ModifyGatewayFileShareWatermarkRequest(const ModifyGatewayFileShareWatermarkRequest &) = default ;
    ModifyGatewayFileShareWatermarkRequest(ModifyGatewayFileShareWatermarkRequest &&) = default ;
    ModifyGatewayFileShareWatermarkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyGatewayFileShareWatermarkRequest() = default ;
    ModifyGatewayFileShareWatermarkRequest& operator=(const ModifyGatewayFileShareWatermarkRequest &) = default ;
    ModifyGatewayFileShareWatermarkRequest& operator=(ModifyGatewayFileShareWatermarkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->indexId_ == nullptr && this->securityToken_ == nullptr && this->watermark_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ModifyGatewayFileShareWatermarkRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline ModifyGatewayFileShareWatermarkRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ModifyGatewayFileShareWatermarkRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // watermark Field Functions 
    bool hasWatermark() const { return this->watermark_ != nullptr;};
    void deleteWatermark() { this->watermark_ = nullptr;};
    inline int32_t getWatermark() const { DARABONBA_PTR_GET_DEFAULT(watermark_, 0) };
    inline ModifyGatewayFileShareWatermarkRequest& setWatermark(int32_t watermark) { DARABONBA_PTR_SET_VALUE(watermark_, watermark) };


  protected:
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The ID of the file share. You can obtain the ID by calling the DescribeGatewayFileShares operation.
    // 
    // This parameter is required.
    shared_ptr<string> indexId_ {};
    shared_ptr<string> securityToken_ {};
    // The watermark. The value must be within the following range:
    // 
    // - Minimum value: 40.
    // - Maximum value: 90.
    // 
    // This parameter is required.
    shared_ptr<int32_t> watermark_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
