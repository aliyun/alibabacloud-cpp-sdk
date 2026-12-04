// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATESUMMARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONESTIMATESUMMARYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetStorageSuggestionEstimateSummaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStorageSuggestionEstimateSummaryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dayToLongTerm, dayToLongTerm_);
      DARABONBA_PTR_TO_JSON(dayToLowFrequency, dayToLowFrequency_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, GetStorageSuggestionEstimateSummaryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dayToLongTerm, dayToLongTerm_);
      DARABONBA_PTR_FROM_JSON(dayToLowFrequency, dayToLowFrequency_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    GetStorageSuggestionEstimateSummaryRequest() = default ;
    GetStorageSuggestionEstimateSummaryRequest(const GetStorageSuggestionEstimateSummaryRequest &) = default ;
    GetStorageSuggestionEstimateSummaryRequest(GetStorageSuggestionEstimateSummaryRequest &&) = default ;
    GetStorageSuggestionEstimateSummaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStorageSuggestionEstimateSummaryRequest() = default ;
    GetStorageSuggestionEstimateSummaryRequest& operator=(const GetStorageSuggestionEstimateSummaryRequest &) = default ;
    GetStorageSuggestionEstimateSummaryRequest& operator=(GetStorageSuggestionEstimateSummaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dayToLongTerm_ == nullptr
        && this->dayToLowFrequency_ == nullptr && this->region_ == nullptr && this->tenantId_ == nullptr; };
    // dayToLongTerm Field Functions 
    bool hasDayToLongTerm() const { return this->dayToLongTerm_ != nullptr;};
    void deleteDayToLongTerm() { this->dayToLongTerm_ = nullptr;};
    inline int32_t getDayToLongTerm() const { DARABONBA_PTR_GET_DEFAULT(dayToLongTerm_, 0) };
    inline GetStorageSuggestionEstimateSummaryRequest& setDayToLongTerm(int32_t dayToLongTerm) { DARABONBA_PTR_SET_VALUE(dayToLongTerm_, dayToLongTerm) };


    // dayToLowFrequency Field Functions 
    bool hasDayToLowFrequency() const { return this->dayToLowFrequency_ != nullptr;};
    void deleteDayToLowFrequency() { this->dayToLowFrequency_ = nullptr;};
    inline int32_t getDayToLowFrequency() const { DARABONBA_PTR_GET_DEFAULT(dayToLowFrequency_, 0) };
    inline GetStorageSuggestionEstimateSummaryRequest& setDayToLowFrequency(int32_t dayToLowFrequency) { DARABONBA_PTR_SET_VALUE(dayToLowFrequency_, dayToLowFrequency) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetStorageSuggestionEstimateSummaryRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetStorageSuggestionEstimateSummaryRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The number of days of inactivity before data is transitioned to long-term storage. A value of -1 indicates that this rule is disabled. At least one rule must be enabled for estimation.
    // 
    // This parameter is required.
    shared_ptr<int32_t> dayToLongTerm_ {};
    // The number of days of inactivity before data is transitioned to infrequent access storage. A value of -1 indicates that this rule is disabled. If both rules are enabled, the long-term threshold must be greater than the infrequent access threshold.
    // 
    // This parameter is required.
    shared_ptr<int32_t> dayToLowFrequency_ {};
    // The MaxCompute region ID. If omitted, the region in the request context is used.
    shared_ptr<string> region_ {};
    // The MaxCompute tenant ID. If omitted, the tenant in the request context is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
