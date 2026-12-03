// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECOMPUTEQUOTAPLANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECOMPUTEQUOTAPLANREQUEST_HPP_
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
  class UpdateComputeQuotaPlanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateComputeQuotaPlanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(quota, quota_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateComputeQuotaPlanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(quota, quota_);
    };
    UpdateComputeQuotaPlanRequest() = default ;
    UpdateComputeQuotaPlanRequest(const UpdateComputeQuotaPlanRequest &) = default ;
    UpdateComputeQuotaPlanRequest(UpdateComputeQuotaPlanRequest &&) = default ;
    UpdateComputeQuotaPlanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateComputeQuotaPlanRequest() = default ;
    UpdateComputeQuotaPlanRequest& operator=(const UpdateComputeQuotaPlanRequest &) = default ;
    UpdateComputeQuotaPlanRequest& operator=(UpdateComputeQuotaPlanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Quota : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Quota& obj) { 
        DARABONBA_PTR_TO_JSON(parameter, parameter_);
        DARABONBA_PTR_TO_JSON(subQuotaInfoList, subQuotaInfoList_);
      };
      friend void from_json(const Darabonba::Json& j, Quota& obj) { 
        DARABONBA_PTR_FROM_JSON(parameter, parameter_);
        DARABONBA_PTR_FROM_JSON(subQuotaInfoList, subQuotaInfoList_);
      };
      Quota() = default ;
      Quota(const Quota &) = default ;
      Quota(Quota &&) = default ;
      Quota(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Quota() = default ;
      Quota& operator=(const Quota &) = default ;
      Quota& operator=(Quota &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SubQuotaInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SubQuotaInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(nickName, nickName_);
          DARABONBA_PTR_TO_JSON(parameter, parameter_);
        };
        friend void from_json(const Darabonba::Json& j, SubQuotaInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(nickName, nickName_);
          DARABONBA_PTR_FROM_JSON(parameter, parameter_);
        };
        SubQuotaInfoList() = default ;
        SubQuotaInfoList(const SubQuotaInfoList &) = default ;
        SubQuotaInfoList(SubQuotaInfoList &&) = default ;
        SubQuotaInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SubQuotaInfoList() = default ;
        SubQuotaInfoList& operator=(const SubQuotaInfoList &) = default ;
        SubQuotaInfoList& operator=(SubQuotaInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Parameter : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Parameter& obj) { 
            DARABONBA_PTR_TO_JSON(autoScaleCPULimit, autoScaleCPULimit_);
            DARABONBA_PTR_TO_JSON(elasticReservedCU, elasticReservedCU_);
            DARABONBA_PTR_TO_JSON(maxCU, maxCU_);
            DARABONBA_PTR_TO_JSON(minCU, minCU_);
          };
          friend void from_json(const Darabonba::Json& j, Parameter& obj) { 
            DARABONBA_PTR_FROM_JSON(autoScaleCPULimit, autoScaleCPULimit_);
            DARABONBA_PTR_FROM_JSON(elasticReservedCU, elasticReservedCU_);
            DARABONBA_PTR_FROM_JSON(maxCU, maxCU_);
            DARABONBA_PTR_FROM_JSON(minCU, minCU_);
          };
          Parameter() = default ;
          Parameter(const Parameter &) = default ;
          Parameter(Parameter &&) = default ;
          Parameter(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Parameter() = default ;
          Parameter& operator=(const Parameter &) = default ;
          Parameter& operator=(Parameter &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->autoScaleCPULimit_ == nullptr
        && this->elasticReservedCU_ == nullptr && this->maxCU_ == nullptr && this->minCU_ == nullptr; };
          // autoScaleCPULimit Field Functions 
          bool hasAutoScaleCPULimit() const { return this->autoScaleCPULimit_ != nullptr;};
          void deleteAutoScaleCPULimit() { this->autoScaleCPULimit_ = nullptr;};
          inline int64_t getAutoScaleCPULimit() const { DARABONBA_PTR_GET_DEFAULT(autoScaleCPULimit_, 0L) };
          inline Parameter& setAutoScaleCPULimit(int64_t autoScaleCPULimit) { DARABONBA_PTR_SET_VALUE(autoScaleCPULimit_, autoScaleCPULimit) };


          // elasticReservedCU Field Functions 
          bool hasElasticReservedCU() const { return this->elasticReservedCU_ != nullptr;};
          void deleteElasticReservedCU() { this->elasticReservedCU_ = nullptr;};
          inline int64_t getElasticReservedCU() const { DARABONBA_PTR_GET_DEFAULT(elasticReservedCU_, 0L) };
          inline Parameter& setElasticReservedCU(int64_t elasticReservedCU) { DARABONBA_PTR_SET_VALUE(elasticReservedCU_, elasticReservedCU) };


          // maxCU Field Functions 
          bool hasMaxCU() const { return this->maxCU_ != nullptr;};
          void deleteMaxCU() { this->maxCU_ = nullptr;};
          inline int64_t getMaxCU() const { DARABONBA_PTR_GET_DEFAULT(maxCU_, 0L) };
          inline Parameter& setMaxCU(int64_t maxCU) { DARABONBA_PTR_SET_VALUE(maxCU_, maxCU) };


          // minCU Field Functions 
          bool hasMinCU() const { return this->minCU_ != nullptr;};
          void deleteMinCU() { this->minCU_ = nullptr;};
          inline int64_t getMinCU() const { DARABONBA_PTR_GET_DEFAULT(minCU_, 0L) };
          inline Parameter& setMinCU(int64_t minCU) { DARABONBA_PTR_SET_VALUE(minCU_, minCU) };


        protected:
          // The auto-scaling upper limit for general-purpose CPU computing of the level-2 quota, in CUs. The value must be a non-negative integer and cannot exceed the auto-scaling upper limit of the level-1 quota. A value of 0 indicates that auto-scaling is disabled. If you do not specify this parameter when you call the UpdateComputeQuotaPlan operation, the original value of the plan is retained. If the upper limit is not configured, it is treated as 0 during validation. Therefore, if the level-1 upper limit is 0 or not configured, the upper limit of the level-2 quota for general-purpose CPU computing cannot be a positive number.
          shared_ptr<int64_t> autoScaleCPULimit_ {};
          // The number of elastic reserved CUs.
          // > 
          // > - The ElasticReservedCU of the level-2 quota must be greater than or equal to 0. 
          // > - The sum of the ElasticReservedCU of all level-2 quotas must be equal to the ElasticReservedCU of the level-1 quota.
          // 
          // This parameter is required.
          shared_ptr<int64_t> elasticReservedCU_ {};
          // The upper limit of reserved CUs.
          // > 
          // > - The maxCU of the level-2 quota cannot exceed the maxCU of the level-1 quota.
          // 
          // This parameter is required.
          shared_ptr<int64_t> maxCU_ {};
          // The guaranteed number of reserved CUs.
          // > 
          // > - The sum of the minCU of all level-2 quotas must be equal to the minCU of the level-1 quota.
          // > - The minCU of the level-2 quota cannot exceed its own maxCU.
          // 
          // This parameter is required.
          shared_ptr<int64_t> minCU_ {};
        };

        virtual bool empty() const override { return this->nickName_ == nullptr
        && this->parameter_ == nullptr; };
        // nickName Field Functions 
        bool hasNickName() const { return this->nickName_ != nullptr;};
        void deleteNickName() { this->nickName_ = nullptr;};
        inline string getNickName() const { DARABONBA_PTR_GET_DEFAULT(nickName_, "") };
        inline SubQuotaInfoList& setNickName(string nickName) { DARABONBA_PTR_SET_VALUE(nickName_, nickName) };


        // parameter Field Functions 
        bool hasParameter() const { return this->parameter_ != nullptr;};
        void deleteParameter() { this->parameter_ = nullptr;};
        inline const SubQuotaInfoList::Parameter & getParameter() const { DARABONBA_PTR_GET_CONST(parameter_, SubQuotaInfoList::Parameter) };
        inline SubQuotaInfoList::Parameter getParameter() { DARABONBA_PTR_GET(parameter_, SubQuotaInfoList::Parameter) };
        inline SubQuotaInfoList& setParameter(const SubQuotaInfoList::Parameter & parameter) { DARABONBA_PTR_SET_VALUE(parameter_, parameter) };
        inline SubQuotaInfoList& setParameter(SubQuotaInfoList::Parameter && parameter) { DARABONBA_PTR_SET_RVALUE(parameter_, parameter) };


      protected:
        // The nickname of the level-2 quota.
        // 
        // This parameter is required.
        shared_ptr<string> nickName_ {};
        // The properties of the level-2 quota.
        shared_ptr<SubQuotaInfoList::Parameter> parameter_ {};
      };

      class Parameter : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Parameter& obj) { 
          DARABONBA_PTR_TO_JSON(autoScaleCPULimit, autoScaleCPULimit_);
          DARABONBA_PTR_TO_JSON(elasticReservedCU, elasticReservedCU_);
        };
        friend void from_json(const Darabonba::Json& j, Parameter& obj) { 
          DARABONBA_PTR_FROM_JSON(autoScaleCPULimit, autoScaleCPULimit_);
          DARABONBA_PTR_FROM_JSON(elasticReservedCU, elasticReservedCU_);
        };
        Parameter() = default ;
        Parameter(const Parameter &) = default ;
        Parameter(Parameter &&) = default ;
        Parameter(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Parameter() = default ;
        Parameter& operator=(const Parameter &) = default ;
        Parameter& operator=(Parameter &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->autoScaleCPULimit_ == nullptr
        && this->elasticReservedCU_ == nullptr; };
        // autoScaleCPULimit Field Functions 
        bool hasAutoScaleCPULimit() const { return this->autoScaleCPULimit_ != nullptr;};
        void deleteAutoScaleCPULimit() { this->autoScaleCPULimit_ = nullptr;};
        inline int64_t getAutoScaleCPULimit() const { DARABONBA_PTR_GET_DEFAULT(autoScaleCPULimit_, 0L) };
        inline Parameter& setAutoScaleCPULimit(int64_t autoScaleCPULimit) { DARABONBA_PTR_SET_VALUE(autoScaleCPULimit_, autoScaleCPULimit) };


        // elasticReservedCU Field Functions 
        bool hasElasticReservedCU() const { return this->elasticReservedCU_ != nullptr;};
        void deleteElasticReservedCU() { this->elasticReservedCU_ = nullptr;};
        inline int64_t getElasticReservedCU() const { DARABONBA_PTR_GET_DEFAULT(elasticReservedCU_, 0L) };
        inline Parameter& setElasticReservedCU(int64_t elasticReservedCU) { DARABONBA_PTR_SET_VALUE(elasticReservedCU_, elasticReservedCU) };


      protected:
        // The auto-scaling upper limit for general-purpose CPU computing of the level-1 quota, in CUs. The value must be a non-negative integer and cannot exceed the maxCU of the level-1 quota. A value of 0 indicates that auto-scaling is disabled. If you do not specify this parameter when you call the UpdateComputeQuotaPlan operation, the original value of the plan is retained. The auto-scaling upper limit of a level-2 quota for general-purpose CPU computing cannot exceed this value. If the upper limit is not configured, it is treated as 0 during validation. If you change the level-1 upper limit to 0, you must also explicitly set the upper limit to 0 in the same request for all level-2 quotas for general-purpose CPU computing that originally had a positive upper limit.
        shared_ptr<int64_t> autoScaleCPULimit_ {};
        // The number of elastic reserved CUs for the level-1 quota.
        // > 
        // > - The ElasticReservedCU of the level-1 quota must be a multiple of 50.
        // > - The ElasticReservedCU of the level-1 quota must be greater than or equal to 0.
        // > - The ElasticReservedCU of the level-1 quota must be less than or equal to the MaxCU of the level-1 quota.
        // 
        // This parameter is required.
        shared_ptr<int64_t> elasticReservedCU_ {};
      };

      virtual bool empty() const override { return this->parameter_ == nullptr
        && this->subQuotaInfoList_ == nullptr; };
      // parameter Field Functions 
      bool hasParameter() const { return this->parameter_ != nullptr;};
      void deleteParameter() { this->parameter_ = nullptr;};
      inline const Quota::Parameter & getParameter() const { DARABONBA_PTR_GET_CONST(parameter_, Quota::Parameter) };
      inline Quota::Parameter getParameter() { DARABONBA_PTR_GET(parameter_, Quota::Parameter) };
      inline Quota& setParameter(const Quota::Parameter & parameter) { DARABONBA_PTR_SET_VALUE(parameter_, parameter) };
      inline Quota& setParameter(Quota::Parameter && parameter) { DARABONBA_PTR_SET_RVALUE(parameter_, parameter) };


      // subQuotaInfoList Field Functions 
      bool hasSubQuotaInfoList() const { return this->subQuotaInfoList_ != nullptr;};
      void deleteSubQuotaInfoList() { this->subQuotaInfoList_ = nullptr;};
      inline const vector<Quota::SubQuotaInfoList> & getSubQuotaInfoList() const { DARABONBA_PTR_GET_CONST(subQuotaInfoList_, vector<Quota::SubQuotaInfoList>) };
      inline vector<Quota::SubQuotaInfoList> getSubQuotaInfoList() { DARABONBA_PTR_GET(subQuotaInfoList_, vector<Quota::SubQuotaInfoList>) };
      inline Quota& setSubQuotaInfoList(const vector<Quota::SubQuotaInfoList> & subQuotaInfoList) { DARABONBA_PTR_SET_VALUE(subQuotaInfoList_, subQuotaInfoList) };
      inline Quota& setSubQuotaInfoList(vector<Quota::SubQuotaInfoList> && subQuotaInfoList) { DARABONBA_PTR_SET_RVALUE(subQuotaInfoList_, subQuotaInfoList) };


    protected:
      // The properties of the level-1 quota.
      shared_ptr<Quota::Parameter> parameter_ {};
      // The list of level-2 quotas.
      shared_ptr<vector<Quota::SubQuotaInfoList>> subQuotaInfoList_ {};
    };

    virtual bool empty() const override { return this->name_ == nullptr
        && this->quota_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateComputeQuotaPlanRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // quota Field Functions 
    bool hasQuota() const { return this->quota_ != nullptr;};
    void deleteQuota() { this->quota_ = nullptr;};
    inline const UpdateComputeQuotaPlanRequest::Quota & getQuota() const { DARABONBA_PTR_GET_CONST(quota_, UpdateComputeQuotaPlanRequest::Quota) };
    inline UpdateComputeQuotaPlanRequest::Quota getQuota() { DARABONBA_PTR_GET(quota_, UpdateComputeQuotaPlanRequest::Quota) };
    inline UpdateComputeQuotaPlanRequest& setQuota(const UpdateComputeQuotaPlanRequest::Quota & quota) { DARABONBA_PTR_SET_VALUE(quota_, quota) };
    inline UpdateComputeQuotaPlanRequest& setQuota(UpdateComputeQuotaPlanRequest::Quota && quota) { DARABONBA_PTR_SET_RVALUE(quota_, quota) };


  protected:
    // The name of the quota plan.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The quota properties.
    shared_ptr<UpdateComputeQuotaPlanRequest::Quota> quota_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
