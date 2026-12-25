// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REGISTERINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REGISTERINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class RegisterInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RegisterInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataLinkName, dataLinkName_);
      DARABONBA_PTR_TO_JSON(DatabasePassword, databasePassword_);
      DARABONBA_PTR_TO_JSON(DatabaseUser, databaseUser_);
      DARABONBA_PTR_TO_JSON(DbaUid, dbaUid_);
      DARABONBA_PTR_TO_JSON(DbaUidByString, dbaUidByString_);
      DARABONBA_PTR_TO_JSON(DdlOnline, ddlOnline_);
      DARABONBA_PTR_TO_JSON(EcsInstanceId, ecsInstanceId_);
      DARABONBA_PTR_TO_JSON(EcsRegion, ecsRegion_);
      DARABONBA_PTR_TO_JSON(EnableSellSitd, enableSellSitd_);
      DARABONBA_PTR_TO_JSON(EnvType, envType_);
      DARABONBA_PTR_TO_JSON(ExportTimeout, exportTimeout_);
      DARABONBA_PTR_TO_JSON(Host, host_);
      DARABONBA_PTR_TO_JSON(InstanceAlias, instanceAlias_);
      DARABONBA_PTR_TO_JSON(InstanceSource, instanceSource_);
      DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(Port, port_);
      DARABONBA_PTR_TO_JSON(QueryTimeout, queryTimeout_);
      DARABONBA_PTR_TO_JSON(ResourceGroup, resourceGroup_);
      DARABONBA_PTR_TO_JSON(SafeRule, safeRule_);
      DARABONBA_PTR_TO_JSON(Sid, sid_);
      DARABONBA_PTR_TO_JSON(SkipTest, skipTest_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      DARABONBA_PTR_TO_JSON(TemplateType, templateType_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
      DARABONBA_PTR_TO_JSON(UseDsql, useDsql_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, RegisterInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataLinkName, dataLinkName_);
      DARABONBA_PTR_FROM_JSON(DatabasePassword, databasePassword_);
      DARABONBA_PTR_FROM_JSON(DatabaseUser, databaseUser_);
      DARABONBA_PTR_FROM_JSON(DbaUid, dbaUid_);
      DARABONBA_PTR_FROM_JSON(DbaUidByString, dbaUidByString_);
      DARABONBA_PTR_FROM_JSON(DdlOnline, ddlOnline_);
      DARABONBA_PTR_FROM_JSON(EcsInstanceId, ecsInstanceId_);
      DARABONBA_PTR_FROM_JSON(EcsRegion, ecsRegion_);
      DARABONBA_PTR_FROM_JSON(EnableSellSitd, enableSellSitd_);
      DARABONBA_PTR_FROM_JSON(EnvType, envType_);
      DARABONBA_PTR_FROM_JSON(ExportTimeout, exportTimeout_);
      DARABONBA_PTR_FROM_JSON(Host, host_);
      DARABONBA_PTR_FROM_JSON(InstanceAlias, instanceAlias_);
      DARABONBA_PTR_FROM_JSON(InstanceSource, instanceSource_);
      DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(Port, port_);
      DARABONBA_PTR_FROM_JSON(QueryTimeout, queryTimeout_);
      DARABONBA_PTR_FROM_JSON(ResourceGroup, resourceGroup_);
      DARABONBA_PTR_FROM_JSON(SafeRule, safeRule_);
      DARABONBA_PTR_FROM_JSON(Sid, sid_);
      DARABONBA_PTR_FROM_JSON(SkipTest, skipTest_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      DARABONBA_PTR_FROM_JSON(TemplateType, templateType_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
      DARABONBA_PTR_FROM_JSON(UseDsql, useDsql_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    RegisterInstanceRequest() = default ;
    RegisterInstanceRequest(const RegisterInstanceRequest &) = default ;
    RegisterInstanceRequest(RegisterInstanceRequest &&) = default ;
    RegisterInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RegisterInstanceRequest() = default ;
    RegisterInstanceRequest& operator=(const RegisterInstanceRequest &) = default ;
    RegisterInstanceRequest& operator=(RegisterInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataLinkName_ == nullptr
        && this->databasePassword_ == nullptr && this->databaseUser_ == nullptr && this->dbaUid_ == nullptr && this->dbaUidByString_ == nullptr && this->ddlOnline_ == nullptr
        && this->ecsInstanceId_ == nullptr && this->ecsRegion_ == nullptr && this->enableSellSitd_ == nullptr && this->envType_ == nullptr && this->exportTimeout_ == nullptr
        && this->host_ == nullptr && this->instanceAlias_ == nullptr && this->instanceSource_ == nullptr && this->instanceType_ == nullptr && this->networkType_ == nullptr
        && this->port_ == nullptr && this->queryTimeout_ == nullptr && this->resourceGroup_ == nullptr && this->safeRule_ == nullptr && this->sid_ == nullptr
        && this->skipTest_ == nullptr && this->templateId_ == nullptr && this->templateType_ == nullptr && this->tid_ == nullptr && this->useDsql_ == nullptr
        && this->vpcId_ == nullptr; };
    // dataLinkName Field Functions 
    bool hasDataLinkName() const { return this->dataLinkName_ != nullptr;};
    void deleteDataLinkName() { this->dataLinkName_ = nullptr;};
    inline string getDataLinkName() const { DARABONBA_PTR_GET_DEFAULT(dataLinkName_, "") };
    inline RegisterInstanceRequest& setDataLinkName(string dataLinkName) { DARABONBA_PTR_SET_VALUE(dataLinkName_, dataLinkName) };


    // databasePassword Field Functions 
    bool hasDatabasePassword() const { return this->databasePassword_ != nullptr;};
    void deleteDatabasePassword() { this->databasePassword_ = nullptr;};
    inline string getDatabasePassword() const { DARABONBA_PTR_GET_DEFAULT(databasePassword_, "") };
    inline RegisterInstanceRequest& setDatabasePassword(string databasePassword) { DARABONBA_PTR_SET_VALUE(databasePassword_, databasePassword) };


    // databaseUser Field Functions 
    bool hasDatabaseUser() const { return this->databaseUser_ != nullptr;};
    void deleteDatabaseUser() { this->databaseUser_ = nullptr;};
    inline string getDatabaseUser() const { DARABONBA_PTR_GET_DEFAULT(databaseUser_, "") };
    inline RegisterInstanceRequest& setDatabaseUser(string databaseUser) { DARABONBA_PTR_SET_VALUE(databaseUser_, databaseUser) };


    // dbaUid Field Functions 
    bool hasDbaUid() const { return this->dbaUid_ != nullptr;};
    void deleteDbaUid() { this->dbaUid_ = nullptr;};
    inline int64_t getDbaUid() const { DARABONBA_PTR_GET_DEFAULT(dbaUid_, 0L) };
    inline RegisterInstanceRequest& setDbaUid(int64_t dbaUid) { DARABONBA_PTR_SET_VALUE(dbaUid_, dbaUid) };


    // dbaUidByString Field Functions 
    bool hasDbaUidByString() const { return this->dbaUidByString_ != nullptr;};
    void deleteDbaUidByString() { this->dbaUidByString_ = nullptr;};
    inline string getDbaUidByString() const { DARABONBA_PTR_GET_DEFAULT(dbaUidByString_, "") };
    inline RegisterInstanceRequest& setDbaUidByString(string dbaUidByString) { DARABONBA_PTR_SET_VALUE(dbaUidByString_, dbaUidByString) };


    // ddlOnline Field Functions 
    bool hasDdlOnline() const { return this->ddlOnline_ != nullptr;};
    void deleteDdlOnline() { this->ddlOnline_ = nullptr;};
    inline int32_t getDdlOnline() const { DARABONBA_PTR_GET_DEFAULT(ddlOnline_, 0) };
    inline RegisterInstanceRequest& setDdlOnline(int32_t ddlOnline) { DARABONBA_PTR_SET_VALUE(ddlOnline_, ddlOnline) };


    // ecsInstanceId Field Functions 
    bool hasEcsInstanceId() const { return this->ecsInstanceId_ != nullptr;};
    void deleteEcsInstanceId() { this->ecsInstanceId_ = nullptr;};
    inline string getEcsInstanceId() const { DARABONBA_PTR_GET_DEFAULT(ecsInstanceId_, "") };
    inline RegisterInstanceRequest& setEcsInstanceId(string ecsInstanceId) { DARABONBA_PTR_SET_VALUE(ecsInstanceId_, ecsInstanceId) };


    // ecsRegion Field Functions 
    bool hasEcsRegion() const { return this->ecsRegion_ != nullptr;};
    void deleteEcsRegion() { this->ecsRegion_ = nullptr;};
    inline string getEcsRegion() const { DARABONBA_PTR_GET_DEFAULT(ecsRegion_, "") };
    inline RegisterInstanceRequest& setEcsRegion(string ecsRegion) { DARABONBA_PTR_SET_VALUE(ecsRegion_, ecsRegion) };


    // enableSellSitd Field Functions 
    bool hasEnableSellSitd() const { return this->enableSellSitd_ != nullptr;};
    void deleteEnableSellSitd() { this->enableSellSitd_ = nullptr;};
    inline string getEnableSellSitd() const { DARABONBA_PTR_GET_DEFAULT(enableSellSitd_, "") };
    inline RegisterInstanceRequest& setEnableSellSitd(string enableSellSitd) { DARABONBA_PTR_SET_VALUE(enableSellSitd_, enableSellSitd) };


    // envType Field Functions 
    bool hasEnvType() const { return this->envType_ != nullptr;};
    void deleteEnvType() { this->envType_ = nullptr;};
    inline string getEnvType() const { DARABONBA_PTR_GET_DEFAULT(envType_, "") };
    inline RegisterInstanceRequest& setEnvType(string envType) { DARABONBA_PTR_SET_VALUE(envType_, envType) };


    // exportTimeout Field Functions 
    bool hasExportTimeout() const { return this->exportTimeout_ != nullptr;};
    void deleteExportTimeout() { this->exportTimeout_ = nullptr;};
    inline int32_t getExportTimeout() const { DARABONBA_PTR_GET_DEFAULT(exportTimeout_, 0) };
    inline RegisterInstanceRequest& setExportTimeout(int32_t exportTimeout) { DARABONBA_PTR_SET_VALUE(exportTimeout_, exportTimeout) };


    // host Field Functions 
    bool hasHost() const { return this->host_ != nullptr;};
    void deleteHost() { this->host_ = nullptr;};
    inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
    inline RegisterInstanceRequest& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


    // instanceAlias Field Functions 
    bool hasInstanceAlias() const { return this->instanceAlias_ != nullptr;};
    void deleteInstanceAlias() { this->instanceAlias_ = nullptr;};
    inline string getInstanceAlias() const { DARABONBA_PTR_GET_DEFAULT(instanceAlias_, "") };
    inline RegisterInstanceRequest& setInstanceAlias(string instanceAlias) { DARABONBA_PTR_SET_VALUE(instanceAlias_, instanceAlias) };


    // instanceSource Field Functions 
    bool hasInstanceSource() const { return this->instanceSource_ != nullptr;};
    void deleteInstanceSource() { this->instanceSource_ = nullptr;};
    inline string getInstanceSource() const { DARABONBA_PTR_GET_DEFAULT(instanceSource_, "") };
    inline RegisterInstanceRequest& setInstanceSource(string instanceSource) { DARABONBA_PTR_SET_VALUE(instanceSource_, instanceSource) };


    // instanceType Field Functions 
    bool hasInstanceType() const { return this->instanceType_ != nullptr;};
    void deleteInstanceType() { this->instanceType_ = nullptr;};
    inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
    inline RegisterInstanceRequest& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline RegisterInstanceRequest& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // port Field Functions 
    bool hasPort() const { return this->port_ != nullptr;};
    void deletePort() { this->port_ = nullptr;};
    inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
    inline RegisterInstanceRequest& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


    // queryTimeout Field Functions 
    bool hasQueryTimeout() const { return this->queryTimeout_ != nullptr;};
    void deleteQueryTimeout() { this->queryTimeout_ = nullptr;};
    inline int32_t getQueryTimeout() const { DARABONBA_PTR_GET_DEFAULT(queryTimeout_, 0) };
    inline RegisterInstanceRequest& setQueryTimeout(int32_t queryTimeout) { DARABONBA_PTR_SET_VALUE(queryTimeout_, queryTimeout) };


    // resourceGroup Field Functions 
    bool hasResourceGroup() const { return this->resourceGroup_ != nullptr;};
    void deleteResourceGroup() { this->resourceGroup_ = nullptr;};
    inline string getResourceGroup() const { DARABONBA_PTR_GET_DEFAULT(resourceGroup_, "") };
    inline RegisterInstanceRequest& setResourceGroup(string resourceGroup) { DARABONBA_PTR_SET_VALUE(resourceGroup_, resourceGroup) };


    // safeRule Field Functions 
    bool hasSafeRule() const { return this->safeRule_ != nullptr;};
    void deleteSafeRule() { this->safeRule_ = nullptr;};
    inline string getSafeRule() const { DARABONBA_PTR_GET_DEFAULT(safeRule_, "") };
    inline RegisterInstanceRequest& setSafeRule(string safeRule) { DARABONBA_PTR_SET_VALUE(safeRule_, safeRule) };


    // sid Field Functions 
    bool hasSid() const { return this->sid_ != nullptr;};
    void deleteSid() { this->sid_ = nullptr;};
    inline string getSid() const { DARABONBA_PTR_GET_DEFAULT(sid_, "") };
    inline RegisterInstanceRequest& setSid(string sid) { DARABONBA_PTR_SET_VALUE(sid_, sid) };


    // skipTest Field Functions 
    bool hasSkipTest() const { return this->skipTest_ != nullptr;};
    void deleteSkipTest() { this->skipTest_ = nullptr;};
    inline bool getSkipTest() const { DARABONBA_PTR_GET_DEFAULT(skipTest_, false) };
    inline RegisterInstanceRequest& setSkipTest(bool skipTest) { DARABONBA_PTR_SET_VALUE(skipTest_, skipTest) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline int64_t getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, 0L) };
    inline RegisterInstanceRequest& setTemplateId(int64_t templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    // templateType Field Functions 
    bool hasTemplateType() const { return this->templateType_ != nullptr;};
    void deleteTemplateType() { this->templateType_ = nullptr;};
    inline string getTemplateType() const { DARABONBA_PTR_GET_DEFAULT(templateType_, "") };
    inline RegisterInstanceRequest& setTemplateType(string templateType) { DARABONBA_PTR_SET_VALUE(templateType_, templateType) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline RegisterInstanceRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


    // useDsql Field Functions 
    bool hasUseDsql() const { return this->useDsql_ != nullptr;};
    void deleteUseDsql() { this->useDsql_ = nullptr;};
    inline int32_t getUseDsql() const { DARABONBA_PTR_GET_DEFAULT(useDsql_, 0) };
    inline RegisterInstanceRequest& setUseDsql(int32_t useDsql) { DARABONBA_PTR_SET_VALUE(useDsql_, useDsql) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline RegisterInstanceRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The name of the datalink for cross-database query.
    // 
    // > - This parameter is required if UseDsql is set to 1.
    // > - The datalink name can only contain lowercase letters and underscores (_).
    // > - The datalink name must be globally unique within the tenant.
    shared_ptr<string> dataLinkName_ {};
    // The password used to access the database.
    // 
    // This parameter is required.
    shared_ptr<string> databasePassword_ {};
    // The username used to access the database.
    // 
    // This parameter is required.
    shared_ptr<string> databaseUser_ {};
    // The UID of the user who assumes the DBA role for the instance. You can call the [ListUsers](https://help.aliyun.com/document_detail/141938.html) or [GetInstance](https://help.aliyun.com/document_detail/141567.html) operation to obtain the value of this parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> dbaUid_ {};
    // The string used to replace the DbaUid field. You can enter a non-numeric DBA UID, such as a role account.
    shared_ptr<string> dbaUidByString_ {};
    // Specifies whether schema evolution is prioritized. Valid values:
    // - **0**: not used
    // - **1**: native lock-free takes priority, falling back to execute in DMS if failed
    // - **2**: execute via DMS lock-free
    // 
    // > Supported database types: ApsaraDB RDS for MySQL, PolarDB for MySQL engine, ApsaraDB MyBase for MySQL, and MySQL databases from other sources.
    shared_ptr<int32_t> ddlOnline_ {};
    // The ECS instance ID.
    // 
    // > This parameter is required if InstanceSource is set to ECS_OWN.
    shared_ptr<string> ecsInstanceId_ {};
    // The region where the instance resides.
    // 
    // > This parameter is required if InstanceSource is set to RDS, ECS_OWN, or VPC_IDC.
    shared_ptr<string> ecsRegion_ {};
    // Specifies whether to enable sensitive data protection. Valid values:
    // - **Y**: enables sensitive data protection
    // - **NULL or other values**: disables sensitive data protection
    shared_ptr<string> enableSellSitd_ {};
    // The environment type. Valid values:
    // - product: production environment
    // - dev: development environment
    // - pre: staging environment
    // - test: test environment
    // - sit: SIT environment
    // - uat: UAT environment
    // - pet: stress testing environment
    // - stag: STAG environment
    // 
    // This parameter is required.
    shared_ptr<string> envType_ {};
    // The export timeout period. Unit: seconds.
    // 
    // This parameter is required.
    shared_ptr<int32_t> exportTimeout_ {};
    // The host address of the destination database.
    // 
    // This parameter is required.
    shared_ptr<string> host_ {};
    // The alias of the instance. This alias helps you quickly identify and locate the instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceAlias_ {};
    // The source of the database instance. Valid values:
    // 
    // - **PUBLIC_OWN**: self-managed instance connected over the Internet
    // - **RDS**: ApsaraDB RDS instance
    // - **ECS_OWN**: self-managed instance hosted on an ECS instance
    // - **VPC_IDC**: self-managed instance in a VPC-connected IDC
    // 
    // This parameter is required.
    shared_ptr<string> instanceSource_ {};
    // The database type. For valid values, see [DbType parameter description](https://help.aliyun.com/document_detail/198106.html).
    // 
    // This parameter is required.
    shared_ptr<string> instanceType_ {};
    // The network type. Valid values:
    // 
    // - **CLASSIC**: classic network
    // - **VPC**: VPC
    // 
    // This parameter is required.
    shared_ptr<string> networkType_ {};
    // The access port of the destination database.
    // 
    // This parameter is required.
    shared_ptr<int32_t> port_ {};
    // The query timeout period. Unit: seconds.
    // 
    // This parameter is required.
    shared_ptr<int32_t> queryTimeout_ {};
    // The name of the resource group to which the instance belongs.
    shared_ptr<string> resourceGroup_ {};
    // The security rule set (GroupName) of the instance. You can call the [ListStandardGroups](https://help.aliyun.com/document_detail/417891.html) or [GetInstance](https://help.aliyun.com/document_detail/141567.html) operation to obtain the value of this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> safeRule_ {};
    // The SID of the database.
    // 
    // > This parameter is required if InstanceType is set to ORACLE.
    shared_ptr<string> sid_ {};
    // Specifies whether the instance ignores the connectivity test. Valid values:
    // - **true**: ignored
    // - **false**: not ignored
    shared_ptr<bool> skipTest_ {};
    // The ID of the classification template. You can call the [ListClassificationTemplates](https://help.aliyun.com/document_detail/460613.html) operation to obtain the value of this parameter.
    shared_ptr<int64_t> templateId_ {};
    // The classification template type. You can call the [ListClassificationTemplates](https://help.aliyun.com/document_detail/460613.html) operation to obtain the value of this parameter.
    shared_ptr<string> templateType_ {};
    // The tenant ID. You can call the [GetUserActiveTenant](https://help.aliyun.com/document_detail/198073.html) operation to obtain the value of this parameter.
    shared_ptr<int64_t> tid_ {};
    // Specifies whether to enable cross-instance query. Valid values:
    // - **0**: disabled
    // - **1**: enabled
    // 
    // > Supported database types: MySQL, SQL Server, PostgreSQL, PolarDB for PostgreSQL (Compatible with Oracle), and Redis.
    shared_ptr<int32_t> useDsql_ {};
    // The VPC ID.
    // 
    // > This parameter is required if InstanceSource is set to VPC_IDC.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
