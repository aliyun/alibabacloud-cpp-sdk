// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEDERIVEDINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEDERIVEDINDEXREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class UpdateDerivedIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateDerivedIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(DerivedIndexId, derivedIndexId_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateDerivedIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(DerivedIndexId, derivedIndexId_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    UpdateDerivedIndexRequest() = default ;
    UpdateDerivedIndexRequest(const UpdateDerivedIndexRequest &) = default ;
    UpdateDerivedIndexRequest(UpdateDerivedIndexRequest &&) = default ;
    UpdateDerivedIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateDerivedIndexRequest() = default ;
    UpdateDerivedIndexRequest& operator=(const UpdateDerivedIndexRequest &) = default ;
    UpdateDerivedIndexRequest& operator=(UpdateDerivedIndexRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Command : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Command& obj) { 
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(MetricDefinition, metricDefinition_);
        DARABONBA_PTR_TO_JSON(Parents, parents_);
        DARABONBA_PTR_TO_JSON(Schedule, schedule_);
      };
      friend void from_json(const Darabonba::Json& j, Command& obj) { 
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(MetricDefinition, metricDefinition_);
        DARABONBA_PTR_FROM_JSON(Parents, parents_);
        DARABONBA_PTR_FROM_JSON(Schedule, schedule_);
      };
      Command() = default ;
      Command(const Command &) = default ;
      Command(Command &&) = default ;
      Command(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Command() = default ;
      Command& operator=(const Command &) = default ;
      Command& operator=(Command &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Schedule : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Schedule& obj) { 
          DARABONBA_PTR_TO_JSON(CronExpression, cronExpression_);
          DARABONBA_PTR_TO_JSON(ScheduleIntervalType, scheduleIntervalType_);
        };
        friend void from_json(const Darabonba::Json& j, Schedule& obj) { 
          DARABONBA_PTR_FROM_JSON(CronExpression, cronExpression_);
          DARABONBA_PTR_FROM_JSON(ScheduleIntervalType, scheduleIntervalType_);
        };
        Schedule() = default ;
        Schedule(const Schedule &) = default ;
        Schedule(Schedule &&) = default ;
        Schedule(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Schedule() = default ;
        Schedule& operator=(const Schedule &) = default ;
        Schedule& operator=(Schedule &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->cronExpression_ == nullptr
        && this->scheduleIntervalType_ == nullptr; };
        // cronExpression Field Functions 
        bool hasCronExpression() const { return this->cronExpression_ != nullptr;};
        void deleteCronExpression() { this->cronExpression_ = nullptr;};
        inline string getCronExpression() const { DARABONBA_PTR_GET_DEFAULT(cronExpression_, "") };
        inline Schedule& setCronExpression(string cronExpression) { DARABONBA_PTR_SET_VALUE(cronExpression_, cronExpression) };


        // scheduleIntervalType Field Functions 
        bool hasScheduleIntervalType() const { return this->scheduleIntervalType_ != nullptr;};
        void deleteScheduleIntervalType() { this->scheduleIntervalType_ = nullptr;};
        inline string getScheduleIntervalType() const { DARABONBA_PTR_GET_DEFAULT(scheduleIntervalType_, "") };
        inline Schedule& setScheduleIntervalType(string scheduleIntervalType) { DARABONBA_PTR_SET_VALUE(scheduleIntervalType_, scheduleIntervalType) };


      protected:
        // Optional. The cron expression for scheduling the derived metric. It must match the scheduling period set in this request. If the period is not modified, it must match the original period. If omitted, the original expression is retained.
        shared_ptr<string> cronExpression_ {};
        // Optional. The scheduling period of the derived metric. Valid values:
        // - DAILY: Daily.
        // - HOURLY: Hourly.
        // - MINUTELY: Minutely.
        // When adjusting the period, you must also provide a CronExpression that matches the new period. If omitted, the original period is retained.
        shared_ptr<string> scheduleIntervalType_ {};
      };

      class Parents : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Parents& obj) { 
          DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_TO_JSON(BizConditionId, bizConditionId_);
        };
        friend void from_json(const Darabonba::Json& j, Parents& obj) { 
          DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
          DARABONBA_PTR_FROM_JSON(BizConditionId, bizConditionId_);
        };
        Parents() = default ;
        Parents(const Parents &) = default ;
        Parents(Parents &&) = default ;
        Parents(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Parents() = default ;
        Parents& operator=(const Parents &) = default ;
        Parents& operator=(Parents &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->bizConditionId_ == nullptr; };
        // atomicIndexId Field Functions 
        bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
        void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
        inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
        inline Parents& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


        // bizConditionId Field Functions 
        bool hasBizConditionId() const { return this->bizConditionId_ != nullptr;};
        void deleteBizConditionId() { this->bizConditionId_ = nullptr;};
        inline int64_t getBizConditionId() const { DARABONBA_PTR_GET_DEFAULT(bizConditionId_, 0L) };
        inline Parents& setBizConditionId(int64_t bizConditionId) { DARABONBA_PTR_SET_VALUE(bizConditionId_, bizConditionId) };


      protected:
        // Required for each source. Pass the corresponding Parents[].AtomicIndexId returned by GetDerivedIndexOptions. Each source can appear only once. For derived atomic metrics, you must specify the actual source IDs separately.
        // 
        // This parameter is required.
        shared_ptr<int64_t> atomicIndexId_ {};
        // You can select at most one business filter for each source. You can only use a BizConditionId from the BizConditions list of the same source. If Parents is provided, leaving this field empty or omitting the source clears its original filter.
        shared_ptr<int64_t> bizConditionId_ {};
      };

      virtual bool empty() const override { return this->description_ == nullptr
        && this->displayName_ == nullptr && this->metricDefinition_ == nullptr && this->parents_ == nullptr && this->schedule_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Command& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Command& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // metricDefinition Field Functions 
      bool hasMetricDefinition() const { return this->metricDefinition_ != nullptr;};
      void deleteMetricDefinition() { this->metricDefinition_ = nullptr;};
      inline string getMetricDefinition() const { DARABONBA_PTR_GET_DEFAULT(metricDefinition_, "") };
      inline Command& setMetricDefinition(string metricDefinition) { DARABONBA_PTR_SET_VALUE(metricDefinition_, metricDefinition) };


      // parents Field Functions 
      bool hasParents() const { return this->parents_ != nullptr;};
      void deleteParents() { this->parents_ = nullptr;};
      inline const vector<Command::Parents> & getParents() const { DARABONBA_PTR_GET_CONST(parents_, vector<Command::Parents>) };
      inline vector<Command::Parents> getParents() { DARABONBA_PTR_GET(parents_, vector<Command::Parents>) };
      inline Command& setParents(const vector<Command::Parents> & parents) { DARABONBA_PTR_SET_VALUE(parents_, parents) };
      inline Command& setParents(vector<Command::Parents> && parents) { DARABONBA_PTR_SET_RVALUE(parents_, parents) };


      // schedule Field Functions 
      bool hasSchedule() const { return this->schedule_ != nullptr;};
      void deleteSchedule() { this->schedule_ = nullptr;};
      inline const Command::Schedule & getSchedule() const { DARABONBA_PTR_GET_CONST(schedule_, Command::Schedule) };
      inline Command::Schedule getSchedule() { DARABONBA_PTR_GET(schedule_, Command::Schedule) };
      inline Command& setSchedule(const Command::Schedule & schedule) { DARABONBA_PTR_SET_VALUE(schedule_, schedule) };
      inline Command& setSchedule(Command::Schedule && schedule) { DARABONBA_PTR_SET_RVALUE(schedule_, schedule) };


    protected:
      // Optional. The business meaning of the metric. If omitted, the current description is retained. Maximum length: 1,000 characters.
      shared_ptr<string> description_ {};
      // Optional. The new Chinese name. If you only modify the Chinese name, you must still provide other required parameters. Maximum length: 128 characters.
      shared_ptr<string> displayName_ {};
      // Optional. The business definition of the metric, such as "Statistics by actual paid amount of orders, excluding refunds". This field is not used for calculation. Maximum length: 1,000 characters.
      shared_ptr<string> metricDefinition_ {};
      // Optional. If omitted, the original filters are retained. If provided, it replaces the filters for all sources. An empty array [] clears all filters, and sources not listed will also have their filters cleared. This does not change dimensions and statistical paths.
      shared_ptr<vector<Command::Parents>> parents_ {};
      // Optional. Updates the existing scheduling configuration as needed. Omitted sub-fields retain their original values. You must provide at least one scheduling field to modify the schedule.
      shared_ptr<Command::Schedule> schedule_ {};
    };

    virtual bool empty() const override { return this->command_ == nullptr
        && this->derivedIndexId_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline const UpdateDerivedIndexRequest::Command & getCommand() const { DARABONBA_PTR_GET_CONST(command_, UpdateDerivedIndexRequest::Command) };
    inline UpdateDerivedIndexRequest::Command getCommand() { DARABONBA_PTR_GET(command_, UpdateDerivedIndexRequest::Command) };
    inline UpdateDerivedIndexRequest& setCommand(const UpdateDerivedIndexRequest::Command & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
    inline UpdateDerivedIndexRequest& setCommand(UpdateDerivedIndexRequest::Command && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


    // derivedIndexId Field Functions 
    bool hasDerivedIndexId() const { return this->derivedIndexId_ != nullptr;};
    void deleteDerivedIndexId() { this->derivedIndexId_ = nullptr;};
    inline int64_t getDerivedIndexId() const { DARABONBA_PTR_GET_DEFAULT(derivedIndexId_, 0L) };
    inline UpdateDerivedIndexRequest& setDerivedIndexId(int64_t derivedIndexId) { DARABONBA_PTR_SET_VALUE(derivedIndexId_, derivedIndexId) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline UpdateDerivedIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline UpdateDerivedIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline UpdateDerivedIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // Required. Pass this parameter as a JSON object. Specify at least one field to modify. Unspecified fields retain their original values. Example: {"MetricDefinition":"Statistics by actual paid amount"}. Replace the IDs, names, and expressions in the example with actual values.
    // 
    // This parameter is required.
    shared_ptr<UpdateDerivedIndexRequest::Command> command_ {};
    // Required. The ID of a single automatically calculated derived metric. Obtain this value from Data.Items[].DerivedIndexId in the response of BatchCreateDerivedIndexes or from ListDerivedIndex.
    // 
    // This parameter is required.
    shared_ptr<int64_t> derivedIndexId_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In basic mode, operations are performed in the production environment. In standard mode, operations are performed in the development environment. You do not need to specify the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
