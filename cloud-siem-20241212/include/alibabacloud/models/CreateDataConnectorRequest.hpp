// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDATACONNECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDATACONNECTORREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class CreateDataConnectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDataConnectorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthConfigId, authConfigId_);
      DARABONBA_PTR_TO_JSON(AuthConfigProduct, authConfigProduct_);
      DARABONBA_PTR_TO_JSON(AuthConfigVendor, authConfigVendor_);
      DARABONBA_PTR_TO_JSON(DataConnectorConfig, dataConnectorConfig_);
      DARABONBA_PTR_TO_JSON(DataConnectorStatus, dataConnectorStatus_);
      DARABONBA_PTR_TO_JSON(DataConnectorType, dataConnectorType_);
      DARABONBA_PTR_TO_JSON(DestDataSourceId, destDataSourceId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(LogProjectName, logProjectName_);
      DARABONBA_PTR_TO_JSON(LogRegionId, logRegionId_);
      DARABONBA_PTR_TO_JSON(LogStoreName, logStoreName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(SrcDataType, srcDataType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDataConnectorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthConfigId, authConfigId_);
      DARABONBA_PTR_FROM_JSON(AuthConfigProduct, authConfigProduct_);
      DARABONBA_PTR_FROM_JSON(AuthConfigVendor, authConfigVendor_);
      DARABONBA_PTR_FROM_JSON(DataConnectorConfig, dataConnectorConfig_);
      DARABONBA_PTR_FROM_JSON(DataConnectorStatus, dataConnectorStatus_);
      DARABONBA_PTR_FROM_JSON(DataConnectorType, dataConnectorType_);
      DARABONBA_PTR_FROM_JSON(DestDataSourceId, destDataSourceId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(LogProjectName, logProjectName_);
      DARABONBA_PTR_FROM_JSON(LogRegionId, logRegionId_);
      DARABONBA_PTR_FROM_JSON(LogStoreName, logStoreName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(SrcDataType, srcDataType_);
    };
    CreateDataConnectorRequest() = default ;
    CreateDataConnectorRequest(const CreateDataConnectorRequest &) = default ;
    CreateDataConnectorRequest(CreateDataConnectorRequest &&) = default ;
    CreateDataConnectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDataConnectorRequest() = default ;
    CreateDataConnectorRequest& operator=(const CreateDataConnectorRequest &) = default ;
    CreateDataConnectorRequest& operator=(CreateDataConnectorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authConfigId_ == nullptr
        && this->authConfigProduct_ == nullptr && this->authConfigVendor_ == nullptr && this->dataConnectorConfig_ == nullptr && this->dataConnectorStatus_ == nullptr && this->dataConnectorType_ == nullptr
        && this->destDataSourceId_ == nullptr && this->lang_ == nullptr && this->logProjectName_ == nullptr && this->logRegionId_ == nullptr && this->logStoreName_ == nullptr
        && this->regionId_ == nullptr && this->roleFor_ == nullptr && this->srcDataType_ == nullptr; };
    // authConfigId Field Functions 
    bool hasAuthConfigId() const { return this->authConfigId_ != nullptr;};
    void deleteAuthConfigId() { this->authConfigId_ = nullptr;};
    inline string getAuthConfigId() const { DARABONBA_PTR_GET_DEFAULT(authConfigId_, "") };
    inline CreateDataConnectorRequest& setAuthConfigId(string authConfigId) { DARABONBA_PTR_SET_VALUE(authConfigId_, authConfigId) };


    // authConfigProduct Field Functions 
    bool hasAuthConfigProduct() const { return this->authConfigProduct_ != nullptr;};
    void deleteAuthConfigProduct() { this->authConfigProduct_ = nullptr;};
    inline string getAuthConfigProduct() const { DARABONBA_PTR_GET_DEFAULT(authConfigProduct_, "") };
    inline CreateDataConnectorRequest& setAuthConfigProduct(string authConfigProduct) { DARABONBA_PTR_SET_VALUE(authConfigProduct_, authConfigProduct) };


    // authConfigVendor Field Functions 
    bool hasAuthConfigVendor() const { return this->authConfigVendor_ != nullptr;};
    void deleteAuthConfigVendor() { this->authConfigVendor_ = nullptr;};
    inline string getAuthConfigVendor() const { DARABONBA_PTR_GET_DEFAULT(authConfigVendor_, "") };
    inline CreateDataConnectorRequest& setAuthConfigVendor(string authConfigVendor) { DARABONBA_PTR_SET_VALUE(authConfigVendor_, authConfigVendor) };


    // dataConnectorConfig Field Functions 
    bool hasDataConnectorConfig() const { return this->dataConnectorConfig_ != nullptr;};
    void deleteDataConnectorConfig() { this->dataConnectorConfig_ = nullptr;};
    inline string getDataConnectorConfig() const { DARABONBA_PTR_GET_DEFAULT(dataConnectorConfig_, "") };
    inline CreateDataConnectorRequest& setDataConnectorConfig(string dataConnectorConfig) { DARABONBA_PTR_SET_VALUE(dataConnectorConfig_, dataConnectorConfig) };


    // dataConnectorStatus Field Functions 
    bool hasDataConnectorStatus() const { return this->dataConnectorStatus_ != nullptr;};
    void deleteDataConnectorStatus() { this->dataConnectorStatus_ = nullptr;};
    inline string getDataConnectorStatus() const { DARABONBA_PTR_GET_DEFAULT(dataConnectorStatus_, "") };
    inline CreateDataConnectorRequest& setDataConnectorStatus(string dataConnectorStatus) { DARABONBA_PTR_SET_VALUE(dataConnectorStatus_, dataConnectorStatus) };


    // dataConnectorType Field Functions 
    bool hasDataConnectorType() const { return this->dataConnectorType_ != nullptr;};
    void deleteDataConnectorType() { this->dataConnectorType_ = nullptr;};
    inline string getDataConnectorType() const { DARABONBA_PTR_GET_DEFAULT(dataConnectorType_, "") };
    inline CreateDataConnectorRequest& setDataConnectorType(string dataConnectorType) { DARABONBA_PTR_SET_VALUE(dataConnectorType_, dataConnectorType) };


    // destDataSourceId Field Functions 
    bool hasDestDataSourceId() const { return this->destDataSourceId_ != nullptr;};
    void deleteDestDataSourceId() { this->destDataSourceId_ = nullptr;};
    inline string getDestDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(destDataSourceId_, "") };
    inline CreateDataConnectorRequest& setDestDataSourceId(string destDataSourceId) { DARABONBA_PTR_SET_VALUE(destDataSourceId_, destDataSourceId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateDataConnectorRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // logProjectName Field Functions 
    bool hasLogProjectName() const { return this->logProjectName_ != nullptr;};
    void deleteLogProjectName() { this->logProjectName_ = nullptr;};
    inline string getLogProjectName() const { DARABONBA_PTR_GET_DEFAULT(logProjectName_, "") };
    inline CreateDataConnectorRequest& setLogProjectName(string logProjectName) { DARABONBA_PTR_SET_VALUE(logProjectName_, logProjectName) };


    // logRegionId Field Functions 
    bool hasLogRegionId() const { return this->logRegionId_ != nullptr;};
    void deleteLogRegionId() { this->logRegionId_ = nullptr;};
    inline string getLogRegionId() const { DARABONBA_PTR_GET_DEFAULT(logRegionId_, "") };
    inline CreateDataConnectorRequest& setLogRegionId(string logRegionId) { DARABONBA_PTR_SET_VALUE(logRegionId_, logRegionId) };


    // logStoreName Field Functions 
    bool hasLogStoreName() const { return this->logStoreName_ != nullptr;};
    void deleteLogStoreName() { this->logStoreName_ = nullptr;};
    inline string getLogStoreName() const { DARABONBA_PTR_GET_DEFAULT(logStoreName_, "") };
    inline CreateDataConnectorRequest& setLogStoreName(string logStoreName) { DARABONBA_PTR_SET_VALUE(logStoreName_, logStoreName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateDataConnectorRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline CreateDataConnectorRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // srcDataType Field Functions 
    bool hasSrcDataType() const { return this->srcDataType_ != nullptr;};
    void deleteSrcDataType() { this->srcDataType_ = nullptr;};
    inline string getSrcDataType() const { DARABONBA_PTR_GET_DEFAULT(srcDataType_, "") };
    inline CreateDataConnectorRequest& setSrcDataType(string srcDataType) { DARABONBA_PTR_SET_VALUE(srcDataType_, srcDataType) };


  protected:
    // The ID of the configuration item for the Kafka or S3 instance connected to the data connector in the multi-cloud configuration.
    shared_ptr<string> authConfigId_ {};
    // The cloud service to which the authentication configuration belongs.
    shared_ptr<string> authConfigProduct_ {};
    // The name of the authentication vendor.
    shared_ptr<string> authConfigVendor_ {};
    // The configuration information of the data connector.
    // 
    // This parameter is required.
    shared_ptr<string> dataConnectorConfig_ {};
    // The enabling status. Valid values:
    // - "enabled"
    // - "disabled"
    // 
    // Default value: "enabled".
    shared_ptr<string> dataConnectorStatus_ {};
    // The type of the data connector. Valid values:
    // ● "oss"
    // ● "s3"
    // ● "kafka"
    // 
    // This parameter is required.
    shared_ptr<string> dataConnectorType_ {};
    // The ID of the destination data source.
    // 
    // This parameter is required.
    shared_ptr<string> destDataSourceId_ {};
    // The language of the response message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The project of the destination data source.
    // 
    // This parameter is required.
    shared_ptr<string> logProjectName_ {};
    // The region of the destination data source.
    // 
    // This parameter is required.
    shared_ptr<string> logRegionId_ {};
    // The Logstore of the destination data source.
    // 
    // This parameter is required.
    shared_ptr<string> logStoreName_ {};
    // The region where the data management center of Threat Analysis is located. You must select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: The assets are located in the Chinese mainland.
    // - ap-southeast-1: The assets are located outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
    // The type of the source data source. Examples:
    // - "oss"
    // - "kafka"
    // - "s3"
    // 
    // This parameter is required.
    shared_ptr<string> srcDataType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
