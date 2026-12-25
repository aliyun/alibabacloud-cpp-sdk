// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYBLOCKVOLUMESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYBLOCKVOLUMESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewayBlockVolumesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayBlockVolumesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
      DARABONBA_PTR_TO_JSON(Refresh, refresh_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayBlockVolumesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
      DARABONBA_PTR_FROM_JSON(Refresh, refresh_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DescribeGatewayBlockVolumesRequest() = default ;
    DescribeGatewayBlockVolumesRequest(const DescribeGatewayBlockVolumesRequest &) = default ;
    DescribeGatewayBlockVolumesRequest(DescribeGatewayBlockVolumesRequest &&) = default ;
    DescribeGatewayBlockVolumesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayBlockVolumesRequest() = default ;
    DescribeGatewayBlockVolumesRequest& operator=(const DescribeGatewayBlockVolumesRequest &) = default ;
    DescribeGatewayBlockVolumesRequest& operator=(DescribeGatewayBlockVolumesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->indexId_ == nullptr && this->refresh_ == nullptr && this->securityToken_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DescribeGatewayBlockVolumesRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline DescribeGatewayBlockVolumesRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


    // refresh Field Functions 
    bool hasRefresh() const { return this->refresh_ != nullptr;};
    void deleteRefresh() { this->refresh_ = nullptr;};
    inline bool getRefresh() const { DARABONBA_PTR_GET_DEFAULT(refresh_, false) };
    inline DescribeGatewayBlockVolumesRequest& setRefresh(bool refresh) { DARABONBA_PTR_SET_VALUE(refresh_, refresh) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeGatewayBlockVolumesRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The index ID. If this parameter is left empty, the configurations of all iSCSI gateway volumes on the gateway are enumerated.
    shared_ptr<string> indexId_ {};
    // Specifies whether to forcibly refresh the cache. Valid values:
    // 
    // - true (default): yes.
    // - false: no.
    shared_ptr<bool> refresh_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
