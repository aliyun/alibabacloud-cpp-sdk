// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEGATEWAYBLOCKVOLUMESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEGATEWAYBLOCKVOLUMESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DeleteGatewayBlockVolumesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteGatewayBlockVolumesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
      DARABONBA_PTR_TO_JSON(IsSourceDeletion, isSourceDeletion_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteGatewayBlockVolumesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
      DARABONBA_PTR_FROM_JSON(IsSourceDeletion, isSourceDeletion_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DeleteGatewayBlockVolumesRequest() = default ;
    DeleteGatewayBlockVolumesRequest(const DeleteGatewayBlockVolumesRequest &) = default ;
    DeleteGatewayBlockVolumesRequest(DeleteGatewayBlockVolumesRequest &&) = default ;
    DeleteGatewayBlockVolumesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteGatewayBlockVolumesRequest() = default ;
    DeleteGatewayBlockVolumesRequest& operator=(const DeleteGatewayBlockVolumesRequest &) = default ;
    DeleteGatewayBlockVolumesRequest& operator=(DeleteGatewayBlockVolumesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->indexId_ == nullptr && this->isSourceDeletion_ == nullptr && this->securityToken_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DeleteGatewayBlockVolumesRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline DeleteGatewayBlockVolumesRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


    // isSourceDeletion Field Functions 
    bool hasIsSourceDeletion() const { return this->isSourceDeletion_ != nullptr;};
    void deleteIsSourceDeletion() { this->isSourceDeletion_ = nullptr;};
    inline bool getIsSourceDeletion() const { DARABONBA_PTR_GET_DEFAULT(isSourceDeletion_, false) };
    inline DeleteGatewayBlockVolumesRequest& setIsSourceDeletion(bool isSourceDeletion) { DARABONBA_PTR_SET_VALUE(isSourceDeletion_, isSourceDeletion) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DeleteGatewayBlockVolumesRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The index ID. You can call the DescribeGatewayBlockVolumes operation to obtain the index ID.
    // 
    // This parameter is required.
    shared_ptr<string> indexId_ {};
    // Specifies whether to delete the source data. Valid values:
    // 
    // - true: Deletes the data in the OSS bucket on Alibaba Cloud when the block gateway volume is deleted. Proceed with caution.
    // 
    // - false: Does not delete the data in the OSS bucket on Alibaba Cloud when the block gateway volume is deleted.
    // Default value: false.
    shared_ptr<bool> isSourceDeletion_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
