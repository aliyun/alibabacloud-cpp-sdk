// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUTOFIXCONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUTOFIXCONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeAutoFixConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAutoFixConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAutoFixConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeAutoFixConfigResponseBody() = default ;
    DescribeAutoFixConfigResponseBody(const DescribeAutoFixConfigResponseBody &) = default ;
    DescribeAutoFixConfigResponseBody(DescribeAutoFixConfigResponseBody &&) = default ;
    DescribeAutoFixConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAutoFixConfigResponseBody() = default ;
    DescribeAutoFixConfigResponseBody& operator=(const DescribeAutoFixConfigResponseBody &) = default ;
    DescribeAutoFixConfigResponseBody& operator=(DescribeAutoFixConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AllRule, allRule_);
        DARABONBA_PTR_TO_JSON(AllUuid, allUuid_);
        DARABONBA_PTR_TO_JSON(ConfigId, configId_);
        DARABONBA_PTR_TO_JSON(Enable, enable_);
        DARABONBA_PTR_TO_JSON(FixInterval, fixInterval_);
        DARABONBA_PTR_TO_JSON(Necessity, necessity_);
        DARABONBA_PTR_TO_JSON(NeedSnapshot, needSnapshot_);
        DARABONBA_PTR_TO_JSON(PeriodUnit, periodUnit_);
        DARABONBA_PTR_TO_JSON(Rules, rules_);
        DARABONBA_PTR_TO_JSON(SnapshotName, snapshotName_);
        DARABONBA_PTR_TO_JSON(SnapshotTime, snapshotTime_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(TargetEndTime, targetEndTime_);
        DARABONBA_PTR_TO_JSON(TargetStartTime, targetStartTime_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(Uuids, uuids_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AllRule, allRule_);
        DARABONBA_PTR_FROM_JSON(AllUuid, allUuid_);
        DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
        DARABONBA_PTR_FROM_JSON(Enable, enable_);
        DARABONBA_PTR_FROM_JSON(FixInterval, fixInterval_);
        DARABONBA_PTR_FROM_JSON(Necessity, necessity_);
        DARABONBA_PTR_FROM_JSON(NeedSnapshot, needSnapshot_);
        DARABONBA_PTR_FROM_JSON(PeriodUnit, periodUnit_);
        DARABONBA_PTR_FROM_JSON(Rules, rules_);
        DARABONBA_PTR_FROM_JSON(SnapshotName, snapshotName_);
        DARABONBA_PTR_FROM_JSON(SnapshotTime, snapshotTime_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(TargetEndTime, targetEndTime_);
        DARABONBA_PTR_FROM_JSON(TargetStartTime, targetStartTime_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(Uuids, uuids_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Rules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Rules& obj) { 
          DARABONBA_PTR_TO_JSON(AliasName, aliasName_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Rules& obj) { 
          DARABONBA_PTR_FROM_JSON(AliasName, aliasName_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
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
        virtual bool empty() const override { return this->aliasName_ == nullptr
        && this->name_ == nullptr && this->type_ == nullptr; };
        // aliasName Field Functions 
        bool hasAliasName() const { return this->aliasName_ != nullptr;};
        void deleteAliasName() { this->aliasName_ = nullptr;};
        inline string getAliasName() const { DARABONBA_PTR_GET_DEFAULT(aliasName_, "") };
        inline Rules& setAliasName(string aliasName) { DARABONBA_PTR_SET_VALUE(aliasName_, aliasName) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Rules& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Rules& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The vulnerability alias.
        shared_ptr<string> aliasName_ {};
        // The vulnerability name.
        shared_ptr<string> name_ {};
        // The vulnerability type. Valid values:
        // - **cve**: Linux software vulnerability
        // - **sys**: Windows system vulnerability
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->allRule_ == nullptr
        && this->allUuid_ == nullptr && this->configId_ == nullptr && this->enable_ == nullptr && this->fixInterval_ == nullptr && this->necessity_ == nullptr
        && this->needSnapshot_ == nullptr && this->periodUnit_ == nullptr && this->rules_ == nullptr && this->snapshotName_ == nullptr && this->snapshotTime_ == nullptr
        && this->startTime_ == nullptr && this->targetEndTime_ == nullptr && this->targetStartTime_ == nullptr && this->type_ == nullptr && this->uuids_ == nullptr; };
      // allRule Field Functions 
      bool hasAllRule() const { return this->allRule_ != nullptr;};
      void deleteAllRule() { this->allRule_ = nullptr;};
      inline int32_t getAllRule() const { DARABONBA_PTR_GET_DEFAULT(allRule_, 0) };
      inline Data& setAllRule(int32_t allRule) { DARABONBA_PTR_SET_VALUE(allRule_, allRule) };


      // allUuid Field Functions 
      bool hasAllUuid() const { return this->allUuid_ != nullptr;};
      void deleteAllUuid() { this->allUuid_ = nullptr;};
      inline int32_t getAllUuid() const { DARABONBA_PTR_GET_DEFAULT(allUuid_, 0) };
      inline Data& setAllUuid(int32_t allUuid) { DARABONBA_PTR_SET_VALUE(allUuid_, allUuid) };


      // configId Field Functions 
      bool hasConfigId() const { return this->configId_ != nullptr;};
      void deleteConfigId() { this->configId_ = nullptr;};
      inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
      inline Data& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline int32_t getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, 0) };
      inline Data& setEnable(int32_t enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // fixInterval Field Functions 
      bool hasFixInterval() const { return this->fixInterval_ != nullptr;};
      void deleteFixInterval() { this->fixInterval_ = nullptr;};
      inline int32_t getFixInterval() const { DARABONBA_PTR_GET_DEFAULT(fixInterval_, 0) };
      inline Data& setFixInterval(int32_t fixInterval) { DARABONBA_PTR_SET_VALUE(fixInterval_, fixInterval) };


      // necessity Field Functions 
      bool hasNecessity() const { return this->necessity_ != nullptr;};
      void deleteNecessity() { this->necessity_ = nullptr;};
      inline string getNecessity() const { DARABONBA_PTR_GET_DEFAULT(necessity_, "") };
      inline Data& setNecessity(string necessity) { DARABONBA_PTR_SET_VALUE(necessity_, necessity) };


      // needSnapshot Field Functions 
      bool hasNeedSnapshot() const { return this->needSnapshot_ != nullptr;};
      void deleteNeedSnapshot() { this->needSnapshot_ = nullptr;};
      inline int32_t getNeedSnapshot() const { DARABONBA_PTR_GET_DEFAULT(needSnapshot_, 0) };
      inline Data& setNeedSnapshot(int32_t needSnapshot) { DARABONBA_PTR_SET_VALUE(needSnapshot_, needSnapshot) };


      // periodUnit Field Functions 
      bool hasPeriodUnit() const { return this->periodUnit_ != nullptr;};
      void deletePeriodUnit() { this->periodUnit_ = nullptr;};
      inline string getPeriodUnit() const { DARABONBA_PTR_GET_DEFAULT(periodUnit_, "") };
      inline Data& setPeriodUnit(string periodUnit) { DARABONBA_PTR_SET_VALUE(periodUnit_, periodUnit) };


      // rules Field Functions 
      bool hasRules() const { return this->rules_ != nullptr;};
      void deleteRules() { this->rules_ = nullptr;};
      inline const vector<Data::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<Data::Rules>) };
      inline vector<Data::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<Data::Rules>) };
      inline Data& setRules(const vector<Data::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
      inline Data& setRules(vector<Data::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


      // snapshotName Field Functions 
      bool hasSnapshotName() const { return this->snapshotName_ != nullptr;};
      void deleteSnapshotName() { this->snapshotName_ = nullptr;};
      inline string getSnapshotName() const { DARABONBA_PTR_GET_DEFAULT(snapshotName_, "") };
      inline Data& setSnapshotName(string snapshotName) { DARABONBA_PTR_SET_VALUE(snapshotName_, snapshotName) };


      // snapshotTime Field Functions 
      bool hasSnapshotTime() const { return this->snapshotTime_ != nullptr;};
      void deleteSnapshotTime() { this->snapshotTime_ = nullptr;};
      inline int32_t getSnapshotTime() const { DARABONBA_PTR_GET_DEFAULT(snapshotTime_, 0) };
      inline Data& setSnapshotTime(int32_t snapshotTime) { DARABONBA_PTR_SET_VALUE(snapshotTime_, snapshotTime) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
      inline Data& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // targetEndTime Field Functions 
      bool hasTargetEndTime() const { return this->targetEndTime_ != nullptr;};
      void deleteTargetEndTime() { this->targetEndTime_ = nullptr;};
      inline int32_t getTargetEndTime() const { DARABONBA_PTR_GET_DEFAULT(targetEndTime_, 0) };
      inline Data& setTargetEndTime(int32_t targetEndTime) { DARABONBA_PTR_SET_VALUE(targetEndTime_, targetEndTime) };


      // targetStartTime Field Functions 
      bool hasTargetStartTime() const { return this->targetStartTime_ != nullptr;};
      void deleteTargetStartTime() { this->targetStartTime_ = nullptr;};
      inline int32_t getTargetStartTime() const { DARABONBA_PTR_GET_DEFAULT(targetStartTime_, 0) };
      inline Data& setTargetStartTime(int32_t targetStartTime) { DARABONBA_PTR_SET_VALUE(targetStartTime_, targetStartTime) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // uuids Field Functions 
      bool hasUuids() const { return this->uuids_ != nullptr;};
      void deleteUuids() { this->uuids_ = nullptr;};
      inline const vector<string> & getUuids() const { DARABONBA_PTR_GET_CONST(uuids_, vector<string>) };
      inline vector<string> getUuids() { DARABONBA_PTR_GET(uuids_, vector<string>) };
      inline Data& setUuids(const vector<string> & uuids) { DARABONBA_PTR_SET_VALUE(uuids_, uuids) };
      inline Data& setUuids(vector<string> && uuids) { DARABONBA_PTR_SET_RVALUE(uuids_, uuids) };


    protected:
      // Specifies whether to fix all vulnerabilities. Valid values:
      // - **0**: no. Only the vulnerabilities specified by Rules are fixed.
      // - **1**: yes.
      shared_ptr<int32_t> allRule_ {};
      // Specifies whether the configuration applies to all assets. Valid values:
      // - **0**: no. The configuration applies only to the assets specified by Uuids.
      // - **1**: yes.
      shared_ptr<int32_t> allUuid_ {};
      // The ID of the automatic fix configuration.
      shared_ptr<string> configId_ {};
      // Specifies whether the automatic fix configuration is enabled. Valid values:
      // - **0**: disabled
      // - **1**: enabled
      shared_ptr<int32_t> enable_ {};
      // The interval of the fix cycle. This parameter is used together with PeriodUnit. Default value: 1.
      shared_ptr<int32_t> fixInterval_ {};
      // The priority levels of the vulnerabilities to be fixed. Separate multiple levels with commas (,). Valid values:
      // - **asap**: high
      // - **later**: medium
      // - **nntf**: low
      shared_ptr<string> necessity_ {};
      // Specifies whether to create a snapshot before fixing. Valid values:
      // - **0**: no
      // - **1**: yes
      shared_ptr<int32_t> needSnapshot_ {};
      // The unit of the fix cycle. Valid values:
      // - **day**: day
      // - **week**: week
      // Default value: **day**.
      shared_ptr<string> periodUnit_ {};
      // The list of vulnerability rules for automatic fixing.
      shared_ptr<vector<Data::Rules>> rules_ {};
      // The name of the snapshot created during the fix operation.
      shared_ptr<string> snapshotName_ {};
      // The retention period in days for the snapshot created before fixing.
      shared_ptr<int32_t> snapshotTime_ {};
      // The start time of the automatic fix task. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> startTime_ {};
      // The end hour of the daily execution window for the fix task. Valid values: 0 to 24. Default value: 24.
      shared_ptr<int32_t> targetEndTime_ {};
      // The start hour of the daily execution window for the fix task. Valid values: 0 to 24. Default value: 0.
      shared_ptr<int32_t> targetStartTime_ {};
      // The type of the automatic fix task. Valid values:
      // - **cron**: periodic task
      // - **once**: one-time task
      shared_ptr<string> type_ {};
      // The list of UUIDs of the assets to which the configuration applies.
      shared_ptr<vector<string>> uuids_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeAutoFixConfigResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeAutoFixConfigResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeAutoFixConfigResponseBody::Data) };
    inline DescribeAutoFixConfigResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeAutoFixConfigResponseBody::Data) };
    inline DescribeAutoFixConfigResponseBody& setData(const DescribeAutoFixConfigResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeAutoFixConfigResponseBody& setData(DescribeAutoFixConfigResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAutoFixConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeAutoFixConfigResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code. A value of **200** indicates success, whereas any other value indicates failure. You can use this field to identify the cause of the failure.
    shared_ptr<string> code_ {};
    // The automatic fix configuration information.
    shared_ptr<DescribeAutoFixConfigResponseBody::Data> data_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the API call is successful. Valid values:
    // - **true**: The API call succeeded.
    // - **false**: The API call failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
