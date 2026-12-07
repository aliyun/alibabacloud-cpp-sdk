// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECHECKCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECHECKCONFIGREQUEST_HPP_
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
  class CreateCheckConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCheckConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AddedCheck, addedCheck_);
      DARABONBA_PTR_TO_JSON(ConfigRequirementIds, configRequirementIds_);
      DARABONBA_PTR_TO_JSON(ConfigStandardIds, configStandardIds_);
      DARABONBA_PTR_TO_JSON(CycleDays, cycleDays_);
      DARABONBA_PTR_TO_JSON(DaysOfMonth, daysOfMonth_);
      DARABONBA_PTR_TO_JSON(EnableAddCheck, enableAddCheck_);
      DARABONBA_PTR_TO_JSON(EnableAutoCheck, enableAutoCheck_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(EndTimeSeconds, endTimeSeconds_);
      DARABONBA_PTR_TO_JSON(Frequency, frequency_);
      DARABONBA_PTR_TO_JSON(RemovedCheck, removedCheck_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(StartTimeSeconds, startTimeSeconds_);
      DARABONBA_PTR_TO_JSON(StrategyName, strategyName_);
      DARABONBA_PTR_TO_JSON(SystemConfig, systemConfig_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(Vendors, vendors_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCheckConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AddedCheck, addedCheck_);
      DARABONBA_PTR_FROM_JSON(ConfigRequirementIds, configRequirementIds_);
      DARABONBA_PTR_FROM_JSON(ConfigStandardIds, configStandardIds_);
      DARABONBA_PTR_FROM_JSON(CycleDays, cycleDays_);
      DARABONBA_PTR_FROM_JSON(DaysOfMonth, daysOfMonth_);
      DARABONBA_PTR_FROM_JSON(EnableAddCheck, enableAddCheck_);
      DARABONBA_PTR_FROM_JSON(EnableAutoCheck, enableAutoCheck_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(EndTimeSeconds, endTimeSeconds_);
      DARABONBA_PTR_FROM_JSON(Frequency, frequency_);
      DARABONBA_PTR_FROM_JSON(RemovedCheck, removedCheck_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(StartTimeSeconds, startTimeSeconds_);
      DARABONBA_PTR_FROM_JSON(StrategyName, strategyName_);
      DARABONBA_PTR_FROM_JSON(SystemConfig, systemConfig_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(Vendors, vendors_);
    };
    CreateCheckConfigRequest() = default ;
    CreateCheckConfigRequest(const CreateCheckConfigRequest &) = default ;
    CreateCheckConfigRequest(CreateCheckConfigRequest &&) = default ;
    CreateCheckConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCheckConfigRequest() = default ;
    CreateCheckConfigRequest& operator=(const CreateCheckConfigRequest &) = default ;
    CreateCheckConfigRequest& operator=(CreateCheckConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RemovedCheck : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RemovedCheck& obj) { 
        DARABONBA_PTR_TO_JSON(CheckId, checkId_);
        DARABONBA_PTR_TO_JSON(SectionId, sectionId_);
      };
      friend void from_json(const Darabonba::Json& j, RemovedCheck& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckId, checkId_);
        DARABONBA_PTR_FROM_JSON(SectionId, sectionId_);
      };
      RemovedCheck() = default ;
      RemovedCheck(const RemovedCheck &) = default ;
      RemovedCheck(RemovedCheck &&) = default ;
      RemovedCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RemovedCheck() = default ;
      RemovedCheck& operator=(const RemovedCheck &) = default ;
      RemovedCheck& operator=(RemovedCheck &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->checkId_ == nullptr
        && this->sectionId_ == nullptr; };
      // checkId Field Functions 
      bool hasCheckId() const { return this->checkId_ != nullptr;};
      void deleteCheckId() { this->checkId_ = nullptr;};
      inline int64_t getCheckId() const { DARABONBA_PTR_GET_DEFAULT(checkId_, 0L) };
      inline RemovedCheck& setCheckId(int64_t checkId) { DARABONBA_PTR_SET_VALUE(checkId_, checkId) };


      // sectionId Field Functions 
      bool hasSectionId() const { return this->sectionId_ != nullptr;};
      void deleteSectionId() { this->sectionId_ = nullptr;};
      inline int64_t getSectionId() const { DARABONBA_PTR_GET_DEFAULT(sectionId_, 0L) };
      inline RemovedCheck& setSectionId(int64_t sectionId) { DARABONBA_PTR_SET_VALUE(sectionId_, sectionId) };


    protected:
      // The ID of the check item.
      // 
      // > You can call the [ListCheckResult](~~ListCheckResult~~) operation to obtain the check item ID.
      shared_ptr<int64_t> checkId_ {};
      // The section ID of the check item.
      shared_ptr<int64_t> sectionId_ {};
    };

    class ConfigStandardIds : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ConfigStandardIds& obj) { 
        DARABONBA_PTR_TO_JSON(AddIds, addIds_);
        DARABONBA_PTR_TO_JSON(RemoveIds, removeIds_);
      };
      friend void from_json(const Darabonba::Json& j, ConfigStandardIds& obj) { 
        DARABONBA_PTR_FROM_JSON(AddIds, addIds_);
        DARABONBA_PTR_FROM_JSON(RemoveIds, removeIds_);
      };
      ConfigStandardIds() = default ;
      ConfigStandardIds(const ConfigStandardIds &) = default ;
      ConfigStandardIds(ConfigStandardIds &&) = default ;
      ConfigStandardIds(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ConfigStandardIds() = default ;
      ConfigStandardIds& operator=(const ConfigStandardIds &) = default ;
      ConfigStandardIds& operator=(ConfigStandardIds &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->addIds_ == nullptr
        && this->removeIds_ == nullptr; };
      // addIds Field Functions 
      bool hasAddIds() const { return this->addIds_ != nullptr;};
      void deleteAddIds() { this->addIds_ = nullptr;};
      inline const vector<int64_t> & getAddIds() const { DARABONBA_PTR_GET_CONST(addIds_, vector<int64_t>) };
      inline vector<int64_t> getAddIds() { DARABONBA_PTR_GET(addIds_, vector<int64_t>) };
      inline ConfigStandardIds& setAddIds(const vector<int64_t> & addIds) { DARABONBA_PTR_SET_VALUE(addIds_, addIds) };
      inline ConfigStandardIds& setAddIds(vector<int64_t> && addIds) { DARABONBA_PTR_SET_RVALUE(addIds_, addIds) };


      // removeIds Field Functions 
      bool hasRemoveIds() const { return this->removeIds_ != nullptr;};
      void deleteRemoveIds() { this->removeIds_ = nullptr;};
      inline const vector<int64_t> & getRemoveIds() const { DARABONBA_PTR_GET_CONST(removeIds_, vector<int64_t>) };
      inline vector<int64_t> getRemoveIds() { DARABONBA_PTR_GET(removeIds_, vector<int64_t>) };
      inline ConfigStandardIds& setRemoveIds(const vector<int64_t> & removeIds) { DARABONBA_PTR_SET_VALUE(removeIds_, removeIds) };
      inline ConfigStandardIds& setRemoveIds(vector<int64_t> && removeIds) { DARABONBA_PTR_SET_RVALUE(removeIds_, removeIds) };


    protected:
      // The standard IDs to be added to the policy.
      shared_ptr<vector<int64_t>> addIds_ {};
      // The standard IDs to be removed from the policy.
      shared_ptr<vector<int64_t>> removeIds_ {};
    };

    class ConfigRequirementIds : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ConfigRequirementIds& obj) { 
        DARABONBA_PTR_TO_JSON(AddIds, addIds_);
        DARABONBA_PTR_TO_JSON(RemoveIds, removeIds_);
      };
      friend void from_json(const Darabonba::Json& j, ConfigRequirementIds& obj) { 
        DARABONBA_PTR_FROM_JSON(AddIds, addIds_);
        DARABONBA_PTR_FROM_JSON(RemoveIds, removeIds_);
      };
      ConfigRequirementIds() = default ;
      ConfigRequirementIds(const ConfigRequirementIds &) = default ;
      ConfigRequirementIds(ConfigRequirementIds &&) = default ;
      ConfigRequirementIds(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ConfigRequirementIds() = default ;
      ConfigRequirementIds& operator=(const ConfigRequirementIds &) = default ;
      ConfigRequirementIds& operator=(ConfigRequirementIds &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->addIds_ == nullptr
        && this->removeIds_ == nullptr; };
      // addIds Field Functions 
      bool hasAddIds() const { return this->addIds_ != nullptr;};
      void deleteAddIds() { this->addIds_ = nullptr;};
      inline const vector<int64_t> & getAddIds() const { DARABONBA_PTR_GET_CONST(addIds_, vector<int64_t>) };
      inline vector<int64_t> getAddIds() { DARABONBA_PTR_GET(addIds_, vector<int64_t>) };
      inline ConfigRequirementIds& setAddIds(const vector<int64_t> & addIds) { DARABONBA_PTR_SET_VALUE(addIds_, addIds) };
      inline ConfigRequirementIds& setAddIds(vector<int64_t> && addIds) { DARABONBA_PTR_SET_RVALUE(addIds_, addIds) };


      // removeIds Field Functions 
      bool hasRemoveIds() const { return this->removeIds_ != nullptr;};
      void deleteRemoveIds() { this->removeIds_ = nullptr;};
      inline const vector<int64_t> & getRemoveIds() const { DARABONBA_PTR_GET_CONST(removeIds_, vector<int64_t>) };
      inline vector<int64_t> getRemoveIds() { DARABONBA_PTR_GET(removeIds_, vector<int64_t>) };
      inline ConfigRequirementIds& setRemoveIds(const vector<int64_t> & removeIds) { DARABONBA_PTR_SET_VALUE(removeIds_, removeIds) };
      inline ConfigRequirementIds& setRemoveIds(vector<int64_t> && removeIds) { DARABONBA_PTR_SET_RVALUE(removeIds_, removeIds) };


    protected:
      // The regulation IDs to be added to the policy.
      shared_ptr<vector<int64_t>> addIds_ {};
      // The regulation IDs to be removed from the policy.
      shared_ptr<vector<int64_t>> removeIds_ {};
    };

    class AddedCheck : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AddedCheck& obj) { 
        DARABONBA_PTR_TO_JSON(CheckId, checkId_);
        DARABONBA_PTR_TO_JSON(SectionId, sectionId_);
      };
      friend void from_json(const Darabonba::Json& j, AddedCheck& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckId, checkId_);
        DARABONBA_PTR_FROM_JSON(SectionId, sectionId_);
      };
      AddedCheck() = default ;
      AddedCheck(const AddedCheck &) = default ;
      AddedCheck(AddedCheck &&) = default ;
      AddedCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AddedCheck() = default ;
      AddedCheck& operator=(const AddedCheck &) = default ;
      AddedCheck& operator=(AddedCheck &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->checkId_ == nullptr
        && this->sectionId_ == nullptr; };
      // checkId Field Functions 
      bool hasCheckId() const { return this->checkId_ != nullptr;};
      void deleteCheckId() { this->checkId_ = nullptr;};
      inline int64_t getCheckId() const { DARABONBA_PTR_GET_DEFAULT(checkId_, 0L) };
      inline AddedCheck& setCheckId(int64_t checkId) { DARABONBA_PTR_SET_VALUE(checkId_, checkId) };


      // sectionId Field Functions 
      bool hasSectionId() const { return this->sectionId_ != nullptr;};
      void deleteSectionId() { this->sectionId_ = nullptr;};
      inline int64_t getSectionId() const { DARABONBA_PTR_GET_DEFAULT(sectionId_, 0L) };
      inline AddedCheck& setSectionId(int64_t sectionId) { DARABONBA_PTR_SET_VALUE(sectionId_, sectionId) };


    protected:
      // The ID of the check item.
      // 
      // > You can call the [ListCheckResult](~~ListCheckResult~~) operation to obtain the check item ID.
      shared_ptr<int64_t> checkId_ {};
      // The section ID of the check item.
      shared_ptr<int64_t> sectionId_ {};
    };

    virtual bool empty() const override { return this->addedCheck_ == nullptr
        && this->configRequirementIds_ == nullptr && this->configStandardIds_ == nullptr && this->cycleDays_ == nullptr && this->daysOfMonth_ == nullptr && this->enableAddCheck_ == nullptr
        && this->enableAutoCheck_ == nullptr && this->endTime_ == nullptr && this->endTimeSeconds_ == nullptr && this->frequency_ == nullptr && this->removedCheck_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->startTime_ == nullptr && this->startTimeSeconds_ == nullptr && this->strategyName_ == nullptr && this->systemConfig_ == nullptr
        && this->type_ == nullptr && this->vendors_ == nullptr; };
    // addedCheck Field Functions 
    bool hasAddedCheck() const { return this->addedCheck_ != nullptr;};
    void deleteAddedCheck() { this->addedCheck_ = nullptr;};
    inline const vector<CreateCheckConfigRequest::AddedCheck> & getAddedCheck() const { DARABONBA_PTR_GET_CONST(addedCheck_, vector<CreateCheckConfigRequest::AddedCheck>) };
    inline vector<CreateCheckConfigRequest::AddedCheck> getAddedCheck() { DARABONBA_PTR_GET(addedCheck_, vector<CreateCheckConfigRequest::AddedCheck>) };
    inline CreateCheckConfigRequest& setAddedCheck(const vector<CreateCheckConfigRequest::AddedCheck> & addedCheck) { DARABONBA_PTR_SET_VALUE(addedCheck_, addedCheck) };
    inline CreateCheckConfigRequest& setAddedCheck(vector<CreateCheckConfigRequest::AddedCheck> && addedCheck) { DARABONBA_PTR_SET_RVALUE(addedCheck_, addedCheck) };


    // configRequirementIds Field Functions 
    bool hasConfigRequirementIds() const { return this->configRequirementIds_ != nullptr;};
    void deleteConfigRequirementIds() { this->configRequirementIds_ = nullptr;};
    inline const CreateCheckConfigRequest::ConfigRequirementIds & getConfigRequirementIds() const { DARABONBA_PTR_GET_CONST(configRequirementIds_, CreateCheckConfigRequest::ConfigRequirementIds) };
    inline CreateCheckConfigRequest::ConfigRequirementIds getConfigRequirementIds() { DARABONBA_PTR_GET(configRequirementIds_, CreateCheckConfigRequest::ConfigRequirementIds) };
    inline CreateCheckConfigRequest& setConfigRequirementIds(const CreateCheckConfigRequest::ConfigRequirementIds & configRequirementIds) { DARABONBA_PTR_SET_VALUE(configRequirementIds_, configRequirementIds) };
    inline CreateCheckConfigRequest& setConfigRequirementIds(CreateCheckConfigRequest::ConfigRequirementIds && configRequirementIds) { DARABONBA_PTR_SET_RVALUE(configRequirementIds_, configRequirementIds) };


    // configStandardIds Field Functions 
    bool hasConfigStandardIds() const { return this->configStandardIds_ != nullptr;};
    void deleteConfigStandardIds() { this->configStandardIds_ = nullptr;};
    inline const CreateCheckConfigRequest::ConfigStandardIds & getConfigStandardIds() const { DARABONBA_PTR_GET_CONST(configStandardIds_, CreateCheckConfigRequest::ConfigStandardIds) };
    inline CreateCheckConfigRequest::ConfigStandardIds getConfigStandardIds() { DARABONBA_PTR_GET(configStandardIds_, CreateCheckConfigRequest::ConfigStandardIds) };
    inline CreateCheckConfigRequest& setConfigStandardIds(const CreateCheckConfigRequest::ConfigStandardIds & configStandardIds) { DARABONBA_PTR_SET_VALUE(configStandardIds_, configStandardIds) };
    inline CreateCheckConfigRequest& setConfigStandardIds(CreateCheckConfigRequest::ConfigStandardIds && configStandardIds) { DARABONBA_PTR_SET_RVALUE(configStandardIds_, configStandardIds) };


    // cycleDays Field Functions 
    bool hasCycleDays() const { return this->cycleDays_ != nullptr;};
    void deleteCycleDays() { this->cycleDays_ = nullptr;};
    inline const vector<int32_t> & getCycleDays() const { DARABONBA_PTR_GET_CONST(cycleDays_, vector<int32_t>) };
    inline vector<int32_t> getCycleDays() { DARABONBA_PTR_GET(cycleDays_, vector<int32_t>) };
    inline CreateCheckConfigRequest& setCycleDays(const vector<int32_t> & cycleDays) { DARABONBA_PTR_SET_VALUE(cycleDays_, cycleDays) };
    inline CreateCheckConfigRequest& setCycleDays(vector<int32_t> && cycleDays) { DARABONBA_PTR_SET_RVALUE(cycleDays_, cycleDays) };


    // daysOfMonth Field Functions 
    bool hasDaysOfMonth() const { return this->daysOfMonth_ != nullptr;};
    void deleteDaysOfMonth() { this->daysOfMonth_ = nullptr;};
    inline const vector<int32_t> & getDaysOfMonth() const { DARABONBA_PTR_GET_CONST(daysOfMonth_, vector<int32_t>) };
    inline vector<int32_t> getDaysOfMonth() { DARABONBA_PTR_GET(daysOfMonth_, vector<int32_t>) };
    inline CreateCheckConfigRequest& setDaysOfMonth(const vector<int32_t> & daysOfMonth) { DARABONBA_PTR_SET_VALUE(daysOfMonth_, daysOfMonth) };
    inline CreateCheckConfigRequest& setDaysOfMonth(vector<int32_t> && daysOfMonth) { DARABONBA_PTR_SET_RVALUE(daysOfMonth_, daysOfMonth) };


    // enableAddCheck Field Functions 
    bool hasEnableAddCheck() const { return this->enableAddCheck_ != nullptr;};
    void deleteEnableAddCheck() { this->enableAddCheck_ = nullptr;};
    inline bool getEnableAddCheck() const { DARABONBA_PTR_GET_DEFAULT(enableAddCheck_, false) };
    inline CreateCheckConfigRequest& setEnableAddCheck(bool enableAddCheck) { DARABONBA_PTR_SET_VALUE(enableAddCheck_, enableAddCheck) };


    // enableAutoCheck Field Functions 
    bool hasEnableAutoCheck() const { return this->enableAutoCheck_ != nullptr;};
    void deleteEnableAutoCheck() { this->enableAutoCheck_ = nullptr;};
    inline bool getEnableAutoCheck() const { DARABONBA_PTR_GET_DEFAULT(enableAutoCheck_, false) };
    inline CreateCheckConfigRequest& setEnableAutoCheck(bool enableAutoCheck) { DARABONBA_PTR_SET_VALUE(enableAutoCheck_, enableAutoCheck) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int32_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0) };
    inline CreateCheckConfigRequest& setEndTime(int32_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // endTimeSeconds Field Functions 
    bool hasEndTimeSeconds() const { return this->endTimeSeconds_ != nullptr;};
    void deleteEndTimeSeconds() { this->endTimeSeconds_ = nullptr;};
    inline int32_t getEndTimeSeconds() const { DARABONBA_PTR_GET_DEFAULT(endTimeSeconds_, 0) };
    inline CreateCheckConfigRequest& setEndTimeSeconds(int32_t endTimeSeconds) { DARABONBA_PTR_SET_VALUE(endTimeSeconds_, endTimeSeconds) };


    // frequency Field Functions 
    bool hasFrequency() const { return this->frequency_ != nullptr;};
    void deleteFrequency() { this->frequency_ = nullptr;};
    inline string getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, "") };
    inline CreateCheckConfigRequest& setFrequency(string frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


    // removedCheck Field Functions 
    bool hasRemovedCheck() const { return this->removedCheck_ != nullptr;};
    void deleteRemovedCheck() { this->removedCheck_ = nullptr;};
    inline const vector<CreateCheckConfigRequest::RemovedCheck> & getRemovedCheck() const { DARABONBA_PTR_GET_CONST(removedCheck_, vector<CreateCheckConfigRequest::RemovedCheck>) };
    inline vector<CreateCheckConfigRequest::RemovedCheck> getRemovedCheck() { DARABONBA_PTR_GET(removedCheck_, vector<CreateCheckConfigRequest::RemovedCheck>) };
    inline CreateCheckConfigRequest& setRemovedCheck(const vector<CreateCheckConfigRequest::RemovedCheck> & removedCheck) { DARABONBA_PTR_SET_VALUE(removedCheck_, removedCheck) };
    inline CreateCheckConfigRequest& setRemovedCheck(vector<CreateCheckConfigRequest::RemovedCheck> && removedCheck) { DARABONBA_PTR_SET_RVALUE(removedCheck_, removedCheck) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline CreateCheckConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int32_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0) };
    inline CreateCheckConfigRequest& setStartTime(int32_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // startTimeSeconds Field Functions 
    bool hasStartTimeSeconds() const { return this->startTimeSeconds_ != nullptr;};
    void deleteStartTimeSeconds() { this->startTimeSeconds_ = nullptr;};
    inline int32_t getStartTimeSeconds() const { DARABONBA_PTR_GET_DEFAULT(startTimeSeconds_, 0) };
    inline CreateCheckConfigRequest& setStartTimeSeconds(int32_t startTimeSeconds) { DARABONBA_PTR_SET_VALUE(startTimeSeconds_, startTimeSeconds) };


    // strategyName Field Functions 
    bool hasStrategyName() const { return this->strategyName_ != nullptr;};
    void deleteStrategyName() { this->strategyName_ = nullptr;};
    inline string getStrategyName() const { DARABONBA_PTR_GET_DEFAULT(strategyName_, "") };
    inline CreateCheckConfigRequest& setStrategyName(string strategyName) { DARABONBA_PTR_SET_VALUE(strategyName_, strategyName) };


    // systemConfig Field Functions 
    bool hasSystemConfig() const { return this->systemConfig_ != nullptr;};
    void deleteSystemConfig() { this->systemConfig_ = nullptr;};
    inline bool getSystemConfig() const { DARABONBA_PTR_GET_DEFAULT(systemConfig_, false) };
    inline CreateCheckConfigRequest& setSystemConfig(bool systemConfig) { DARABONBA_PTR_SET_VALUE(systemConfig_, systemConfig) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CreateCheckConfigRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // vendors Field Functions 
    bool hasVendors() const { return this->vendors_ != nullptr;};
    void deleteVendors() { this->vendors_ = nullptr;};
    inline const vector<string> & getVendors() const { DARABONBA_PTR_GET_CONST(vendors_, vector<string>) };
    inline vector<string> getVendors() { DARABONBA_PTR_GET(vendors_, vector<string>) };
    inline CreateCheckConfigRequest& setVendors(const vector<string> & vendors) { DARABONBA_PTR_SET_VALUE(vendors_, vendors) };
    inline CreateCheckConfigRequest& setVendors(vector<string> && vendors) { DARABONBA_PTR_SET_RVALUE(vendors_, vendors) };


  protected:
    // The list of check items added to the policy.
    shared_ptr<vector<CreateCheckConfigRequest::AddedCheck>> addedCheck_ {};
    // Configures the check policy by using the specified regulation IDs.
    // 
    // > You can call the [ListCheckResult](~~ListCheckResult~~) operation to obtain the regulation IDs. If the ConfigStandardIds parameter is configured, this parameter does not take effect.
    shared_ptr<CreateCheckConfigRequest::ConfigRequirementIds> configRequirementIds_ {};
    // Configures the check policy by using the specified standard IDs.
    // 
    // > You can call the [ListCheckResult](~~ListCheckResult~~) operation to obtain the standard IDs.
    shared_ptr<CreateCheckConfigRequest::ConfigStandardIds> configStandardIds_ {};
    // The execution time in a cycle. The value indicates the day of the week.
    shared_ptr<vector<int32_t>> cycleDays_ {};
    // The specific days of the month for reminders. Valid values: 1 to 31.
    shared_ptr<vector<int32_t>> daysOfMonth_ {};
    // Specifies whether to check new check items by default when new check items are added to the selected regulations. Valid values:
    // 
    // - **true**: Enabled.
    // - **false**: Disabled.
    shared_ptr<bool> enableAddCheck_ {};
    // Specifies whether to enable automatic periodic detection. Valid values:
    // 
    // - **true**: Enabled.
    // - **false**: Disabled.
    shared_ptr<bool> enableAutoCheck_ {};
    // The timestamp of the end time. Unit: milliseconds.
    // 
    // > The interval between the start timestamp and the end timestamp cannot exceed **7** days.
    shared_ptr<int32_t> endTime_ {};
    // The end time of the policy execution.
    shared_ptr<int32_t> endTimeSeconds_ {};
    // The frequency type. Valid values:
    // - DAILY: Daily.
    // - WEEKLY: Weekly.
    // - MONTHLY: Monthly.
    // - 6HOURLY: Every 6 hours.
    shared_ptr<string> frequency_ {};
    // The list of check items removed from the policy.
    shared_ptr<vector<CreateCheckConfigRequest::RemovedCheck>> removedCheck_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The timestamp of the start time. Unit: milliseconds.
    // 
    // > The interval between the start timestamp and the end timestamp cannot exceed **7** days.
    shared_ptr<int32_t> startTime_ {};
    // The start time of the policy execution.
    shared_ptr<int32_t> startTimeSeconds_ {};
    // The policy name.
    shared_ptr<string> strategyName_ {};
    // Specifies whether to use the automatically generated system configuration. Valid values:
    // - **true**: Yes.
    // - **false**: No.
    shared_ptr<bool> systemConfig_ {};
    // This parameter is not required.
    shared_ptr<string> type_ {};
    // The list of cloud service providers.
    shared_ptr<vector<string>> vendors_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
