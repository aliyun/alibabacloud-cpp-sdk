// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECOMPUTEPAYASYOUGOQUOTAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECOMPUTEPAYASYOUGOQUOTAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateComputePayAsYouGoQuotaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateComputePayAsYouGoQuotaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(enablePriority, enablePriority_);
      DARABONBA_PTR_TO_JSON(forceReservedMin, forceReservedMin_);
      DARABONBA_PTR_TO_JSON(nickname, nickname_);
      DARABONBA_PTR_TO_JSON(schedulerType, schedulerType_);
      DARABONBA_PTR_TO_JSON(singleJobCULimit, singleJobCULimit_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateComputePayAsYouGoQuotaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(enablePriority, enablePriority_);
      DARABONBA_PTR_FROM_JSON(forceReservedMin, forceReservedMin_);
      DARABONBA_PTR_FROM_JSON(nickname, nickname_);
      DARABONBA_PTR_FROM_JSON(schedulerType, schedulerType_);
      DARABONBA_PTR_FROM_JSON(singleJobCULimit, singleJobCULimit_);
    };
    UpdateComputePayAsYouGoQuotaRequest() = default ;
    UpdateComputePayAsYouGoQuotaRequest(const UpdateComputePayAsYouGoQuotaRequest &) = default ;
    UpdateComputePayAsYouGoQuotaRequest(UpdateComputePayAsYouGoQuotaRequest &&) = default ;
    UpdateComputePayAsYouGoQuotaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateComputePayAsYouGoQuotaRequest() = default ;
    UpdateComputePayAsYouGoQuotaRequest& operator=(const UpdateComputePayAsYouGoQuotaRequest &) = default ;
    UpdateComputePayAsYouGoQuotaRequest& operator=(UpdateComputePayAsYouGoQuotaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->enablePriority_ == nullptr
        && this->forceReservedMin_ == nullptr && this->nickname_ == nullptr && this->schedulerType_ == nullptr && this->singleJobCULimit_ == nullptr; };
    // enablePriority Field Functions 
    bool hasEnablePriority() const { return this->enablePriority_ != nullptr;};
    void deleteEnablePriority() { this->enablePriority_ = nullptr;};
    inline bool getEnablePriority() const { DARABONBA_PTR_GET_DEFAULT(enablePriority_, false) };
    inline UpdateComputePayAsYouGoQuotaRequest& setEnablePriority(bool enablePriority) { DARABONBA_PTR_SET_VALUE(enablePriority_, enablePriority) };


    // forceReservedMin Field Functions 
    bool hasForceReservedMin() const { return this->forceReservedMin_ != nullptr;};
    void deleteForceReservedMin() { this->forceReservedMin_ = nullptr;};
    inline bool getForceReservedMin() const { DARABONBA_PTR_GET_DEFAULT(forceReservedMin_, false) };
    inline UpdateComputePayAsYouGoQuotaRequest& setForceReservedMin(bool forceReservedMin) { DARABONBA_PTR_SET_VALUE(forceReservedMin_, forceReservedMin) };


    // nickname Field Functions 
    bool hasNickname() const { return this->nickname_ != nullptr;};
    void deleteNickname() { this->nickname_ = nullptr;};
    inline string getNickname() const { DARABONBA_PTR_GET_DEFAULT(nickname_, "") };
    inline UpdateComputePayAsYouGoQuotaRequest& setNickname(string nickname) { DARABONBA_PTR_SET_VALUE(nickname_, nickname) };


    // schedulerType Field Functions 
    bool hasSchedulerType() const { return this->schedulerType_ != nullptr;};
    void deleteSchedulerType() { this->schedulerType_ = nullptr;};
    inline string getSchedulerType() const { DARABONBA_PTR_GET_DEFAULT(schedulerType_, "") };
    inline UpdateComputePayAsYouGoQuotaRequest& setSchedulerType(string schedulerType) { DARABONBA_PTR_SET_VALUE(schedulerType_, schedulerType) };


    // singleJobCULimit Field Functions 
    bool hasSingleJobCULimit() const { return this->singleJobCULimit_ != nullptr;};
    void deleteSingleJobCULimit() { this->singleJobCULimit_ = nullptr;};
    inline int64_t getSingleJobCULimit() const { DARABONBA_PTR_GET_DEFAULT(singleJobCULimit_, 0L) };
    inline UpdateComputePayAsYouGoQuotaRequest& setSingleJobCULimit(int64_t singleJobCULimit) { DARABONBA_PTR_SET_VALUE(singleJobCULimit_, singleJobCULimit) };


  protected:
    // Specifies whether to enable job priority scheduling. Valid values: true and false.
    shared_ptr<bool> enablePriority_ {};
    // The parameters that can be modified for pay-as-you-go.
    shared_ptr<bool> forceReservedMin_ {};
    // The name of the sub-quota to be updated.
    shared_ptr<string> nickname_ {};
    // The scheduling policy. Valid values: Fifo (first-in, first-out) and Fair (fair scheduling).
    shared_ptr<string> schedulerType_ {};
    // The maximum number of compute units (CUs) that a single job can use.
    shared_ptr<int64_t> singleJobCULimit_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
