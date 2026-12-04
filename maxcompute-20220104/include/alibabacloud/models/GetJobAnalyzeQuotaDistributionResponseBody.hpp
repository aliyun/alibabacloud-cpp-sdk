// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETJOBANALYZEQUOTADISTRIBUTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETJOBANALYZEQUOTADISTRIBUTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetJobAnalyzeQuotaDistributionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetJobAnalyzeQuotaDistributionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetJobAnalyzeQuotaDistributionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetJobAnalyzeQuotaDistributionResponseBody() = default ;
    GetJobAnalyzeQuotaDistributionResponseBody(const GetJobAnalyzeQuotaDistributionResponseBody &) = default ;
    GetJobAnalyzeQuotaDistributionResponseBody(GetJobAnalyzeQuotaDistributionResponseBody &&) = default ;
    GetJobAnalyzeQuotaDistributionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetJobAnalyzeQuotaDistributionResponseBody() = default ;
    GetJobAnalyzeQuotaDistributionResponseBody& operator=(const GetJobAnalyzeQuotaDistributionResponseBody &) = default ;
    GetJobAnalyzeQuotaDistributionResponseBody& operator=(GetJobAnalyzeQuotaDistributionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(currentTime, currentTime_);
        DARABONBA_PTR_TO_JSON(quotaNickname, quotaNickname_);
        DARABONBA_PTR_TO_JSON(running, running_);
        DARABONBA_PTR_TO_JSON(waiting, waiting_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(currentTime, currentTime_);
        DARABONBA_PTR_FROM_JSON(quotaNickname, quotaNickname_);
        DARABONBA_PTR_FROM_JSON(running, running_);
        DARABONBA_PTR_FROM_JSON(waiting, waiting_);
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
      class Waiting : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Waiting& obj) { 
          DARABONBA_PTR_TO_JSON(currentJob, currentJob_);
          DARABONBA_PTR_TO_JSON(distribution, distribution_);
          DARABONBA_PTR_TO_JSON(totalCu, totalCu_);
          DARABONBA_PTR_TO_JSON(totalJobCount, totalJobCount_);
        };
        friend void from_json(const Darabonba::Json& j, Waiting& obj) { 
          DARABONBA_PTR_FROM_JSON(currentJob, currentJob_);
          DARABONBA_PTR_FROM_JSON(distribution, distribution_);
          DARABONBA_PTR_FROM_JSON(totalCu, totalCu_);
          DARABONBA_PTR_FROM_JSON(totalJobCount, totalJobCount_);
        };
        Waiting() = default ;
        Waiting(const Waiting &) = default ;
        Waiting(Waiting &&) = default ;
        Waiting(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Waiting() = default ;
        Waiting& operator=(const Waiting &) = default ;
        Waiting& operator=(Waiting &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Distribution : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Distribution& obj) { 
            DARABONBA_PTR_TO_JSON(cu, cu_);
            DARABONBA_PTR_TO_JSON(jobCount, jobCount_);
            DARABONBA_PTR_TO_JSON(percent, percent_);
            DARABONBA_PTR_TO_JSON(priority, priority_);
          };
          friend void from_json(const Darabonba::Json& j, Distribution& obj) { 
            DARABONBA_PTR_FROM_JSON(cu, cu_);
            DARABONBA_PTR_FROM_JSON(jobCount, jobCount_);
            DARABONBA_PTR_FROM_JSON(percent, percent_);
            DARABONBA_PTR_FROM_JSON(priority, priority_);
          };
          Distribution() = default ;
          Distribution(const Distribution &) = default ;
          Distribution(Distribution &&) = default ;
          Distribution(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Distribution() = default ;
          Distribution& operator=(const Distribution &) = default ;
          Distribution& operator=(Distribution &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cu_ == nullptr
        && this->jobCount_ == nullptr && this->percent_ == nullptr && this->priority_ == nullptr; };
          // cu Field Functions 
          bool hasCu() const { return this->cu_ != nullptr;};
          void deleteCu() { this->cu_ = nullptr;};
          inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
          inline Distribution& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


          // jobCount Field Functions 
          bool hasJobCount() const { return this->jobCount_ != nullptr;};
          void deleteJobCount() { this->jobCount_ = nullptr;};
          inline int32_t getJobCount() const { DARABONBA_PTR_GET_DEFAULT(jobCount_, 0) };
          inline Distribution& setJobCount(int32_t jobCount) { DARABONBA_PTR_SET_VALUE(jobCount_, jobCount) };


          // percent Field Functions 
          bool hasPercent() const { return this->percent_ != nullptr;};
          void deletePercent() { this->percent_ = nullptr;};
          inline double getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0.0) };
          inline Distribution& setPercent(double percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


          // priority Field Functions 
          bool hasPriority() const { return this->priority_ != nullptr;};
          void deletePriority() { this->priority_ = nullptr;};
          inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
          inline Distribution& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        protected:
          shared_ptr<int32_t> cu_ {};
          shared_ptr<int32_t> jobCount_ {};
          shared_ptr<double> percent_ {};
          shared_ptr<int32_t> priority_ {};
        };

        class CurrentJob : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CurrentJob& obj) { 
            DARABONBA_PTR_TO_JSON(cu, cu_);
            DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
            DARABONBA_PTR_TO_JSON(percent, percent_);
            DARABONBA_PTR_TO_JSON(priority, priority_);
          };
          friend void from_json(const Darabonba::Json& j, CurrentJob& obj) { 
            DARABONBA_PTR_FROM_JSON(cu, cu_);
            DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
            DARABONBA_PTR_FROM_JSON(percent, percent_);
            DARABONBA_PTR_FROM_JSON(priority, priority_);
          };
          CurrentJob() = default ;
          CurrentJob(const CurrentJob &) = default ;
          CurrentJob(CurrentJob &&) = default ;
          CurrentJob(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CurrentJob() = default ;
          CurrentJob& operator=(const CurrentJob &) = default ;
          CurrentJob& operator=(CurrentJob &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cu_ == nullptr
        && this->instanceId_ == nullptr && this->percent_ == nullptr && this->priority_ == nullptr; };
          // cu Field Functions 
          bool hasCu() const { return this->cu_ != nullptr;};
          void deleteCu() { this->cu_ = nullptr;};
          inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
          inline CurrentJob& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


          // instanceId Field Functions 
          bool hasInstanceId() const { return this->instanceId_ != nullptr;};
          void deleteInstanceId() { this->instanceId_ = nullptr;};
          inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
          inline CurrentJob& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


          // percent Field Functions 
          bool hasPercent() const { return this->percent_ != nullptr;};
          void deletePercent() { this->percent_ = nullptr;};
          inline double getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0.0) };
          inline CurrentJob& setPercent(double percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


          // priority Field Functions 
          bool hasPriority() const { return this->priority_ != nullptr;};
          void deletePriority() { this->priority_ = nullptr;};
          inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
          inline CurrentJob& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        protected:
          shared_ptr<int32_t> cu_ {};
          shared_ptr<string> instanceId_ {};
          shared_ptr<double> percent_ {};
          shared_ptr<int32_t> priority_ {};
        };

        virtual bool empty() const override { return this->currentJob_ == nullptr
        && this->distribution_ == nullptr && this->totalCu_ == nullptr && this->totalJobCount_ == nullptr; };
        // currentJob Field Functions 
        bool hasCurrentJob() const { return this->currentJob_ != nullptr;};
        void deleteCurrentJob() { this->currentJob_ = nullptr;};
        inline const Waiting::CurrentJob & getCurrentJob() const { DARABONBA_PTR_GET_CONST(currentJob_, Waiting::CurrentJob) };
        inline Waiting::CurrentJob getCurrentJob() { DARABONBA_PTR_GET(currentJob_, Waiting::CurrentJob) };
        inline Waiting& setCurrentJob(const Waiting::CurrentJob & currentJob) { DARABONBA_PTR_SET_VALUE(currentJob_, currentJob) };
        inline Waiting& setCurrentJob(Waiting::CurrentJob && currentJob) { DARABONBA_PTR_SET_RVALUE(currentJob_, currentJob) };


        // distribution Field Functions 
        bool hasDistribution() const { return this->distribution_ != nullptr;};
        void deleteDistribution() { this->distribution_ = nullptr;};
        inline const vector<Waiting::Distribution> & getDistribution() const { DARABONBA_PTR_GET_CONST(distribution_, vector<Waiting::Distribution>) };
        inline vector<Waiting::Distribution> getDistribution() { DARABONBA_PTR_GET(distribution_, vector<Waiting::Distribution>) };
        inline Waiting& setDistribution(const vector<Waiting::Distribution> & distribution) { DARABONBA_PTR_SET_VALUE(distribution_, distribution) };
        inline Waiting& setDistribution(vector<Waiting::Distribution> && distribution) { DARABONBA_PTR_SET_RVALUE(distribution_, distribution) };


        // totalCu Field Functions 
        bool hasTotalCu() const { return this->totalCu_ != nullptr;};
        void deleteTotalCu() { this->totalCu_ = nullptr;};
        inline int32_t getTotalCu() const { DARABONBA_PTR_GET_DEFAULT(totalCu_, 0) };
        inline Waiting& setTotalCu(int32_t totalCu) { DARABONBA_PTR_SET_VALUE(totalCu_, totalCu) };


        // totalJobCount Field Functions 
        bool hasTotalJobCount() const { return this->totalJobCount_ != nullptr;};
        void deleteTotalJobCount() { this->totalJobCount_ = nullptr;};
        inline int32_t getTotalJobCount() const { DARABONBA_PTR_GET_DEFAULT(totalJobCount_, 0) };
        inline Waiting& setTotalJobCount(int32_t totalJobCount) { DARABONBA_PTR_SET_VALUE(totalJobCount_, totalJobCount) };


      protected:
        shared_ptr<Waiting::CurrentJob> currentJob_ {};
        shared_ptr<vector<Waiting::Distribution>> distribution_ {};
        shared_ptr<int32_t> totalCu_ {};
        shared_ptr<int32_t> totalJobCount_ {};
      };

      class Running : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Running& obj) { 
          DARABONBA_PTR_TO_JSON(currentJob, currentJob_);
          DARABONBA_PTR_TO_JSON(distribution, distribution_);
          DARABONBA_PTR_TO_JSON(totalCu, totalCu_);
          DARABONBA_PTR_TO_JSON(totalJobCount, totalJobCount_);
        };
        friend void from_json(const Darabonba::Json& j, Running& obj) { 
          DARABONBA_PTR_FROM_JSON(currentJob, currentJob_);
          DARABONBA_PTR_FROM_JSON(distribution, distribution_);
          DARABONBA_PTR_FROM_JSON(totalCu, totalCu_);
          DARABONBA_PTR_FROM_JSON(totalJobCount, totalJobCount_);
        };
        Running() = default ;
        Running(const Running &) = default ;
        Running(Running &&) = default ;
        Running(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Running() = default ;
        Running& operator=(const Running &) = default ;
        Running& operator=(Running &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Distribution : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Distribution& obj) { 
            DARABONBA_PTR_TO_JSON(cu, cu_);
            DARABONBA_PTR_TO_JSON(jobCount, jobCount_);
            DARABONBA_PTR_TO_JSON(percent, percent_);
            DARABONBA_PTR_TO_JSON(priority, priority_);
          };
          friend void from_json(const Darabonba::Json& j, Distribution& obj) { 
            DARABONBA_PTR_FROM_JSON(cu, cu_);
            DARABONBA_PTR_FROM_JSON(jobCount, jobCount_);
            DARABONBA_PTR_FROM_JSON(percent, percent_);
            DARABONBA_PTR_FROM_JSON(priority, priority_);
          };
          Distribution() = default ;
          Distribution(const Distribution &) = default ;
          Distribution(Distribution &&) = default ;
          Distribution(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Distribution() = default ;
          Distribution& operator=(const Distribution &) = default ;
          Distribution& operator=(Distribution &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cu_ == nullptr
        && this->jobCount_ == nullptr && this->percent_ == nullptr && this->priority_ == nullptr; };
          // cu Field Functions 
          bool hasCu() const { return this->cu_ != nullptr;};
          void deleteCu() { this->cu_ = nullptr;};
          inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
          inline Distribution& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


          // jobCount Field Functions 
          bool hasJobCount() const { return this->jobCount_ != nullptr;};
          void deleteJobCount() { this->jobCount_ = nullptr;};
          inline int32_t getJobCount() const { DARABONBA_PTR_GET_DEFAULT(jobCount_, 0) };
          inline Distribution& setJobCount(int32_t jobCount) { DARABONBA_PTR_SET_VALUE(jobCount_, jobCount) };


          // percent Field Functions 
          bool hasPercent() const { return this->percent_ != nullptr;};
          void deletePercent() { this->percent_ = nullptr;};
          inline double getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0.0) };
          inline Distribution& setPercent(double percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


          // priority Field Functions 
          bool hasPriority() const { return this->priority_ != nullptr;};
          void deletePriority() { this->priority_ = nullptr;};
          inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
          inline Distribution& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        protected:
          shared_ptr<int32_t> cu_ {};
          shared_ptr<int32_t> jobCount_ {};
          shared_ptr<double> percent_ {};
          shared_ptr<int32_t> priority_ {};
        };

        class CurrentJob : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CurrentJob& obj) { 
            DARABONBA_PTR_TO_JSON(cu, cu_);
            DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
            DARABONBA_PTR_TO_JSON(percent, percent_);
            DARABONBA_PTR_TO_JSON(priority, priority_);
          };
          friend void from_json(const Darabonba::Json& j, CurrentJob& obj) { 
            DARABONBA_PTR_FROM_JSON(cu, cu_);
            DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
            DARABONBA_PTR_FROM_JSON(percent, percent_);
            DARABONBA_PTR_FROM_JSON(priority, priority_);
          };
          CurrentJob() = default ;
          CurrentJob(const CurrentJob &) = default ;
          CurrentJob(CurrentJob &&) = default ;
          CurrentJob(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CurrentJob() = default ;
          CurrentJob& operator=(const CurrentJob &) = default ;
          CurrentJob& operator=(CurrentJob &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cu_ == nullptr
        && this->instanceId_ == nullptr && this->percent_ == nullptr && this->priority_ == nullptr; };
          // cu Field Functions 
          bool hasCu() const { return this->cu_ != nullptr;};
          void deleteCu() { this->cu_ = nullptr;};
          inline int32_t getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0) };
          inline CurrentJob& setCu(int32_t cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


          // instanceId Field Functions 
          bool hasInstanceId() const { return this->instanceId_ != nullptr;};
          void deleteInstanceId() { this->instanceId_ = nullptr;};
          inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
          inline CurrentJob& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


          // percent Field Functions 
          bool hasPercent() const { return this->percent_ != nullptr;};
          void deletePercent() { this->percent_ = nullptr;};
          inline double getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0.0) };
          inline CurrentJob& setPercent(double percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


          // priority Field Functions 
          bool hasPriority() const { return this->priority_ != nullptr;};
          void deletePriority() { this->priority_ = nullptr;};
          inline int32_t getPriority() const { DARABONBA_PTR_GET_DEFAULT(priority_, 0) };
          inline CurrentJob& setPriority(int32_t priority) { DARABONBA_PTR_SET_VALUE(priority_, priority) };


        protected:
          shared_ptr<int32_t> cu_ {};
          shared_ptr<string> instanceId_ {};
          shared_ptr<double> percent_ {};
          shared_ptr<int32_t> priority_ {};
        };

        virtual bool empty() const override { return this->currentJob_ == nullptr
        && this->distribution_ == nullptr && this->totalCu_ == nullptr && this->totalJobCount_ == nullptr; };
        // currentJob Field Functions 
        bool hasCurrentJob() const { return this->currentJob_ != nullptr;};
        void deleteCurrentJob() { this->currentJob_ = nullptr;};
        inline const Running::CurrentJob & getCurrentJob() const { DARABONBA_PTR_GET_CONST(currentJob_, Running::CurrentJob) };
        inline Running::CurrentJob getCurrentJob() { DARABONBA_PTR_GET(currentJob_, Running::CurrentJob) };
        inline Running& setCurrentJob(const Running::CurrentJob & currentJob) { DARABONBA_PTR_SET_VALUE(currentJob_, currentJob) };
        inline Running& setCurrentJob(Running::CurrentJob && currentJob) { DARABONBA_PTR_SET_RVALUE(currentJob_, currentJob) };


        // distribution Field Functions 
        bool hasDistribution() const { return this->distribution_ != nullptr;};
        void deleteDistribution() { this->distribution_ = nullptr;};
        inline const vector<Running::Distribution> & getDistribution() const { DARABONBA_PTR_GET_CONST(distribution_, vector<Running::Distribution>) };
        inline vector<Running::Distribution> getDistribution() { DARABONBA_PTR_GET(distribution_, vector<Running::Distribution>) };
        inline Running& setDistribution(const vector<Running::Distribution> & distribution) { DARABONBA_PTR_SET_VALUE(distribution_, distribution) };
        inline Running& setDistribution(vector<Running::Distribution> && distribution) { DARABONBA_PTR_SET_RVALUE(distribution_, distribution) };


        // totalCu Field Functions 
        bool hasTotalCu() const { return this->totalCu_ != nullptr;};
        void deleteTotalCu() { this->totalCu_ = nullptr;};
        inline int32_t getTotalCu() const { DARABONBA_PTR_GET_DEFAULT(totalCu_, 0) };
        inline Running& setTotalCu(int32_t totalCu) { DARABONBA_PTR_SET_VALUE(totalCu_, totalCu) };


        // totalJobCount Field Functions 
        bool hasTotalJobCount() const { return this->totalJobCount_ != nullptr;};
        void deleteTotalJobCount() { this->totalJobCount_ = nullptr;};
        inline int32_t getTotalJobCount() const { DARABONBA_PTR_GET_DEFAULT(totalJobCount_, 0) };
        inline Running& setTotalJobCount(int32_t totalJobCount) { DARABONBA_PTR_SET_VALUE(totalJobCount_, totalJobCount) };


      protected:
        shared_ptr<Running::CurrentJob> currentJob_ {};
        shared_ptr<vector<Running::Distribution>> distribution_ {};
        shared_ptr<int32_t> totalCu_ {};
        shared_ptr<int32_t> totalJobCount_ {};
      };

      virtual bool empty() const override { return this->currentTime_ == nullptr
        && this->quotaNickname_ == nullptr && this->running_ == nullptr && this->waiting_ == nullptr; };
      // currentTime Field Functions 
      bool hasCurrentTime() const { return this->currentTime_ != nullptr;};
      void deleteCurrentTime() { this->currentTime_ = nullptr;};
      inline int64_t getCurrentTime() const { DARABONBA_PTR_GET_DEFAULT(currentTime_, 0L) };
      inline Data& setCurrentTime(int64_t currentTime) { DARABONBA_PTR_SET_VALUE(currentTime_, currentTime) };


      // quotaNickname Field Functions 
      bool hasQuotaNickname() const { return this->quotaNickname_ != nullptr;};
      void deleteQuotaNickname() { this->quotaNickname_ = nullptr;};
      inline string getQuotaNickname() const { DARABONBA_PTR_GET_DEFAULT(quotaNickname_, "") };
      inline Data& setQuotaNickname(string quotaNickname) { DARABONBA_PTR_SET_VALUE(quotaNickname_, quotaNickname) };


      // running Field Functions 
      bool hasRunning() const { return this->running_ != nullptr;};
      void deleteRunning() { this->running_ = nullptr;};
      inline const Data::Running & getRunning() const { DARABONBA_PTR_GET_CONST(running_, Data::Running) };
      inline Data::Running getRunning() { DARABONBA_PTR_GET(running_, Data::Running) };
      inline Data& setRunning(const Data::Running & running) { DARABONBA_PTR_SET_VALUE(running_, running) };
      inline Data& setRunning(Data::Running && running) { DARABONBA_PTR_SET_RVALUE(running_, running) };


      // waiting Field Functions 
      bool hasWaiting() const { return this->waiting_ != nullptr;};
      void deleteWaiting() { this->waiting_ = nullptr;};
      inline const Data::Waiting & getWaiting() const { DARABONBA_PTR_GET_CONST(waiting_, Data::Waiting) };
      inline Data::Waiting getWaiting() { DARABONBA_PTR_GET(waiting_, Data::Waiting) };
      inline Data& setWaiting(const Data::Waiting & waiting) { DARABONBA_PTR_SET_VALUE(waiting_, waiting) };
      inline Data& setWaiting(Data::Waiting && waiting) { DARABONBA_PTR_SET_RVALUE(waiting_, waiting) };


    protected:
      shared_ptr<int64_t> currentTime_ {};
      shared_ptr<string> quotaNickname_ {};
      shared_ptr<Data::Running> running_ {};
      shared_ptr<Data::Waiting> waiting_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetJobAnalyzeQuotaDistributionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetJobAnalyzeQuotaDistributionResponseBody::Data) };
    inline GetJobAnalyzeQuotaDistributionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetJobAnalyzeQuotaDistributionResponseBody::Data) };
    inline GetJobAnalyzeQuotaDistributionResponseBody& setData(const GetJobAnalyzeQuotaDistributionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetJobAnalyzeQuotaDistributionResponseBody& setData(GetJobAnalyzeQuotaDistributionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetJobAnalyzeQuotaDistributionResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetJobAnalyzeQuotaDistributionResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetJobAnalyzeQuotaDistributionResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetJobAnalyzeQuotaDistributionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    shared_ptr<GetJobAnalyzeQuotaDistributionResponseBody::Data> data_ {};
    shared_ptr<string> errorCode_ {};
    shared_ptr<string> errorMsg_ {};
    shared_ptr<int32_t> httpCode_ {};
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
