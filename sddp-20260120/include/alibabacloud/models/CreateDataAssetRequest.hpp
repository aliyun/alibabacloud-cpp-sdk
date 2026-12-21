// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDATAASSETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDATAASSETREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class CreateDataAssetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDataAssetRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataAssetList, dataAssetList_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDataAssetRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataAssetList, dataAssetList_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
    };
    CreateDataAssetRequest() = default ;
    CreateDataAssetRequest(const CreateDataAssetRequest &) = default ;
    CreateDataAssetRequest(CreateDataAssetRequest &&) = default ;
    CreateDataAssetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDataAssetRequest() = default ;
    CreateDataAssetRequest& operator=(const CreateDataAssetRequest &) = default ;
    CreateDataAssetRequest& operator=(CreateDataAssetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DataAssetList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DataAssetList& obj) { 
        DARABONBA_PTR_TO_JSON(AuditStatus, auditStatus_);
        DARABONBA_PTR_TO_JSON(ConfigRiskStatus, configRiskStatus_);
        DARABONBA_PTR_TO_JSON(DbNames, dbNames_);
        DARABONBA_PTR_TO_JSON(DdrStatus, ddrStatus_);
        DARABONBA_PTR_TO_JSON(EngineType, engineType_);
        DARABONBA_PTR_TO_JSON(IdentifyStatus, identifyStatus_);
        DARABONBA_PTR_TO_JSON(IncrementDbAutoAuth, incrementDbAutoAuth_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(InstantlyScan, instantlyScan_);
        DARABONBA_PTR_TO_JSON(Password, password_);
        DARABONBA_PTR_TO_JSON(Port, port_);
        DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
        DARABONBA_PTR_TO_JSON(ProductId, productId_);
        DARABONBA_PTR_TO_JSON(UserName, userName_);
      };
      friend void from_json(const Darabonba::Json& j, DataAssetList& obj) { 
        DARABONBA_PTR_FROM_JSON(AuditStatus, auditStatus_);
        DARABONBA_PTR_FROM_JSON(ConfigRiskStatus, configRiskStatus_);
        DARABONBA_PTR_FROM_JSON(DbNames, dbNames_);
        DARABONBA_PTR_FROM_JSON(DdrStatus, ddrStatus_);
        DARABONBA_PTR_FROM_JSON(EngineType, engineType_);
        DARABONBA_PTR_FROM_JSON(IdentifyStatus, identifyStatus_);
        DARABONBA_PTR_FROM_JSON(IncrementDbAutoAuth, incrementDbAutoAuth_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(InstantlyScan, instantlyScan_);
        DARABONBA_PTR_FROM_JSON(Password, password_);
        DARABONBA_PTR_FROM_JSON(Port, port_);
        DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
        DARABONBA_PTR_FROM_JSON(ProductId, productId_);
        DARABONBA_PTR_FROM_JSON(UserName, userName_);
      };
      DataAssetList() = default ;
      DataAssetList(const DataAssetList &) = default ;
      DataAssetList(DataAssetList &&) = default ;
      DataAssetList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DataAssetList() = default ;
      DataAssetList& operator=(const DataAssetList &) = default ;
      DataAssetList& operator=(DataAssetList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->auditStatus_ == nullptr
        && this->configRiskStatus_ == nullptr && this->dbNames_ == nullptr && this->ddrStatus_ == nullptr && this->engineType_ == nullptr && this->identifyStatus_ == nullptr
        && this->incrementDbAutoAuth_ == nullptr && this->instanceId_ == nullptr && this->instantlyScan_ == nullptr && this->password_ == nullptr && this->port_ == nullptr
        && this->productCode_ == nullptr && this->productId_ == nullptr && this->userName_ == nullptr; };
      // auditStatus Field Functions 
      bool hasAuditStatus() const { return this->auditStatus_ != nullptr;};
      void deleteAuditStatus() { this->auditStatus_ = nullptr;};
      inline string getAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(auditStatus_, "") };
      inline DataAssetList& setAuditStatus(string auditStatus) { DARABONBA_PTR_SET_VALUE(auditStatus_, auditStatus) };


      // configRiskStatus Field Functions 
      bool hasConfigRiskStatus() const { return this->configRiskStatus_ != nullptr;};
      void deleteConfigRiskStatus() { this->configRiskStatus_ = nullptr;};
      inline string getConfigRiskStatus() const { DARABONBA_PTR_GET_DEFAULT(configRiskStatus_, "") };
      inline DataAssetList& setConfigRiskStatus(string configRiskStatus) { DARABONBA_PTR_SET_VALUE(configRiskStatus_, configRiskStatus) };


      // dbNames Field Functions 
      bool hasDbNames() const { return this->dbNames_ != nullptr;};
      void deleteDbNames() { this->dbNames_ = nullptr;};
      inline string getDbNames() const { DARABONBA_PTR_GET_DEFAULT(dbNames_, "") };
      inline DataAssetList& setDbNames(string dbNames) { DARABONBA_PTR_SET_VALUE(dbNames_, dbNames) };


      // ddrStatus Field Functions 
      bool hasDdrStatus() const { return this->ddrStatus_ != nullptr;};
      void deleteDdrStatus() { this->ddrStatus_ = nullptr;};
      inline string getDdrStatus() const { DARABONBA_PTR_GET_DEFAULT(ddrStatus_, "") };
      inline DataAssetList& setDdrStatus(string ddrStatus) { DARABONBA_PTR_SET_VALUE(ddrStatus_, ddrStatus) };


      // engineType Field Functions 
      bool hasEngineType() const { return this->engineType_ != nullptr;};
      void deleteEngineType() { this->engineType_ = nullptr;};
      inline string getEngineType() const { DARABONBA_PTR_GET_DEFAULT(engineType_, "") };
      inline DataAssetList& setEngineType(string engineType) { DARABONBA_PTR_SET_VALUE(engineType_, engineType) };


      // identifyStatus Field Functions 
      bool hasIdentifyStatus() const { return this->identifyStatus_ != nullptr;};
      void deleteIdentifyStatus() { this->identifyStatus_ = nullptr;};
      inline string getIdentifyStatus() const { DARABONBA_PTR_GET_DEFAULT(identifyStatus_, "") };
      inline DataAssetList& setIdentifyStatus(string identifyStatus) { DARABONBA_PTR_SET_VALUE(identifyStatus_, identifyStatus) };


      // incrementDbAutoAuth Field Functions 
      bool hasIncrementDbAutoAuth() const { return this->incrementDbAutoAuth_ != nullptr;};
      void deleteIncrementDbAutoAuth() { this->incrementDbAutoAuth_ = nullptr;};
      inline bool getIncrementDbAutoAuth() const { DARABONBA_PTR_GET_DEFAULT(incrementDbAutoAuth_, false) };
      inline DataAssetList& setIncrementDbAutoAuth(bool incrementDbAutoAuth) { DARABONBA_PTR_SET_VALUE(incrementDbAutoAuth_, incrementDbAutoAuth) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline DataAssetList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instantlyScan Field Functions 
      bool hasInstantlyScan() const { return this->instantlyScan_ != nullptr;};
      void deleteInstantlyScan() { this->instantlyScan_ = nullptr;};
      inline bool getInstantlyScan() const { DARABONBA_PTR_GET_DEFAULT(instantlyScan_, false) };
      inline DataAssetList& setInstantlyScan(bool instantlyScan) { DARABONBA_PTR_SET_VALUE(instantlyScan_, instantlyScan) };


      // password Field Functions 
      bool hasPassword() const { return this->password_ != nullptr;};
      void deletePassword() { this->password_ = nullptr;};
      inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
      inline DataAssetList& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


      // port Field Functions 
      bool hasPort() const { return this->port_ != nullptr;};
      void deletePort() { this->port_ = nullptr;};
      inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
      inline DataAssetList& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


      // productCode Field Functions 
      bool hasProductCode() const { return this->productCode_ != nullptr;};
      void deleteProductCode() { this->productCode_ = nullptr;};
      inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
      inline DataAssetList& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


      // productId Field Functions 
      bool hasProductId() const { return this->productId_ != nullptr;};
      void deleteProductId() { this->productId_ = nullptr;};
      inline int64_t getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, 0L) };
      inline DataAssetList& setProductId(int64_t productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


      // userName Field Functions 
      bool hasUserName() const { return this->userName_ != nullptr;};
      void deleteUserName() { this->userName_ = nullptr;};
      inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
      inline DataAssetList& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


    protected:
      // Specifies whether to enable data auditing. This parameter applies only to assets that support data auditing. Valid values:
      // 
      // - `Enable`: enables data auditing.
      // - `Disable`: disables data auditing.
      // 
      // Omit this field if you do not need to configure this feature.
      shared_ptr<string> auditStatus_ {};
      // Specifies whether to enable configuration risk detection. This parameter applies only to assets that support configuration risk detection. Valid values:
      // 
      // - `Enable`: enables configuration risk detection.
      // - `Disable`: disables configuration risk detection.
      // 
      // Omit this field if you do not need to configure this feature.
      shared_ptr<string> configRiskStatus_ {};
      // The names of the databases involved in this authorization. Separate multiple names with commas (,). This parameter is required when you enable sensitive data detection for assets that require manual database specification.
      shared_ptr<string> dbNames_ {};
      // Specifies whether to enable data detection and response (DDR). This parameter applies only to assets that support DDR. Valid values:
      // 
      // - `Enable`: enables data detection and response.
      // - `Disable`: disables data detection and response.
      // 
      // Omit this field if you do not need to configure this feature.
      shared_ptr<string> ddrStatus_ {};
      // The engine type of the destination database.
      // 
      // - For a self-managed database on ECS (`ProductCode=SelfDB` or `ProductId=6`), specify both `EngineType` and `Port` when you grant authorization for the database. For self-managed database detection, you can specify `MySQL`, `SQLServer`, `PostgreSQL`, or `Oracle` based on the actual engine.
      // - For an ApsaraDB instance, this parameter can be omitted if the engine type is included in the synchronized instance metadata. If you manually enable sensitive data detection and the engine type cannot be obtained from the asset metadata, specify the actual engine, such as `MongoDB`.
      // - For assets such as OSS that do not require database connections, this parameter is not required.
      shared_ptr<string> engineType_ {};
      // Specifies whether to enable sensitive data detection. Valid values:
      // 
      // - `Enable`: enables sensitive data detection.
      // - `Disable`: disables sensitive data detection.
      // 
      // Omit this field if you do not need to configure this feature.
      shared_ptr<string> identifyStatus_ {};
      // Specifies whether to automatically enable sensitive data detection for databases that are subsequently added to the instance. This parameter applies only to database instances that support automatic authorization. Valid values:
      // 
      // - `true`: automatically authorizes newly added databases.
      // - `false`: disables automatic authorization for newly added databases.
      shared_ptr<bool> incrementDbAutoAuth_ {};
      // The identifier of the asset in the source product. This parameter is required. For example, specify the bucket name for OSS, the project name for MaxCompute, and the instance ID for RDS.
      shared_ptr<string> instanceId_ {};
      // Specifies whether to initiate a scan immediately after sensitive data detection is enabled. Valid values:
      // 
      // - `true`: initiates a scan immediately.
      // - `false`: does not initiate an immediate scan for this authorization.
      shared_ptr<bool> instantlyScan_ {};
      // The password of the database account used when you manually authorize sensitive data detection. This parameter is usually specified together with `UserName`. This parameter can be omitted if existing authorization credentials meet the reuse conditions. The example value is fictitious.
      shared_ptr<string> password_ {};
      // The actual listening port of the destination database.
      // 
      // - For a self-managed database on ECS (`ProductCode=SelfDB` or `ProductId=6`), specify both `Port` and `EngineType` to locate the destination database under the instance when you grant authorization for the database. For example, if MySQL listens on port `3306`, specify `3306`.
      // - For an ApsaraDB instance, this parameter can be omitted if the port is included in the synchronized instance metadata. If you manually enable sensitive data detection and synchronization has not been performed for the specified database or the service cannot obtain the port, you must specify the actual port. For OceanBase, the connection port is obtained by tenant and can be omitted.
      // - For assets such as OSS that do not require database connections, this parameter is not required.
      shared_ptr<int32_t> port_ {};
      // The code of the product to which the data asset belongs. This parameter is required if `ProductId` is not specified. Common valid values include `ODPS` (MaxCompute), `OSS`, `ADS` (AnalyticDB for MySQL), `OTS` (Tablestore), `RDS`, `SelfDB` (self-managed database on ECS), `DRDS` (PolarDB-X), `POLARDB`, `GPDB` (AnalyticDB for PostgreSQL), `OB` (OceanBase), `MongoDB`, `Redis`, `PolarDBX2` (PolarDB-X 2.0), `SLS`, `CPFS`, `Lindorm`, and `NAS`. The features that can be enabled depend on the asset type.
      shared_ptr<string> productCode_ {};
      // The numeric ID of the product to which the data asset belongs. If both `ProductCode` and `ProductId` are specified, `ProductId` takes precedence. Common valid values and their mappings are as follows:
      // 
      // - `1` (`ODPS`), `2` (`OSS`), `3` (`ADS`), `4` (`OTS`), `5` (`RDS`), and `6` (`SelfDB`).
      // - `7` (`DRDS`), `8` (`POLARDB`), `9` (`GPDB`), `10` (`OB`), and `11` (`MongoDB`).
      // - `25` (`Redis`), `27` (`PolarDBX2`), `28` (`SLS`), `29` (`CPFS`), `30` (`Lindorm`), and `32` (`NAS`).
      shared_ptr<int64_t> productId_ {};
      // The database account used when you manually authorize sensitive data detection. This parameter is usually specified together with `Password`. This parameter can be omitted for assets that support one-click authorization and use automatic connections.
      shared_ptr<string> userName_ {};
    };

    virtual bool empty() const override { return this->dataAssetList_ == nullptr
        && this->lang_ == nullptr; };
    // dataAssetList Field Functions 
    bool hasDataAssetList() const { return this->dataAssetList_ != nullptr;};
    void deleteDataAssetList() { this->dataAssetList_ = nullptr;};
    inline const vector<CreateDataAssetRequest::DataAssetList> & getDataAssetList() const { DARABONBA_PTR_GET_CONST(dataAssetList_, vector<CreateDataAssetRequest::DataAssetList>) };
    inline vector<CreateDataAssetRequest::DataAssetList> getDataAssetList() { DARABONBA_PTR_GET(dataAssetList_, vector<CreateDataAssetRequest::DataAssetList>) };
    inline CreateDataAssetRequest& setDataAssetList(const vector<CreateDataAssetRequest::DataAssetList> & dataAssetList) { DARABONBA_PTR_SET_VALUE(dataAssetList_, dataAssetList) };
    inline CreateDataAssetRequest& setDataAssetList(vector<CreateDataAssetRequest::DataAssetList> && dataAssetList) { DARABONBA_PTR_SET_RVALUE(dataAssetList_, dataAssetList) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateDataAssetRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


  protected:
    // The list of data assets to be authorized. The list must contain at least one item. Each item must provide `InstanceId` and specify the asset type by using `ProductCode` or `ProductId`.
    shared_ptr<vector<CreateDataAssetRequest::DataAssetList>> dataAssetList_ {};
    // The language code used in the request. Example for Simplified Chinese: `zh_cn`.
    shared_ptr<string> lang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
