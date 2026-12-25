// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEGATEWAYBLOCKVOLUMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEGATEWAYBLOCKVOLUMEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class UpdateGatewayBlockVolumeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateGatewayBlockVolumeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ChapEnabled, chapEnabled_);
      DARABONBA_PTR_TO_JSON(ChapInPassword, chapInPassword_);
      DARABONBA_PTR_TO_JSON(ChapInUser, chapInUser_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IndexId, indexId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(Size, size_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateGatewayBlockVolumeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ChapEnabled, chapEnabled_);
      DARABONBA_PTR_FROM_JSON(ChapInPassword, chapInPassword_);
      DARABONBA_PTR_FROM_JSON(ChapInUser, chapInUser_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IndexId, indexId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(Size, size_);
    };
    UpdateGatewayBlockVolumeRequest() = default ;
    UpdateGatewayBlockVolumeRequest(const UpdateGatewayBlockVolumeRequest &) = default ;
    UpdateGatewayBlockVolumeRequest(UpdateGatewayBlockVolumeRequest &&) = default ;
    UpdateGatewayBlockVolumeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateGatewayBlockVolumeRequest() = default ;
    UpdateGatewayBlockVolumeRequest& operator=(const UpdateGatewayBlockVolumeRequest &) = default ;
    UpdateGatewayBlockVolumeRequest& operator=(UpdateGatewayBlockVolumeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->chapEnabled_ == nullptr
        && this->chapInPassword_ == nullptr && this->chapInUser_ == nullptr && this->gatewayId_ == nullptr && this->indexId_ == nullptr && this->securityToken_ == nullptr
        && this->size_ == nullptr; };
    // chapEnabled Field Functions 
    bool hasChapEnabled() const { return this->chapEnabled_ != nullptr;};
    void deleteChapEnabled() { this->chapEnabled_ = nullptr;};
    inline bool getChapEnabled() const { DARABONBA_PTR_GET_DEFAULT(chapEnabled_, false) };
    inline UpdateGatewayBlockVolumeRequest& setChapEnabled(bool chapEnabled) { DARABONBA_PTR_SET_VALUE(chapEnabled_, chapEnabled) };


    // chapInPassword Field Functions 
    bool hasChapInPassword() const { return this->chapInPassword_ != nullptr;};
    void deleteChapInPassword() { this->chapInPassword_ = nullptr;};
    inline string getChapInPassword() const { DARABONBA_PTR_GET_DEFAULT(chapInPassword_, "") };
    inline UpdateGatewayBlockVolumeRequest& setChapInPassword(string chapInPassword) { DARABONBA_PTR_SET_VALUE(chapInPassword_, chapInPassword) };


    // chapInUser Field Functions 
    bool hasChapInUser() const { return this->chapInUser_ != nullptr;};
    void deleteChapInUser() { this->chapInUser_ = nullptr;};
    inline string getChapInUser() const { DARABONBA_PTR_GET_DEFAULT(chapInUser_, "") };
    inline UpdateGatewayBlockVolumeRequest& setChapInUser(string chapInUser) { DARABONBA_PTR_SET_VALUE(chapInUser_, chapInUser) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline UpdateGatewayBlockVolumeRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // indexId Field Functions 
    bool hasIndexId() const { return this->indexId_ != nullptr;};
    void deleteIndexId() { this->indexId_ = nullptr;};
    inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
    inline UpdateGatewayBlockVolumeRequest& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline UpdateGatewayBlockVolumeRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // size Field Functions 
    bool hasSize() const { return this->size_ != nullptr;};
    void deleteSize() { this->size_ = nullptr;};
    inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
    inline UpdateGatewayBlockVolumeRequest& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


  protected:
    // Specifies whether to enable Challenge-Handshake Authentication Protocol (CHAP) authentication for the iSCSI volume. Inbound CHAP is supported. Valid values:
    // 
    // - false (default): CHAP authentication is disabled.
    // - true: CHAP authentication is enabled.
    shared_ptr<bool> chapEnabled_ {};
    // The password for inbound CHAP authentication when CHAP authentication is enabled for the iSCSI volume. The password must be 12 to 16 characters in length and can contain letters, digits, and the following special characters: !, @, #, $, %, ^, &, and \*.
    // 
    // > This parameter is invalid when CHAP authentication is disabled.
    shared_ptr<string> chapInPassword_ {};
    // The username for inbound CHAP authentication when CHAP authentication is enabled for the iSCSI volume. The username must be 1 to 32 characters in length and can contain letters and digits.
    // 
    // > This parameter is invalid when CHAP authentication is disabled.
    shared_ptr<string> chapInUser_ {};
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The index ID. You can call the DescribeGatewayBlockVolumes operation to query the index ID.
    // 
    // This parameter is required.
    shared_ptr<string> indexId_ {};
    shared_ptr<string> securityToken_ {};
    // The size of the block volume. Unit: GB. Valid values: 1 to 262144. Default value: 100.
    // 
    // > This parameter is invalid when recovery is enabled.
    shared_ptr<int64_t> size_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
