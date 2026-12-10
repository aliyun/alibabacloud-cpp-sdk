// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYMODELUSAGELISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYMODELUSAGELISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class QueryModelUsageListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryModelUsageListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, QueryModelUsageListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    QueryModelUsageListResponseBody() = default ;
    QueryModelUsageListResponseBody(const QueryModelUsageListResponseBody &) = default ;
    QueryModelUsageListResponseBody(QueryModelUsageListResponseBody &&) = default ;
    QueryModelUsageListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryModelUsageListResponseBody() = default ;
    QueryModelUsageListResponseBody& operator=(const QueryModelUsageListResponseBody &) = default ;
    QueryModelUsageListResponseBody& operator=(QueryModelUsageListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AvgTtftMs, avgTtftMs_);
        DARABONBA_PTR_TO_JSON(CacheHitRate, cacheHitRate_);
        DARABONBA_PTR_TO_JSON(CallCount, callCount_);
        DARABONBA_PTR_TO_JSON(ContextWindow, contextWindow_);
        DARABONBA_PTR_TO_JSON(CreditMultiplier, creditMultiplier_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(ExplicitCacheCreationPointsRate, explicitCacheCreationPointsRate_);
        DARABONBA_PTR_TO_JSON(ExplicitCacheHitPointsRate, explicitCacheHitPointsRate_);
        DARABONBA_PTR_TO_JSON(FailureCount, failureCount_);
        DARABONBA_PTR_TO_JSON(FeatureList, featureList_);
        DARABONBA_PTR_TO_JSON(IconUrl, iconUrl_);
        DARABONBA_PTR_TO_JSON(ImplicitCacheHitPointsRate, implicitCacheHitPointsRate_);
        DARABONBA_PTR_TO_JSON(InputPointsRate, inputPointsRate_);
        DARABONBA_PTR_TO_JSON(IsNew, isNew_);
        DARABONBA_PTR_TO_JSON(LlmCode, llmCode_);
        DARABONBA_PTR_TO_JSON(MaxOutput, maxOutput_);
        DARABONBA_PTR_TO_JSON(ModelBrandName, modelBrandName_);
        DARABONBA_PTR_TO_JSON(ModelName, modelName_);
        DARABONBA_PTR_TO_JSON(NormalInputPointsRate, normalInputPointsRate_);
        DARABONBA_PTR_TO_JSON(OutputPointsRate, outputPointsRate_);
        DARABONBA_PTR_TO_JSON(PointsConsumption, pointsConsumption_);
        DARABONBA_PTR_TO_JSON(SuccessRate, successRate_);
        DARABONBA_PTR_TO_JSON(ToolCallPointsRate, toolCallPointsRate_);
        DARABONBA_PTR_TO_JSON(TtftP95Ms, ttftP95Ms_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AvgTtftMs, avgTtftMs_);
        DARABONBA_PTR_FROM_JSON(CacheHitRate, cacheHitRate_);
        DARABONBA_PTR_FROM_JSON(CallCount, callCount_);
        DARABONBA_PTR_FROM_JSON(ContextWindow, contextWindow_);
        DARABONBA_PTR_FROM_JSON(CreditMultiplier, creditMultiplier_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(ExplicitCacheCreationPointsRate, explicitCacheCreationPointsRate_);
        DARABONBA_PTR_FROM_JSON(ExplicitCacheHitPointsRate, explicitCacheHitPointsRate_);
        DARABONBA_PTR_FROM_JSON(FailureCount, failureCount_);
        DARABONBA_PTR_FROM_JSON(FeatureList, featureList_);
        DARABONBA_PTR_FROM_JSON(IconUrl, iconUrl_);
        DARABONBA_PTR_FROM_JSON(ImplicitCacheHitPointsRate, implicitCacheHitPointsRate_);
        DARABONBA_PTR_FROM_JSON(InputPointsRate, inputPointsRate_);
        DARABONBA_PTR_FROM_JSON(IsNew, isNew_);
        DARABONBA_PTR_FROM_JSON(LlmCode, llmCode_);
        DARABONBA_PTR_FROM_JSON(MaxOutput, maxOutput_);
        DARABONBA_PTR_FROM_JSON(ModelBrandName, modelBrandName_);
        DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
        DARABONBA_PTR_FROM_JSON(NormalInputPointsRate, normalInputPointsRate_);
        DARABONBA_PTR_FROM_JSON(OutputPointsRate, outputPointsRate_);
        DARABONBA_PTR_FROM_JSON(PointsConsumption, pointsConsumption_);
        DARABONBA_PTR_FROM_JSON(SuccessRate, successRate_);
        DARABONBA_PTR_FROM_JSON(ToolCallPointsRate, toolCallPointsRate_);
        DARABONBA_PTR_FROM_JSON(TtftP95Ms, ttftP95Ms_);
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
      class CreditMultiplier : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CreditMultiplier& obj) { 
          DARABONBA_PTR_TO_JSON(Max, max_);
          DARABONBA_PTR_TO_JSON(Min, min_);
        };
        friend void from_json(const Darabonba::Json& j, CreditMultiplier& obj) { 
          DARABONBA_PTR_FROM_JSON(Max, max_);
          DARABONBA_PTR_FROM_JSON(Min, min_);
        };
        CreditMultiplier() = default ;
        CreditMultiplier(const CreditMultiplier &) = default ;
        CreditMultiplier(CreditMultiplier &&) = default ;
        CreditMultiplier(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CreditMultiplier() = default ;
        CreditMultiplier& operator=(const CreditMultiplier &) = default ;
        CreditMultiplier& operator=(CreditMultiplier &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->max_ == nullptr
        && this->min_ == nullptr; };
        // max Field Functions 
        bool hasMax() const { return this->max_ != nullptr;};
        void deleteMax() { this->max_ = nullptr;};
        inline float getMax() const { DARABONBA_PTR_GET_DEFAULT(max_, 0.0) };
        inline CreditMultiplier& setMax(float max) { DARABONBA_PTR_SET_VALUE(max_, max) };


        // min Field Functions 
        bool hasMin() const { return this->min_ != nullptr;};
        void deleteMin() { this->min_ = nullptr;};
        inline float getMin() const { DARABONBA_PTR_GET_DEFAULT(min_, 0.0) };
        inline CreditMultiplier& setMin(float min) { DARABONBA_PTR_SET_VALUE(min_, min) };


      protected:
        // The upper limit of the credit multiplier, in multiples. If it is empty, it indicates that the multiplier starts from Min without a specified upper limit.
        shared_ptr<float> max_ {};
        // The lower limit of the credit multiplier, in multiples. If it is equal to Max, it indicates a fixed multiplier.
        shared_ptr<float> min_ {};
      };

      virtual bool empty() const override { return this->avgTtftMs_ == nullptr
        && this->cacheHitRate_ == nullptr && this->callCount_ == nullptr && this->contextWindow_ == nullptr && this->creditMultiplier_ == nullptr && this->description_ == nullptr
        && this->explicitCacheCreationPointsRate_ == nullptr && this->explicitCacheHitPointsRate_ == nullptr && this->failureCount_ == nullptr && this->featureList_ == nullptr && this->iconUrl_ == nullptr
        && this->implicitCacheHitPointsRate_ == nullptr && this->inputPointsRate_ == nullptr && this->isNew_ == nullptr && this->llmCode_ == nullptr && this->maxOutput_ == nullptr
        && this->modelBrandName_ == nullptr && this->modelName_ == nullptr && this->normalInputPointsRate_ == nullptr && this->outputPointsRate_ == nullptr && this->pointsConsumption_ == nullptr
        && this->successRate_ == nullptr && this->toolCallPointsRate_ == nullptr && this->ttftP95Ms_ == nullptr; };
      // avgTtftMs Field Functions 
      bool hasAvgTtftMs() const { return this->avgTtftMs_ != nullptr;};
      void deleteAvgTtftMs() { this->avgTtftMs_ = nullptr;};
      inline int64_t getAvgTtftMs() const { DARABONBA_PTR_GET_DEFAULT(avgTtftMs_, 0L) };
      inline Data& setAvgTtftMs(int64_t avgTtftMs) { DARABONBA_PTR_SET_VALUE(avgTtftMs_, avgTtftMs) };


      // cacheHitRate Field Functions 
      bool hasCacheHitRate() const { return this->cacheHitRate_ != nullptr;};
      void deleteCacheHitRate() { this->cacheHitRate_ = nullptr;};
      inline double getCacheHitRate() const { DARABONBA_PTR_GET_DEFAULT(cacheHitRate_, 0.0) };
      inline Data& setCacheHitRate(double cacheHitRate) { DARABONBA_PTR_SET_VALUE(cacheHitRate_, cacheHitRate) };


      // callCount Field Functions 
      bool hasCallCount() const { return this->callCount_ != nullptr;};
      void deleteCallCount() { this->callCount_ = nullptr;};
      inline int64_t getCallCount() const { DARABONBA_PTR_GET_DEFAULT(callCount_, 0L) };
      inline Data& setCallCount(int64_t callCount) { DARABONBA_PTR_SET_VALUE(callCount_, callCount) };


      // contextWindow Field Functions 
      bool hasContextWindow() const { return this->contextWindow_ != nullptr;};
      void deleteContextWindow() { this->contextWindow_ = nullptr;};
      inline int64_t getContextWindow() const { DARABONBA_PTR_GET_DEFAULT(contextWindow_, 0L) };
      inline Data& setContextWindow(int64_t contextWindow) { DARABONBA_PTR_SET_VALUE(contextWindow_, contextWindow) };


      // creditMultiplier Field Functions 
      bool hasCreditMultiplier() const { return this->creditMultiplier_ != nullptr;};
      void deleteCreditMultiplier() { this->creditMultiplier_ = nullptr;};
      inline const Data::CreditMultiplier & getCreditMultiplier() const { DARABONBA_PTR_GET_CONST(creditMultiplier_, Data::CreditMultiplier) };
      inline Data::CreditMultiplier getCreditMultiplier() { DARABONBA_PTR_GET(creditMultiplier_, Data::CreditMultiplier) };
      inline Data& setCreditMultiplier(const Data::CreditMultiplier & creditMultiplier) { DARABONBA_PTR_SET_VALUE(creditMultiplier_, creditMultiplier) };
      inline Data& setCreditMultiplier(Data::CreditMultiplier && creditMultiplier) { DARABONBA_PTR_SET_RVALUE(creditMultiplier_, creditMultiplier) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // explicitCacheCreationPointsRate Field Functions 
      bool hasExplicitCacheCreationPointsRate() const { return this->explicitCacheCreationPointsRate_ != nullptr;};
      void deleteExplicitCacheCreationPointsRate() { this->explicitCacheCreationPointsRate_ = nullptr;};
      inline double getExplicitCacheCreationPointsRate() const { DARABONBA_PTR_GET_DEFAULT(explicitCacheCreationPointsRate_, 0.0) };
      inline Data& setExplicitCacheCreationPointsRate(double explicitCacheCreationPointsRate) { DARABONBA_PTR_SET_VALUE(explicitCacheCreationPointsRate_, explicitCacheCreationPointsRate) };


      // explicitCacheHitPointsRate Field Functions 
      bool hasExplicitCacheHitPointsRate() const { return this->explicitCacheHitPointsRate_ != nullptr;};
      void deleteExplicitCacheHitPointsRate() { this->explicitCacheHitPointsRate_ = nullptr;};
      inline double getExplicitCacheHitPointsRate() const { DARABONBA_PTR_GET_DEFAULT(explicitCacheHitPointsRate_, 0.0) };
      inline Data& setExplicitCacheHitPointsRate(double explicitCacheHitPointsRate) { DARABONBA_PTR_SET_VALUE(explicitCacheHitPointsRate_, explicitCacheHitPointsRate) };


      // failureCount Field Functions 
      bool hasFailureCount() const { return this->failureCount_ != nullptr;};
      void deleteFailureCount() { this->failureCount_ = nullptr;};
      inline int64_t getFailureCount() const { DARABONBA_PTR_GET_DEFAULT(failureCount_, 0L) };
      inline Data& setFailureCount(int64_t failureCount) { DARABONBA_PTR_SET_VALUE(failureCount_, failureCount) };


      // featureList Field Functions 
      bool hasFeatureList() const { return this->featureList_ != nullptr;};
      void deleteFeatureList() { this->featureList_ = nullptr;};
      inline const vector<string> & getFeatureList() const { DARABONBA_PTR_GET_CONST(featureList_, vector<string>) };
      inline vector<string> getFeatureList() { DARABONBA_PTR_GET(featureList_, vector<string>) };
      inline Data& setFeatureList(const vector<string> & featureList) { DARABONBA_PTR_SET_VALUE(featureList_, featureList) };
      inline Data& setFeatureList(vector<string> && featureList) { DARABONBA_PTR_SET_RVALUE(featureList_, featureList) };


      // iconUrl Field Functions 
      bool hasIconUrl() const { return this->iconUrl_ != nullptr;};
      void deleteIconUrl() { this->iconUrl_ = nullptr;};
      inline string getIconUrl() const { DARABONBA_PTR_GET_DEFAULT(iconUrl_, "") };
      inline Data& setIconUrl(string iconUrl) { DARABONBA_PTR_SET_VALUE(iconUrl_, iconUrl) };


      // implicitCacheHitPointsRate Field Functions 
      bool hasImplicitCacheHitPointsRate() const { return this->implicitCacheHitPointsRate_ != nullptr;};
      void deleteImplicitCacheHitPointsRate() { this->implicitCacheHitPointsRate_ = nullptr;};
      inline double getImplicitCacheHitPointsRate() const { DARABONBA_PTR_GET_DEFAULT(implicitCacheHitPointsRate_, 0.0) };
      inline Data& setImplicitCacheHitPointsRate(double implicitCacheHitPointsRate) { DARABONBA_PTR_SET_VALUE(implicitCacheHitPointsRate_, implicitCacheHitPointsRate) };


      // inputPointsRate Field Functions 
      bool hasInputPointsRate() const { return this->inputPointsRate_ != nullptr;};
      void deleteInputPointsRate() { this->inputPointsRate_ = nullptr;};
      inline double getInputPointsRate() const { DARABONBA_PTR_GET_DEFAULT(inputPointsRate_, 0.0) };
      inline Data& setInputPointsRate(double inputPointsRate) { DARABONBA_PTR_SET_VALUE(inputPointsRate_, inputPointsRate) };


      // isNew Field Functions 
      bool hasIsNew() const { return this->isNew_ != nullptr;};
      void deleteIsNew() { this->isNew_ = nullptr;};
      inline bool getIsNew() const { DARABONBA_PTR_GET_DEFAULT(isNew_, false) };
      inline Data& setIsNew(bool isNew) { DARABONBA_PTR_SET_VALUE(isNew_, isNew) };


      // llmCode Field Functions 
      bool hasLlmCode() const { return this->llmCode_ != nullptr;};
      void deleteLlmCode() { this->llmCode_ = nullptr;};
      inline string getLlmCode() const { DARABONBA_PTR_GET_DEFAULT(llmCode_, "") };
      inline Data& setLlmCode(string llmCode) { DARABONBA_PTR_SET_VALUE(llmCode_, llmCode) };


      // maxOutput Field Functions 
      bool hasMaxOutput() const { return this->maxOutput_ != nullptr;};
      void deleteMaxOutput() { this->maxOutput_ = nullptr;};
      inline int64_t getMaxOutput() const { DARABONBA_PTR_GET_DEFAULT(maxOutput_, 0L) };
      inline Data& setMaxOutput(int64_t maxOutput) { DARABONBA_PTR_SET_VALUE(maxOutput_, maxOutput) };


      // modelBrandName Field Functions 
      bool hasModelBrandName() const { return this->modelBrandName_ != nullptr;};
      void deleteModelBrandName() { this->modelBrandName_ = nullptr;};
      inline string getModelBrandName() const { DARABONBA_PTR_GET_DEFAULT(modelBrandName_, "") };
      inline Data& setModelBrandName(string modelBrandName) { DARABONBA_PTR_SET_VALUE(modelBrandName_, modelBrandName) };


      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline Data& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // normalInputPointsRate Field Functions 
      bool hasNormalInputPointsRate() const { return this->normalInputPointsRate_ != nullptr;};
      void deleteNormalInputPointsRate() { this->normalInputPointsRate_ = nullptr;};
      inline double getNormalInputPointsRate() const { DARABONBA_PTR_GET_DEFAULT(normalInputPointsRate_, 0.0) };
      inline Data& setNormalInputPointsRate(double normalInputPointsRate) { DARABONBA_PTR_SET_VALUE(normalInputPointsRate_, normalInputPointsRate) };


      // outputPointsRate Field Functions 
      bool hasOutputPointsRate() const { return this->outputPointsRate_ != nullptr;};
      void deleteOutputPointsRate() { this->outputPointsRate_ = nullptr;};
      inline double getOutputPointsRate() const { DARABONBA_PTR_GET_DEFAULT(outputPointsRate_, 0.0) };
      inline Data& setOutputPointsRate(double outputPointsRate) { DARABONBA_PTR_SET_VALUE(outputPointsRate_, outputPointsRate) };


      // pointsConsumption Field Functions 
      bool hasPointsConsumption() const { return this->pointsConsumption_ != nullptr;};
      void deletePointsConsumption() { this->pointsConsumption_ = nullptr;};
      inline double getPointsConsumption() const { DARABONBA_PTR_GET_DEFAULT(pointsConsumption_, 0.0) };
      inline Data& setPointsConsumption(double pointsConsumption) { DARABONBA_PTR_SET_VALUE(pointsConsumption_, pointsConsumption) };


      // successRate Field Functions 
      bool hasSuccessRate() const { return this->successRate_ != nullptr;};
      void deleteSuccessRate() { this->successRate_ = nullptr;};
      inline double getSuccessRate() const { DARABONBA_PTR_GET_DEFAULT(successRate_, 0.0) };
      inline Data& setSuccessRate(double successRate) { DARABONBA_PTR_SET_VALUE(successRate_, successRate) };


      // toolCallPointsRate Field Functions 
      bool hasToolCallPointsRate() const { return this->toolCallPointsRate_ != nullptr;};
      void deleteToolCallPointsRate() { this->toolCallPointsRate_ = nullptr;};
      inline double getToolCallPointsRate() const { DARABONBA_PTR_GET_DEFAULT(toolCallPointsRate_, 0.0) };
      inline Data& setToolCallPointsRate(double toolCallPointsRate) { DARABONBA_PTR_SET_VALUE(toolCallPointsRate_, toolCallPointsRate) };


      // ttftP95Ms Field Functions 
      bool hasTtftP95Ms() const { return this->ttftP95Ms_ != nullptr;};
      void deleteTtftP95Ms() { this->ttftP95Ms_ = nullptr;};
      inline int64_t getTtftP95Ms() const { DARABONBA_PTR_GET_DEFAULT(ttftP95Ms_, 0L) };
      inline Data& setTtftP95Ms(int64_t ttftP95Ms) { DARABONBA_PTR_SET_VALUE(ttftP95Ms_, ttftP95Ms) };


    protected:
      // The average time to first token (TTFT), which is the total duration of valid TTFT samples divided by the number of samples, in milliseconds, rounded to the nearest integer. This field is empty when no valid samples are available. It does not represent the total time taken for a complete response.
      shared_ptr<int64_t> avgTtftMs_ {};
      // The proportion of cached input usage to the total input usage, expressed as a decimal between 0 and 1. For example, 0.86 indicates 86%. It is not the proportion of requests that hit the cache. This field is empty when the basic usage is incomplete or the total input usage is 0. The return value is rounded to a maximum of 8 decimal places.
      shared_ptr<double> cacheHitRate_ {};
      // The total number of model calls within the query range, including both successful and failed calls.
      shared_ptr<int64_t> callCount_ {};
      // The maximum context length of the model, in tokens. This field is empty when no model information is available.
      shared_ptr<int64_t> contextWindow_ {};
      // The display range of the credit consumption multiplier, in multiples. It is used to display price hints and is not used to recalculate the PointsConsumption returned by this API operation.
      // 
      // - If Min and Max are equal, it indicates a fixed multiplier.
      // - If Max is greater than Min, it indicates a multiplier range.
      // - If Max is empty, it indicates a starting multiplier of Min.
      // - If the entire object is empty, it indicates that the model does not participate in credit billing or no multiplier information is available. An empty value for this field alone cannot determine whether actual charges apply.
      shared_ptr<Data::CreditMultiplier> creditMultiplier_ {};
      // The description of the model. The display language is affected by Language. This field is empty when no description is available.
      shared_ptr<string> description_ {};
      // The proportion of explicit cache creation credits to the total credits. This field is empty when it cannot be calculated.
      shared_ptr<double> explicitCacheCreationPointsRate_ {};
      // The proportion of explicit cache hit credits to the total credits. This field is empty when it cannot be calculated.
      shared_ptr<double> explicitCacheHitPointsRate_ {};
      // The number of failed calls within the query range, including failed calls that are throttled.
      shared_ptr<int64_t> failureCount_ {};
      // The list of model capability tags. The display language is affected by Language. Capabilities without a configured display name retain their original codes. An empty list is returned when no capability information is available. The tags are extensible, not a fixed enumeration, and do not imply that all capabilities can be called through this API operation.
      shared_ptr<vector<string>> featureList_ {};
      // The URL of the model brand icon. This field is empty when no brand icon is available. The example URL only illustrates the URL format and is not a fixed download address.
      shared_ptr<string> iconUrl_ {};
      // The proportion of implicit cache hit credits to the total credits. This field is empty when it cannot be calculated.
      shared_ptr<double> implicitCacheHitPointsRate_ {};
      // The proportion of input credits to the total consumed credits, expressed as a decimal between 0 and 1. For example, 0.739 indicates 73.9%. This field is provided only when the input and output credit details are complete, the values are valid, and the total credits are greater than 0. Otherwise, it is empty. The proportion is rounded to a maximum of 8 decimal places. The sum of input and output credits may be less than the total credits. Additionally, a minor rounding error may occur when adding this value to OutputPointsRate. Do not calculate other credits or verify bills based solely on the sum of the proportions.
      shared_ptr<double> inputPointsRate_ {};
      // The new model tag. The current version does not provide this tag. Ignore this field and do not use it to determine whether a model is newly released.
      shared_ptr<bool> isNew_ {};
      // The identifier or code of the model, used to identify the model and associate usage and model information. The return value is an open string and should not be hardcoded as an enumeration on the client side.
      shared_ptr<string> llmCode_ {};
      // The maximum output length for a single generation of the model, in tokens. This field is empty when no model information is available.
      shared_ptr<int64_t> maxOutput_ {};
      // The display name of the model brand. The display language is affected by Language. This field is empty when no brand information is available.
      shared_ptr<string> modelBrandName_ {};
      // The display name of the model. The display language is affected by Language. LlmCode is returned when no name is available. The name is subject to change, so the model code should be used when associating data.
      shared_ptr<string> modelName_ {};
      // The proportion of normal input credits to the total credits. This field is empty when it cannot be calculated.
      shared_ptr<double> normalInputPointsRate_ {};
      // The proportion of output credits to the total consumed credits, expressed as a decimal between 0 and 1. For example, 0.261 indicates 26.1%. This field is provided only when the input and output credit details are complete, the values are valid, and the total credits are greater than 0. Otherwise, it is empty. The proportion is rounded to a maximum of 8 decimal places, and a minor rounding error may occur when adding this value to InputPointsRate.
      shared_ptr<double> outputPointsRate_ {};
      // The actual credits consumed within the query range. The return value can be displayed directly without further conversion. CreditMultiplier is only used to display the multiplier and should not be multiplied by this value.
      shared_ptr<double> pointsConsumption_ {};
      // The number of successful calls divided by the total number of calls, expressed as a decimal between 0 and 1, not a percentage. This field is empty when the number of calls is 0. Multiply this value by 100 to display it as a percentage. The return value is rounded to a maximum of 8 decimal places.
      shared_ptr<double> successRate_ {};
      // The proportion of tool calling credits to the total credits. This field is empty when it cannot be calculated.
      shared_ptr<double> toolCallPointsRate_ {};
      // The 95th percentile value of the time to first token (TTFT), in milliseconds. This field is provided only when corresponding data exists in a fixed statistical window. **It is empty when custom start and end dates are passed, even if the start and end dates are the same.** The value 700 in the field table is an example under a fixed statistical window and does not apply to custom date ranges.
      shared_ptr<int64_t> ttftP95Ms_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<QueryModelUsageListResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<QueryModelUsageListResponseBody::Data>) };
    inline vector<QueryModelUsageListResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<QueryModelUsageListResponseBody::Data>) };
    inline QueryModelUsageListResponseBody& setData(const vector<QueryModelUsageListResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryModelUsageListResponseBody& setData(vector<QueryModelUsageListResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline QueryModelUsageListResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QueryModelUsageListResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryModelUsageListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline QueryModelUsageListResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The model usage details on the current page. An empty list is returned if no models match or the page number exceeds the result range. An empty list is also returned for 24h or 1d queries without specified start and end dates when no statistical results are available. For other windows or custom date ranges, no valid list data is provided when no statistical results are available. The absence of statistical results does not directly indicate that no actual calls were made.
    shared_ptr<vector<QueryModelUsageListResponseBody::Data>> data_ {};
    // The page number of this query, starting from 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The page size used for this query. The actual number of returned entries may be less than this value.
    shared_ptr<int32_t> pageSize_ {};
    // The unique identifier of this request, used to locate and troubleshoot request issues.
    shared_ptr<string> requestId_ {};
    // The total number of models used for pagination. When statistical results are available, it returns the number of models that meet the model type and keyword conditions. This may include models with 0 calls within the selected date range, so it is not necessarily equal to ActiveModelCount.
    // 
    // **When no statistical results are available within the query range, this value returns 0. You cannot determine that the business has no models or no actual calls based solely on TotalCount=0.**
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
