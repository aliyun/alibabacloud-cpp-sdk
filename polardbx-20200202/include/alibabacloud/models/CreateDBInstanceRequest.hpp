// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDBINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDBINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardbx20200202
{
namespace Models
{
  class CreateDBInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDBInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(CNNodeCount, CNNodeCount_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(CnClass, cnClass_);
      DARABONBA_PTR_TO_JSON(CpuType, cpuType_);
      DARABONBA_PTR_TO_JSON(DBNodeClass, DBNodeClass_);
      DARABONBA_PTR_TO_JSON(DBNodeCount, DBNodeCount_);
      DARABONBA_PTR_TO_JSON(DNNodeCount, DNNodeCount_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DnClass, dnClass_);
      DARABONBA_PTR_TO_JSON(DnStorageSpace, dnStorageSpace_);
      DARABONBA_PTR_TO_JSON(EngineVersion, engineVersion_);
      DARABONBA_PTR_TO_JSON(ExtraParams, extraParams_);
      DARABONBA_PTR_TO_JSON(IsColumnarReadDBInstance, isColumnarReadDBInstance_);
      DARABONBA_PTR_TO_JSON(IsReadDBInstance, isReadDBInstance_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(OriginMinorVersion, originMinorVersion_);
      DARABONBA_PTR_TO_JSON(PayType, payType_);
      DARABONBA_PTR_TO_JSON(Period, period_);
      DARABONBA_PTR_TO_JSON(PrimaryDBInstanceName, primaryDBInstanceName_);
      DARABONBA_PTR_TO_JSON(PrimaryZone, primaryZone_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(SecondaryZone, secondaryZone_);
      DARABONBA_PTR_TO_JSON(Series, series_);
      DARABONBA_PTR_TO_JSON(ServerlessConfiguration, serverlessConfiguration_);
      DARABONBA_PTR_TO_JSON(SpecCategory, specCategory_);
      DARABONBA_PTR_TO_JSON(SpecificationComplete, specificationComplete_);
      DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      DARABONBA_PTR_TO_JSON(TertiaryZone, tertiaryZone_);
      DARABONBA_PTR_TO_JSON(TopologyType, topologyType_);
      DARABONBA_PTR_TO_JSON(UsedTime, usedTime_);
      DARABONBA_PTR_TO_JSON(VPCId, VPCId_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDBInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(CNNodeCount, CNNodeCount_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(CnClass, cnClass_);
      DARABONBA_PTR_FROM_JSON(CpuType, cpuType_);
      DARABONBA_PTR_FROM_JSON(DBNodeClass, DBNodeClass_);
      DARABONBA_PTR_FROM_JSON(DBNodeCount, DBNodeCount_);
      DARABONBA_PTR_FROM_JSON(DNNodeCount, DNNodeCount_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DnClass, dnClass_);
      DARABONBA_PTR_FROM_JSON(DnStorageSpace, dnStorageSpace_);
      DARABONBA_PTR_FROM_JSON(EngineVersion, engineVersion_);
      DARABONBA_PTR_FROM_JSON(ExtraParams, extraParams_);
      DARABONBA_PTR_FROM_JSON(IsColumnarReadDBInstance, isColumnarReadDBInstance_);
      DARABONBA_PTR_FROM_JSON(IsReadDBInstance, isReadDBInstance_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(OriginMinorVersion, originMinorVersion_);
      DARABONBA_PTR_FROM_JSON(PayType, payType_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
      DARABONBA_PTR_FROM_JSON(PrimaryDBInstanceName, primaryDBInstanceName_);
      DARABONBA_PTR_FROM_JSON(PrimaryZone, primaryZone_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SecondaryZone, secondaryZone_);
      DARABONBA_PTR_FROM_JSON(Series, series_);
      DARABONBA_PTR_FROM_JSON(ServerlessConfiguration, serverlessConfiguration_);
      DARABONBA_PTR_FROM_JSON(SpecCategory, specCategory_);
      DARABONBA_PTR_FROM_JSON(SpecificationComplete, specificationComplete_);
      DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      DARABONBA_PTR_FROM_JSON(TertiaryZone, tertiaryZone_);
      DARABONBA_PTR_FROM_JSON(TopologyType, topologyType_);
      DARABONBA_PTR_FROM_JSON(UsedTime, usedTime_);
      DARABONBA_PTR_FROM_JSON(VPCId, VPCId_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    CreateDBInstanceRequest() = default ;
    CreateDBInstanceRequest(const CreateDBInstanceRequest &) = default ;
    CreateDBInstanceRequest(CreateDBInstanceRequest &&) = default ;
    CreateDBInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDBInstanceRequest() = default ;
    CreateDBInstanceRequest& operator=(const CreateDBInstanceRequest &) = default ;
    CreateDBInstanceRequest& operator=(CreateDBInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ServerlessConfiguration : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ServerlessConfiguration& obj) { 
        DARABONBA_PTR_TO_JSON(DnBaselinePcu, dnBaselinePcu_);
        DARABONBA_PTR_TO_JSON(DnMaxPcu, dnMaxPcu_);
        DARABONBA_PTR_TO_JSON(RuleTemplateVersion, ruleTemplateVersion_);
        DARABONBA_PTR_TO_JSON(Rules, rules_);
        DARABONBA_PTR_TO_JSON(ServerlessMode, serverlessMode_);
      };
      friend void from_json(const Darabonba::Json& j, ServerlessConfiguration& obj) { 
        DARABONBA_PTR_FROM_JSON(DnBaselinePcu, dnBaselinePcu_);
        DARABONBA_PTR_FROM_JSON(DnMaxPcu, dnMaxPcu_);
        DARABONBA_PTR_FROM_JSON(RuleTemplateVersion, ruleTemplateVersion_);
        DARABONBA_PTR_FROM_JSON(Rules, rules_);
        DARABONBA_PTR_FROM_JSON(ServerlessMode, serverlessMode_);
      };
      ServerlessConfiguration() = default ;
      ServerlessConfiguration(const ServerlessConfiguration &) = default ;
      ServerlessConfiguration(ServerlessConfiguration &&) = default ;
      ServerlessConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ServerlessConfiguration() = default ;
      ServerlessConfiguration& operator=(const ServerlessConfiguration &) = default ;
      ServerlessConfiguration& operator=(ServerlessConfiguration &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Rules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Rules& obj) { 
          DARABONBA_PTR_TO_JSON(Category, category_);
          DARABONBA_PTR_TO_JSON(MetricExpressions, metricExpressions_);
          DARABONBA_PTR_TO_JSON(RuleNum, ruleNum_);
          DARABONBA_PTR_TO_JSON(SilencePeriod, silencePeriod_);
          DARABONBA_PTR_TO_JSON(Window, window_);
        };
        friend void from_json(const Darabonba::Json& j, Rules& obj) { 
          DARABONBA_PTR_FROM_JSON(Category, category_);
          DARABONBA_PTR_FROM_JSON(MetricExpressions, metricExpressions_);
          DARABONBA_PTR_FROM_JSON(RuleNum, ruleNum_);
          DARABONBA_PTR_FROM_JSON(SilencePeriod, silencePeriod_);
          DARABONBA_PTR_FROM_JSON(Window, window_);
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
        class MetricExpressions : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const MetricExpressions& obj) { 
            DARABONBA_PTR_TO_JSON(Metric, metric_);
            DARABONBA_PTR_TO_JSON(Operator, operator_);
            DARABONBA_PTR_TO_JSON(Threshold, threshold_);
          };
          friend void from_json(const Darabonba::Json& j, MetricExpressions& obj) { 
            DARABONBA_PTR_FROM_JSON(Metric, metric_);
            DARABONBA_PTR_FROM_JSON(Operator, operator_);
            DARABONBA_PTR_FROM_JSON(Threshold, threshold_);
          };
          MetricExpressions() = default ;
          MetricExpressions(const MetricExpressions &) = default ;
          MetricExpressions(MetricExpressions &&) = default ;
          MetricExpressions(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~MetricExpressions() = default ;
          MetricExpressions& operator=(const MetricExpressions &) = default ;
          MetricExpressions& operator=(MetricExpressions &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->metric_ == nullptr
        && this->operator_ == nullptr && this->threshold_ == nullptr; };
          // metric Field Functions 
          bool hasMetric() const { return this->metric_ != nullptr;};
          void deleteMetric() { this->metric_ = nullptr;};
          inline string getMetric() const { DARABONBA_PTR_GET_DEFAULT(metric_, "") };
          inline MetricExpressions& setMetric(string metric) { DARABONBA_PTR_SET_VALUE(metric_, metric) };


          // operator Field Functions 
          bool hasOperator() const { return this->operator_ != nullptr;};
          void deleteOperator() { this->operator_ = nullptr;};
          inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
          inline MetricExpressions& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


          // threshold Field Functions 
          bool hasThreshold() const { return this->threshold_ != nullptr;};
          void deleteThreshold() { this->threshold_ = nullptr;};
          inline double getThreshold() const { DARABONBA_PTR_GET_DEFAULT(threshold_, 0.0) };
          inline MetricExpressions& setThreshold(double threshold) { DARABONBA_PTR_SET_VALUE(threshold_, threshold) };


        protected:
          // The name of the metric, such as cpu_usage.
          shared_ptr<string> metric_ {};
          // The comparison operator for the metric.
          shared_ptr<string> operator_ {};
          // The threshold that triggers the metric. The CPU utilization is expressed as a percentage.
          shared_ptr<double> threshold_ {};
        };

        virtual bool empty() const override { return this->category_ == nullptr
        && this->metricExpressions_ == nullptr && this->ruleNum_ == nullptr && this->silencePeriod_ == nullptr && this->window_ == nullptr; };
        // category Field Functions 
        bool hasCategory() const { return this->category_ != nullptr;};
        void deleteCategory() { this->category_ = nullptr;};
        inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
        inline Rules& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


        // metricExpressions Field Functions 
        bool hasMetricExpressions() const { return this->metricExpressions_ != nullptr;};
        void deleteMetricExpressions() { this->metricExpressions_ = nullptr;};
        inline const vector<Rules::MetricExpressions> & getMetricExpressions() const { DARABONBA_PTR_GET_CONST(metricExpressions_, vector<Rules::MetricExpressions>) };
        inline vector<Rules::MetricExpressions> getMetricExpressions() { DARABONBA_PTR_GET(metricExpressions_, vector<Rules::MetricExpressions>) };
        inline Rules& setMetricExpressions(const vector<Rules::MetricExpressions> & metricExpressions) { DARABONBA_PTR_SET_VALUE(metricExpressions_, metricExpressions) };
        inline Rules& setMetricExpressions(vector<Rules::MetricExpressions> && metricExpressions) { DARABONBA_PTR_SET_RVALUE(metricExpressions_, metricExpressions) };


        // ruleNum Field Functions 
        bool hasRuleNum() const { return this->ruleNum_ != nullptr;};
        void deleteRuleNum() { this->ruleNum_ = nullptr;};
        inline int32_t getRuleNum() const { DARABONBA_PTR_GET_DEFAULT(ruleNum_, 0) };
        inline Rules& setRuleNum(int32_t ruleNum) { DARABONBA_PTR_SET_VALUE(ruleNum_, ruleNum) };


        // silencePeriod Field Functions 
        bool hasSilencePeriod() const { return this->silencePeriod_ != nullptr;};
        void deleteSilencePeriod() { this->silencePeriod_ = nullptr;};
        inline int32_t getSilencePeriod() const { DARABONBA_PTR_GET_DEFAULT(silencePeriod_, 0) };
        inline Rules& setSilencePeriod(int32_t silencePeriod) { DARABONBA_PTR_SET_VALUE(silencePeriod_, silencePeriod) };


        // window Field Functions 
        bool hasWindow() const { return this->window_ != nullptr;};
        void deleteWindow() { this->window_ = nullptr;};
        inline int32_t getWindow() const { DARABONBA_PTR_GET_DEFAULT(window_, 0) };
        inline Rules& setWindow(int32_t window) { DARABONBA_PTR_SET_VALUE(window_, window) };


      protected:
        // The category of the elastic scaling rule. Valid values:
        // - enlarge: scale-out.
        // - shrink: scale-in.
        shared_ptr<string> category_ {};
        // The list of metric expressions that trigger the rule.
        shared_ptr<vector<Rules::MetricExpressions>> metricExpressions_ {};
        // The rule number, which must be a positive integer.
        shared_ptr<int32_t> ruleNum_ {};
        // The silence period after the rule is triggered, in seconds.
        shared_ptr<int32_t> silencePeriod_ {};
        // The size of the calculation window for the rule.
        shared_ptr<int32_t> window_ {};
      };

      virtual bool empty() const override { return this->dnBaselinePcu_ == nullptr
        && this->dnMaxPcu_ == nullptr && this->ruleTemplateVersion_ == nullptr && this->rules_ == nullptr && this->serverlessMode_ == nullptr; };
      // dnBaselinePcu Field Functions 
      bool hasDnBaselinePcu() const { return this->dnBaselinePcu_ != nullptr;};
      void deleteDnBaselinePcu() { this->dnBaselinePcu_ = nullptr;};
      inline double getDnBaselinePcu() const { DARABONBA_PTR_GET_DEFAULT(dnBaselinePcu_, 0.0) };
      inline ServerlessConfiguration& setDnBaselinePcu(double dnBaselinePcu) { DARABONBA_PTR_SET_VALUE(dnBaselinePcu_, dnBaselinePcu) };


      // dnMaxPcu Field Functions 
      bool hasDnMaxPcu() const { return this->dnMaxPcu_ != nullptr;};
      void deleteDnMaxPcu() { this->dnMaxPcu_ = nullptr;};
      inline double getDnMaxPcu() const { DARABONBA_PTR_GET_DEFAULT(dnMaxPcu_, 0.0) };
      inline ServerlessConfiguration& setDnMaxPcu(double dnMaxPcu) { DARABONBA_PTR_SET_VALUE(dnMaxPcu_, dnMaxPcu) };


      // ruleTemplateVersion Field Functions 
      bool hasRuleTemplateVersion() const { return this->ruleTemplateVersion_ != nullptr;};
      void deleteRuleTemplateVersion() { this->ruleTemplateVersion_ = nullptr;};
      inline string getRuleTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(ruleTemplateVersion_, "") };
      inline ServerlessConfiguration& setRuleTemplateVersion(string ruleTemplateVersion) { DARABONBA_PTR_SET_VALUE(ruleTemplateVersion_, ruleTemplateVersion) };


      // rules Field Functions 
      bool hasRules() const { return this->rules_ != nullptr;};
      void deleteRules() { this->rules_ = nullptr;};
      inline const vector<ServerlessConfiguration::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<ServerlessConfiguration::Rules>) };
      inline vector<ServerlessConfiguration::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<ServerlessConfiguration::Rules>) };
      inline ServerlessConfiguration& setRules(const vector<ServerlessConfiguration::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
      inline ServerlessConfiguration& setRules(vector<ServerlessConfiguration::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


      // serverlessMode Field Functions 
      bool hasServerlessMode() const { return this->serverlessMode_ != nullptr;};
      void deleteServerlessMode() { this->serverlessMode_ = nullptr;};
      inline string getServerlessMode() const { DARABONBA_PTR_GET_DEFAULT(serverlessMode_, "") };
      inline ServerlessConfiguration& setServerlessMode(string serverlessMode) { DARABONBA_PTR_SET_VALUE(serverlessMode_, serverlessMode) };


    protected:
      // The baseline PCU for the data node (DN). Valid values: 0.5 to 32, in increments of 0.5. The value is strictly verified by the backend. The agile mode only supports DN elastic scaling, and scale-to-zero is not available.
      shared_ptr<double> dnBaselinePcu_ {};
      // The maximum PCU for the DN. Valid values: 0.5 to 32, in increments of 0.5. The value must be greater than DnBaselinePcu and is strictly verified by the backend.
      shared_ptr<double> dnMaxPcu_ {};
      // The version of the elastic scaling rule template. This parameter must be provided together with a non-empty Rules list.
      shared_ptr<string> ruleTemplateVersion_ {};
      // The list of elastic scaling rules. You must specify at least one valid rule.
      shared_ptr<vector<ServerlessConfiguration::Rules>> rules_ {};
      // The Serverless mode. Currently, only SENSITIVE for the Standard Edition agile mode is supported.
      shared_ptr<string> serverlessMode_ {};
    };

    virtual bool empty() const override { return this->autoRenew_ == nullptr
        && this->CNNodeCount_ == nullptr && this->clientToken_ == nullptr && this->cnClass_ == nullptr && this->cpuType_ == nullptr && this->DBNodeClass_ == nullptr
        && this->DBNodeCount_ == nullptr && this->DNNodeCount_ == nullptr && this->description_ == nullptr && this->dnClass_ == nullptr && this->dnStorageSpace_ == nullptr
        && this->engineVersion_ == nullptr && this->extraParams_ == nullptr && this->isColumnarReadDBInstance_ == nullptr && this->isReadDBInstance_ == nullptr && this->networkType_ == nullptr
        && this->originMinorVersion_ == nullptr && this->payType_ == nullptr && this->period_ == nullptr && this->primaryDBInstanceName_ == nullptr && this->primaryZone_ == nullptr
        && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->secondaryZone_ == nullptr && this->series_ == nullptr && this->serverlessConfiguration_ == nullptr
        && this->specCategory_ == nullptr && this->specificationComplete_ == nullptr && this->storageType_ == nullptr && this->tertiaryZone_ == nullptr && this->topologyType_ == nullptr
        && this->usedTime_ == nullptr && this->VPCId_ == nullptr && this->vSwitchId_ == nullptr && this->zoneId_ == nullptr; };
    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline bool getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, false) };
    inline CreateDBInstanceRequest& setAutoRenew(bool autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // CNNodeCount Field Functions 
    bool hasCNNodeCount() const { return this->CNNodeCount_ != nullptr;};
    void deleteCNNodeCount() { this->CNNodeCount_ = nullptr;};
    inline int32_t getCNNodeCount() const { DARABONBA_PTR_GET_DEFAULT(CNNodeCount_, 0) };
    inline CreateDBInstanceRequest& setCNNodeCount(int32_t CNNodeCount) { DARABONBA_PTR_SET_VALUE(CNNodeCount_, CNNodeCount) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateDBInstanceRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // cnClass Field Functions 
    bool hasCnClass() const { return this->cnClass_ != nullptr;};
    void deleteCnClass() { this->cnClass_ = nullptr;};
    inline string getCnClass() const { DARABONBA_PTR_GET_DEFAULT(cnClass_, "") };
    inline CreateDBInstanceRequest& setCnClass(string cnClass) { DARABONBA_PTR_SET_VALUE(cnClass_, cnClass) };


    // cpuType Field Functions 
    bool hasCpuType() const { return this->cpuType_ != nullptr;};
    void deleteCpuType() { this->cpuType_ = nullptr;};
    inline string getCpuType() const { DARABONBA_PTR_GET_DEFAULT(cpuType_, "") };
    inline CreateDBInstanceRequest& setCpuType(string cpuType) { DARABONBA_PTR_SET_VALUE(cpuType_, cpuType) };


    // DBNodeClass Field Functions 
    bool hasDBNodeClass() const { return this->DBNodeClass_ != nullptr;};
    void deleteDBNodeClass() { this->DBNodeClass_ = nullptr;};
    inline string getDBNodeClass() const { DARABONBA_PTR_GET_DEFAULT(DBNodeClass_, "") };
    inline CreateDBInstanceRequest& setDBNodeClass(string DBNodeClass) { DARABONBA_PTR_SET_VALUE(DBNodeClass_, DBNodeClass) };


    // DBNodeCount Field Functions 
    bool hasDBNodeCount() const { return this->DBNodeCount_ != nullptr;};
    void deleteDBNodeCount() { this->DBNodeCount_ = nullptr;};
    inline int32_t getDBNodeCount() const { DARABONBA_PTR_GET_DEFAULT(DBNodeCount_, 0) };
    inline CreateDBInstanceRequest& setDBNodeCount(int32_t DBNodeCount) { DARABONBA_PTR_SET_VALUE(DBNodeCount_, DBNodeCount) };


    // DNNodeCount Field Functions 
    bool hasDNNodeCount() const { return this->DNNodeCount_ != nullptr;};
    void deleteDNNodeCount() { this->DNNodeCount_ = nullptr;};
    inline int32_t getDNNodeCount() const { DARABONBA_PTR_GET_DEFAULT(DNNodeCount_, 0) };
    inline CreateDBInstanceRequest& setDNNodeCount(int32_t DNNodeCount) { DARABONBA_PTR_SET_VALUE(DNNodeCount_, DNNodeCount) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateDBInstanceRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // dnClass Field Functions 
    bool hasDnClass() const { return this->dnClass_ != nullptr;};
    void deleteDnClass() { this->dnClass_ = nullptr;};
    inline string getDnClass() const { DARABONBA_PTR_GET_DEFAULT(dnClass_, "") };
    inline CreateDBInstanceRequest& setDnClass(string dnClass) { DARABONBA_PTR_SET_VALUE(dnClass_, dnClass) };


    // dnStorageSpace Field Functions 
    bool hasDnStorageSpace() const { return this->dnStorageSpace_ != nullptr;};
    void deleteDnStorageSpace() { this->dnStorageSpace_ = nullptr;};
    inline string getDnStorageSpace() const { DARABONBA_PTR_GET_DEFAULT(dnStorageSpace_, "") };
    inline CreateDBInstanceRequest& setDnStorageSpace(string dnStorageSpace) { DARABONBA_PTR_SET_VALUE(dnStorageSpace_, dnStorageSpace) };


    // engineVersion Field Functions 
    bool hasEngineVersion() const { return this->engineVersion_ != nullptr;};
    void deleteEngineVersion() { this->engineVersion_ = nullptr;};
    inline string getEngineVersion() const { DARABONBA_PTR_GET_DEFAULT(engineVersion_, "") };
    inline CreateDBInstanceRequest& setEngineVersion(string engineVersion) { DARABONBA_PTR_SET_VALUE(engineVersion_, engineVersion) };


    // extraParams Field Functions 
    bool hasExtraParams() const { return this->extraParams_ != nullptr;};
    void deleteExtraParams() { this->extraParams_ = nullptr;};
    inline const map<string, string> & getExtraParams() const { DARABONBA_PTR_GET_CONST(extraParams_, map<string, string>) };
    inline map<string, string> getExtraParams() { DARABONBA_PTR_GET(extraParams_, map<string, string>) };
    inline CreateDBInstanceRequest& setExtraParams(const map<string, string> & extraParams) { DARABONBA_PTR_SET_VALUE(extraParams_, extraParams) };
    inline CreateDBInstanceRequest& setExtraParams(map<string, string> && extraParams) { DARABONBA_PTR_SET_RVALUE(extraParams_, extraParams) };


    // isColumnarReadDBInstance Field Functions 
    bool hasIsColumnarReadDBInstance() const { return this->isColumnarReadDBInstance_ != nullptr;};
    void deleteIsColumnarReadDBInstance() { this->isColumnarReadDBInstance_ = nullptr;};
    inline bool getIsColumnarReadDBInstance() const { DARABONBA_PTR_GET_DEFAULT(isColumnarReadDBInstance_, false) };
    inline CreateDBInstanceRequest& setIsColumnarReadDBInstance(bool isColumnarReadDBInstance) { DARABONBA_PTR_SET_VALUE(isColumnarReadDBInstance_, isColumnarReadDBInstance) };


    // isReadDBInstance Field Functions 
    bool hasIsReadDBInstance() const { return this->isReadDBInstance_ != nullptr;};
    void deleteIsReadDBInstance() { this->isReadDBInstance_ = nullptr;};
    inline bool getIsReadDBInstance() const { DARABONBA_PTR_GET_DEFAULT(isReadDBInstance_, false) };
    inline CreateDBInstanceRequest& setIsReadDBInstance(bool isReadDBInstance) { DARABONBA_PTR_SET_VALUE(isReadDBInstance_, isReadDBInstance) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline CreateDBInstanceRequest& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // originMinorVersion Field Functions 
    bool hasOriginMinorVersion() const { return this->originMinorVersion_ != nullptr;};
    void deleteOriginMinorVersion() { this->originMinorVersion_ = nullptr;};
    inline string getOriginMinorVersion() const { DARABONBA_PTR_GET_DEFAULT(originMinorVersion_, "") };
    inline CreateDBInstanceRequest& setOriginMinorVersion(string originMinorVersion) { DARABONBA_PTR_SET_VALUE(originMinorVersion_, originMinorVersion) };


    // payType Field Functions 
    bool hasPayType() const { return this->payType_ != nullptr;};
    void deletePayType() { this->payType_ = nullptr;};
    inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
    inline CreateDBInstanceRequest& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline string getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, "") };
    inline CreateDBInstanceRequest& setPeriod(string period) { DARABONBA_PTR_SET_VALUE(period_, period) };


    // primaryDBInstanceName Field Functions 
    bool hasPrimaryDBInstanceName() const { return this->primaryDBInstanceName_ != nullptr;};
    void deletePrimaryDBInstanceName() { this->primaryDBInstanceName_ = nullptr;};
    inline string getPrimaryDBInstanceName() const { DARABONBA_PTR_GET_DEFAULT(primaryDBInstanceName_, "") };
    inline CreateDBInstanceRequest& setPrimaryDBInstanceName(string primaryDBInstanceName) { DARABONBA_PTR_SET_VALUE(primaryDBInstanceName_, primaryDBInstanceName) };


    // primaryZone Field Functions 
    bool hasPrimaryZone() const { return this->primaryZone_ != nullptr;};
    void deletePrimaryZone() { this->primaryZone_ = nullptr;};
    inline string getPrimaryZone() const { DARABONBA_PTR_GET_DEFAULT(primaryZone_, "") };
    inline CreateDBInstanceRequest& setPrimaryZone(string primaryZone) { DARABONBA_PTR_SET_VALUE(primaryZone_, primaryZone) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateDBInstanceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateDBInstanceRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // secondaryZone Field Functions 
    bool hasSecondaryZone() const { return this->secondaryZone_ != nullptr;};
    void deleteSecondaryZone() { this->secondaryZone_ = nullptr;};
    inline string getSecondaryZone() const { DARABONBA_PTR_GET_DEFAULT(secondaryZone_, "") };
    inline CreateDBInstanceRequest& setSecondaryZone(string secondaryZone) { DARABONBA_PTR_SET_VALUE(secondaryZone_, secondaryZone) };


    // series Field Functions 
    bool hasSeries() const { return this->series_ != nullptr;};
    void deleteSeries() { this->series_ = nullptr;};
    inline string getSeries() const { DARABONBA_PTR_GET_DEFAULT(series_, "") };
    inline CreateDBInstanceRequest& setSeries(string series) { DARABONBA_PTR_SET_VALUE(series_, series) };


    // serverlessConfiguration Field Functions 
    bool hasServerlessConfiguration() const { return this->serverlessConfiguration_ != nullptr;};
    void deleteServerlessConfiguration() { this->serverlessConfiguration_ = nullptr;};
    inline const CreateDBInstanceRequest::ServerlessConfiguration & getServerlessConfiguration() const { DARABONBA_PTR_GET_CONST(serverlessConfiguration_, CreateDBInstanceRequest::ServerlessConfiguration) };
    inline CreateDBInstanceRequest::ServerlessConfiguration getServerlessConfiguration() { DARABONBA_PTR_GET(serverlessConfiguration_, CreateDBInstanceRequest::ServerlessConfiguration) };
    inline CreateDBInstanceRequest& setServerlessConfiguration(const CreateDBInstanceRequest::ServerlessConfiguration & serverlessConfiguration) { DARABONBA_PTR_SET_VALUE(serverlessConfiguration_, serverlessConfiguration) };
    inline CreateDBInstanceRequest& setServerlessConfiguration(CreateDBInstanceRequest::ServerlessConfiguration && serverlessConfiguration) { DARABONBA_PTR_SET_RVALUE(serverlessConfiguration_, serverlessConfiguration) };


    // specCategory Field Functions 
    bool hasSpecCategory() const { return this->specCategory_ != nullptr;};
    void deleteSpecCategory() { this->specCategory_ = nullptr;};
    inline string getSpecCategory() const { DARABONBA_PTR_GET_DEFAULT(specCategory_, "") };
    inline CreateDBInstanceRequest& setSpecCategory(string specCategory) { DARABONBA_PTR_SET_VALUE(specCategory_, specCategory) };


    // specificationComplete Field Functions 
    bool hasSpecificationComplete() const { return this->specificationComplete_ != nullptr;};
    void deleteSpecificationComplete() { this->specificationComplete_ = nullptr;};
    inline bool getSpecificationComplete() const { DARABONBA_PTR_GET_DEFAULT(specificationComplete_, false) };
    inline CreateDBInstanceRequest& setSpecificationComplete(bool specificationComplete) { DARABONBA_PTR_SET_VALUE(specificationComplete_, specificationComplete) };


    // storageType Field Functions 
    bool hasStorageType() const { return this->storageType_ != nullptr;};
    void deleteStorageType() { this->storageType_ = nullptr;};
    inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
    inline CreateDBInstanceRequest& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    // tertiaryZone Field Functions 
    bool hasTertiaryZone() const { return this->tertiaryZone_ != nullptr;};
    void deleteTertiaryZone() { this->tertiaryZone_ = nullptr;};
    inline string getTertiaryZone() const { DARABONBA_PTR_GET_DEFAULT(tertiaryZone_, "") };
    inline CreateDBInstanceRequest& setTertiaryZone(string tertiaryZone) { DARABONBA_PTR_SET_VALUE(tertiaryZone_, tertiaryZone) };


    // topologyType Field Functions 
    bool hasTopologyType() const { return this->topologyType_ != nullptr;};
    void deleteTopologyType() { this->topologyType_ = nullptr;};
    inline string getTopologyType() const { DARABONBA_PTR_GET_DEFAULT(topologyType_, "") };
    inline CreateDBInstanceRequest& setTopologyType(string topologyType) { DARABONBA_PTR_SET_VALUE(topologyType_, topologyType) };


    // usedTime Field Functions 
    bool hasUsedTime() const { return this->usedTime_ != nullptr;};
    void deleteUsedTime() { this->usedTime_ = nullptr;};
    inline int32_t getUsedTime() const { DARABONBA_PTR_GET_DEFAULT(usedTime_, 0) };
    inline CreateDBInstanceRequest& setUsedTime(int32_t usedTime) { DARABONBA_PTR_SET_VALUE(usedTime_, usedTime) };


    // VPCId Field Functions 
    bool hasVPCId() const { return this->VPCId_ != nullptr;};
    void deleteVPCId() { this->VPCId_ = nullptr;};
    inline string getVPCId() const { DARABONBA_PTR_GET_DEFAULT(VPCId_, "") };
    inline CreateDBInstanceRequest& setVPCId(string VPCId) { DARABONBA_PTR_SET_VALUE(VPCId_, VPCId) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateDBInstanceRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline CreateDBInstanceRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // Specifies whether to enable auto-renewal. Default value: true. Valid values:
    // - **true**: Enables auto-renewal.
    // - **false**: Disables auto-renewal.
    shared_ptr<bool> autoRenew_ {};
    // The number of compute nodes.
    shared_ptr<int32_t> CNNodeCount_ {};
    // The client token that is used to ensure the idempotence of the request. You can specify a unique value for each request.
    shared_ptr<string> clientToken_ {};
    // The compute node class. This parameter is required when you create an Enterprise Edition instance and is not required for a Standard Edition instance.
    // 
    // Enterprise Edition local node specifications:
    // 
    // - **polarx.x4.medium.2e**: 2 vCPUs, 8 GB (general-purpose)
    // - **polarx.x4.large.2e**: 4 vCPUs, 16 GB (general-purpose)
    // - **polarx.x4.xlarge.2e**: 8 vCPUs, 32 GB (general-purpose)
    // - **polarx.x4.2xlarge.2e**: 16 vCPUs, 64 GB (general-purpose)
    // - **polarx.x8.large.2e**: 4 vCPUs, 32 GB (dedicated)
    // - **polarx.x2.large.2x**: 8 vCPUs, 16 GB (dedicated)
    // - **polarx.x4.xlarge.2x**: 8 vCPUs, 32 GB (dedicated)
    // - **polarx.x8.xlarge.2e**: 8 vCPUs, 64 GB (dedicated)
    // - **polarx.x8.2xlarge.2e**: 16 vCPUs, 128 GB (dedicated)
    // - **polarx.x4.4xlarge.2e**: 32 vCPUs, 128 GB (dedicated)
    // - **polarx.x8.4xlarge.2e**: 32 vCPUs, 256 GB (dedicated)
    // - **polarx.st.8xlarge.2e**: 60 vCPUs, 470 GB (dedicated)
    // - **polarx.st.12xlarge.2e**: 90 vCPUs, 720 GB (dedicated)
    // 
    // 
    // Enterprise Edition cloud node specifications:
    // - **polarx.x4.medium.c2e**: 2 vCPUs, 8 GB (general-purpose)
    // - **polarx.x4.large.c2e**: 4 vCPUs, 16 GB (general-purpose)
    // - **polarx.x4.xlarge.c2e**: 8 vCPUs, 32 GB (general-purpose)
    // - **polarx.x4.2xlarge.c2e**: 16 vCPUs, 64 GB (general-purpose)
    // - **polarx.x8.large.c2e**: 4 vCPUs, 32 GB (dedicated)
    // - **polarx.x2.large.c2x**: 8 vCPUs, 16 GB (dedicated)
    // - **polarx.x4.xlarge.c2x**: 8 vCPUs, 32 GB (dedicated)
    // - **polarx.x8.xlarge.c2e**: 8 vCPUs, 64 GB (dedicated)
    // - **polarx.x8.2xlarge.c2e**: 16 vCPUs, 128 GB (dedicated)
    // - **polarx.x4.4xlarge.c2e**: 32 vCPUs, 128 GB (dedicated)
    // - **polarx.x8.4xlarge.c2e**: 32 vCPUs, 256 GB (dedicated)
    // - **polarx.st.8xlarge.c2e**: 60 vCPUs, 470 GB (dedicated)
    // - **polarx.st.12xlarge.c2e**: 90 vCPUs, 720 GB (dedicated)
    shared_ptr<string> cnClass_ {};
    // The CPU architecture type.
    shared_ptr<string> cpuType_ {};
    // The node class for the Standard Edition. This parameter is required when you create a Standard Edition instance and is not required for an Enterprise Edition instance.
    // 
    // Standard Edition local disk specifications:
    // - **mysql.n8.small.25**: 1 vCPU, 8 GB (general-purpose)
    // - **mysql.n2.medium.25**: 2 vCPUs, 4 GB (general-purpose)
    // - **mysql.n4.medium.25**: 2 vCPUs, 8 GB (general-purpose)
    // - **mysql.n8.medium.25**: 2 vCPUs, 16 GB (general-purpose)
    // - **mysql.n2.large.25**: 4 vCPUs, 8 GB (general-purpose)
    // - **mysql.n4.large.25**: 4 vCPUs, 16 GB (general-purpose)
    // - **mysql.n8.large.25**: 4 vCPUs, 32 GB (general-purpose)
    // - **mysql.n2.xlarge.25**: 8 vCPUs, 16 GB (general-purpose)
    // - **mysql.n4.xlarge.25**: 8 vCPUs, 32 GB (general-purpose)
    // - **mysql.n8.xlarge.25**: 8 vCPUs, 64 GB (general-purpose)
    // - **mysql.n2.2xlarge.25**: 16 vCPUs, 32 GB (general-purpose)
    // - **mysql.n4.2xlarge.25**: 16 vCPUs, 64 GB (general-purpose)
    // - **mysql.n8.2xlarge.25**: 16 vCPUs, 128 GB (general-purpose)
    // - **mysql.x2.medium.25**: 2 vCPUs, 4 GB (dedicated)
    // - **mysql.x4.medium.25**: 2 vCPUs, 8 GB (dedicated)
    // - **mysql.x8.medium.25**: 2 vCPUs, 16 GB (dedicated)
    // - **mysql.x2.large.25**: 4 vCPUs, 8 GB (dedicated)
    // - **mysql.x4.large.25**: 4 vCPUs, 16 GB (dedicated)
    // - **mysql.x8.large.25**: 4 vCPUs, 32 GB (dedicated)
    // - **mysql.x2.xlarge.25**: 8 vCPUs, 16 GB (dedicated)
    // - **mysql.x4.xlarge.25**: 8 vCPUs, 32 GB (dedicated)
    // - **mysql.x8.xlarge.25**: 8 vCPUs, 64 GB (dedicated)
    // - **mysql.x2.2xlarge.25**: 16 vCPUs, 32 GB (dedicated)
    // - **mysql.x4.2xlarge.25**: 16 vCPUs, 64 GB (dedicated)
    // - **mysql.x8.2xlarge.25**: 16 vCPUs, 128 GB (dedicated)
    // - **mysql.x4.4xlarge.25**: 32 vCPUs, 128 GB (dedicated)
    // - **mysql.x8.4xlarge.25**: 32 vCPUs, 256 GB (dedicated)
    // - **mysql.x4.8xlarge.25**: 64 vCPUs, 256 GB (dedicated)
    // - **mysql.x8.8xlarge.25**: 64 vCPUs, 512 GB (dedicated)
    // - **mysql.st.12xlarge.25**: 90 vCPUs, 720 GB (dedicated)
    // 
    // Standard Edition cloud disk specifications:
    // - **polarx.mysql.n2.medium.c25**: 2 vCPUs, 4 GB (general-purpose)
    // - **polarx.mysql.n4.medium.c25**: 2 vCPUs, 8 GB (general-purpose)
    // - **polarx.mysql.n8.medium.c25**: 2 vCPUs, 16 GB (general-purpose)
    // - **polarx.mysql.n2.large.c25**: 4 vCPUs, 8 GB (general-purpose)
    // - **polarx.mysql.n4.large.c25**: 4 vCPUs, 16 GB (general-purpose)
    // - **polarx.mysql.n8.large.c25**: 4 vCPUs, 32 GB (general-purpose)
    // - **polarx.mysql.n2.xlarge.c25**: 8 vCPUs, 16 GB (general-purpose)
    // - **polarx.mysql.n4.xlarge.c25**: 8 vCPUs, 32 GB (general-purpose)
    // - **polarx.mysql.n8.xlarge.c25**: 8 vCPUs, 64 GB (general-purpose)
    // - **polarx.mysql.x2.medium.c25**: 2 vCPUs, 4 GB (dedicated)
    // - **polarx.mysql.x4.medium.c25**: 2 vCPUs, 8 GB (dedicated)
    // - **polarx.mysql.x8.medium.c25**: 2 vCPUs, 16 GB (dedicated)
    // - **polarx.mysql.x2.large.c25**: 4 vCPUs, 8 GB (dedicated)
    // - **polarx.mysql.x4.large.c25**: 4 vCPUs, 16 GB (dedicated)
    // - **polarx.mysql.x8.large.c25**: 4 vCPUs, 32 GB (dedicated)
    // - **polarx.mysql.x2.xlarge.c25**: 8 vCPUs, 16 GB (dedicated)
    // - **polarx.mysql.x4.xlarge.c25**: 8 vCPUs, 32 GB (dedicated)
    // - **polarx.mysql.x8.xlarge.c25**: 8 vCPUs, 64 GB (dedicated)
    // - **polarx.mysql.x2.2xlarge.c25**: 16 vCPUs, 32 GB (dedicated)
    // - **polarx.mysql.x4.2xlarge.c25**: 16 vCPUs, 64 GB (dedicated)
    // - **polarx.mysql.x8.2xlarge.c25**: 16 vCPUs, 128 GB (dedicated)
    // - **polarx.mysql.x2.4xlarge.c25**: 32 vCPUs, 64 GB (dedicated)
    // - **polarx.mysql.x4.4xlarge.c25**: 32 vCPUs, 128 GB (dedicated)
    // - **polarx.mysql.x8.4xlarge.c25**: 32 vCPUs, 256 GB (dedicated)
    // - **polarx.mysql.x2.8xlarge.c25**: 64 vCPUs, 128 GB (dedicated)
    // - **polarx.mysql.x4.8xlarge.c25**: 64 vCPUs, 256 GB (dedicated)
    // - **polarx.mysql.x8.8xlarge.c25**: 64 vCPUs, 512 GB (dedicated)
    shared_ptr<string> DBNodeClass_ {};
    // The number of nodes in the instance. Valid values:
    // - Standard Edition: 1.
    // - Enterprise Edition: A value greater than or equal to 2.
    shared_ptr<int32_t> DBNodeCount_ {};
    // The number of storage nodes.
    shared_ptr<int32_t> DNNodeCount_ {};
    // The description of the database.
    shared_ptr<string> description_ {};
    // The storage node class. This parameter is required when you create an Enterprise Edition instance and is not required for a Standard Edition instance.
    // 
    // Enterprise Edition local node specifications:
    // 
    // - **mysql.n2.medium.25**: 2 vCPUs, 4 GB (general-purpose)
    // - **mysql.n4.medium.25**: 2 vCPUs, 8 GB (general-purpose)
    // - **mysql.n2.large.25**: 4 vCPUs, 8 GB (general-purpose)
    // - **mysql.n4.large.25**: 4 vCPUs, 16 GB (general-purpose)
    // - **mysql.n4.xlarge.25**: 8 vCPUs, 32 GB (general-purpose)
    // - **mysql.n4.2xlarge.25**: 16 vCPUs, 64 GB (general-purpose)
    // - **mysql.x4.large.25**: 4 vCPUs, 16 GB (dedicated)
    // - **mysql.x8.large.25**: 4 vCPUs, 32 GB (dedicated)
    // - **mysql.x2.xlarge.25**: 8 vCPUs, 16 GB (dedicated)
    // - **mysql.x8.xlarge.25**: 8 vCPUs, 64 GB (dedicated)
    // - **mysql.x8.2xlarge.25**: 16 vCPUs, 128 GB (dedicated)
    // - **mysql.x4.4xlarge.25**: 32 vCPUs, 128 GB (dedicated)
    // - **mysql.x8.4xlarge.25**: 32 vCPUs, 256 GB (dedicated)
    // - **mysql.st.8xlarge.25**: 60 vCPUs, 470 GB (dedicated)
    // - **mysql.st.12xlarge.25**: 90 vCPUs, 720 GB (dedicated)
    // - **mysql.x8.45xlarge.25**: 180 vCPUs, 1440 GB (dedicated)
    // - **mysql.x8.60xlarge.25**: 240 vCPUs, 1920 GB (dedicated)
    // 
    // 
    // Enterprise Edition cloud node specifications:
    // 
    // - **polarx.mysql.n2.medium.c25**: 2 vCPUs, 4 GB (general-purpose)
    // - **polarx.mysql.n4.medium.c25**: 2 vCPUs, 8 GB (general-purpose)
    // - **polarx.mysql.n2.large.c25**: 4 vCPUs, 8 GB (general-purpose)
    // - **polarx.mysql.n4.large.c25**: 4 vCPUs, 16 GB (general-purpose)
    // - **polarx.mysql.n4.xlarge.c25**: 8 vCPUs, 32 GB (general-purpose)
    // - **polarx.mysql.n4.2xlarge.c25**: 16 vCPUs, 64 GB (general-purpose)
    // - **polarx.mysql.x4.large.c25**: 4 vCPUs, 16 GB (dedicated)
    // - **polarx.mysql.x8.large.c25**: 4 vCPUs, 32 GB (dedicated)
    // - **polarx.mysql.x2.xlarge.c25**: 8 vCPUs, 16 GB (dedicated)
    // - **polarx.mysql.x8.xlarge.c25**: 8 vCPUs, 64 GB (dedicated)
    // - **polarx.mysql.x8.2xlarge.c25**: 16 vCPUs, 128 GB (dedicated)
    // - **polarx.mysql.x4.4xlarge.c25**: 32 vCPUs, 128 GB (dedicated)
    // - **polarx.mysql.x8.4xlarge.c25**: 32 vCPUs, 256 GB (dedicated)
    // - **polarx.mysql.st.8xlarge.c25**: 60 vCPUs, 470 GB (dedicated)
    // - **polarx.mysql.st.12xlarge.c25**: 90 vCPUs, 720 GB (dedicated)
    // - **polarx.mysql.x8.45xlarge.c25**: 180 vCPUs, 1440 GB (dedicated)
    // - **polarx.mysql.x8.60xlarge.c25**: 240 vCPUs, 1920 GB (dedicated)
    shared_ptr<string> dnClass_ {};
    // The disk space size of the storage node.
    shared_ptr<string> dnStorageSpace_ {};
    // The MySQL DPI engine version. Valid values: 5.7 and 8.0.
    // 
    // This parameter is required.
    shared_ptr<string> engineVersion_ {};
    // The extra parameters.
    shared_ptr<map<string, string>> extraParams_ {};
    // Specifies whether the created instance is a column store read-only instance.
    shared_ptr<bool> isColumnarReadDBInstance_ {};
    // Specifies whether the instance is a read-only instance. Valid values:
    // - **true**: The instance is a read-only instance.
    // - **false**: The instance is not a read-only instance.
    shared_ptr<bool> isReadDBInstance_ {};
    // The network type. Only VPC is supported.
    shared_ptr<string> networkType_ {};
    // The minor version number. This parameter is generally not required.
    shared_ptr<string> originMinorVersion_ {};
    // The billing method of the instance. Valid values:
    // - **PREPAY**: Subscription.
    // - **POSTPAY**: Pay-as-you-go.
    // 
    // This parameter is required.
    shared_ptr<string> payType_ {};
    // The billing cycle. For subscription instances, valid values are Year and Month. For pay-as-you-go instances, the default value is Hour.
    shared_ptr<string> period_ {};
    // The name of the primary instance. This parameter is required if the instance is a read-only instance.
    shared_ptr<string> primaryDBInstanceName_ {};
    // The primary zone.
    shared_ptr<string> primaryZone_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The resource group ID. This parameter can be left empty and is currently not supported.
    shared_ptr<string> resourceGroupId_ {};
    // The secondary zone.
    shared_ptr<string> secondaryZone_ {};
    // The edition of the instance. Valid values:
    // - enterprise: Enterprise Edition.
    // - standard: Standard Edition.
    shared_ptr<string> series_ {};
    // The Serverless configuration. This parameter is required when PayType is set to Serverless. Only the Standard Edition with agile DN Serverless is supported. The CN PCU field is not supported. The classCode uses 1 PCU as the resource unit. DnBaselinePcu is configured independently, and the initial resources are calculated by multiplying the unit resources by DnBaselinePcu. The valid range for users is 0.5 to 32 PCUs. The scale-to-zero feature is not available.
    shared_ptr<CreateDBInstanceRequest::ServerlessConfiguration> serverlessConfiguration_ {};
    // The specification category. Valid values: general, exclusive, col_general, and col_exclusive. This parameter is required when SpecificationComplete is set to true.
    shared_ptr<string> specCategory_ {};
    // Specifies whether to enable the complete specification selection mode. If this parameter is set to true, the backend uses the SpecCategory and all specification parameters provided by the caller, and no longer performs server-side specification inference.
    shared_ptr<bool> specificationComplete_ {};
    // The storage type. Valid values:
    // - custom_local_ssd: Local disk.
    // - cloud_auto: Cloud disk.
    shared_ptr<string> storageType_ {};
    // The tertiary active zone in a Three-zone deployment.
    shared_ptr<string> tertiaryZone_ {};
    // The topology type. Valid values:
    // - **3azones**: Three-zone deployment (three active zones).
    // - **1azone**: Single-zone deployment (one active zone).
    // 
    // This parameter is required.
    shared_ptr<string> topologyType_ {};
    // The subscription duration when the billing method is subscription. You can specify a duration in months or years.
    // 
    // > If Period is set to Year, valid values are 1, 2, and 3.
    shared_ptr<int32_t> usedTime_ {};
    // The VPC ID.
    shared_ptr<string> VPCId_ {};
    // The vSwitch ID.
    shared_ptr<string> vSwitchId_ {};
    // The zone ID of the instance.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardbx20200202
#endif
