// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDTSJOBADVANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDTSJOBADVANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dts20200101
{
namespace Models
{
  class ModifyDtsJobAdvanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDtsJobAdvanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DataInitialization, dataInitialization_);
      DARABONBA_PTR_TO_JSON(DataSynchronization, dataSynchronization_);
      DARABONBA_ANY_TO_JSON(DbList, dbList_);
      DARABONBA_PTR_TO_JSON(DtsInstanceId, dtsInstanceId_);
      DARABONBA_PTR_TO_JSON(DtsJobId, dtsJobId_);
      DARABONBA_PTR_TO_JSON(EtlOperatorColumnReference, etlOperatorColumnReference_);
      // fileOssUrlObject_ is stream
      DARABONBA_PTR_TO_JSON(FilterTableName, filterTableName_);
      DARABONBA_PTR_TO_JSON(ModifyTypeEnum, modifyTypeEnum_);
      DARABONBA_PTR_TO_JSON(NeedRestart, needRestart_);
      DARABONBA_PTR_TO_JSON(OnlineDdlShadowTableRule, onlineDdlShadowTableRule_);
      DARABONBA_PTR_TO_JSON(OnlineDdlTrashTableRule, onlineDdlTrashTableRule_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Reserved, reserved_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(SqlparserDmsOriginalDdl, sqlparserDmsOriginalDdl_);
      DARABONBA_PTR_TO_JSON(SqlparserGhostOriginalDdl, sqlparserGhostOriginalDdl_);
      DARABONBA_PTR_TO_JSON(StructureInitialization, structureInitialization_);
      DARABONBA_PTR_TO_JSON(SynchronizationDirection, synchronizationDirection_);
      DARABONBA_PTR_TO_JSON(WhitelistDmsOnlineDdlEnable, whitelistDmsOnlineDdlEnable_);
      DARABONBA_PTR_TO_JSON(WhitelistGhostOnlineDdlEnable, whitelistGhostOnlineDdlEnable_);
      DARABONBA_PTR_TO_JSON(ZeroEtlJob, zeroEtlJob_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDtsJobAdvanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DataInitialization, dataInitialization_);
      DARABONBA_PTR_FROM_JSON(DataSynchronization, dataSynchronization_);
      DARABONBA_ANY_FROM_JSON(DbList, dbList_);
      DARABONBA_PTR_FROM_JSON(DtsInstanceId, dtsInstanceId_);
      DARABONBA_PTR_FROM_JSON(DtsJobId, dtsJobId_);
      DARABONBA_PTR_FROM_JSON(EtlOperatorColumnReference, etlOperatorColumnReference_);
      // fileOssUrlObject_ is stream
      DARABONBA_PTR_FROM_JSON(FilterTableName, filterTableName_);
      DARABONBA_PTR_FROM_JSON(ModifyTypeEnum, modifyTypeEnum_);
      DARABONBA_PTR_FROM_JSON(NeedRestart, needRestart_);
      DARABONBA_PTR_FROM_JSON(OnlineDdlShadowTableRule, onlineDdlShadowTableRule_);
      DARABONBA_PTR_FROM_JSON(OnlineDdlTrashTableRule, onlineDdlTrashTableRule_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Reserved, reserved_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SqlparserDmsOriginalDdl, sqlparserDmsOriginalDdl_);
      DARABONBA_PTR_FROM_JSON(SqlparserGhostOriginalDdl, sqlparserGhostOriginalDdl_);
      DARABONBA_PTR_FROM_JSON(StructureInitialization, structureInitialization_);
      DARABONBA_PTR_FROM_JSON(SynchronizationDirection, synchronizationDirection_);
      DARABONBA_PTR_FROM_JSON(WhitelistDmsOnlineDdlEnable, whitelistDmsOnlineDdlEnable_);
      DARABONBA_PTR_FROM_JSON(WhitelistGhostOnlineDdlEnable, whitelistGhostOnlineDdlEnable_);
      DARABONBA_PTR_FROM_JSON(ZeroEtlJob, zeroEtlJob_);
    };
    ModifyDtsJobAdvanceRequest() = default ;
    ModifyDtsJobAdvanceRequest(const ModifyDtsJobAdvanceRequest &) = default ;
    ModifyDtsJobAdvanceRequest(ModifyDtsJobAdvanceRequest &&) = default ;
    ModifyDtsJobAdvanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDtsJobAdvanceRequest() = default ;
    ModifyDtsJobAdvanceRequest& operator=(const ModifyDtsJobAdvanceRequest &) = default ;
    ModifyDtsJobAdvanceRequest& operator=(ModifyDtsJobAdvanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->dataInitialization_ == nullptr && this->dataSynchronization_ == nullptr && this->dbList_ == nullptr && this->dtsInstanceId_ == nullptr && this->dtsJobId_ == nullptr
        && this->etlOperatorColumnReference_ == nullptr && this->fileOssUrlObject_ == nullptr && this->filterTableName_ == nullptr && this->modifyTypeEnum_ == nullptr && this->needRestart_ == nullptr
        && this->onlineDdlShadowTableRule_ == nullptr && this->onlineDdlTrashTableRule_ == nullptr && this->regionId_ == nullptr && this->reserved_ == nullptr && this->resourceGroupId_ == nullptr
        && this->sqlparserDmsOriginalDdl_ == nullptr && this->sqlparserGhostOriginalDdl_ == nullptr && this->structureInitialization_ == nullptr && this->synchronizationDirection_ == nullptr && this->whitelistDmsOnlineDdlEnable_ == nullptr
        && this->whitelistGhostOnlineDdlEnable_ == nullptr && this->zeroEtlJob_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ModifyDtsJobAdvanceRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dataInitialization Field Functions 
    bool hasDataInitialization() const { return this->dataInitialization_ != nullptr;};
    void deleteDataInitialization() { this->dataInitialization_ = nullptr;};
    inline bool getDataInitialization() const { DARABONBA_PTR_GET_DEFAULT(dataInitialization_, false) };
    inline ModifyDtsJobAdvanceRequest& setDataInitialization(bool dataInitialization) { DARABONBA_PTR_SET_VALUE(dataInitialization_, dataInitialization) };


    // dataSynchronization Field Functions 
    bool hasDataSynchronization() const { return this->dataSynchronization_ != nullptr;};
    void deleteDataSynchronization() { this->dataSynchronization_ = nullptr;};
    inline bool getDataSynchronization() const { DARABONBA_PTR_GET_DEFAULT(dataSynchronization_, false) };
    inline ModifyDtsJobAdvanceRequest& setDataSynchronization(bool dataSynchronization) { DARABONBA_PTR_SET_VALUE(dataSynchronization_, dataSynchronization) };


    // dbList Field Functions 
    bool hasDbList() const { return this->dbList_ != nullptr;};
    void deleteDbList() { this->dbList_ = nullptr;};
    inline     const Darabonba::Json & getDbList() const { DARABONBA_GET(dbList_) };
    Darabonba::Json & getDbList() { DARABONBA_GET(dbList_) };
    inline ModifyDtsJobAdvanceRequest& setDbList(const Darabonba::Json & dbList) { DARABONBA_SET_VALUE(dbList_, dbList) };
    inline ModifyDtsJobAdvanceRequest& setDbList(Darabonba::Json && dbList) { DARABONBA_SET_RVALUE(dbList_, dbList) };


    // dtsInstanceId Field Functions 
    bool hasDtsInstanceId() const { return this->dtsInstanceId_ != nullptr;};
    void deleteDtsInstanceId() { this->dtsInstanceId_ = nullptr;};
    inline string getDtsInstanceId() const { DARABONBA_PTR_GET_DEFAULT(dtsInstanceId_, "") };
    inline ModifyDtsJobAdvanceRequest& setDtsInstanceId(string dtsInstanceId) { DARABONBA_PTR_SET_VALUE(dtsInstanceId_, dtsInstanceId) };


    // dtsJobId Field Functions 
    bool hasDtsJobId() const { return this->dtsJobId_ != nullptr;};
    void deleteDtsJobId() { this->dtsJobId_ = nullptr;};
    inline string getDtsJobId() const { DARABONBA_PTR_GET_DEFAULT(dtsJobId_, "") };
    inline ModifyDtsJobAdvanceRequest& setDtsJobId(string dtsJobId) { DARABONBA_PTR_SET_VALUE(dtsJobId_, dtsJobId) };


    // etlOperatorColumnReference Field Functions 
    bool hasEtlOperatorColumnReference() const { return this->etlOperatorColumnReference_ != nullptr;};
    void deleteEtlOperatorColumnReference() { this->etlOperatorColumnReference_ = nullptr;};
    inline string getEtlOperatorColumnReference() const { DARABONBA_PTR_GET_DEFAULT(etlOperatorColumnReference_, "") };
    inline ModifyDtsJobAdvanceRequest& setEtlOperatorColumnReference(string etlOperatorColumnReference) { DARABONBA_PTR_SET_VALUE(etlOperatorColumnReference_, etlOperatorColumnReference) };


    // fileOssUrlObject Field Functions 
    bool hasFileOssUrlObject() const { return this->fileOssUrlObject_ != nullptr;};
    void deleteFileOssUrlObject() { this->fileOssUrlObject_ = nullptr;};
    inline shared_ptr<Darabonba::IStream> getFileOssUrlObject() const { DARABONBA_GET(fileOssUrlObject_) };
    inline ModifyDtsJobAdvanceRequest& setFileOssUrlObject(shared_ptr<Darabonba::IStream> fileOssUrlObject) { DARABONBA_SET_VALUE(fileOssUrlObject_, fileOssUrlObject) };


    // filterTableName Field Functions 
    bool hasFilterTableName() const { return this->filterTableName_ != nullptr;};
    void deleteFilterTableName() { this->filterTableName_ = nullptr;};
    inline string getFilterTableName() const { DARABONBA_PTR_GET_DEFAULT(filterTableName_, "") };
    inline ModifyDtsJobAdvanceRequest& setFilterTableName(string filterTableName) { DARABONBA_PTR_SET_VALUE(filterTableName_, filterTableName) };


    // modifyTypeEnum Field Functions 
    bool hasModifyTypeEnum() const { return this->modifyTypeEnum_ != nullptr;};
    void deleteModifyTypeEnum() { this->modifyTypeEnum_ = nullptr;};
    inline string getModifyTypeEnum() const { DARABONBA_PTR_GET_DEFAULT(modifyTypeEnum_, "") };
    inline ModifyDtsJobAdvanceRequest& setModifyTypeEnum(string modifyTypeEnum) { DARABONBA_PTR_SET_VALUE(modifyTypeEnum_, modifyTypeEnum) };


    // needRestart Field Functions 
    bool hasNeedRestart() const { return this->needRestart_ != nullptr;};
    void deleteNeedRestart() { this->needRestart_ = nullptr;};
    inline bool getNeedRestart() const { DARABONBA_PTR_GET_DEFAULT(needRestart_, false) };
    inline ModifyDtsJobAdvanceRequest& setNeedRestart(bool needRestart) { DARABONBA_PTR_SET_VALUE(needRestart_, needRestart) };


    // onlineDdlShadowTableRule Field Functions 
    bool hasOnlineDdlShadowTableRule() const { return this->onlineDdlShadowTableRule_ != nullptr;};
    void deleteOnlineDdlShadowTableRule() { this->onlineDdlShadowTableRule_ = nullptr;};
    inline string getOnlineDdlShadowTableRule() const { DARABONBA_PTR_GET_DEFAULT(onlineDdlShadowTableRule_, "") };
    inline ModifyDtsJobAdvanceRequest& setOnlineDdlShadowTableRule(string onlineDdlShadowTableRule) { DARABONBA_PTR_SET_VALUE(onlineDdlShadowTableRule_, onlineDdlShadowTableRule) };


    // onlineDdlTrashTableRule Field Functions 
    bool hasOnlineDdlTrashTableRule() const { return this->onlineDdlTrashTableRule_ != nullptr;};
    void deleteOnlineDdlTrashTableRule() { this->onlineDdlTrashTableRule_ = nullptr;};
    inline string getOnlineDdlTrashTableRule() const { DARABONBA_PTR_GET_DEFAULT(onlineDdlTrashTableRule_, "") };
    inline ModifyDtsJobAdvanceRequest& setOnlineDdlTrashTableRule(string onlineDdlTrashTableRule) { DARABONBA_PTR_SET_VALUE(onlineDdlTrashTableRule_, onlineDdlTrashTableRule) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyDtsJobAdvanceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // reserved Field Functions 
    bool hasReserved() const { return this->reserved_ != nullptr;};
    void deleteReserved() { this->reserved_ = nullptr;};
    inline string getReserved() const { DARABONBA_PTR_GET_DEFAULT(reserved_, "") };
    inline ModifyDtsJobAdvanceRequest& setReserved(string reserved) { DARABONBA_PTR_SET_VALUE(reserved_, reserved) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ModifyDtsJobAdvanceRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // sqlparserDmsOriginalDdl Field Functions 
    bool hasSqlparserDmsOriginalDdl() const { return this->sqlparserDmsOriginalDdl_ != nullptr;};
    void deleteSqlparserDmsOriginalDdl() { this->sqlparserDmsOriginalDdl_ = nullptr;};
    inline bool getSqlparserDmsOriginalDdl() const { DARABONBA_PTR_GET_DEFAULT(sqlparserDmsOriginalDdl_, false) };
    inline ModifyDtsJobAdvanceRequest& setSqlparserDmsOriginalDdl(bool sqlparserDmsOriginalDdl) { DARABONBA_PTR_SET_VALUE(sqlparserDmsOriginalDdl_, sqlparserDmsOriginalDdl) };


    // sqlparserGhostOriginalDdl Field Functions 
    bool hasSqlparserGhostOriginalDdl() const { return this->sqlparserGhostOriginalDdl_ != nullptr;};
    void deleteSqlparserGhostOriginalDdl() { this->sqlparserGhostOriginalDdl_ = nullptr;};
    inline bool getSqlparserGhostOriginalDdl() const { DARABONBA_PTR_GET_DEFAULT(sqlparserGhostOriginalDdl_, false) };
    inline ModifyDtsJobAdvanceRequest& setSqlparserGhostOriginalDdl(bool sqlparserGhostOriginalDdl) { DARABONBA_PTR_SET_VALUE(sqlparserGhostOriginalDdl_, sqlparserGhostOriginalDdl) };


    // structureInitialization Field Functions 
    bool hasStructureInitialization() const { return this->structureInitialization_ != nullptr;};
    void deleteStructureInitialization() { this->structureInitialization_ = nullptr;};
    inline bool getStructureInitialization() const { DARABONBA_PTR_GET_DEFAULT(structureInitialization_, false) };
    inline ModifyDtsJobAdvanceRequest& setStructureInitialization(bool structureInitialization) { DARABONBA_PTR_SET_VALUE(structureInitialization_, structureInitialization) };


    // synchronizationDirection Field Functions 
    bool hasSynchronizationDirection() const { return this->synchronizationDirection_ != nullptr;};
    void deleteSynchronizationDirection() { this->synchronizationDirection_ = nullptr;};
    inline string getSynchronizationDirection() const { DARABONBA_PTR_GET_DEFAULT(synchronizationDirection_, "") };
    inline ModifyDtsJobAdvanceRequest& setSynchronizationDirection(string synchronizationDirection) { DARABONBA_PTR_SET_VALUE(synchronizationDirection_, synchronizationDirection) };


    // whitelistDmsOnlineDdlEnable Field Functions 
    bool hasWhitelistDmsOnlineDdlEnable() const { return this->whitelistDmsOnlineDdlEnable_ != nullptr;};
    void deleteWhitelistDmsOnlineDdlEnable() { this->whitelistDmsOnlineDdlEnable_ = nullptr;};
    inline bool getWhitelistDmsOnlineDdlEnable() const { DARABONBA_PTR_GET_DEFAULT(whitelistDmsOnlineDdlEnable_, false) };
    inline ModifyDtsJobAdvanceRequest& setWhitelistDmsOnlineDdlEnable(bool whitelistDmsOnlineDdlEnable) { DARABONBA_PTR_SET_VALUE(whitelistDmsOnlineDdlEnable_, whitelistDmsOnlineDdlEnable) };


    // whitelistGhostOnlineDdlEnable Field Functions 
    bool hasWhitelistGhostOnlineDdlEnable() const { return this->whitelistGhostOnlineDdlEnable_ != nullptr;};
    void deleteWhitelistGhostOnlineDdlEnable() { this->whitelistGhostOnlineDdlEnable_ = nullptr;};
    inline bool getWhitelistGhostOnlineDdlEnable() const { DARABONBA_PTR_GET_DEFAULT(whitelistGhostOnlineDdlEnable_, false) };
    inline ModifyDtsJobAdvanceRequest& setWhitelistGhostOnlineDdlEnable(bool whitelistGhostOnlineDdlEnable) { DARABONBA_PTR_SET_VALUE(whitelistGhostOnlineDdlEnable_, whitelistGhostOnlineDdlEnable) };


    // zeroEtlJob Field Functions 
    bool hasZeroEtlJob() const { return this->zeroEtlJob_ != nullptr;};
    void deleteZeroEtlJob() { this->zeroEtlJob_ = nullptr;};
    inline bool getZeroEtlJob() const { DARABONBA_PTR_GET_DEFAULT(zeroEtlJob_, false) };
    inline ModifyDtsJobAdvanceRequest& setZeroEtlJob(bool zeroEtlJob) { DARABONBA_PTR_SET_VALUE(zeroEtlJob_, zeroEtlJob) };


  protected:
    // Ensures the idempotence of the request. You can generate a parameter value from your client to ensure that the value is unique across different requests. **ClientToken** supports only ASCII characters and can be up to 64 characters in length.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform full data migration or initial full data synchronization. Valid values:
    // 
    // - **true**: Yes.
    // - **false**: No.
    shared_ptr<bool> dataInitialization_ {};
    // Specifies whether to perform incremental data migration or synchronization. Valid values:
    // 
    // - **false**: No.
    // - **true**: Yes.
    shared_ptr<bool> dataSynchronization_ {};
    // The modified synchronization objects. The value is a JSON string. For more information about the definition, see [Objects for data migration, synchronization, and change tracking](https://help.aliyun.com/document_detail/209545.html).
    // - The original DbList is overwritten by the new DbList. Make sure that the new DbList contains all the objects to be synchronized. Otherwise, synchronization objects may be lost. Proceed with caution.
    // - We recommend that you call the [DescribeDtsJobDetail](https://help.aliyun.com/document_detail/208925.html) operation to query the current synchronization objects in advance, and then specify the modified synchronization objects based on your business requirements. For example, if the current objects are Table A and Table B, and you want to add Table C, you must specify Table A, Table B, and Table C in this parameter.
    // - The DbList parameter supports up to 1 MB of data.
    // - If the DbList contains filter conditions, the total length of the DbList, including the filter conditions, can be up to 1 MB.
    // - For distributed tasks, such as data migration or synchronization tasks whose source is PolarDB-X 1.0, the DbList is split based on physical table shards to generate multiple subtasks. The DbList of each subtask supports up to 1 MB of data.
    Darabonba::Json dbList_ {};
    // The instance ID of the data synchronization instance.
    // 
    // This parameter is required.
    shared_ptr<string> dtsInstanceId_ {};
    // The ID of the synchronization task. You can call the [DescribeDtsJobs](https://help.aliyun.com/document_detail/209702.html) operation to query the task ID.
    shared_ptr<string> dtsJobId_ {};
    // The ETL operator column reference. This is a dedicated field for T+1 business scenarios.
    shared_ptr<string> etlOperatorColumnReference_ {};
    // The OSS URL of the synchronization file.
    shared_ptr<Darabonba::IStream> fileOssUrlObject_ {};
    // The name of the table to be filtered.
    shared_ptr<string> filterTableName_ {};
    // Specifies the method to modify the synchronization task. If you do not specify this parameter, the synchronization objects are modified by default. If you set this parameter to UPDATE_RESERVED, the reserved parameters are modified.
    shared_ptr<string> modifyTypeEnum_ {};
    // Specifies whether to restart the task immediately after the modification. Default value: false. A value of true indicates that the task is restarted immediately after the modification. This is allowed only when the task is in the running state.
    shared_ptr<bool> needRestart_ {};
    // The regular expression used to identify shadow temporary tables. The value must be a valid Java regular expression, cannot be empty, and can be up to 256 characters in length.
    shared_ptr<string> onlineDdlShadowTableRule_ {};
    // The regular expression used to identify trash temporary tables. The validation rules are the same as those for the OnlineDdlShadowTableRule parameter.
    shared_ptr<string> onlineDdlTrashTableRule_ {};
    // The region where the instance resides. For more information, see [Supported regions](https://help.aliyun.com/document_detail/141033.html).
    shared_ptr<string> regionId_ {};
    // The reserved parameters of DTS. The update method is addition rather than overwrite. The format is a MAP JSON string. You can specify this parameter to implement special requirements, such as whether to automatically start the precheck. The usage is similar to the Reserve parameter. For more information, see [Reserve parameter description](https://help.aliyun.com/document_detail/273111.html).
    shared_ptr<string> reserved_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // Specifies whether to enable the parsing of original DDL statements for DMS online DDL.
    shared_ptr<bool> sqlparserDmsOriginalDdl_ {};
    // Specifies whether to enable the parsing of original DDL statements for gh-ost online DDL.
    shared_ptr<bool> sqlparserGhostOriginalDdl_ {};
    // Specifies whether to perform schema migration or initial schema synchronization. Valid values:
    // 
    // - **true**: Yes.
    // - **false**: No.
    shared_ptr<bool> structureInitialization_ {};
    // Specifies the synchronization direction. Valid values:
    // - **Forward**: Forward synchronization.
    // - **Reverse**: Reverse synchronization.
    // 
    // > - Default value: **Forward**.
    // - This parameter is required only when the synchronization topology of the data synchronization instance is two-way synchronization.
    shared_ptr<string> synchronizationDirection_ {};
    // Specifies whether to enable the whitelist for DMS online DDL.
    shared_ptr<bool> whitelistDmsOnlineDdlEnable_ {};
    // Specifies whether to enable the whitelist for gh-ost online DDL.
    shared_ptr<bool> whitelistGhostOnlineDdlEnable_ {};
    // Specifies whether the node is a seamless integration (Zero-ETL) node. Valid values:
    // - **true**: Yes.
    // - **false**: No.
    shared_ptr<bool> zeroEtlJob_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dts20200101
#endif
