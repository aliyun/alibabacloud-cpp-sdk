// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LANCETABLETASK_HPP_
#define ALIBABACLOUD_MODELS_LANCETABLETASK_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class LanceTableTask : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LanceTableTask& obj) { 
      DARABONBA_PTR_TO_JSON(branch, branch_);
      DARABONBA_PTR_TO_JSON(catalogId, catalogId_);
      DARABONBA_PTR_TO_JSON(compactEnabled, compactEnabled_);
      DARABONBA_PTR_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(configVersion, configVersion_);
      DARABONBA_PTR_TO_JSON(deploymentId, deploymentId_);
      DARABONBA_PTR_TO_JSON(due, due_);
      DARABONBA_PTR_TO_JSON(indexEnabled, indexEnabled_);
      DARABONBA_PTR_TO_JSON(intervalSeconds, intervalSeconds_);
      DARABONBA_PTR_TO_JSON(namespaceName, namespaceName_);
      DARABONBA_PTR_TO_JSON(nextRunAt, nextRunAt_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tableName, tableName_);
      DARABONBA_PTR_TO_JSON(tableUri, tableUri_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, LanceTableTask& obj) { 
      DARABONBA_PTR_FROM_JSON(branch, branch_);
      DARABONBA_PTR_FROM_JSON(catalogId, catalogId_);
      DARABONBA_PTR_FROM_JSON(compactEnabled, compactEnabled_);
      DARABONBA_PTR_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(configVersion, configVersion_);
      DARABONBA_PTR_FROM_JSON(deploymentId, deploymentId_);
      DARABONBA_PTR_FROM_JSON(due, due_);
      DARABONBA_PTR_FROM_JSON(indexEnabled, indexEnabled_);
      DARABONBA_PTR_FROM_JSON(intervalSeconds, intervalSeconds_);
      DARABONBA_PTR_FROM_JSON(namespaceName, namespaceName_);
      DARABONBA_PTR_FROM_JSON(nextRunAt, nextRunAt_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tableName, tableName_);
      DARABONBA_PTR_FROM_JSON(tableUri, tableUri_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
    };
    LanceTableTask() = default ;
    LanceTableTask(const LanceTableTask &) = default ;
    LanceTableTask(LanceTableTask &&) = default ;
    LanceTableTask(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LanceTableTask() = default ;
    LanceTableTask& operator=(const LanceTableTask &) = default ;
    LanceTableTask& operator=(LanceTableTask &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->branch_ == nullptr
        && this->catalogId_ == nullptr && this->compactEnabled_ == nullptr && this->config_ == nullptr && this->configVersion_ == nullptr && this->deploymentId_ == nullptr
        && this->due_ == nullptr && this->indexEnabled_ == nullptr && this->intervalSeconds_ == nullptr && this->namespaceName_ == nullptr && this->nextRunAt_ == nullptr
        && this->status_ == nullptr && this->tableName_ == nullptr && this->tableUri_ == nullptr && this->updatedAt_ == nullptr; };
    // branch Field Functions 
    bool hasBranch() const { return this->branch_ != nullptr;};
    void deleteBranch() { this->branch_ = nullptr;};
    inline string getBranch() const { DARABONBA_PTR_GET_DEFAULT(branch_, "") };
    inline LanceTableTask& setBranch(string branch) { DARABONBA_PTR_SET_VALUE(branch_, branch) };


    // catalogId Field Functions 
    bool hasCatalogId() const { return this->catalogId_ != nullptr;};
    void deleteCatalogId() { this->catalogId_ = nullptr;};
    inline string getCatalogId() const { DARABONBA_PTR_GET_DEFAULT(catalogId_, "") };
    inline LanceTableTask& setCatalogId(string catalogId) { DARABONBA_PTR_SET_VALUE(catalogId_, catalogId) };


    // compactEnabled Field Functions 
    bool hasCompactEnabled() const { return this->compactEnabled_ != nullptr;};
    void deleteCompactEnabled() { this->compactEnabled_ = nullptr;};
    inline bool getCompactEnabled() const { DARABONBA_PTR_GET_DEFAULT(compactEnabled_, false) };
    inline LanceTableTask& setCompactEnabled(bool compactEnabled) { DARABONBA_PTR_SET_VALUE(compactEnabled_, compactEnabled) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const map<string, string> & getConfig() const { DARABONBA_PTR_GET_CONST(config_, map<string, string>) };
    inline map<string, string> getConfig() { DARABONBA_PTR_GET(config_, map<string, string>) };
    inline LanceTableTask& setConfig(const map<string, string> & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline LanceTableTask& setConfig(map<string, string> && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // configVersion Field Functions 
    bool hasConfigVersion() const { return this->configVersion_ != nullptr;};
    void deleteConfigVersion() { this->configVersion_ = nullptr;};
    inline int64_t getConfigVersion() const { DARABONBA_PTR_GET_DEFAULT(configVersion_, 0L) };
    inline LanceTableTask& setConfigVersion(int64_t configVersion) { DARABONBA_PTR_SET_VALUE(configVersion_, configVersion) };


    // deploymentId Field Functions 
    bool hasDeploymentId() const { return this->deploymentId_ != nullptr;};
    void deleteDeploymentId() { this->deploymentId_ = nullptr;};
    inline string getDeploymentId() const { DARABONBA_PTR_GET_DEFAULT(deploymentId_, "") };
    inline LanceTableTask& setDeploymentId(string deploymentId) { DARABONBA_PTR_SET_VALUE(deploymentId_, deploymentId) };


    // due Field Functions 
    bool hasDue() const { return this->due_ != nullptr;};
    void deleteDue() { this->due_ = nullptr;};
    inline bool getDue() const { DARABONBA_PTR_GET_DEFAULT(due_, false) };
    inline LanceTableTask& setDue(bool due) { DARABONBA_PTR_SET_VALUE(due_, due) };


    // indexEnabled Field Functions 
    bool hasIndexEnabled() const { return this->indexEnabled_ != nullptr;};
    void deleteIndexEnabled() { this->indexEnabled_ = nullptr;};
    inline bool getIndexEnabled() const { DARABONBA_PTR_GET_DEFAULT(indexEnabled_, false) };
    inline LanceTableTask& setIndexEnabled(bool indexEnabled) { DARABONBA_PTR_SET_VALUE(indexEnabled_, indexEnabled) };


    // intervalSeconds Field Functions 
    bool hasIntervalSeconds() const { return this->intervalSeconds_ != nullptr;};
    void deleteIntervalSeconds() { this->intervalSeconds_ = nullptr;};
    inline int32_t getIntervalSeconds() const { DARABONBA_PTR_GET_DEFAULT(intervalSeconds_, 0) };
    inline LanceTableTask& setIntervalSeconds(int32_t intervalSeconds) { DARABONBA_PTR_SET_VALUE(intervalSeconds_, intervalSeconds) };


    // namespaceName Field Functions 
    bool hasNamespaceName() const { return this->namespaceName_ != nullptr;};
    void deleteNamespaceName() { this->namespaceName_ = nullptr;};
    inline string getNamespaceName() const { DARABONBA_PTR_GET_DEFAULT(namespaceName_, "") };
    inline LanceTableTask& setNamespaceName(string namespaceName) { DARABONBA_PTR_SET_VALUE(namespaceName_, namespaceName) };


    // nextRunAt Field Functions 
    bool hasNextRunAt() const { return this->nextRunAt_ != nullptr;};
    void deleteNextRunAt() { this->nextRunAt_ = nullptr;};
    inline int64_t getNextRunAt() const { DARABONBA_PTR_GET_DEFAULT(nextRunAt_, 0L) };
    inline LanceTableTask& setNextRunAt(int64_t nextRunAt) { DARABONBA_PTR_SET_VALUE(nextRunAt_, nextRunAt) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline LanceTableTask& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline LanceTableTask& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


    // tableUri Field Functions 
    bool hasTableUri() const { return this->tableUri_ != nullptr;};
    void deleteTableUri() { this->tableUri_ = nullptr;};
    inline string getTableUri() const { DARABONBA_PTR_GET_DEFAULT(tableUri_, "") };
    inline LanceTableTask& setTableUri(string tableUri) { DARABONBA_PTR_SET_VALUE(tableUri_, tableUri) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline LanceTableTask& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // The Lance branch name. It is empty for the main branch.
    shared_ptr<string> branch_ {};
    // LANCE catalog ID
    shared_ptr<string> catalogId_ {};
    // Specifies whether periodic small file compaction is enabled.
    shared_ptr<bool> compactEnabled_ {};
    // The JSON object where both keys and values are strings. An empty object {} is returned when not configured.
    shared_ptr<map<string, string>> config_ {};
    // The configuration version. This value must be passed when updating or deleting.
    shared_ptr<int64_t> configVersion_ {};
    // The Morax job deployment ID. It is empty when the job has not been submitted.
    shared_ptr<string> deploymentId_ {};
    // Specifies whether the nextRunAt time has been reached based on the current database time. This does not indicate that the job has started.
    shared_ptr<bool> due_ {};
    // Specifies whether periodic index building is enabled.
    shared_ptr<bool> indexEnabled_ {};
    // The maintenance interval in seconds.
    shared_ptr<int32_t> intervalSeconds_ {};
    // The Lance namespace. It is case-sensitive and can be up to 2,048 characters in length. An empty string indicates the root namespace. Multiple levels are separated by $.
    shared_ptr<string> namespaceName_ {};
    // The next allowed scheduling time in Unix epoch milliseconds.
    shared_ptr<int64_t> nextRunAt_ {};
    // The execution status. SUSPEND indicates idle, and RUNNING indicates that the job is being submitted or tracked.
    shared_ptr<string> status_ {};
    // The Lance table name. It is case-sensitive and can be up to 2,048 characters in length, excluding the .lance suffix.
    shared_ptr<string> tableName_ {};
    // The OSS URI of the Lance dataset.
    shared_ptr<string> tableUri_ {};
    // The last update time in Unix epoch milliseconds.
    shared_ptr<int64_t> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
