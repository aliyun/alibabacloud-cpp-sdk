// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYENTITYPORTRAITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYENTITYPORTRAITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class QueryEntityPortraitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryEntityPortraitRequest& obj) { 
      DARABONBA_PTR_TO_JSON(dimension, dimension_);
      DARABONBA_PTR_TO_JSON(lookbackDays, lookbackDays_);
      DARABONBA_PTR_TO_JSON(needRawEvidence, needRawEvidence_);
      DARABONBA_PTR_TO_JSON(strictTimeFilter, strictTimeFilter_);
      DARABONBA_PTR_TO_JSON(symptom, symptom_);
      DARABONBA_PTR_TO_JSON(tokenBudget, tokenBudget_);
    };
    friend void from_json(const Darabonba::Json& j, QueryEntityPortraitRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(lookbackDays, lookbackDays_);
      DARABONBA_PTR_FROM_JSON(needRawEvidence, needRawEvidence_);
      DARABONBA_PTR_FROM_JSON(strictTimeFilter, strictTimeFilter_);
      DARABONBA_PTR_FROM_JSON(symptom, symptom_);
      DARABONBA_PTR_FROM_JSON(tokenBudget, tokenBudget_);
    };
    QueryEntityPortraitRequest() = default ;
    QueryEntityPortraitRequest(const QueryEntityPortraitRequest &) = default ;
    QueryEntityPortraitRequest(QueryEntityPortraitRequest &&) = default ;
    QueryEntityPortraitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryEntityPortraitRequest() = default ;
    QueryEntityPortraitRequest& operator=(const QueryEntityPortraitRequest &) = default ;
    QueryEntityPortraitRequest& operator=(QueryEntityPortraitRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dimension_ == nullptr
        && this->lookbackDays_ == nullptr && this->needRawEvidence_ == nullptr && this->strictTimeFilter_ == nullptr && this->symptom_ == nullptr && this->tokenBudget_ == nullptr; };
    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
    inline QueryEntityPortraitRequest& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // lookbackDays Field Functions 
    bool hasLookbackDays() const { return this->lookbackDays_ != nullptr;};
    void deleteLookbackDays() { this->lookbackDays_ = nullptr;};
    inline int32_t getLookbackDays() const { DARABONBA_PTR_GET_DEFAULT(lookbackDays_, 0) };
    inline QueryEntityPortraitRequest& setLookbackDays(int32_t lookbackDays) { DARABONBA_PTR_SET_VALUE(lookbackDays_, lookbackDays) };


    // needRawEvidence Field Functions 
    bool hasNeedRawEvidence() const { return this->needRawEvidence_ != nullptr;};
    void deleteNeedRawEvidence() { this->needRawEvidence_ = nullptr;};
    inline bool getNeedRawEvidence() const { DARABONBA_PTR_GET_DEFAULT(needRawEvidence_, false) };
    inline QueryEntityPortraitRequest& setNeedRawEvidence(bool needRawEvidence) { DARABONBA_PTR_SET_VALUE(needRawEvidence_, needRawEvidence) };


    // strictTimeFilter Field Functions 
    bool hasStrictTimeFilter() const { return this->strictTimeFilter_ != nullptr;};
    void deleteStrictTimeFilter() { this->strictTimeFilter_ = nullptr;};
    inline bool getStrictTimeFilter() const { DARABONBA_PTR_GET_DEFAULT(strictTimeFilter_, false) };
    inline QueryEntityPortraitRequest& setStrictTimeFilter(bool strictTimeFilter) { DARABONBA_PTR_SET_VALUE(strictTimeFilter_, strictTimeFilter) };


    // symptom Field Functions 
    bool hasSymptom() const { return this->symptom_ != nullptr;};
    void deleteSymptom() { this->symptom_ = nullptr;};
    inline string getSymptom() const { DARABONBA_PTR_GET_DEFAULT(symptom_, "") };
    inline QueryEntityPortraitRequest& setSymptom(string symptom) { DARABONBA_PTR_SET_VALUE(symptom_, symptom) };


    // tokenBudget Field Functions 
    bool hasTokenBudget() const { return this->tokenBudget_ != nullptr;};
    void deleteTokenBudget() { this->tokenBudget_ = nullptr;};
    inline int32_t getTokenBudget() const { DARABONBA_PTR_GET_DEFAULT(tokenBudget_, 0) };
    inline QueryEntityPortraitRequest& setTokenBudget(int32_t tokenBudget) { DARABONBA_PTR_SET_VALUE(tokenBudget_, tokenBudget) };


  protected:
    // Specifies the cognitive dimension to restrict the search. Valid values: user_input, infrastructure, compute, workload, delivery, dependency, security, resilience, and observability.
    shared_ptr<string> dimension_ {};
    // The number of days to look back. Default value: 90.
    shared_ptr<int32_t> lookbackDays_ {};
    // Specifies whether to return raw evidence chunks.
    shared_ptr<bool> needRawEvidence_ {};
    // Specifies whether to truncate results by time. If set to true, results are truncated by time. By default, only time-based sorting and weighting are applied.
    shared_ptr<bool> strictTimeFilter_ {};
    // The observed anomaly or issue to verify.
    // 
    // This parameter is required.
    shared_ptr<string> symptom_ {};
    // The token budget for the evidence text. Default value: 1500.
    shared_ptr<int32_t> tokenBudget_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
