// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASAPPLICATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASAPPLICATIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSasApplicationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasApplicationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Applications, applications_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasApplicationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Applications, applications_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeSasApplicationsResponseBody() = default ;
    DescribeSasApplicationsResponseBody(const DescribeSasApplicationsResponseBody &) = default ;
    DescribeSasApplicationsResponseBody(DescribeSasApplicationsResponseBody &&) = default ;
    DescribeSasApplicationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasApplicationsResponseBody() = default ;
    DescribeSasApplicationsResponseBody& operator=(const DescribeSasApplicationsResponseBody &) = default ;
    DescribeSasApplicationsResponseBody& operator=(DescribeSasApplicationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Applications : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Applications& obj) { 
        DARABONBA_PTR_TO_JSON(ApplicationConfig, applicationConfig_);
        DARABONBA_PTR_TO_JSON(ApplicationId, applicationId_);
        DARABONBA_PTR_TO_JSON(ApplicationName, applicationName_);
        DARABONBA_PTR_TO_JSON(ApplicationNote, applicationNote_);
        DARABONBA_PTR_TO_JSON(RaspType, raspType_);
      };
      friend void from_json(const Darabonba::Json& j, Applications& obj) { 
        DARABONBA_PTR_FROM_JSON(ApplicationConfig, applicationConfig_);
        DARABONBA_PTR_FROM_JSON(ApplicationId, applicationId_);
        DARABONBA_PTR_FROM_JSON(ApplicationName, applicationName_);
        DARABONBA_PTR_FROM_JSON(ApplicationNote, applicationNote_);
        DARABONBA_PTR_FROM_JSON(RaspType, raspType_);
      };
      Applications() = default ;
      Applications(const Applications &) = default ;
      Applications(Applications &&) = default ;
      Applications(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Applications() = default ;
      Applications& operator=(const Applications &) = default ;
      Applications& operator=(Applications &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ApplicationConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ApplicationConfig& obj) { 
          DARABONBA_PTR_TO_JSON(CheckTimeout, checkTimeout_);
          DARABONBA_PTR_TO_JSON(CheckTypes, checkTypes_);
          DARABONBA_PTR_TO_JSON(CloseMem, closeMem_);
          DARABONBA_PTR_TO_JSON(CloseMemEnable, closeMemEnable_);
          DARABONBA_PTR_TO_JSON(CloseWeak, closeWeak_);
          DARABONBA_PTR_TO_JSON(CloseWeakEnable, closeWeakEnable_);
          DARABONBA_PTR_TO_JSON(CustomHeader, customHeader_);
          DARABONBA_PTR_TO_JSON(DubboEnable, dubboEnable_);
          DARABONBA_PTR_TO_JSON(MonitorCpuMax, monitorCpuMax_);
          DARABONBA_PTR_TO_JSON(MonitorEnable, monitorEnable_);
          DARABONBA_PTR_TO_JSON(MonitorJvmMemoryAvailableMin, monitorJvmMemoryAvailableMin_);
          DARABONBA_PTR_TO_JSON(MonitorJvmMemoryPercentMax, monitorJvmMemoryPercentMax_);
          DARABONBA_PTR_TO_JSON(MultipartHardening, multipartHardening_);
          DARABONBA_PTR_TO_JSON(ProtectionMode, protectionMode_);
          DARABONBA_PTR_TO_JSON(ProtectionSwitch, protectionSwitch_);
          DARABONBA_PTR_TO_JSON(RuleGroupId, ruleGroupId_);
          DARABONBA_PTR_TO_JSON(URLCheckTimeout, URLCheckTimeout_);
          DARABONBA_PTR_TO_JSON(WhitelistAISwitch, whitelistAISwitch_);
        };
        friend void from_json(const Darabonba::Json& j, ApplicationConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(CheckTimeout, checkTimeout_);
          DARABONBA_PTR_FROM_JSON(CheckTypes, checkTypes_);
          DARABONBA_PTR_FROM_JSON(CloseMem, closeMem_);
          DARABONBA_PTR_FROM_JSON(CloseMemEnable, closeMemEnable_);
          DARABONBA_PTR_FROM_JSON(CloseWeak, closeWeak_);
          DARABONBA_PTR_FROM_JSON(CloseWeakEnable, closeWeakEnable_);
          DARABONBA_PTR_FROM_JSON(CustomHeader, customHeader_);
          DARABONBA_PTR_FROM_JSON(DubboEnable, dubboEnable_);
          DARABONBA_PTR_FROM_JSON(MonitorCpuMax, monitorCpuMax_);
          DARABONBA_PTR_FROM_JSON(MonitorEnable, monitorEnable_);
          DARABONBA_PTR_FROM_JSON(MonitorJvmMemoryAvailableMin, monitorJvmMemoryAvailableMin_);
          DARABONBA_PTR_FROM_JSON(MonitorJvmMemoryPercentMax, monitorJvmMemoryPercentMax_);
          DARABONBA_PTR_FROM_JSON(MultipartHardening, multipartHardening_);
          DARABONBA_PTR_FROM_JSON(ProtectionMode, protectionMode_);
          DARABONBA_PTR_FROM_JSON(ProtectionSwitch, protectionSwitch_);
          DARABONBA_PTR_FROM_JSON(RuleGroupId, ruleGroupId_);
          DARABONBA_PTR_FROM_JSON(URLCheckTimeout, URLCheckTimeout_);
          DARABONBA_PTR_FROM_JSON(WhitelistAISwitch, whitelistAISwitch_);
        };
        ApplicationConfig() = default ;
        ApplicationConfig(const ApplicationConfig &) = default ;
        ApplicationConfig(ApplicationConfig &&) = default ;
        ApplicationConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ApplicationConfig() = default ;
        ApplicationConfig& operator=(const ApplicationConfig &) = default ;
        ApplicationConfig& operator=(ApplicationConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->checkTimeout_ == nullptr
        && this->checkTypes_ == nullptr && this->closeMem_ == nullptr && this->closeMemEnable_ == nullptr && this->closeWeak_ == nullptr && this->closeWeakEnable_ == nullptr
        && this->customHeader_ == nullptr && this->dubboEnable_ == nullptr && this->monitorCpuMax_ == nullptr && this->monitorEnable_ == nullptr && this->monitorJvmMemoryAvailableMin_ == nullptr
        && this->monitorJvmMemoryPercentMax_ == nullptr && this->multipartHardening_ == nullptr && this->protectionMode_ == nullptr && this->protectionSwitch_ == nullptr && this->ruleGroupId_ == nullptr
        && this->URLCheckTimeout_ == nullptr && this->whitelistAISwitch_ == nullptr; };
        // checkTimeout Field Functions 
        bool hasCheckTimeout() const { return this->checkTimeout_ != nullptr;};
        void deleteCheckTimeout() { this->checkTimeout_ = nullptr;};
        inline int64_t getCheckTimeout() const { DARABONBA_PTR_GET_DEFAULT(checkTimeout_, 0L) };
        inline ApplicationConfig& setCheckTimeout(int64_t checkTimeout) { DARABONBA_PTR_SET_VALUE(checkTimeout_, checkTimeout) };


        // checkTypes Field Functions 
        bool hasCheckTypes() const { return this->checkTypes_ != nullptr;};
        void deleteCheckTypes() { this->checkTypes_ = nullptr;};
        inline const vector<string> & getCheckTypes() const { DARABONBA_PTR_GET_CONST(checkTypes_, vector<string>) };
        inline vector<string> getCheckTypes() { DARABONBA_PTR_GET(checkTypes_, vector<string>) };
        inline ApplicationConfig& setCheckTypes(const vector<string> & checkTypes) { DARABONBA_PTR_SET_VALUE(checkTypes_, checkTypes) };
        inline ApplicationConfig& setCheckTypes(vector<string> && checkTypes) { DARABONBA_PTR_SET_RVALUE(checkTypes_, checkTypes) };


        // closeMem Field Functions 
        bool hasCloseMem() const { return this->closeMem_ != nullptr;};
        void deleteCloseMem() { this->closeMem_ = nullptr;};
        inline bool getCloseMem() const { DARABONBA_PTR_GET_DEFAULT(closeMem_, false) };
        inline ApplicationConfig& setCloseMem(bool closeMem) { DARABONBA_PTR_SET_VALUE(closeMem_, closeMem) };


        // closeMemEnable Field Functions 
        bool hasCloseMemEnable() const { return this->closeMemEnable_ != nullptr;};
        void deleteCloseMemEnable() { this->closeMemEnable_ = nullptr;};
        inline string getCloseMemEnable() const { DARABONBA_PTR_GET_DEFAULT(closeMemEnable_, "") };
        inline ApplicationConfig& setCloseMemEnable(string closeMemEnable) { DARABONBA_PTR_SET_VALUE(closeMemEnable_, closeMemEnable) };


        // closeWeak Field Functions 
        bool hasCloseWeak() const { return this->closeWeak_ != nullptr;};
        void deleteCloseWeak() { this->closeWeak_ = nullptr;};
        inline bool getCloseWeak() const { DARABONBA_PTR_GET_DEFAULT(closeWeak_, false) };
        inline ApplicationConfig& setCloseWeak(bool closeWeak) { DARABONBA_PTR_SET_VALUE(closeWeak_, closeWeak) };


        // closeWeakEnable Field Functions 
        bool hasCloseWeakEnable() const { return this->closeWeakEnable_ != nullptr;};
        void deleteCloseWeakEnable() { this->closeWeakEnable_ = nullptr;};
        inline string getCloseWeakEnable() const { DARABONBA_PTR_GET_DEFAULT(closeWeakEnable_, "") };
        inline ApplicationConfig& setCloseWeakEnable(string closeWeakEnable) { DARABONBA_PTR_SET_VALUE(closeWeakEnable_, closeWeakEnable) };


        // customHeader Field Functions 
        bool hasCustomHeader() const { return this->customHeader_ != nullptr;};
        void deleteCustomHeader() { this->customHeader_ = nullptr;};
        inline string getCustomHeader() const { DARABONBA_PTR_GET_DEFAULT(customHeader_, "") };
        inline ApplicationConfig& setCustomHeader(string customHeader) { DARABONBA_PTR_SET_VALUE(customHeader_, customHeader) };


        // dubboEnable Field Functions 
        bool hasDubboEnable() const { return this->dubboEnable_ != nullptr;};
        void deleteDubboEnable() { this->dubboEnable_ = nullptr;};
        inline bool getDubboEnable() const { DARABONBA_PTR_GET_DEFAULT(dubboEnable_, false) };
        inline ApplicationConfig& setDubboEnable(bool dubboEnable) { DARABONBA_PTR_SET_VALUE(dubboEnable_, dubboEnable) };


        // monitorCpuMax Field Functions 
        bool hasMonitorCpuMax() const { return this->monitorCpuMax_ != nullptr;};
        void deleteMonitorCpuMax() { this->monitorCpuMax_ = nullptr;};
        inline int64_t getMonitorCpuMax() const { DARABONBA_PTR_GET_DEFAULT(monitorCpuMax_, 0L) };
        inline ApplicationConfig& setMonitorCpuMax(int64_t monitorCpuMax) { DARABONBA_PTR_SET_VALUE(monitorCpuMax_, monitorCpuMax) };


        // monitorEnable Field Functions 
        bool hasMonitorEnable() const { return this->monitorEnable_ != nullptr;};
        void deleteMonitorEnable() { this->monitorEnable_ = nullptr;};
        inline bool getMonitorEnable() const { DARABONBA_PTR_GET_DEFAULT(monitorEnable_, false) };
        inline ApplicationConfig& setMonitorEnable(bool monitorEnable) { DARABONBA_PTR_SET_VALUE(monitorEnable_, monitorEnable) };


        // monitorJvmMemoryAvailableMin Field Functions 
        bool hasMonitorJvmMemoryAvailableMin() const { return this->monitorJvmMemoryAvailableMin_ != nullptr;};
        void deleteMonitorJvmMemoryAvailableMin() { this->monitorJvmMemoryAvailableMin_ = nullptr;};
        inline int64_t getMonitorJvmMemoryAvailableMin() const { DARABONBA_PTR_GET_DEFAULT(monitorJvmMemoryAvailableMin_, 0L) };
        inline ApplicationConfig& setMonitorJvmMemoryAvailableMin(int64_t monitorJvmMemoryAvailableMin) { DARABONBA_PTR_SET_VALUE(monitorJvmMemoryAvailableMin_, monitorJvmMemoryAvailableMin) };


        // monitorJvmMemoryPercentMax Field Functions 
        bool hasMonitorJvmMemoryPercentMax() const { return this->monitorJvmMemoryPercentMax_ != nullptr;};
        void deleteMonitorJvmMemoryPercentMax() { this->monitorJvmMemoryPercentMax_ = nullptr;};
        inline int64_t getMonitorJvmMemoryPercentMax() const { DARABONBA_PTR_GET_DEFAULT(monitorJvmMemoryPercentMax_, 0L) };
        inline ApplicationConfig& setMonitorJvmMemoryPercentMax(int64_t monitorJvmMemoryPercentMax) { DARABONBA_PTR_SET_VALUE(monitorJvmMemoryPercentMax_, monitorJvmMemoryPercentMax) };


        // multipartHardening Field Functions 
        bool hasMultipartHardening() const { return this->multipartHardening_ != nullptr;};
        void deleteMultipartHardening() { this->multipartHardening_ = nullptr;};
        inline bool getMultipartHardening() const { DARABONBA_PTR_GET_DEFAULT(multipartHardening_, false) };
        inline ApplicationConfig& setMultipartHardening(bool multipartHardening) { DARABONBA_PTR_SET_VALUE(multipartHardening_, multipartHardening) };


        // protectionMode Field Functions 
        bool hasProtectionMode() const { return this->protectionMode_ != nullptr;};
        void deleteProtectionMode() { this->protectionMode_ = nullptr;};
        inline string getProtectionMode() const { DARABONBA_PTR_GET_DEFAULT(protectionMode_, "") };
        inline ApplicationConfig& setProtectionMode(string protectionMode) { DARABONBA_PTR_SET_VALUE(protectionMode_, protectionMode) };


        // protectionSwitch Field Functions 
        bool hasProtectionSwitch() const { return this->protectionSwitch_ != nullptr;};
        void deleteProtectionSwitch() { this->protectionSwitch_ = nullptr;};
        inline bool getProtectionSwitch() const { DARABONBA_PTR_GET_DEFAULT(protectionSwitch_, false) };
        inline ApplicationConfig& setProtectionSwitch(bool protectionSwitch) { DARABONBA_PTR_SET_VALUE(protectionSwitch_, protectionSwitch) };


        // ruleGroupId Field Functions 
        bool hasRuleGroupId() const { return this->ruleGroupId_ != nullptr;};
        void deleteRuleGroupId() { this->ruleGroupId_ = nullptr;};
        inline string getRuleGroupId() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupId_, "") };
        inline ApplicationConfig& setRuleGroupId(string ruleGroupId) { DARABONBA_PTR_SET_VALUE(ruleGroupId_, ruleGroupId) };


        // URLCheckTimeout Field Functions 
        bool hasURLCheckTimeout() const { return this->URLCheckTimeout_ != nullptr;};
        void deleteURLCheckTimeout() { this->URLCheckTimeout_ = nullptr;};
        inline int64_t getURLCheckTimeout() const { DARABONBA_PTR_GET_DEFAULT(URLCheckTimeout_, 0L) };
        inline ApplicationConfig& setURLCheckTimeout(int64_t URLCheckTimeout) { DARABONBA_PTR_SET_VALUE(URLCheckTimeout_, URLCheckTimeout) };


        // whitelistAISwitch Field Functions 
        bool hasWhitelistAISwitch() const { return this->whitelistAISwitch_ != nullptr;};
        void deleteWhitelistAISwitch() { this->whitelistAISwitch_ = nullptr;};
        inline bool getWhitelistAISwitch() const { DARABONBA_PTR_GET_DEFAULT(whitelistAISwitch_, false) };
        inline ApplicationConfig& setWhitelistAISwitch(bool whitelistAISwitch) { DARABONBA_PTR_SET_VALUE(whitelistAISwitch_, whitelistAISwitch) };


      protected:
        // The detection timeout period. Unit: milliseconds.
        shared_ptr<int64_t> checkTimeout_ {};
        // The check types.
        shared_ptr<vector<string>> checkTypes_ {};
        // Specifies whether to disable in-memory webshell detection. This parameter applies only to Java applications. Valid values:
        // - true: Disable detection.
        // - false: Enable detection.
        shared_ptr<bool> closeMem_ {};
        // Specifies whether to disable in-memory webshell detection. This parameter applies only to Java applications. Valid values:
        // - true: Disable detection.
        // - false: Enable detection.
        shared_ptr<string> closeMemEnable_ {};
        // Specifies whether to disable weakness detection. This parameter applies only to Java application groups. Valid values:
        // - true: Disable detection.
        // - false: Enable detection.
        shared_ptr<bool> closeWeak_ {};
        // Specifies whether to disable weakness detection. This parameter applies only to Java application groups. Valid values:
        // - true: Disable detection.
        // - false: Enable detection.
        shared_ptr<string> closeWeakEnable_ {};
        // The method used to determine the source IP address. A value of default indicates that the default request header configuration is used.
        shared_ptr<string> customHeader_ {};
        // Specifies whether to enable the Java RASP probe to detect the Dubbo protocol. This parameter applies only to Java applications. Valid values:
        // - true: Enabled.
        // - false: Disabled.
        shared_ptr<bool> dubboEnable_ {};
        // The maximum CPU usage ratio in the host or container environment.
        shared_ptr<int64_t> monitorCpuMax_ {};
        // The runtime circuit breaking configuration switch. Valid values:
        // - true: Enabled.
        // - false: Disabled.
        shared_ptr<bool> monitorEnable_ {};
        // The lower limit of the remaining JVM heap memory that triggers runtime circuit breaking. Unit: MB.
        shared_ptr<int64_t> monitorJvmMemoryAvailableMin_ {};
        // The maximum percentage of JVM memory usage to monitor. The value is an integer percentage. For example, 95 indicates 95%.
        shared_ptr<int64_t> monitorJvmMemoryPercentMax_ {};
        // The PHP multipart hardening switch. This parameter applies only to PHP application groups. Valid values:
        // - true: Enabled.
        // - false: Disabled.
        shared_ptr<bool> multipartHardening_ {};
        // The protection pattern. Valid values:
        // - monitor: Monitoring.
        // - block: Blocking.
        shared_ptr<string> protectionMode_ {};
        // The protection status. Valid values:
        // - true: Enabled.
        // - false: Disabled.
        shared_ptr<bool> protectionSwitch_ {};
        // The ID of the mitigation policies group.
        shared_ptr<string> ruleGroupId_ {};
        // The URL request timeout period. Unit: milliseconds. Default value: 200.
        shared_ptr<int64_t> URLCheckTimeout_ {};
        // The intelligent whitelisting switch. After this feature is enabled, the large language model can automatically generate intelligent whitelists for alerts generated by the application group to assist in protection. Valid values:
        // - true: Enabled.
        // - false: Disabled.
        shared_ptr<bool> whitelistAISwitch_ {};
      };

      virtual bool empty() const override { return this->applicationConfig_ == nullptr
        && this->applicationId_ == nullptr && this->applicationName_ == nullptr && this->applicationNote_ == nullptr && this->raspType_ == nullptr; };
      // applicationConfig Field Functions 
      bool hasApplicationConfig() const { return this->applicationConfig_ != nullptr;};
      void deleteApplicationConfig() { this->applicationConfig_ = nullptr;};
      inline const Applications::ApplicationConfig & getApplicationConfig() const { DARABONBA_PTR_GET_CONST(applicationConfig_, Applications::ApplicationConfig) };
      inline Applications::ApplicationConfig getApplicationConfig() { DARABONBA_PTR_GET(applicationConfig_, Applications::ApplicationConfig) };
      inline Applications& setApplicationConfig(const Applications::ApplicationConfig & applicationConfig) { DARABONBA_PTR_SET_VALUE(applicationConfig_, applicationConfig) };
      inline Applications& setApplicationConfig(Applications::ApplicationConfig && applicationConfig) { DARABONBA_PTR_SET_RVALUE(applicationConfig_, applicationConfig) };


      // applicationId Field Functions 
      bool hasApplicationId() const { return this->applicationId_ != nullptr;};
      void deleteApplicationId() { this->applicationId_ = nullptr;};
      inline string getApplicationId() const { DARABONBA_PTR_GET_DEFAULT(applicationId_, "") };
      inline Applications& setApplicationId(string applicationId) { DARABONBA_PTR_SET_VALUE(applicationId_, applicationId) };


      // applicationName Field Functions 
      bool hasApplicationName() const { return this->applicationName_ != nullptr;};
      void deleteApplicationName() { this->applicationName_ = nullptr;};
      inline string getApplicationName() const { DARABONBA_PTR_GET_DEFAULT(applicationName_, "") };
      inline Applications& setApplicationName(string applicationName) { DARABONBA_PTR_SET_VALUE(applicationName_, applicationName) };


      // applicationNote Field Functions 
      bool hasApplicationNote() const { return this->applicationNote_ != nullptr;};
      void deleteApplicationNote() { this->applicationNote_ = nullptr;};
      inline string getApplicationNote() const { DARABONBA_PTR_GET_DEFAULT(applicationNote_, "") };
      inline Applications& setApplicationNote(string applicationNote) { DARABONBA_PTR_SET_VALUE(applicationNote_, applicationNote) };


      // raspType Field Functions 
      bool hasRaspType() const { return this->raspType_ != nullptr;};
      void deleteRaspType() { this->raspType_ = nullptr;};
      inline string getRaspType() const { DARABONBA_PTR_GET_DEFAULT(raspType_, "") };
      inline Applications& setRaspType(string raspType) { DARABONBA_PTR_SET_VALUE(raspType_, raspType) };


    protected:
      // The application configuration.
      shared_ptr<Applications::ApplicationConfig> applicationConfig_ {};
      // The application ID.
      shared_ptr<string> applicationId_ {};
      // The name of the application group.
      shared_ptr<string> applicationName_ {};
      // The remark.
      shared_ptr<string> applicationNote_ {};
      // The application language.
      shared_ptr<string> raspType_ {};
    };

    virtual bool empty() const override { return this->applications_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // applications Field Functions 
    bool hasApplications() const { return this->applications_ != nullptr;};
    void deleteApplications() { this->applications_ = nullptr;};
    inline const vector<DescribeSasApplicationsResponseBody::Applications> & getApplications() const { DARABONBA_PTR_GET_CONST(applications_, vector<DescribeSasApplicationsResponseBody::Applications>) };
    inline vector<DescribeSasApplicationsResponseBody::Applications> getApplications() { DARABONBA_PTR_GET(applications_, vector<DescribeSasApplicationsResponseBody::Applications>) };
    inline DescribeSasApplicationsResponseBody& setApplications(const vector<DescribeSasApplicationsResponseBody::Applications> & applications) { DARABONBA_PTR_SET_VALUE(applications_, applications) };
    inline DescribeSasApplicationsResponseBody& setApplications(vector<DescribeSasApplicationsResponseBody::Applications> && applications) { DARABONBA_PTR_SET_RVALUE(applications_, applications) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeSasApplicationsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSasApplicationsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSasApplicationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeSasApplicationsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The application information.
    shared_ptr<vector<DescribeSasApplicationsResponseBody::Applications>> applications_ {};
    // This parameter is not returned currently.
    shared_ptr<int32_t> maxResults_ {};
    // This parameter is not returned currently.
    shared_ptr<string> nextToken_ {};
    // The unique request ID.
    shared_ptr<string> requestId_ {};
    // The total number of application groups that meet the query conditions. If a sort field is specified, TotalCount still returns the total number of matched application groups.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
