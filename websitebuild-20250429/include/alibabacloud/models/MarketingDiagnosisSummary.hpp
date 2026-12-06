// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MARKETINGDIAGNOSISSUMMARY_HPP_
#define ALIBABACLOUD_MODELS_MARKETINGDIAGNOSISSUMMARY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class MarketingDiagnosisSummary : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MarketingDiagnosisSummary& obj) { 
      DARABONBA_PTR_TO_JSON(BrandMentionRate, brandMentionRate_);
      DARABONBA_PTR_TO_JSON(BrandName, brandName_);
      DARABONBA_PTR_TO_JSON(CompletedAt, completedAt_);
      DARABONBA_PTR_TO_JSON(DiagnosisId, diagnosisId_);
      DARABONBA_PTR_TO_JSON(TargetUrl, targetUrl_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, MarketingDiagnosisSummary& obj) { 
      DARABONBA_PTR_FROM_JSON(BrandMentionRate, brandMentionRate_);
      DARABONBA_PTR_FROM_JSON(BrandName, brandName_);
      DARABONBA_PTR_FROM_JSON(CompletedAt, completedAt_);
      DARABONBA_PTR_FROM_JSON(DiagnosisId, diagnosisId_);
      DARABONBA_PTR_FROM_JSON(TargetUrl, targetUrl_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    MarketingDiagnosisSummary() = default ;
    MarketingDiagnosisSummary(const MarketingDiagnosisSummary &) = default ;
    MarketingDiagnosisSummary(MarketingDiagnosisSummary &&) = default ;
    MarketingDiagnosisSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MarketingDiagnosisSummary() = default ;
    MarketingDiagnosisSummary& operator=(const MarketingDiagnosisSummary &) = default ;
    MarketingDiagnosisSummary& operator=(MarketingDiagnosisSummary &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->brandMentionRate_ == nullptr
        && this->brandName_ == nullptr && this->completedAt_ == nullptr && this->diagnosisId_ == nullptr && this->targetUrl_ == nullptr && this->taskId_ == nullptr; };
    // brandMentionRate Field Functions 
    bool hasBrandMentionRate() const { return this->brandMentionRate_ != nullptr;};
    void deleteBrandMentionRate() { this->brandMentionRate_ = nullptr;};
    inline double getBrandMentionRate() const { DARABONBA_PTR_GET_DEFAULT(brandMentionRate_, 0.0) };
    inline MarketingDiagnosisSummary& setBrandMentionRate(double brandMentionRate) { DARABONBA_PTR_SET_VALUE(brandMentionRate_, brandMentionRate) };


    // brandName Field Functions 
    bool hasBrandName() const { return this->brandName_ != nullptr;};
    void deleteBrandName() { this->brandName_ = nullptr;};
    inline string getBrandName() const { DARABONBA_PTR_GET_DEFAULT(brandName_, "") };
    inline MarketingDiagnosisSummary& setBrandName(string brandName) { DARABONBA_PTR_SET_VALUE(brandName_, brandName) };


    // completedAt Field Functions 
    bool hasCompletedAt() const { return this->completedAt_ != nullptr;};
    void deleteCompletedAt() { this->completedAt_ = nullptr;};
    inline int64_t getCompletedAt() const { DARABONBA_PTR_GET_DEFAULT(completedAt_, 0L) };
    inline MarketingDiagnosisSummary& setCompletedAt(int64_t completedAt) { DARABONBA_PTR_SET_VALUE(completedAt_, completedAt) };


    // diagnosisId Field Functions 
    bool hasDiagnosisId() const { return this->diagnosisId_ != nullptr;};
    void deleteDiagnosisId() { this->diagnosisId_ = nullptr;};
    inline string getDiagnosisId() const { DARABONBA_PTR_GET_DEFAULT(diagnosisId_, "") };
    inline MarketingDiagnosisSummary& setDiagnosisId(string diagnosisId) { DARABONBA_PTR_SET_VALUE(diagnosisId_, diagnosisId) };


    // targetUrl Field Functions 
    bool hasTargetUrl() const { return this->targetUrl_ != nullptr;};
    void deleteTargetUrl() { this->targetUrl_ = nullptr;};
    inline string getTargetUrl() const { DARABONBA_PTR_GET_DEFAULT(targetUrl_, "") };
    inline MarketingDiagnosisSummary& setTargetUrl(string targetUrl) { DARABONBA_PTR_SET_VALUE(targetUrl_, targetUrl) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline MarketingDiagnosisSummary& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The brand mention rate, as a percentage from 0 to 100, where 25 indicates 25%. This field is empty when the value is missing.
    shared_ptr<double> brandMentionRate_ {};
    // The brand name used for analysis or diagnosis.
    shared_ptr<string> brandName_ {};
    // The diagnosis completion time, as a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> completedAt_ {};
    // The ID of the diagnosis record.
    shared_ptr<string> diagnosisId_ {};
    // The web address of the diagnosis target.
    shared_ptr<string> targetUrl_ {};
    // The task ID used to query the processing progress.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
