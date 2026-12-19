// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETQUOTAWORKLOADDIAGNOSISRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETQUOTAWORKLOADDIAGNOSISRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/NodeSnapshot.hpp>
#include <alibabacloud/models/UnschedulableNodeDetail.hpp>
#include <alibabacloud/models/ResourceDiagnosisDetail.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiStudio20220112
{
namespace Models
{
  class GetQuotaWorkloadDiagnosisResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetQuotaWorkloadDiagnosisResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Diagnosis, diagnosis_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SchedulingDiagnosis, schedulingDiagnosis_);
    };
    friend void from_json(const Darabonba::Json& j, GetQuotaWorkloadDiagnosisResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Diagnosis, diagnosis_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SchedulingDiagnosis, schedulingDiagnosis_);
    };
    GetQuotaWorkloadDiagnosisResponseBody() = default ;
    GetQuotaWorkloadDiagnosisResponseBody(const GetQuotaWorkloadDiagnosisResponseBody &) = default ;
    GetQuotaWorkloadDiagnosisResponseBody(GetQuotaWorkloadDiagnosisResponseBody &&) = default ;
    GetQuotaWorkloadDiagnosisResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetQuotaWorkloadDiagnosisResponseBody() = default ;
    GetQuotaWorkloadDiagnosisResponseBody& operator=(const GetQuotaWorkloadDiagnosisResponseBody &) = default ;
    GetQuotaWorkloadDiagnosisResponseBody& operator=(GetQuotaWorkloadDiagnosisResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SchedulingDiagnosis : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SchedulingDiagnosis& obj) { 
        DARABONBA_PTR_TO_JSON(AvailableNodeNames, availableNodeNames_);
        DARABONBA_PTR_TO_JSON(SchedulableNum, schedulableNum_);
        DARABONBA_PTR_TO_JSON(TaskNum, taskNum_);
        DARABONBA_PTR_TO_JSON(TotalNodes, totalNodes_);
        DARABONBA_PTR_TO_JSON(UnschedulableNodes, unschedulableNodes_);
      };
      friend void from_json(const Darabonba::Json& j, SchedulingDiagnosis& obj) { 
        DARABONBA_PTR_FROM_JSON(AvailableNodeNames, availableNodeNames_);
        DARABONBA_PTR_FROM_JSON(SchedulableNum, schedulableNum_);
        DARABONBA_PTR_FROM_JSON(TaskNum, taskNum_);
        DARABONBA_PTR_FROM_JSON(TotalNodes, totalNodes_);
        DARABONBA_PTR_FROM_JSON(UnschedulableNodes, unschedulableNodes_);
      };
      SchedulingDiagnosis() = default ;
      SchedulingDiagnosis(const SchedulingDiagnosis &) = default ;
      SchedulingDiagnosis(SchedulingDiagnosis &&) = default ;
      SchedulingDiagnosis(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SchedulingDiagnosis() = default ;
      SchedulingDiagnosis& operator=(const SchedulingDiagnosis &) = default ;
      SchedulingDiagnosis& operator=(SchedulingDiagnosis &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->availableNodeNames_ == nullptr
        && this->schedulableNum_ == nullptr && this->taskNum_ == nullptr && this->totalNodes_ == nullptr && this->unschedulableNodes_ == nullptr; };
      // availableNodeNames Field Functions 
      bool hasAvailableNodeNames() const { return this->availableNodeNames_ != nullptr;};
      void deleteAvailableNodeNames() { this->availableNodeNames_ = nullptr;};
      inline const vector<string> & getAvailableNodeNames() const { DARABONBA_PTR_GET_CONST(availableNodeNames_, vector<string>) };
      inline vector<string> getAvailableNodeNames() { DARABONBA_PTR_GET(availableNodeNames_, vector<string>) };
      inline SchedulingDiagnosis& setAvailableNodeNames(const vector<string> & availableNodeNames) { DARABONBA_PTR_SET_VALUE(availableNodeNames_, availableNodeNames) };
      inline SchedulingDiagnosis& setAvailableNodeNames(vector<string> && availableNodeNames) { DARABONBA_PTR_SET_RVALUE(availableNodeNames_, availableNodeNames) };


      // schedulableNum Field Functions 
      bool hasSchedulableNum() const { return this->schedulableNum_ != nullptr;};
      void deleteSchedulableNum() { this->schedulableNum_ = nullptr;};
      inline int32_t getSchedulableNum() const { DARABONBA_PTR_GET_DEFAULT(schedulableNum_, 0) };
      inline SchedulingDiagnosis& setSchedulableNum(int32_t schedulableNum) { DARABONBA_PTR_SET_VALUE(schedulableNum_, schedulableNum) };


      // taskNum Field Functions 
      bool hasTaskNum() const { return this->taskNum_ != nullptr;};
      void deleteTaskNum() { this->taskNum_ = nullptr;};
      inline int32_t getTaskNum() const { DARABONBA_PTR_GET_DEFAULT(taskNum_, 0) };
      inline SchedulingDiagnosis& setTaskNum(int32_t taskNum) { DARABONBA_PTR_SET_VALUE(taskNum_, taskNum) };


      // totalNodes Field Functions 
      bool hasTotalNodes() const { return this->totalNodes_ != nullptr;};
      void deleteTotalNodes() { this->totalNodes_ = nullptr;};
      inline const vector<NodeSnapshot> & getTotalNodes() const { DARABONBA_PTR_GET_CONST(totalNodes_, vector<NodeSnapshot>) };
      inline vector<NodeSnapshot> getTotalNodes() { DARABONBA_PTR_GET(totalNodes_, vector<NodeSnapshot>) };
      inline SchedulingDiagnosis& setTotalNodes(const vector<NodeSnapshot> & totalNodes) { DARABONBA_PTR_SET_VALUE(totalNodes_, totalNodes) };
      inline SchedulingDiagnosis& setTotalNodes(vector<NodeSnapshot> && totalNodes) { DARABONBA_PTR_SET_RVALUE(totalNodes_, totalNodes) };


      // unschedulableNodes Field Functions 
      bool hasUnschedulableNodes() const { return this->unschedulableNodes_ != nullptr;};
      void deleteUnschedulableNodes() { this->unschedulableNodes_ = nullptr;};
      inline const vector<UnschedulableNodeDetail> & getUnschedulableNodes() const { DARABONBA_PTR_GET_CONST(unschedulableNodes_, vector<UnschedulableNodeDetail>) };
      inline vector<UnschedulableNodeDetail> getUnschedulableNodes() { DARABONBA_PTR_GET(unschedulableNodes_, vector<UnschedulableNodeDetail>) };
      inline SchedulingDiagnosis& setUnschedulableNodes(const vector<UnschedulableNodeDetail> & unschedulableNodes) { DARABONBA_PTR_SET_VALUE(unschedulableNodes_, unschedulableNodes) };
      inline SchedulingDiagnosis& setUnschedulableNodes(vector<UnschedulableNodeDetail> && unschedulableNodes) { DARABONBA_PTR_SET_RVALUE(unschedulableNodes_, unschedulableNodes) };


    protected:
      // The names of available nodes.
      shared_ptr<vector<string>> availableNodeNames_ {};
      // The number of schedulable instances.
      shared_ptr<int32_t> schedulableNum_ {};
      // The number of instances.
      shared_ptr<int32_t> taskNum_ {};
      // The information about all nodes.
      shared_ptr<vector<NodeSnapshot>> totalNodes_ {};
      // The information about unschedulable nodes.
      shared_ptr<vector<UnschedulableNodeDetail>> unschedulableNodes_ {};
    };

    class Diagnosis : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Diagnosis& obj) { 
        DARABONBA_PTR_TO_JSON(ResourceDiagnosis, resourceDiagnosis_);
        DARABONBA_PTR_TO_JSON(SchedulingDiagnosis, schedulingDiagnosis_);
        DARABONBA_PTR_TO_JSON(WorkloadId, workloadId_);
      };
      friend void from_json(const Darabonba::Json& j, Diagnosis& obj) { 
        DARABONBA_PTR_FROM_JSON(ResourceDiagnosis, resourceDiagnosis_);
        DARABONBA_PTR_FROM_JSON(SchedulingDiagnosis, schedulingDiagnosis_);
        DARABONBA_PTR_FROM_JSON(WorkloadId, workloadId_);
      };
      Diagnosis() = default ;
      Diagnosis(const Diagnosis &) = default ;
      Diagnosis(Diagnosis &&) = default ;
      Diagnosis(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Diagnosis() = default ;
      Diagnosis& operator=(const Diagnosis &) = default ;
      Diagnosis& operator=(Diagnosis &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SchedulingDiagnosis : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SchedulingDiagnosis& obj) { 
          DARABONBA_PTR_TO_JSON(AvailableNodeNames, availableNodeNames_);
          DARABONBA_PTR_TO_JSON(SchedulableNum, schedulableNum_);
          DARABONBA_PTR_TO_JSON(TaskNum, taskNum_);
          DARABONBA_PTR_TO_JSON(TotalNodes, totalNodes_);
          DARABONBA_PTR_TO_JSON(UnschedulableNodes, unschedulableNodes_);
        };
        friend void from_json(const Darabonba::Json& j, SchedulingDiagnosis& obj) { 
          DARABONBA_PTR_FROM_JSON(AvailableNodeNames, availableNodeNames_);
          DARABONBA_PTR_FROM_JSON(SchedulableNum, schedulableNum_);
          DARABONBA_PTR_FROM_JSON(TaskNum, taskNum_);
          DARABONBA_PTR_FROM_JSON(TotalNodes, totalNodes_);
          DARABONBA_PTR_FROM_JSON(UnschedulableNodes, unschedulableNodes_);
        };
        SchedulingDiagnosis() = default ;
        SchedulingDiagnosis(const SchedulingDiagnosis &) = default ;
        SchedulingDiagnosis(SchedulingDiagnosis &&) = default ;
        SchedulingDiagnosis(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SchedulingDiagnosis() = default ;
        SchedulingDiagnosis& operator=(const SchedulingDiagnosis &) = default ;
        SchedulingDiagnosis& operator=(SchedulingDiagnosis &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->availableNodeNames_ == nullptr
        && this->schedulableNum_ == nullptr && this->taskNum_ == nullptr && this->totalNodes_ == nullptr && this->unschedulableNodes_ == nullptr; };
        // availableNodeNames Field Functions 
        bool hasAvailableNodeNames() const { return this->availableNodeNames_ != nullptr;};
        void deleteAvailableNodeNames() { this->availableNodeNames_ = nullptr;};
        inline const vector<string> & getAvailableNodeNames() const { DARABONBA_PTR_GET_CONST(availableNodeNames_, vector<string>) };
        inline vector<string> getAvailableNodeNames() { DARABONBA_PTR_GET(availableNodeNames_, vector<string>) };
        inline SchedulingDiagnosis& setAvailableNodeNames(const vector<string> & availableNodeNames) { DARABONBA_PTR_SET_VALUE(availableNodeNames_, availableNodeNames) };
        inline SchedulingDiagnosis& setAvailableNodeNames(vector<string> && availableNodeNames) { DARABONBA_PTR_SET_RVALUE(availableNodeNames_, availableNodeNames) };


        // schedulableNum Field Functions 
        bool hasSchedulableNum() const { return this->schedulableNum_ != nullptr;};
        void deleteSchedulableNum() { this->schedulableNum_ = nullptr;};
        inline int32_t getSchedulableNum() const { DARABONBA_PTR_GET_DEFAULT(schedulableNum_, 0) };
        inline SchedulingDiagnosis& setSchedulableNum(int32_t schedulableNum) { DARABONBA_PTR_SET_VALUE(schedulableNum_, schedulableNum) };


        // taskNum Field Functions 
        bool hasTaskNum() const { return this->taskNum_ != nullptr;};
        void deleteTaskNum() { this->taskNum_ = nullptr;};
        inline int32_t getTaskNum() const { DARABONBA_PTR_GET_DEFAULT(taskNum_, 0) };
        inline SchedulingDiagnosis& setTaskNum(int32_t taskNum) { DARABONBA_PTR_SET_VALUE(taskNum_, taskNum) };


        // totalNodes Field Functions 
        bool hasTotalNodes() const { return this->totalNodes_ != nullptr;};
        void deleteTotalNodes() { this->totalNodes_ = nullptr;};
        inline const vector<NodeSnapshot> & getTotalNodes() const { DARABONBA_PTR_GET_CONST(totalNodes_, vector<NodeSnapshot>) };
        inline vector<NodeSnapshot> getTotalNodes() { DARABONBA_PTR_GET(totalNodes_, vector<NodeSnapshot>) };
        inline SchedulingDiagnosis& setTotalNodes(const vector<NodeSnapshot> & totalNodes) { DARABONBA_PTR_SET_VALUE(totalNodes_, totalNodes) };
        inline SchedulingDiagnosis& setTotalNodes(vector<NodeSnapshot> && totalNodes) { DARABONBA_PTR_SET_RVALUE(totalNodes_, totalNodes) };


        // unschedulableNodes Field Functions 
        bool hasUnschedulableNodes() const { return this->unschedulableNodes_ != nullptr;};
        void deleteUnschedulableNodes() { this->unschedulableNodes_ = nullptr;};
        inline const vector<UnschedulableNodeDetail> & getUnschedulableNodes() const { DARABONBA_PTR_GET_CONST(unschedulableNodes_, vector<UnschedulableNodeDetail>) };
        inline vector<UnschedulableNodeDetail> getUnschedulableNodes() { DARABONBA_PTR_GET(unschedulableNodes_, vector<UnschedulableNodeDetail>) };
        inline SchedulingDiagnosis& setUnschedulableNodes(const vector<UnschedulableNodeDetail> & unschedulableNodes) { DARABONBA_PTR_SET_VALUE(unschedulableNodes_, unschedulableNodes) };
        inline SchedulingDiagnosis& setUnschedulableNodes(vector<UnschedulableNodeDetail> && unschedulableNodes) { DARABONBA_PTR_SET_RVALUE(unschedulableNodes_, unschedulableNodes) };


      protected:
        shared_ptr<vector<string>> availableNodeNames_ {};
        shared_ptr<int32_t> schedulableNum_ {};
        shared_ptr<int32_t> taskNum_ {};
        shared_ptr<vector<NodeSnapshot>> totalNodes_ {};
        shared_ptr<vector<UnschedulableNodeDetail>> unschedulableNodes_ {};
      };

      class ResourceDiagnosis : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ResourceDiagnosis& obj) { 
          DARABONBA_PTR_TO_JSON(AncestorQuotaLimit, ancestorQuotaLimit_);
          DARABONBA_PTR_TO_JSON(QueueStrategyLimit, queueStrategyLimit_);
          DARABONBA_PTR_TO_JSON(SelfQuotaLimit, selfQuotaLimit_);
          DARABONBA_PTR_TO_JSON(UserLimit, userLimit_);
        };
        friend void from_json(const Darabonba::Json& j, ResourceDiagnosis& obj) { 
          DARABONBA_PTR_FROM_JSON(AncestorQuotaLimit, ancestorQuotaLimit_);
          DARABONBA_PTR_FROM_JSON(QueueStrategyLimit, queueStrategyLimit_);
          DARABONBA_PTR_FROM_JSON(SelfQuotaLimit, selfQuotaLimit_);
          DARABONBA_PTR_FROM_JSON(UserLimit, userLimit_);
        };
        ResourceDiagnosis() = default ;
        ResourceDiagnosis(const ResourceDiagnosis &) = default ;
        ResourceDiagnosis(ResourceDiagnosis &&) = default ;
        ResourceDiagnosis(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ResourceDiagnosis() = default ;
        ResourceDiagnosis& operator=(const ResourceDiagnosis &) = default ;
        ResourceDiagnosis& operator=(ResourceDiagnosis &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->ancestorQuotaLimit_ == nullptr
        && this->queueStrategyLimit_ == nullptr && this->selfQuotaLimit_ == nullptr && this->userLimit_ == nullptr; };
        // ancestorQuotaLimit Field Functions 
        bool hasAncestorQuotaLimit() const { return this->ancestorQuotaLimit_ != nullptr;};
        void deleteAncestorQuotaLimit() { this->ancestorQuotaLimit_ = nullptr;};
        inline const ResourceDiagnosisDetail & getAncestorQuotaLimit() const { DARABONBA_PTR_GET_CONST(ancestorQuotaLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosisDetail getAncestorQuotaLimit() { DARABONBA_PTR_GET(ancestorQuotaLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosis& setAncestorQuotaLimit(const ResourceDiagnosisDetail & ancestorQuotaLimit) { DARABONBA_PTR_SET_VALUE(ancestorQuotaLimit_, ancestorQuotaLimit) };
        inline ResourceDiagnosis& setAncestorQuotaLimit(ResourceDiagnosisDetail && ancestorQuotaLimit) { DARABONBA_PTR_SET_RVALUE(ancestorQuotaLimit_, ancestorQuotaLimit) };


        // queueStrategyLimit Field Functions 
        bool hasQueueStrategyLimit() const { return this->queueStrategyLimit_ != nullptr;};
        void deleteQueueStrategyLimit() { this->queueStrategyLimit_ = nullptr;};
        inline const ResourceDiagnosisDetail & getQueueStrategyLimit() const { DARABONBA_PTR_GET_CONST(queueStrategyLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosisDetail getQueueStrategyLimit() { DARABONBA_PTR_GET(queueStrategyLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosis& setQueueStrategyLimit(const ResourceDiagnosisDetail & queueStrategyLimit) { DARABONBA_PTR_SET_VALUE(queueStrategyLimit_, queueStrategyLimit) };
        inline ResourceDiagnosis& setQueueStrategyLimit(ResourceDiagnosisDetail && queueStrategyLimit) { DARABONBA_PTR_SET_RVALUE(queueStrategyLimit_, queueStrategyLimit) };


        // selfQuotaLimit Field Functions 
        bool hasSelfQuotaLimit() const { return this->selfQuotaLimit_ != nullptr;};
        void deleteSelfQuotaLimit() { this->selfQuotaLimit_ = nullptr;};
        inline const ResourceDiagnosisDetail & getSelfQuotaLimit() const { DARABONBA_PTR_GET_CONST(selfQuotaLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosisDetail getSelfQuotaLimit() { DARABONBA_PTR_GET(selfQuotaLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosis& setSelfQuotaLimit(const ResourceDiagnosisDetail & selfQuotaLimit) { DARABONBA_PTR_SET_VALUE(selfQuotaLimit_, selfQuotaLimit) };
        inline ResourceDiagnosis& setSelfQuotaLimit(ResourceDiagnosisDetail && selfQuotaLimit) { DARABONBA_PTR_SET_RVALUE(selfQuotaLimit_, selfQuotaLimit) };


        // userLimit Field Functions 
        bool hasUserLimit() const { return this->userLimit_ != nullptr;};
        void deleteUserLimit() { this->userLimit_ = nullptr;};
        inline const ResourceDiagnosisDetail & getUserLimit() const { DARABONBA_PTR_GET_CONST(userLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosisDetail getUserLimit() { DARABONBA_PTR_GET(userLimit_, ResourceDiagnosisDetail) };
        inline ResourceDiagnosis& setUserLimit(const ResourceDiagnosisDetail & userLimit) { DARABONBA_PTR_SET_VALUE(userLimit_, userLimit) };
        inline ResourceDiagnosis& setUserLimit(ResourceDiagnosisDetail && userLimit) { DARABONBA_PTR_SET_RVALUE(userLimit_, userLimit) };


      protected:
        shared_ptr<ResourceDiagnosisDetail> ancestorQuotaLimit_ {};
        shared_ptr<ResourceDiagnosisDetail> queueStrategyLimit_ {};
        shared_ptr<ResourceDiagnosisDetail> selfQuotaLimit_ {};
        shared_ptr<ResourceDiagnosisDetail> userLimit_ {};
      };

      virtual bool empty() const override { return this->resourceDiagnosis_ == nullptr
        && this->schedulingDiagnosis_ == nullptr && this->workloadId_ == nullptr; };
      // resourceDiagnosis Field Functions 
      bool hasResourceDiagnosis() const { return this->resourceDiagnosis_ != nullptr;};
      void deleteResourceDiagnosis() { this->resourceDiagnosis_ = nullptr;};
      inline const Diagnosis::ResourceDiagnosis & getResourceDiagnosis() const { DARABONBA_PTR_GET_CONST(resourceDiagnosis_, Diagnosis::ResourceDiagnosis) };
      inline Diagnosis::ResourceDiagnosis getResourceDiagnosis() { DARABONBA_PTR_GET(resourceDiagnosis_, Diagnosis::ResourceDiagnosis) };
      inline Diagnosis& setResourceDiagnosis(const Diagnosis::ResourceDiagnosis & resourceDiagnosis) { DARABONBA_PTR_SET_VALUE(resourceDiagnosis_, resourceDiagnosis) };
      inline Diagnosis& setResourceDiagnosis(Diagnosis::ResourceDiagnosis && resourceDiagnosis) { DARABONBA_PTR_SET_RVALUE(resourceDiagnosis_, resourceDiagnosis) };


      // schedulingDiagnosis Field Functions 
      bool hasSchedulingDiagnosis() const { return this->schedulingDiagnosis_ != nullptr;};
      void deleteSchedulingDiagnosis() { this->schedulingDiagnosis_ = nullptr;};
      inline const Diagnosis::SchedulingDiagnosis & getSchedulingDiagnosis() const { DARABONBA_PTR_GET_CONST(schedulingDiagnosis_, Diagnosis::SchedulingDiagnosis) };
      inline Diagnosis::SchedulingDiagnosis getSchedulingDiagnosis() { DARABONBA_PTR_GET(schedulingDiagnosis_, Diagnosis::SchedulingDiagnosis) };
      inline Diagnosis& setSchedulingDiagnosis(const Diagnosis::SchedulingDiagnosis & schedulingDiagnosis) { DARABONBA_PTR_SET_VALUE(schedulingDiagnosis_, schedulingDiagnosis) };
      inline Diagnosis& setSchedulingDiagnosis(Diagnosis::SchedulingDiagnosis && schedulingDiagnosis) { DARABONBA_PTR_SET_RVALUE(schedulingDiagnosis_, schedulingDiagnosis) };


      // workloadId Field Functions 
      bool hasWorkloadId() const { return this->workloadId_ != nullptr;};
      void deleteWorkloadId() { this->workloadId_ = nullptr;};
      inline string getWorkloadId() const { DARABONBA_PTR_GET_DEFAULT(workloadId_, "") };
      inline Diagnosis& setWorkloadId(string workloadId) { DARABONBA_PTR_SET_VALUE(workloadId_, workloadId) };


    protected:
      // The resource diagnostic information.
      shared_ptr<Diagnosis::ResourceDiagnosis> resourceDiagnosis_ {};
      shared_ptr<Diagnosis::SchedulingDiagnosis> schedulingDiagnosis_ {};
      // The workload ID.
      shared_ptr<string> workloadId_ {};
    };

    virtual bool empty() const override { return this->diagnosis_ == nullptr
        && this->requestId_ == nullptr && this->schedulingDiagnosis_ == nullptr; };
    // diagnosis Field Functions 
    bool hasDiagnosis() const { return this->diagnosis_ != nullptr;};
    void deleteDiagnosis() { this->diagnosis_ = nullptr;};
    inline const GetQuotaWorkloadDiagnosisResponseBody::Diagnosis & getDiagnosis() const { DARABONBA_PTR_GET_CONST(diagnosis_, GetQuotaWorkloadDiagnosisResponseBody::Diagnosis) };
    inline GetQuotaWorkloadDiagnosisResponseBody::Diagnosis getDiagnosis() { DARABONBA_PTR_GET(diagnosis_, GetQuotaWorkloadDiagnosisResponseBody::Diagnosis) };
    inline GetQuotaWorkloadDiagnosisResponseBody& setDiagnosis(const GetQuotaWorkloadDiagnosisResponseBody::Diagnosis & diagnosis) { DARABONBA_PTR_SET_VALUE(diagnosis_, diagnosis) };
    inline GetQuotaWorkloadDiagnosisResponseBody& setDiagnosis(GetQuotaWorkloadDiagnosisResponseBody::Diagnosis && diagnosis) { DARABONBA_PTR_SET_RVALUE(diagnosis_, diagnosis) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetQuotaWorkloadDiagnosisResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schedulingDiagnosis Field Functions 
    bool hasSchedulingDiagnosis() const { return this->schedulingDiagnosis_ != nullptr;};
    void deleteSchedulingDiagnosis() { this->schedulingDiagnosis_ = nullptr;};
    inline const GetQuotaWorkloadDiagnosisResponseBody::SchedulingDiagnosis & getSchedulingDiagnosis() const { DARABONBA_PTR_GET_CONST(schedulingDiagnosis_, GetQuotaWorkloadDiagnosisResponseBody::SchedulingDiagnosis) };
    inline GetQuotaWorkloadDiagnosisResponseBody::SchedulingDiagnosis getSchedulingDiagnosis() { DARABONBA_PTR_GET(schedulingDiagnosis_, GetQuotaWorkloadDiagnosisResponseBody::SchedulingDiagnosis) };
    inline GetQuotaWorkloadDiagnosisResponseBody& setSchedulingDiagnosis(const GetQuotaWorkloadDiagnosisResponseBody::SchedulingDiagnosis & schedulingDiagnosis) { DARABONBA_PTR_SET_VALUE(schedulingDiagnosis_, schedulingDiagnosis) };
    inline GetQuotaWorkloadDiagnosisResponseBody& setSchedulingDiagnosis(GetQuotaWorkloadDiagnosisResponseBody::SchedulingDiagnosis && schedulingDiagnosis) { DARABONBA_PTR_SET_RVALUE(schedulingDiagnosis_, schedulingDiagnosis) };


  protected:
    // The diagnostic information.
    shared_ptr<GetQuotaWorkloadDiagnosisResponseBody::Diagnosis> diagnosis_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The scheduling diagnostic information.
    shared_ptr<GetQuotaWorkloadDiagnosisResponseBody::SchedulingDiagnosis> schedulingDiagnosis_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiStudio20220112
#endif
