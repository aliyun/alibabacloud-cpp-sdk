// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPOLICIESV2RESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPOLICIESV2RESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
namespace Models
{
  class DescribePoliciesV2ResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribePoliciesV2ResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Policies, policies_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribePoliciesV2ResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Policies, policies_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribePoliciesV2ResponseBody() = default ;
    DescribePoliciesV2ResponseBody(const DescribePoliciesV2ResponseBody &) = default ;
    DescribePoliciesV2ResponseBody(DescribePoliciesV2ResponseBody &&) = default ;
    DescribePoliciesV2ResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribePoliciesV2ResponseBody() = default ;
    DescribePoliciesV2ResponseBody& operator=(const DescribePoliciesV2ResponseBody &) = default ;
    DescribePoliciesV2ResponseBody& operator=(DescribePoliciesV2ResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Policies : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Policies& obj) { 
        DARABONBA_PTR_TO_JSON(BusinessStatus, businessStatus_);
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(PolicyBindingCount, policyBindingCount_);
        DARABONBA_PTR_TO_JSON(PolicyDescription, policyDescription_);
        DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
        DARABONBA_PTR_TO_JSON(PolicyName, policyName_);
        DARABONBA_PTR_TO_JSON(PolicyType, policyType_);
        DARABONBA_PTR_TO_JSON(Rules, rules_);
        DARABONBA_PTR_TO_JSON(UpdatedTime, updatedTime_);
      };
      friend void from_json(const Darabonba::Json& j, Policies& obj) { 
        DARABONBA_PTR_FROM_JSON(BusinessStatus, businessStatus_);
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(PolicyBindingCount, policyBindingCount_);
        DARABONBA_PTR_FROM_JSON(PolicyDescription, policyDescription_);
        DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
        DARABONBA_PTR_FROM_JSON(PolicyName, policyName_);
        DARABONBA_PTR_FROM_JSON(PolicyType, policyType_);
        DARABONBA_PTR_FROM_JSON(Rules, rules_);
        DARABONBA_PTR_FROM_JSON(UpdatedTime, updatedTime_);
      };
      Policies() = default ;
      Policies(const Policies &) = default ;
      Policies(Policies &&) = default ;
      Policies(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Policies() = default ;
      Policies& operator=(const Policies &) = default ;
      Policies& operator=(Policies &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Rules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Rules& obj) { 
          DARABONBA_PTR_TO_JSON(ArchiveDays, archiveDays_);
          DARABONBA_PTR_TO_JSON(BackupType, backupType_);
          DARABONBA_PTR_TO_JSON(DataSourceFilters, dataSourceFilters_);
          DARABONBA_PTR_TO_JSON(Immutable, immutable_);
          DARABONBA_PTR_TO_JSON(KeepLatestSnapshots, keepLatestSnapshots_);
          DARABONBA_PTR_TO_JSON(ReplicationRegionId, replicationRegionId_);
          DARABONBA_PTR_TO_JSON(Retention, retention_);
          DARABONBA_PTR_TO_JSON(RetentionRules, retentionRules_);
          DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
          DARABONBA_PTR_TO_JSON(RuleType, ruleType_);
          DARABONBA_PTR_TO_JSON(Schedule, schedule_);
          DARABONBA_PTR_TO_JSON(TagFilters, tagFilters_);
          DARABONBA_PTR_TO_JSON(VaultId, vaultId_);
        };
        friend void from_json(const Darabonba::Json& j, Rules& obj) { 
          DARABONBA_PTR_FROM_JSON(ArchiveDays, archiveDays_);
          DARABONBA_PTR_FROM_JSON(BackupType, backupType_);
          DARABONBA_PTR_FROM_JSON(DataSourceFilters, dataSourceFilters_);
          DARABONBA_PTR_FROM_JSON(Immutable, immutable_);
          DARABONBA_PTR_FROM_JSON(KeepLatestSnapshots, keepLatestSnapshots_);
          DARABONBA_PTR_FROM_JSON(ReplicationRegionId, replicationRegionId_);
          DARABONBA_PTR_FROM_JSON(Retention, retention_);
          DARABONBA_PTR_FROM_JSON(RetentionRules, retentionRules_);
          DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
          DARABONBA_PTR_FROM_JSON(RuleType, ruleType_);
          DARABONBA_PTR_FROM_JSON(Schedule, schedule_);
          DARABONBA_PTR_FROM_JSON(TagFilters, tagFilters_);
          DARABONBA_PTR_FROM_JSON(VaultId, vaultId_);
        };
        Rules() = default ;
        Rules(const Rules &) = default ;
        Rules(Rules &&) = default ;
        Rules(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Rules() = default ;
        Rules& operator=(const Rules &) = default ;
        Rules& operator=(Rules &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TagFilters : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TagFilters& obj) { 
            DARABONBA_PTR_TO_JSON(Key, key_);
            DARABONBA_PTR_TO_JSON(Operator, operator_);
            DARABONBA_PTR_TO_JSON(Value, value_);
          };
          friend void from_json(const Darabonba::Json& j, TagFilters& obj) { 
            DARABONBA_PTR_FROM_JSON(Key, key_);
            DARABONBA_PTR_FROM_JSON(Operator, operator_);
            DARABONBA_PTR_FROM_JSON(Value, value_);
          };
          TagFilters() = default ;
          TagFilters(const TagFilters &) = default ;
          TagFilters(TagFilters &&) = default ;
          TagFilters(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TagFilters() = default ;
          TagFilters& operator=(const TagFilters &) = default ;
          TagFilters& operator=(TagFilters &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->key_ == nullptr
        && this->operator_ == nullptr && this->value_ == nullptr; };
          // key Field Functions 
          bool hasKey() const { return this->key_ != nullptr;};
          void deleteKey() { this->key_ = nullptr;};
          inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
          inline TagFilters& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


          // operator Field Functions 
          bool hasOperator() const { return this->operator_ != nullptr;};
          void deleteOperator() { this->operator_ = nullptr;};
          inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
          inline TagFilters& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
          inline TagFilters& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // The tag key.
          shared_ptr<string> key_ {};
          // The tag matching rule. Valid values:
          // - **EQUAL**: matches both the tag key and the tag value
          // - **NOT**: matches the tag key but not the tag value
          shared_ptr<string> operator_ {};
          // The tag value. An empty value indicates any value.
          shared_ptr<string> value_ {};
        };

        class RetentionRules : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RetentionRules& obj) { 
            DARABONBA_PTR_TO_JSON(AdvancedRetentionType, advancedRetentionType_);
            DARABONBA_PTR_TO_JSON(Retention, retention_);
            DARABONBA_PTR_TO_JSON(WhichSnapshot, whichSnapshot_);
          };
          friend void from_json(const Darabonba::Json& j, RetentionRules& obj) { 
            DARABONBA_PTR_FROM_JSON(AdvancedRetentionType, advancedRetentionType_);
            DARABONBA_PTR_FROM_JSON(Retention, retention_);
            DARABONBA_PTR_FROM_JSON(WhichSnapshot, whichSnapshot_);
          };
          RetentionRules() = default ;
          RetentionRules(const RetentionRules &) = default ;
          RetentionRules(RetentionRules &&) = default ;
          RetentionRules(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RetentionRules() = default ;
          RetentionRules& operator=(const RetentionRules &) = default ;
          RetentionRules& operator=(RetentionRules &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->advancedRetentionType_ == nullptr
        && this->retention_ == nullptr && this->whichSnapshot_ == nullptr; };
          // advancedRetentionType Field Functions 
          bool hasAdvancedRetentionType() const { return this->advancedRetentionType_ != nullptr;};
          void deleteAdvancedRetentionType() { this->advancedRetentionType_ = nullptr;};
          inline string getAdvancedRetentionType() const { DARABONBA_PTR_GET_DEFAULT(advancedRetentionType_, "") };
          inline RetentionRules& setAdvancedRetentionType(string advancedRetentionType) { DARABONBA_PTR_SET_VALUE(advancedRetentionType_, advancedRetentionType) };


          // retention Field Functions 
          bool hasRetention() const { return this->retention_ != nullptr;};
          void deleteRetention() { this->retention_ = nullptr;};
          inline int64_t getRetention() const { DARABONBA_PTR_GET_DEFAULT(retention_, 0L) };
          inline RetentionRules& setRetention(int64_t retention) { DARABONBA_PTR_SET_VALUE(retention_, retention) };


          // whichSnapshot Field Functions 
          bool hasWhichSnapshot() const { return this->whichSnapshot_ != nullptr;};
          void deleteWhichSnapshot() { this->whichSnapshot_ = nullptr;};
          inline int64_t getWhichSnapshot() const { DARABONBA_PTR_GET_DEFAULT(whichSnapshot_, 0L) };
          inline RetentionRules& setWhichSnapshot(int64_t whichSnapshot) { DARABONBA_PTR_SET_VALUE(whichSnapshot_, whichSnapshot) };


        protected:
          // The type of the special retention rule. Valid values:
          // - **WEEKLY**: weekly backup
          // - **MONTHLY**: monthly backup
          // - **YEARLY**: yearly backup
          shared_ptr<string> advancedRetentionType_ {};
          // The special retention period for the backup. The minimum value is 1, in days.
          shared_ptr<int64_t> retention_ {};
          // The sequence number of the backup to which the rule applies. Currently, only the first backup is supported. Set the value to 1.
          shared_ptr<int64_t> whichSnapshot_ {};
        };

        class DataSourceFilters : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DataSourceFilters& obj) { 
            DARABONBA_PTR_TO_JSON(AccountScope, accountScope_);
            DARABONBA_PTR_TO_JSON(Accounts, accounts_);
            DARABONBA_PTR_TO_JSON(DataSourceIds, dataSourceIds_);
            DARABONBA_PTR_TO_JSON(SourceType, sourceType_);
          };
          friend void from_json(const Darabonba::Json& j, DataSourceFilters& obj) { 
            DARABONBA_PTR_FROM_JSON(AccountScope, accountScope_);
            DARABONBA_PTR_FROM_JSON(Accounts, accounts_);
            DARABONBA_PTR_FROM_JSON(DataSourceIds, dataSourceIds_);
            DARABONBA_PTR_FROM_JSON(SourceType, sourceType_);
          };
          DataSourceFilters() = default ;
          DataSourceFilters(const DataSourceFilters &) = default ;
          DataSourceFilters(DataSourceFilters &&) = default ;
          DataSourceFilters(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DataSourceFilters() = default ;
          DataSourceFilters& operator=(const DataSourceFilters &) = default ;
          DataSourceFilters& operator=(DataSourceFilters &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Accounts : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Accounts& obj) { 
              DARABONBA_PTR_TO_JSON(CrossAccountRoleName, crossAccountRoleName_);
              DARABONBA_PTR_TO_JSON(CrossAccountType, crossAccountType_);
              DARABONBA_PTR_TO_JSON(CrossAccountUserId, crossAccountUserId_);
            };
            friend void from_json(const Darabonba::Json& j, Accounts& obj) { 
              DARABONBA_PTR_FROM_JSON(CrossAccountRoleName, crossAccountRoleName_);
              DARABONBA_PTR_FROM_JSON(CrossAccountType, crossAccountType_);
              DARABONBA_PTR_FROM_JSON(CrossAccountUserId, crossAccountUserId_);
            };
            Accounts() = default ;
            Accounts(const Accounts &) = default ;
            Accounts(Accounts &&) = default ;
            Accounts(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Accounts() = default ;
            Accounts& operator=(const Accounts &) = default ;
            Accounts& operator=(Accounts &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->crossAccountRoleName_ == nullptr
        && this->crossAccountType_ == nullptr && this->crossAccountUserId_ == nullptr; };
            // crossAccountRoleName Field Functions 
            bool hasCrossAccountRoleName() const { return this->crossAccountRoleName_ != nullptr;};
            void deleteCrossAccountRoleName() { this->crossAccountRoleName_ = nullptr;};
            inline string getCrossAccountRoleName() const { DARABONBA_PTR_GET_DEFAULT(crossAccountRoleName_, "") };
            inline Accounts& setCrossAccountRoleName(string crossAccountRoleName) { DARABONBA_PTR_SET_VALUE(crossAccountRoleName_, crossAccountRoleName) };


            // crossAccountType Field Functions 
            bool hasCrossAccountType() const { return this->crossAccountType_ != nullptr;};
            void deleteCrossAccountType() { this->crossAccountType_ = nullptr;};
            inline string getCrossAccountType() const { DARABONBA_PTR_GET_DEFAULT(crossAccountType_, "") };
            inline Accounts& setCrossAccountType(string crossAccountType) { DARABONBA_PTR_SET_VALUE(crossAccountType_, crossAccountType) };


            // crossAccountUserId Field Functions 
            bool hasCrossAccountUserId() const { return this->crossAccountUserId_ != nullptr;};
            void deleteCrossAccountUserId() { this->crossAccountUserId_ = nullptr;};
            inline int64_t getCrossAccountUserId() const { DARABONBA_PTR_GET_DEFAULT(crossAccountUserId_, 0L) };
            inline Accounts& setCrossAccountUserId(int64_t crossAccountUserId) { DARABONBA_PTR_SET_VALUE(crossAccountUserId_, crossAccountUserId) };


          protected:
            // The name of the RAM role created in the account whose resources need to be backed up.
            shared_ptr<string> crossAccountRoleName_ {};
            // The account association type, which is used to distinguish between the current account and cross-account scenarios.
            shared_ptr<string> crossAccountType_ {};
            // The Alibaba Cloud account ID of the account whose resources need to be backed up.
            shared_ptr<int64_t> crossAccountUserId_ {};
          };

          virtual bool empty() const override { return this->accountScope_ == nullptr
        && this->accounts_ == nullptr && this->dataSourceIds_ == nullptr && this->sourceType_ == nullptr; };
          // accountScope Field Functions 
          bool hasAccountScope() const { return this->accountScope_ != nullptr;};
          void deleteAccountScope() { this->accountScope_ = nullptr;};
          inline string getAccountScope() const { DARABONBA_PTR_GET_DEFAULT(accountScope_, "") };
          inline DataSourceFilters& setAccountScope(string accountScope) { DARABONBA_PTR_SET_VALUE(accountScope_, accountScope) };


          // accounts Field Functions 
          bool hasAccounts() const { return this->accounts_ != nullptr;};
          void deleteAccounts() { this->accounts_ = nullptr;};
          inline const vector<DataSourceFilters::Accounts> & getAccounts() const { DARABONBA_PTR_GET_CONST(accounts_, vector<DataSourceFilters::Accounts>) };
          inline vector<DataSourceFilters::Accounts> getAccounts() { DARABONBA_PTR_GET(accounts_, vector<DataSourceFilters::Accounts>) };
          inline DataSourceFilters& setAccounts(const vector<DataSourceFilters::Accounts> & accounts) { DARABONBA_PTR_SET_VALUE(accounts_, accounts) };
          inline DataSourceFilters& setAccounts(vector<DataSourceFilters::Accounts> && accounts) { DARABONBA_PTR_SET_RVALUE(accounts_, accounts) };


          // dataSourceIds Field Functions 
          bool hasDataSourceIds() const { return this->dataSourceIds_ != nullptr;};
          void deleteDataSourceIds() { this->dataSourceIds_ = nullptr;};
          inline const vector<string> & getDataSourceIds() const { DARABONBA_PTR_GET_CONST(dataSourceIds_, vector<string>) };
          inline vector<string> getDataSourceIds() { DARABONBA_PTR_GET(dataSourceIds_, vector<string>) };
          inline DataSourceFilters& setDataSourceIds(const vector<string> & dataSourceIds) { DARABONBA_PTR_SET_VALUE(dataSourceIds_, dataSourceIds) };
          inline DataSourceFilters& setDataSourceIds(vector<string> && dataSourceIds) { DARABONBA_PTR_SET_RVALUE(dataSourceIds_, dataSourceIds) };


          // sourceType Field Functions 
          bool hasSourceType() const { return this->sourceType_ != nullptr;};
          void deleteSourceType() { this->sourceType_ = nullptr;};
          inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
          inline DataSourceFilters& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


        protected:
          // The scope of accounts to which the policy applies.
          shared_ptr<string> accountScope_ {};
          // The list of account information in the data source filtering conditions.
          shared_ptr<vector<DataSourceFilters::Accounts>> accounts_ {};
          // **[Deprecated]**
          shared_ptr<vector<string>> dataSourceIds_ {};
          // The data source type. Valid values:
          // - **UDM_ECS**: ECS instance backup
          // - **OSS**: OSS backup
          // - **NAS**: NAS backup
          // - **ECS_FILE**: ECS File Backup Standard Edition
          // - **OTS**: Tablestore backup
          // - **CPFS**: agentless CPFS backup
          shared_ptr<string> sourceType_ {};
        };

        virtual bool empty() const override { return this->archiveDays_ == nullptr
        && this->backupType_ == nullptr && this->dataSourceFilters_ == nullptr && this->immutable_ == nullptr && this->keepLatestSnapshots_ == nullptr && this->replicationRegionId_ == nullptr
        && this->retention_ == nullptr && this->retentionRules_ == nullptr && this->ruleId_ == nullptr && this->ruleType_ == nullptr && this->schedule_ == nullptr
        && this->tagFilters_ == nullptr && this->vaultId_ == nullptr; };
        // archiveDays Field Functions 
        bool hasArchiveDays() const { return this->archiveDays_ != nullptr;};
        void deleteArchiveDays() { this->archiveDays_ = nullptr;};
        inline int64_t getArchiveDays() const { DARABONBA_PTR_GET_DEFAULT(archiveDays_, 0L) };
        inline Rules& setArchiveDays(int64_t archiveDays) { DARABONBA_PTR_SET_VALUE(archiveDays_, archiveDays) };


        // backupType Field Functions 
        bool hasBackupType() const { return this->backupType_ != nullptr;};
        void deleteBackupType() { this->backupType_ = nullptr;};
        inline string getBackupType() const { DARABONBA_PTR_GET_DEFAULT(backupType_, "") };
        inline Rules& setBackupType(string backupType) { DARABONBA_PTR_SET_VALUE(backupType_, backupType) };


        // dataSourceFilters Field Functions 
        bool hasDataSourceFilters() const { return this->dataSourceFilters_ != nullptr;};
        void deleteDataSourceFilters() { this->dataSourceFilters_ = nullptr;};
        inline const vector<Rules::DataSourceFilters> & getDataSourceFilters() const { DARABONBA_PTR_GET_CONST(dataSourceFilters_, vector<Rules::DataSourceFilters>) };
        inline vector<Rules::DataSourceFilters> getDataSourceFilters() { DARABONBA_PTR_GET(dataSourceFilters_, vector<Rules::DataSourceFilters>) };
        inline Rules& setDataSourceFilters(const vector<Rules::DataSourceFilters> & dataSourceFilters) { DARABONBA_PTR_SET_VALUE(dataSourceFilters_, dataSourceFilters) };
        inline Rules& setDataSourceFilters(vector<Rules::DataSourceFilters> && dataSourceFilters) { DARABONBA_PTR_SET_RVALUE(dataSourceFilters_, dataSourceFilters) };


        // immutable Field Functions 
        bool hasImmutable() const { return this->immutable_ != nullptr;};
        void deleteImmutable() { this->immutable_ = nullptr;};
        inline bool getImmutable() const { DARABONBA_PTR_GET_DEFAULT(immutable_, false) };
        inline Rules& setImmutable(bool immutable) { DARABONBA_PTR_SET_VALUE(immutable_, immutable) };


        // keepLatestSnapshots Field Functions 
        bool hasKeepLatestSnapshots() const { return this->keepLatestSnapshots_ != nullptr;};
        void deleteKeepLatestSnapshots() { this->keepLatestSnapshots_ = nullptr;};
        inline int64_t getKeepLatestSnapshots() const { DARABONBA_PTR_GET_DEFAULT(keepLatestSnapshots_, 0L) };
        inline Rules& setKeepLatestSnapshots(int64_t keepLatestSnapshots) { DARABONBA_PTR_SET_VALUE(keepLatestSnapshots_, keepLatestSnapshots) };


        // replicationRegionId Field Functions 
        bool hasReplicationRegionId() const { return this->replicationRegionId_ != nullptr;};
        void deleteReplicationRegionId() { this->replicationRegionId_ = nullptr;};
        inline string getReplicationRegionId() const { DARABONBA_PTR_GET_DEFAULT(replicationRegionId_, "") };
        inline Rules& setReplicationRegionId(string replicationRegionId) { DARABONBA_PTR_SET_VALUE(replicationRegionId_, replicationRegionId) };


        // retention Field Functions 
        bool hasRetention() const { return this->retention_ != nullptr;};
        void deleteRetention() { this->retention_ = nullptr;};
        inline int64_t getRetention() const { DARABONBA_PTR_GET_DEFAULT(retention_, 0L) };
        inline Rules& setRetention(int64_t retention) { DARABONBA_PTR_SET_VALUE(retention_, retention) };


        // retentionRules Field Functions 
        bool hasRetentionRules() const { return this->retentionRules_ != nullptr;};
        void deleteRetentionRules() { this->retentionRules_ = nullptr;};
        inline const vector<Rules::RetentionRules> & getRetentionRules() const { DARABONBA_PTR_GET_CONST(retentionRules_, vector<Rules::RetentionRules>) };
        inline vector<Rules::RetentionRules> getRetentionRules() { DARABONBA_PTR_GET(retentionRules_, vector<Rules::RetentionRules>) };
        inline Rules& setRetentionRules(const vector<Rules::RetentionRules> & retentionRules) { DARABONBA_PTR_SET_VALUE(retentionRules_, retentionRules) };
        inline Rules& setRetentionRules(vector<Rules::RetentionRules> && retentionRules) { DARABONBA_PTR_SET_RVALUE(retentionRules_, retentionRules) };


        // ruleId Field Functions 
        bool hasRuleId() const { return this->ruleId_ != nullptr;};
        void deleteRuleId() { this->ruleId_ = nullptr;};
        inline string getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, "") };
        inline Rules& setRuleId(string ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


        // ruleType Field Functions 
        bool hasRuleType() const { return this->ruleType_ != nullptr;};
        void deleteRuleType() { this->ruleType_ = nullptr;};
        inline string getRuleType() const { DARABONBA_PTR_GET_DEFAULT(ruleType_, "") };
        inline Rules& setRuleType(string ruleType) { DARABONBA_PTR_SET_VALUE(ruleType_, ruleType) };


        // schedule Field Functions 
        bool hasSchedule() const { return this->schedule_ != nullptr;};
        void deleteSchedule() { this->schedule_ = nullptr;};
        inline string getSchedule() const { DARABONBA_PTR_GET_DEFAULT(schedule_, "") };
        inline Rules& setSchedule(string schedule) { DARABONBA_PTR_SET_VALUE(schedule_, schedule) };


        // tagFilters Field Functions 
        bool hasTagFilters() const { return this->tagFilters_ != nullptr;};
        void deleteTagFilters() { this->tagFilters_ = nullptr;};
        inline const vector<Rules::TagFilters> & getTagFilters() const { DARABONBA_PTR_GET_CONST(tagFilters_, vector<Rules::TagFilters>) };
        inline vector<Rules::TagFilters> getTagFilters() { DARABONBA_PTR_GET(tagFilters_, vector<Rules::TagFilters>) };
        inline Rules& setTagFilters(const vector<Rules::TagFilters> & tagFilters) { DARABONBA_PTR_SET_VALUE(tagFilters_, tagFilters) };
        inline Rules& setTagFilters(vector<Rules::TagFilters> && tagFilters) { DARABONBA_PTR_SET_RVALUE(tagFilters_, tagFilters) };


        // vaultId Field Functions 
        bool hasVaultId() const { return this->vaultId_ != nullptr;};
        void deleteVaultId() { this->vaultId_ = nullptr;};
        inline string getVaultId() const { DARABONBA_PTR_GET_DEFAULT(vaultId_, "") };
        inline Rules& setVaultId(string vaultId) { DARABONBA_PTR_SET_VALUE(vaultId_, vaultId) };


      protected:
        // The period after which backups are archived. This parameter is required only when **RuleType** is set to **TRANSITION**. Unit: days.
        shared_ptr<int64_t> archiveDays_ {};
        // The backup type. This parameter is required only when **RuleType** is set to **BACKUP**. Set the value to **COMPLETE**, which indicates full backup.
        shared_ptr<string> backupType_ {};
        // The data source filtering rules. This parameter is required only when **RuleType** is set to **TAG**.
        shared_ptr<vector<Rules::DataSourceFilters>> dataSourceFilters_ {};
        // Specifies whether to enable backup locking. This field is valid only when **PolicyType** is set to **UDM_ECS_ONLY**.
        shared_ptr<bool> immutable_ {};
        // Specifies whether to retain at least one backup version. Valid values:
        // - **0**: no
        // - **1**: yes
        shared_ptr<int64_t> keepLatestSnapshots_ {};
        // The ID of the destination region for replication. This parameter is required only when **RuleType** is set to **REPLICATION**.
        shared_ptr<string> replicationRegionId_ {};
        // The retention period. This parameter is required only when **RuleType** is set to **TRANSITION** or **REPLICATION**.
        // - If **RuleType** is set to **TRANSITION**, this parameter specifies the backup retention period. The minimum value is 1, in days.
        // - If **RuleType** is set to **REPLICATION**, this parameter specifies the geo-redundancy retention period. The minimum value is 1, in days.
        shared_ptr<int64_t> retention_ {};
        // The list of special retention rules. This parameter is required only when **RuleType** is set to **TRANSITION**.
        shared_ptr<vector<Rules::RetentionRules>> retentionRules_ {};
        // The ID of the rule.
        shared_ptr<string> ruleId_ {};
        // The type of the rule. Each policy must have at least one **BACKUP** rule and exactly one **TRANSITION** rule. Valid values:
        // - **BACKUP**: backup rule
        // - **TRANSITION**: lifecycle rule
        // - **REPLICATION**: replication rule
        shared_ptr<string> ruleType_ {};
        // The backup schedule. This parameter is required only when **RuleType** is set to **BACKUP**. Format: `I|{startTime}|{interval}`. This indicates that a backup job is executed at an interval of {interval} starting from {startTime}. Missed backup jobs are not compensated. If the previous backup job is not completed, the next backup job is not triggered. For example, `I|1631685600|P1D` indicates that a backup is performed every day starting from 14:00:00 on September 15, 2021.
        // 
        // * startTime: the start time of the backup. The value is a UNIX timestamp in seconds.
        // * interval: the ISO 8601 time interval. For example, PT1H indicates an interval of one hour, and P1D indicates an interval of one day.
        shared_ptr<string> schedule_ {};
        // The resource tag filtering rules. This parameter is required only when **RuleType** is set to **TAG**.
        shared_ptr<vector<Rules::TagFilters>> tagFilters_ {};
        // The ID of the backup vault. This parameter is required only when RuleType is set to BACKUP.
        shared_ptr<string> vaultId_ {};
      };

      virtual bool empty() const override { return this->businessStatus_ == nullptr
        && this->createdTime_ == nullptr && this->policyBindingCount_ == nullptr && this->policyDescription_ == nullptr && this->policyId_ == nullptr && this->policyName_ == nullptr
        && this->policyType_ == nullptr && this->rules_ == nullptr && this->updatedTime_ == nullptr; };
      // businessStatus Field Functions 
      bool hasBusinessStatus() const { return this->businessStatus_ != nullptr;};
      void deleteBusinessStatus() { this->businessStatus_ = nullptr;};
      inline string getBusinessStatus() const { DARABONBA_PTR_GET_DEFAULT(businessStatus_, "") };
      inline Policies& setBusinessStatus(string businessStatus) { DARABONBA_PTR_SET_VALUE(businessStatus_, businessStatus) };


      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline int64_t getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, 0L) };
      inline Policies& setCreatedTime(int64_t createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // policyBindingCount Field Functions 
      bool hasPolicyBindingCount() const { return this->policyBindingCount_ != nullptr;};
      void deletePolicyBindingCount() { this->policyBindingCount_ = nullptr;};
      inline int64_t getPolicyBindingCount() const { DARABONBA_PTR_GET_DEFAULT(policyBindingCount_, 0L) };
      inline Policies& setPolicyBindingCount(int64_t policyBindingCount) { DARABONBA_PTR_SET_VALUE(policyBindingCount_, policyBindingCount) };


      // policyDescription Field Functions 
      bool hasPolicyDescription() const { return this->policyDescription_ != nullptr;};
      void deletePolicyDescription() { this->policyDescription_ = nullptr;};
      inline string getPolicyDescription() const { DARABONBA_PTR_GET_DEFAULT(policyDescription_, "") };
      inline Policies& setPolicyDescription(string policyDescription) { DARABONBA_PTR_SET_VALUE(policyDescription_, policyDescription) };


      // policyId Field Functions 
      bool hasPolicyId() const { return this->policyId_ != nullptr;};
      void deletePolicyId() { this->policyId_ = nullptr;};
      inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
      inline Policies& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


      // policyName Field Functions 
      bool hasPolicyName() const { return this->policyName_ != nullptr;};
      void deletePolicyName() { this->policyName_ = nullptr;};
      inline string getPolicyName() const { DARABONBA_PTR_GET_DEFAULT(policyName_, "") };
      inline Policies& setPolicyName(string policyName) { DARABONBA_PTR_SET_VALUE(policyName_, policyName) };


      // policyType Field Functions 
      bool hasPolicyType() const { return this->policyType_ != nullptr;};
      void deletePolicyType() { this->policyType_ = nullptr;};
      inline string getPolicyType() const { DARABONBA_PTR_GET_DEFAULT(policyType_, "") };
      inline Policies& setPolicyType(string policyType) { DARABONBA_PTR_SET_VALUE(policyType_, policyType) };


      // rules Field Functions 
      bool hasRules() const { return this->rules_ != nullptr;};
      void deleteRules() { this->rules_ = nullptr;};
      inline const vector<Policies::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<Policies::Rules>) };
      inline vector<Policies::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<Policies::Rules>) };
      inline Policies& setRules(const vector<Policies::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
      inline Policies& setRules(vector<Policies::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


      // updatedTime Field Functions 
      bool hasUpdatedTime() const { return this->updatedTime_ != nullptr;};
      void deleteUpdatedTime() { this->updatedTime_ = nullptr;};
      inline int64_t getUpdatedTime() const { DARABONBA_PTR_GET_DEFAULT(updatedTime_, 0L) };
      inline Policies& setUpdatedTime(int64_t updatedTime) { DARABONBA_PTR_SET_VALUE(updatedTime_, updatedTime) };


    protected:
      // The user business status.
      shared_ptr<string> businessStatus_ {};
      // The creation time. The value is a UNIX timestamp in seconds.
      shared_ptr<int64_t> createdTime_ {};
      // The number of data sources bound to the policy.
      shared_ptr<int64_t> policyBindingCount_ {};
      // The description of the policy.
      shared_ptr<string> policyDescription_ {};
      // The ID of the policy.
      shared_ptr<string> policyId_ {};
      // The Policy Name.
      shared_ptr<string> policyName_ {};
      // The policy type. Valid values:
      // - **STANDARD**: general backup policy, which supports backing up data sources other than ECS instances
      // - **UDM_ECS_ONLY**: ECS instance backup policy, which supports backing up only ECS instances
      shared_ptr<string> policyType_ {};
      // The list of policy rules.
      shared_ptr<vector<Policies::Rules>> rules_ {};
      // The update time. The value is a UNIX timestamp in seconds.
      shared_ptr<int64_t> updatedTime_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->maxResults_ == nullptr && this->message_ == nullptr && this->nextToken_ == nullptr && this->policies_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribePoliciesV2ResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribePoliciesV2ResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribePoliciesV2ResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribePoliciesV2ResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // policies Field Functions 
    bool hasPolicies() const { return this->policies_ != nullptr;};
    void deletePolicies() { this->policies_ = nullptr;};
    inline const vector<DescribePoliciesV2ResponseBody::Policies> & getPolicies() const { DARABONBA_PTR_GET_CONST(policies_, vector<DescribePoliciesV2ResponseBody::Policies>) };
    inline vector<DescribePoliciesV2ResponseBody::Policies> getPolicies() { DARABONBA_PTR_GET(policies_, vector<DescribePoliciesV2ResponseBody::Policies>) };
    inline DescribePoliciesV2ResponseBody& setPolicies(const vector<DescribePoliciesV2ResponseBody::Policies> & policies) { DARABONBA_PTR_SET_VALUE(policies_, policies) };
    inline DescribePoliciesV2ResponseBody& setPolicies(vector<DescribePoliciesV2ResponseBody::Policies> && policies) { DARABONBA_PTR_SET_RVALUE(policies_, policies) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribePoliciesV2ResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribePoliciesV2ResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribePoliciesV2ResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The return code. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The maximum number of entries to return for a single request.
    // 
    // Valid values: 10 to 100. Default value: 10.
    shared_ptr<int32_t> maxResults_ {};
    // The return message. If the request is successful, "successful" is returned. If an error occurs, the corresponding error message is returned.
    shared_ptr<string> message_ {};
    // The token used to retrieve the next page of policies.
    shared_ptr<string> nextToken_ {};
    // The list of policies.
    shared_ptr<vector<DescribePoliciesV2ResponseBody::Policies>> policies_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - true: successful
    // - false: failed
    shared_ptr<bool> success_ {};
    // The total number of entries.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif
