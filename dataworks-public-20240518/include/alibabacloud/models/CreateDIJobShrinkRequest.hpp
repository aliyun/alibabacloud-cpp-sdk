// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDIJOBSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDIJOBSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateDIJobShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDIJobShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DestinationDataSourceSettings, destinationDataSourceSettingsShrink_);
      DARABONBA_PTR_TO_JSON(DestinationDataSourceType, destinationDataSourceType_);
      DARABONBA_PTR_TO_JSON(FileSpec, fileSpec_);
      DARABONBA_PTR_TO_JSON(JobName, jobName_);
      DARABONBA_PTR_TO_JSON(JobSettings, jobSettingsShrink_);
      DARABONBA_PTR_TO_JSON(JobType, jobType_);
      DARABONBA_PTR_TO_JSON(MigrationType, migrationType_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Owner, owner_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ResourceSettings, resourceSettingsShrink_);
      DARABONBA_PTR_TO_JSON(SourceDataSourceSettings, sourceDataSourceSettingsShrink_);
      DARABONBA_PTR_TO_JSON(SourceDataSourceType, sourceDataSourceType_);
      DARABONBA_PTR_TO_JSON(TableMappings, tableMappingsShrink_);
      DARABONBA_PTR_TO_JSON(TransformationRules, transformationRulesShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDIJobShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DestinationDataSourceSettings, destinationDataSourceSettingsShrink_);
      DARABONBA_PTR_FROM_JSON(DestinationDataSourceType, destinationDataSourceType_);
      DARABONBA_PTR_FROM_JSON(FileSpec, fileSpec_);
      DARABONBA_PTR_FROM_JSON(JobName, jobName_);
      DARABONBA_PTR_FROM_JSON(JobSettings, jobSettingsShrink_);
      DARABONBA_PTR_FROM_JSON(JobType, jobType_);
      DARABONBA_PTR_FROM_JSON(MigrationType, migrationType_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Owner, owner_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ResourceSettings, resourceSettingsShrink_);
      DARABONBA_PTR_FROM_JSON(SourceDataSourceSettings, sourceDataSourceSettingsShrink_);
      DARABONBA_PTR_FROM_JSON(SourceDataSourceType, sourceDataSourceType_);
      DARABONBA_PTR_FROM_JSON(TableMappings, tableMappingsShrink_);
      DARABONBA_PTR_FROM_JSON(TransformationRules, transformationRulesShrink_);
    };
    CreateDIJobShrinkRequest() = default ;
    CreateDIJobShrinkRequest(const CreateDIJobShrinkRequest &) = default ;
    CreateDIJobShrinkRequest(CreateDIJobShrinkRequest &&) = default ;
    CreateDIJobShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDIJobShrinkRequest() = default ;
    CreateDIJobShrinkRequest& operator=(const CreateDIJobShrinkRequest &) = default ;
    CreateDIJobShrinkRequest& operator=(CreateDIJobShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->destinationDataSourceSettingsShrink_ == nullptr && this->destinationDataSourceType_ == nullptr && this->fileSpec_ == nullptr && this->jobName_ == nullptr && this->jobSettingsShrink_ == nullptr
        && this->jobType_ == nullptr && this->migrationType_ == nullptr && this->name_ == nullptr && this->owner_ == nullptr && this->projectId_ == nullptr
        && this->resourceSettingsShrink_ == nullptr && this->sourceDataSourceSettingsShrink_ == nullptr && this->sourceDataSourceType_ == nullptr && this->tableMappingsShrink_ == nullptr && this->transformationRulesShrink_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateDIJobShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // destinationDataSourceSettingsShrink Field Functions 
    bool hasDestinationDataSourceSettingsShrink() const { return this->destinationDataSourceSettingsShrink_ != nullptr;};
    void deleteDestinationDataSourceSettingsShrink() { this->destinationDataSourceSettingsShrink_ = nullptr;};
    inline string getDestinationDataSourceSettingsShrink() const { DARABONBA_PTR_GET_DEFAULT(destinationDataSourceSettingsShrink_, "") };
    inline CreateDIJobShrinkRequest& setDestinationDataSourceSettingsShrink(string destinationDataSourceSettingsShrink) { DARABONBA_PTR_SET_VALUE(destinationDataSourceSettingsShrink_, destinationDataSourceSettingsShrink) };


    // destinationDataSourceType Field Functions 
    bool hasDestinationDataSourceType() const { return this->destinationDataSourceType_ != nullptr;};
    void deleteDestinationDataSourceType() { this->destinationDataSourceType_ = nullptr;};
    inline string getDestinationDataSourceType() const { DARABONBA_PTR_GET_DEFAULT(destinationDataSourceType_, "") };
    inline CreateDIJobShrinkRequest& setDestinationDataSourceType(string destinationDataSourceType) { DARABONBA_PTR_SET_VALUE(destinationDataSourceType_, destinationDataSourceType) };


    // fileSpec Field Functions 
    bool hasFileSpec() const { return this->fileSpec_ != nullptr;};
    void deleteFileSpec() { this->fileSpec_ = nullptr;};
    inline string getFileSpec() const { DARABONBA_PTR_GET_DEFAULT(fileSpec_, "") };
    inline CreateDIJobShrinkRequest& setFileSpec(string fileSpec) { DARABONBA_PTR_SET_VALUE(fileSpec_, fileSpec) };


    // jobName Field Functions 
    bool hasJobName() const { return this->jobName_ != nullptr;};
    void deleteJobName() { this->jobName_ = nullptr;};
    inline string getJobName() const { DARABONBA_PTR_GET_DEFAULT(jobName_, "") };
    inline CreateDIJobShrinkRequest& setJobName(string jobName) { DARABONBA_PTR_SET_VALUE(jobName_, jobName) };


    // jobSettingsShrink Field Functions 
    bool hasJobSettingsShrink() const { return this->jobSettingsShrink_ != nullptr;};
    void deleteJobSettingsShrink() { this->jobSettingsShrink_ = nullptr;};
    inline string getJobSettingsShrink() const { DARABONBA_PTR_GET_DEFAULT(jobSettingsShrink_, "") };
    inline CreateDIJobShrinkRequest& setJobSettingsShrink(string jobSettingsShrink) { DARABONBA_PTR_SET_VALUE(jobSettingsShrink_, jobSettingsShrink) };


    // jobType Field Functions 
    bool hasJobType() const { return this->jobType_ != nullptr;};
    void deleteJobType() { this->jobType_ = nullptr;};
    inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
    inline CreateDIJobShrinkRequest& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


    // migrationType Field Functions 
    bool hasMigrationType() const { return this->migrationType_ != nullptr;};
    void deleteMigrationType() { this->migrationType_ = nullptr;};
    inline string getMigrationType() const { DARABONBA_PTR_GET_DEFAULT(migrationType_, "") };
    inline CreateDIJobShrinkRequest& setMigrationType(string migrationType) { DARABONBA_PTR_SET_VALUE(migrationType_, migrationType) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateDIJobShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // owner Field Functions 
    bool hasOwner() const { return this->owner_ != nullptr;};
    void deleteOwner() { this->owner_ = nullptr;};
    inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
    inline CreateDIJobShrinkRequest& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateDIJobShrinkRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // resourceSettingsShrink Field Functions 
    bool hasResourceSettingsShrink() const { return this->resourceSettingsShrink_ != nullptr;};
    void deleteResourceSettingsShrink() { this->resourceSettingsShrink_ = nullptr;};
    inline string getResourceSettingsShrink() const { DARABONBA_PTR_GET_DEFAULT(resourceSettingsShrink_, "") };
    inline CreateDIJobShrinkRequest& setResourceSettingsShrink(string resourceSettingsShrink) { DARABONBA_PTR_SET_VALUE(resourceSettingsShrink_, resourceSettingsShrink) };


    // sourceDataSourceSettingsShrink Field Functions 
    bool hasSourceDataSourceSettingsShrink() const { return this->sourceDataSourceSettingsShrink_ != nullptr;};
    void deleteSourceDataSourceSettingsShrink() { this->sourceDataSourceSettingsShrink_ = nullptr;};
    inline string getSourceDataSourceSettingsShrink() const { DARABONBA_PTR_GET_DEFAULT(sourceDataSourceSettingsShrink_, "") };
    inline CreateDIJobShrinkRequest& setSourceDataSourceSettingsShrink(string sourceDataSourceSettingsShrink) { DARABONBA_PTR_SET_VALUE(sourceDataSourceSettingsShrink_, sourceDataSourceSettingsShrink) };


    // sourceDataSourceType Field Functions 
    bool hasSourceDataSourceType() const { return this->sourceDataSourceType_ != nullptr;};
    void deleteSourceDataSourceType() { this->sourceDataSourceType_ = nullptr;};
    inline string getSourceDataSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceDataSourceType_, "") };
    inline CreateDIJobShrinkRequest& setSourceDataSourceType(string sourceDataSourceType) { DARABONBA_PTR_SET_VALUE(sourceDataSourceType_, sourceDataSourceType) };


    // tableMappingsShrink Field Functions 
    bool hasTableMappingsShrink() const { return this->tableMappingsShrink_ != nullptr;};
    void deleteTableMappingsShrink() { this->tableMappingsShrink_ = nullptr;};
    inline string getTableMappingsShrink() const { DARABONBA_PTR_GET_DEFAULT(tableMappingsShrink_, "") };
    inline CreateDIJobShrinkRequest& setTableMappingsShrink(string tableMappingsShrink) { DARABONBA_PTR_SET_VALUE(tableMappingsShrink_, tableMappingsShrink) };


    // transformationRulesShrink Field Functions 
    bool hasTransformationRulesShrink() const { return this->transformationRulesShrink_ != nullptr;};
    void deleteTransformationRulesShrink() { this->transformationRulesShrink_ = nullptr;};
    inline string getTransformationRulesShrink() const { DARABONBA_PTR_GET_DEFAULT(transformationRulesShrink_, "") };
    inline CreateDIJobShrinkRequest& setTransformationRulesShrink(string transformationRulesShrink) { DARABONBA_PTR_SET_VALUE(transformationRulesShrink_, transformationRulesShrink) };


  protected:
    // The description of the task.
    shared_ptr<string> description_ {};
    // The list of destination data source settings.
    shared_ptr<string> destinationDataSourceSettingsShrink_ {};
    // The type of the destination data source. Valid values: Hologres, OSS-HDFS, OSS, MaxCompute, LogHub, StarRocks, DataHub, AnalyticDB_For_MySQL, Kafka, and Hive.
    shared_ptr<string> destinationDataSourceType_ {};
    // The code content in script mode.
    shared_ptr<string> fileSpec_ {};
    // **[Deprecated]** Use the Name parameter instead.
    shared_ptr<string> jobName_ {};
    // The settings at the synchronization task level, including DDL processing policies, column data type mapping policies between the source and destination, and task runtime parameters.
    shared_ptr<string> jobSettingsShrink_ {};
    // The task type. Valid values:
    // 
    // - DatabaseRealtimeMigration: Real-time synchronization of an entire database. This type synchronizes multiple tables from multiple source databases in streaming mode. It supports full synchronization only, incremental synchronization only, or both full and incremental synchronization.
    // 
    // - DatabaseOfflineMigration: Offline synchronization of an entire database. This type synchronizes multiple tables from multiple source databases in batch mode. It supports full synchronization only, incremental synchronization only, or both full and incremental synchronization.
    // 
    // - SingleTableRealtimeMigration: Real-time synchronization of a single table. This type synchronizes a single source table in streaming mode.
    // 
    // The task type must be used in combination with the source data source type, destination data source type, and MigrationType. For example, to synchronize an entire MySQL database to Hologres in real time, set SourceDataSourceType to MySQL, DestinationDataSourceType to Hologres, JobType to DatabaseRealtimeMigration, and MigrationType to FullAndRealtimeIncremental. This configuration performs full synchronization first and then continuous incremental synchronization. For other source and destination data sources, refer to [Supported data source types and read and write operations](https://www.alibabacloud.com/help/en/dataworks/user-guide/supported-data-source-types-and-read-and-write-operations/) to select a synchronization scenario.
    shared_ptr<string> jobType_ {};
    // The synchronization type. Valid values:
    // - FullAndRealtimeIncremental: Full and real-time incremental synchronization, which applies to real-time synchronization of an entire database.
    // - RealtimeIncremental: Real-time incremental synchronization, which applies to real-time synchronization of a single table.
    // - Full: Full synchronization, which applies to offline synchronization of an entire database.
    // - OfflineIncremental: Offline incremental synchronization, which applies to offline synchronization of an entire database.
    // - FullAndOfflineIncremental: Full and offline incremental synchronization, which applies to offline synchronization of an entire database.
    shared_ptr<string> migrationType_ {};
    // The name of the task.
    shared_ptr<string> name_ {};
    // The owner of the task.
    shared_ptr<string> owner_ {};
    // The ID of the DataWorks workspace. You can log on to the [DataWorks console](https://workbench.data.aliyun.com/console) and go to the workspace management page to obtain the ID.
    // 
    // This parameter is used to determine the DataWorks workspace used when you invoke this API.
    shared_ptr<int64_t> projectId_ {};
    // The resource settings of the synchronization task. This parameter is required when you configure the task by using request parameters. When you use FileSpec to create a task, specify the resource settings in the resourceSettings node of the script.
    shared_ptr<string> resourceSettingsShrink_ {};
    // The list of source data source settings.
    shared_ptr<string> sourceDataSourceSettingsShrink_ {};
    // The type of the source data source. Valid values: PolarDB, MySQL, Kafka, LogHub, Hologres, Oracle, OceanBase, MongoDB, RedShift, Hive, SQLServer, Doris, and ClickHouse.
    shared_ptr<string> sourceDataSourceType_ {};
    // The list of transformation mappings for synchronization objects. Each element in the list describes a set of source object selection rules and a list of transformation rules applied to the selected synchronization objects.
    // 
    // > [ { "SourceObjectSelectionRules":[ { "ObjectType":"Database", "Action":"Include", "ExpressionType":"Exact", "Expression":"biz_db" }, { "ObjectType":"Schema", "Action":"Include", "ExpressionType":"Exact", "Expression":"s1" }, { "ObjectType":"Table", "Action":"Include", "ExpressionType":"Exact", "Expression":"table1" } ], "TransformationRuleNames":[ { "RuleName":"my_database_rename_rule", "RuleActionType":"Rename", "RuleTargetType":"Schema" } ] } ]
    shared_ptr<string> tableMappingsShrink_ {};
    // The list of transformation rule definitions for synchronization objects.
    // >[ { "RuleName":"my_database_rename_rule", "RuleActionType":"Rename", "RuleTargetType":"Schema", "RuleExpression":"{"expression":"${srcDatasoureName}_${srcDatabaseName}"}" } ]
    shared_ptr<string> transformationRulesShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
