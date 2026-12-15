// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ASKDLFUSAGESUMMARY_HPP_
#define ALIBABACLOUD_MODELS_ASKDLFUSAGESUMMARY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class AskDlfUsageSummary : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AskDlfUsageSummary& obj) { 
      DARABONBA_PTR_TO_JSON(dataAsOf, dataAsOf_);
      DARABONBA_PTR_TO_JSON(groups, groups_);
    };
    friend void from_json(const Darabonba::Json& j, AskDlfUsageSummary& obj) { 
      DARABONBA_PTR_FROM_JSON(dataAsOf, dataAsOf_);
      DARABONBA_PTR_FROM_JSON(groups, groups_);
    };
    AskDlfUsageSummary() = default ;
    AskDlfUsageSummary(const AskDlfUsageSummary &) = default ;
    AskDlfUsageSummary(AskDlfUsageSummary &&) = default ;
    AskDlfUsageSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AskDlfUsageSummary() = default ;
    AskDlfUsageSummary& operator=(const AskDlfUsageSummary &) = default ;
    AskDlfUsageSummary& operator=(AskDlfUsageSummary &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Groups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Groups& obj) { 
        DARABONBA_PTR_TO_JSON(cacheCreationTokens, cacheCreationTokens_);
        DARABONBA_PTR_TO_JSON(cacheMode, cacheMode_);
        DARABONBA_PTR_TO_JSON(cachedTokens, cachedTokens_);
        DARABONBA_PTR_TO_JSON(date, date_);
        DARABONBA_PTR_TO_JSON(deploymentScope, deploymentScope_);
        DARABONBA_PTR_TO_JSON(imageTokens, imageTokens_);
        DARABONBA_PTR_TO_JSON(inputTier, inputTier_);
        DARABONBA_PTR_TO_JSON(inputTokens, inputTokens_);
        DARABONBA_PTR_TO_JSON(model, model_);
        DARABONBA_PTR_TO_JSON(outputTokens, outputTokens_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(providerRegion, providerRegion_);
        DARABONBA_PTR_TO_JSON(regularInputTokens, regularInputTokens_);
        DARABONBA_PTR_TO_JSON(requestCount, requestCount_);
        DARABONBA_PTR_TO_JSON(sourceSystem, sourceSystem_);
        DARABONBA_PTR_TO_JSON(textTokens, textTokens_);
        DARABONBA_PTR_TO_JSON(usageScene, usageScene_);
      };
      friend void from_json(const Darabonba::Json& j, Groups& obj) { 
        DARABONBA_PTR_FROM_JSON(cacheCreationTokens, cacheCreationTokens_);
        DARABONBA_PTR_FROM_JSON(cacheMode, cacheMode_);
        DARABONBA_PTR_FROM_JSON(cachedTokens, cachedTokens_);
        DARABONBA_PTR_FROM_JSON(date, date_);
        DARABONBA_PTR_FROM_JSON(deploymentScope, deploymentScope_);
        DARABONBA_PTR_FROM_JSON(imageTokens, imageTokens_);
        DARABONBA_PTR_FROM_JSON(inputTier, inputTier_);
        DARABONBA_PTR_FROM_JSON(inputTokens, inputTokens_);
        DARABONBA_PTR_FROM_JSON(model, model_);
        DARABONBA_PTR_FROM_JSON(outputTokens, outputTokens_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(providerRegion, providerRegion_);
        DARABONBA_PTR_FROM_JSON(regularInputTokens, regularInputTokens_);
        DARABONBA_PTR_FROM_JSON(requestCount, requestCount_);
        DARABONBA_PTR_FROM_JSON(sourceSystem, sourceSystem_);
        DARABONBA_PTR_FROM_JSON(textTokens, textTokens_);
        DARABONBA_PTR_FROM_JSON(usageScene, usageScene_);
      };
      Groups() = default ;
      Groups(const Groups &) = default ;
      Groups(Groups &&) = default ;
      Groups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Groups() = default ;
      Groups& operator=(const Groups &) = default ;
      Groups& operator=(Groups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cacheCreationTokens_ == nullptr
        && this->cacheMode_ == nullptr && this->cachedTokens_ == nullptr && this->date_ == nullptr && this->deploymentScope_ == nullptr && this->imageTokens_ == nullptr
        && this->inputTier_ == nullptr && this->inputTokens_ == nullptr && this->model_ == nullptr && this->outputTokens_ == nullptr && this->protocol_ == nullptr
        && this->providerRegion_ == nullptr && this->regularInputTokens_ == nullptr && this->requestCount_ == nullptr && this->sourceSystem_ == nullptr && this->textTokens_ == nullptr
        && this->usageScene_ == nullptr; };
      // cacheCreationTokens Field Functions 
      bool hasCacheCreationTokens() const { return this->cacheCreationTokens_ != nullptr;};
      void deleteCacheCreationTokens() { this->cacheCreationTokens_ = nullptr;};
      inline string getCacheCreationTokens() const { DARABONBA_PTR_GET_DEFAULT(cacheCreationTokens_, "") };
      inline Groups& setCacheCreationTokens(string cacheCreationTokens) { DARABONBA_PTR_SET_VALUE(cacheCreationTokens_, cacheCreationTokens) };


      // cacheMode Field Functions 
      bool hasCacheMode() const { return this->cacheMode_ != nullptr;};
      void deleteCacheMode() { this->cacheMode_ = nullptr;};
      inline string getCacheMode() const { DARABONBA_PTR_GET_DEFAULT(cacheMode_, "") };
      inline Groups& setCacheMode(string cacheMode) { DARABONBA_PTR_SET_VALUE(cacheMode_, cacheMode) };


      // cachedTokens Field Functions 
      bool hasCachedTokens() const { return this->cachedTokens_ != nullptr;};
      void deleteCachedTokens() { this->cachedTokens_ = nullptr;};
      inline string getCachedTokens() const { DARABONBA_PTR_GET_DEFAULT(cachedTokens_, "") };
      inline Groups& setCachedTokens(string cachedTokens) { DARABONBA_PTR_SET_VALUE(cachedTokens_, cachedTokens) };


      // date Field Functions 
      bool hasDate() const { return this->date_ != nullptr;};
      void deleteDate() { this->date_ = nullptr;};
      inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
      inline Groups& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


      // deploymentScope Field Functions 
      bool hasDeploymentScope() const { return this->deploymentScope_ != nullptr;};
      void deleteDeploymentScope() { this->deploymentScope_ = nullptr;};
      inline string getDeploymentScope() const { DARABONBA_PTR_GET_DEFAULT(deploymentScope_, "") };
      inline Groups& setDeploymentScope(string deploymentScope) { DARABONBA_PTR_SET_VALUE(deploymentScope_, deploymentScope) };


      // imageTokens Field Functions 
      bool hasImageTokens() const { return this->imageTokens_ != nullptr;};
      void deleteImageTokens() { this->imageTokens_ = nullptr;};
      inline string getImageTokens() const { DARABONBA_PTR_GET_DEFAULT(imageTokens_, "") };
      inline Groups& setImageTokens(string imageTokens) { DARABONBA_PTR_SET_VALUE(imageTokens_, imageTokens) };


      // inputTier Field Functions 
      bool hasInputTier() const { return this->inputTier_ != nullptr;};
      void deleteInputTier() { this->inputTier_ = nullptr;};
      inline string getInputTier() const { DARABONBA_PTR_GET_DEFAULT(inputTier_, "") };
      inline Groups& setInputTier(string inputTier) { DARABONBA_PTR_SET_VALUE(inputTier_, inputTier) };


      // inputTokens Field Functions 
      bool hasInputTokens() const { return this->inputTokens_ != nullptr;};
      void deleteInputTokens() { this->inputTokens_ = nullptr;};
      inline string getInputTokens() const { DARABONBA_PTR_GET_DEFAULT(inputTokens_, "") };
      inline Groups& setInputTokens(string inputTokens) { DARABONBA_PTR_SET_VALUE(inputTokens_, inputTokens) };


      // model Field Functions 
      bool hasModel() const { return this->model_ != nullptr;};
      void deleteModel() { this->model_ = nullptr;};
      inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
      inline Groups& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


      // outputTokens Field Functions 
      bool hasOutputTokens() const { return this->outputTokens_ != nullptr;};
      void deleteOutputTokens() { this->outputTokens_ = nullptr;};
      inline string getOutputTokens() const { DARABONBA_PTR_GET_DEFAULT(outputTokens_, "") };
      inline Groups& setOutputTokens(string outputTokens) { DARABONBA_PTR_SET_VALUE(outputTokens_, outputTokens) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Groups& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // providerRegion Field Functions 
      bool hasProviderRegion() const { return this->providerRegion_ != nullptr;};
      void deleteProviderRegion() { this->providerRegion_ = nullptr;};
      inline string getProviderRegion() const { DARABONBA_PTR_GET_DEFAULT(providerRegion_, "") };
      inline Groups& setProviderRegion(string providerRegion) { DARABONBA_PTR_SET_VALUE(providerRegion_, providerRegion) };


      // regularInputTokens Field Functions 
      bool hasRegularInputTokens() const { return this->regularInputTokens_ != nullptr;};
      void deleteRegularInputTokens() { this->regularInputTokens_ = nullptr;};
      inline string getRegularInputTokens() const { DARABONBA_PTR_GET_DEFAULT(regularInputTokens_, "") };
      inline Groups& setRegularInputTokens(string regularInputTokens) { DARABONBA_PTR_SET_VALUE(regularInputTokens_, regularInputTokens) };


      // requestCount Field Functions 
      bool hasRequestCount() const { return this->requestCount_ != nullptr;};
      void deleteRequestCount() { this->requestCount_ = nullptr;};
      inline string getRequestCount() const { DARABONBA_PTR_GET_DEFAULT(requestCount_, "") };
      inline Groups& setRequestCount(string requestCount) { DARABONBA_PTR_SET_VALUE(requestCount_, requestCount) };


      // sourceSystem Field Functions 
      bool hasSourceSystem() const { return this->sourceSystem_ != nullptr;};
      void deleteSourceSystem() { this->sourceSystem_ = nullptr;};
      inline string getSourceSystem() const { DARABONBA_PTR_GET_DEFAULT(sourceSystem_, "") };
      inline Groups& setSourceSystem(string sourceSystem) { DARABONBA_PTR_SET_VALUE(sourceSystem_, sourceSystem) };


      // textTokens Field Functions 
      bool hasTextTokens() const { return this->textTokens_ != nullptr;};
      void deleteTextTokens() { this->textTokens_ = nullptr;};
      inline string getTextTokens() const { DARABONBA_PTR_GET_DEFAULT(textTokens_, "") };
      inline Groups& setTextTokens(string textTokens) { DARABONBA_PTR_SET_VALUE(textTokens_, textTokens) };


      // usageScene Field Functions 
      bool hasUsageScene() const { return this->usageScene_ != nullptr;};
      void deleteUsageScene() { this->usageScene_ = nullptr;};
      inline string getUsageScene() const { DARABONBA_PTR_GET_DEFAULT(usageScene_, "") };
      inline Groups& setUsageScene(string usageScene) { DARABONBA_PTR_SET_VALUE(usageScene_, usageScene) };


    protected:
      // The number of cache creation input tokens, as a decimal integer string. This field can be empty if unknown.
      shared_ptr<string> cacheCreationTokens_ {};
      // The cache mode.
      shared_ptr<string> cacheMode_ {};
      // The number of cache hit input tokens, as a decimal integer string. This field can be empty if unknown.
      shared_ptr<string> cachedTokens_ {};
      // The calendar day in UTC+8 when grouped by day, in the YYYY-MM-DD format.
      shared_ptr<string> date_ {};
      // The deployment scope of Model Studio.
      shared_ptr<string> deploymentScope_ {};
      // The number of image input tokens, as a decimal integer string. This field can be empty if unknown.
      shared_ptr<string> imageTokens_ {};
      // The input volume range for a single call.
      shared_ptr<string> inputTier_ {};
      // The total number of input tokens, as a decimal integer string. This field can be empty if unknown.
      shared_ptr<string> inputTokens_ {};
      // The model name in the response. If omitted, the requested model name is used.
      shared_ptr<string> model_ {};
      // The number of output tokens, as a decimal integer string. This field can be empty if unknown.
      shared_ptr<string> outputTokens_ {};
      // The protocol used for the call.
      shared_ptr<string> protocol_ {};
      // The region of the Model Studio service.
      shared_ptr<string> providerRegion_ {};
      // The number of regular input tokens, as a decimal integer string. This field can be empty if unknown.
      shared_ptr<string> regularInputTokens_ {};
      // The number of confirmed calls for this group, as a decimal integer string.
      shared_ptr<string> requestCount_ {};
      // The service source that uses Model Studio.
      shared_ptr<string> sourceSystem_ {};
      // The number of text input tokens, as a decimal integer string. This field can be empty if unknown.
      shared_ptr<string> textTokens_ {};
      // The usage scenario returned when grouped by scenario, or UNCLASSIFIED if unclassified.
      shared_ptr<string> usageScene_ {};
    };

    virtual bool empty() const override { return this->dataAsOf_ == nullptr
        && this->groups_ == nullptr; };
    // dataAsOf Field Functions 
    bool hasDataAsOf() const { return this->dataAsOf_ != nullptr;};
    void deleteDataAsOf() { this->dataAsOf_ = nullptr;};
    inline int64_t getDataAsOf() const { DARABONBA_PTR_GET_DEFAULT(dataAsOf_, 0L) };
    inline AskDlfUsageSummary& setDataAsOf(int64_t dataAsOf) { DARABONBA_PTR_SET_VALUE(dataAsOf_, dataAsOf) };


    // groups Field Functions 
    bool hasGroups() const { return this->groups_ != nullptr;};
    void deleteGroups() { this->groups_ = nullptr;};
    inline const vector<AskDlfUsageSummary::Groups> & getGroups() const { DARABONBA_PTR_GET_CONST(groups_, vector<AskDlfUsageSummary::Groups>) };
    inline vector<AskDlfUsageSummary::Groups> getGroups() { DARABONBA_PTR_GET(groups_, vector<AskDlfUsageSummary::Groups>) };
    inline AskDlfUsageSummary& setGroups(const vector<AskDlfUsageSummary::Groups> & groups) { DARABONBA_PTR_SET_VALUE(groups_, groups) };
    inline AskDlfUsageSummary& setGroups(vector<AskDlfUsageSummary::Groups> && groups) { DARABONBA_PTR_SET_RVALUE(groups_, groups) };


  protected:
    // The time of this query, in UNIX milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> dataAsOf_ {};
    // The grouping details of the confirmed usage.
    // 
    // This parameter is required.
    shared_ptr<vector<AskDlfUsageSummary::Groups>> groups_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
