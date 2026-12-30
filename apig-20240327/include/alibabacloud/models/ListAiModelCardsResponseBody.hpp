// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIMODELCARDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAIMODELCARDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ListAiModelCardsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiModelCardsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiModelCardsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListAiModelCardsResponseBody() = default ;
    ListAiModelCardsResponseBody(const ListAiModelCardsResponseBody &) = default ;
    ListAiModelCardsResponseBody(ListAiModelCardsResponseBody &&) = default ;
    ListAiModelCardsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiModelCardsResponseBody() = default ;
    ListAiModelCardsResponseBody& operator=(const ListAiModelCardsResponseBody &) = default ;
    ListAiModelCardsResponseBody& operator=(ListAiModelCardsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(items, items_);
        DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(totalSize, totalSize_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(items, items_);
        DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(totalSize, totalSize_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(availablePaths, availablePaths_);
          DARABONBA_PTR_TO_JSON(credit, credit_);
          DARABONBA_ANY_TO_JSON(features, features_);
          DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
          DARABONBA_PTR_TO_JSON(mediaPricing, mediaPricing_);
          DARABONBA_PTR_TO_JSON(meta, meta_);
          DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
          DARABONBA_PTR_TO_JSON(modelName, modelName_);
          DARABONBA_PTR_TO_JSON(modelProvider, modelProvider_);
          DARABONBA_PTR_TO_JSON(source, source_);
          DARABONBA_PTR_TO_JSON(sourceURL, sourceURL_);
          DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(availablePaths, availablePaths_);
          DARABONBA_PTR_FROM_JSON(credit, credit_);
          DARABONBA_ANY_FROM_JSON(features, features_);
          DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
          DARABONBA_PTR_FROM_JSON(mediaPricing, mediaPricing_);
          DARABONBA_PTR_FROM_JSON(meta, meta_);
          DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
          DARABONBA_PTR_FROM_JSON(modelName, modelName_);
          DARABONBA_PTR_FROM_JSON(modelProvider, modelProvider_);
          DARABONBA_PTR_FROM_JSON(source, source_);
          DARABONBA_PTR_FROM_JSON(sourceURL, sourceURL_);
          DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Meta : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Meta& obj) { 
            DARABONBA_PTR_TO_JSON(maxInputTokens, maxInputTokens_);
            DARABONBA_PTR_TO_JSON(maxOutputTokens, maxOutputTokens_);
            DARABONBA_PTR_TO_JSON(maxTokens, maxTokens_);
            DARABONBA_PTR_TO_JSON(mediaMetering, mediaMetering_);
            DARABONBA_PTR_TO_JSON(mediaTemplate, mediaTemplate_);
            DARABONBA_PTR_TO_JSON(supportedInputModalities, supportedInputModalities_);
            DARABONBA_PTR_TO_JSON(supportedOutputModalities, supportedOutputModalities_);
            DARABONBA_PTR_TO_JSON(usageWeights, usageWeights_);
          };
          friend void from_json(const Darabonba::Json& j, Meta& obj) { 
            DARABONBA_PTR_FROM_JSON(maxInputTokens, maxInputTokens_);
            DARABONBA_PTR_FROM_JSON(maxOutputTokens, maxOutputTokens_);
            DARABONBA_PTR_FROM_JSON(maxTokens, maxTokens_);
            DARABONBA_PTR_FROM_JSON(mediaMetering, mediaMetering_);
            DARABONBA_PTR_FROM_JSON(mediaTemplate, mediaTemplate_);
            DARABONBA_PTR_FROM_JSON(supportedInputModalities, supportedInputModalities_);
            DARABONBA_PTR_FROM_JSON(supportedOutputModalities, supportedOutputModalities_);
            DARABONBA_PTR_FROM_JSON(usageWeights, usageWeights_);
          };
          Meta() = default ;
          Meta(const Meta &) = default ;
          Meta(Meta &&) = default ;
          Meta(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Meta() = default ;
          Meta& operator=(const Meta &) = default ;
          Meta& operator=(Meta &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class MediaMetering : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const MediaMetering& obj) { 
              DARABONBA_PTR_TO_JSON(labels, labels_);
              DARABONBA_ANY_TO_JSON(program, program_);
              DARABONBA_PTR_TO_JSON(tiers, tiers_);
              DARABONBA_PTR_TO_JSON(units, units_);
            };
            friend void from_json(const Darabonba::Json& j, MediaMetering& obj) { 
              DARABONBA_PTR_FROM_JSON(labels, labels_);
              DARABONBA_ANY_FROM_JSON(program, program_);
              DARABONBA_PTR_FROM_JSON(tiers, tiers_);
              DARABONBA_PTR_FROM_JSON(units, units_);
            };
            MediaMetering() = default ;
            MediaMetering(const MediaMetering &) = default ;
            MediaMetering(MediaMetering &&) = default ;
            MediaMetering(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~MediaMetering() = default ;
            MediaMetering& operator=(const MediaMetering &) = default ;
            MediaMetering& operator=(MediaMetering &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->labels_ == nullptr
        && this->program_ == nullptr && this->tiers_ == nullptr && this->units_ == nullptr; };
            // labels Field Functions 
            bool hasLabels() const { return this->labels_ != nullptr;};
            void deleteLabels() { this->labels_ = nullptr;};
            inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
            inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
            inline MediaMetering& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
            inline MediaMetering& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


            // program Field Functions 
            bool hasProgram() const { return this->program_ != nullptr;};
            void deleteProgram() { this->program_ = nullptr;};
            inline             const Darabonba::Json & getProgram() const { DARABONBA_GET(program_) };
            Darabonba::Json & getProgram() { DARABONBA_GET(program_) };
            inline MediaMetering& setProgram(const Darabonba::Json & program) { DARABONBA_SET_VALUE(program_, program) };
            inline MediaMetering& setProgram(Darabonba::Json && program) { DARABONBA_SET_RVALUE(program_, program) };


            // tiers Field Functions 
            bool hasTiers() const { return this->tiers_ != nullptr;};
            void deleteTiers() { this->tiers_ = nullptr;};
            inline const vector<string> & getTiers() const { DARABONBA_PTR_GET_CONST(tiers_, vector<string>) };
            inline vector<string> getTiers() { DARABONBA_PTR_GET(tiers_, vector<string>) };
            inline MediaMetering& setTiers(const vector<string> & tiers) { DARABONBA_PTR_SET_VALUE(tiers_, tiers) };
            inline MediaMetering& setTiers(vector<string> && tiers) { DARABONBA_PTR_SET_RVALUE(tiers_, tiers) };


            // units Field Functions 
            bool hasUnits() const { return this->units_ != nullptr;};
            void deleteUnits() { this->units_ = nullptr;};
            inline const map<string, string> & getUnits() const { DARABONBA_PTR_GET_CONST(units_, map<string, string>) };
            inline map<string, string> getUnits() { DARABONBA_PTR_GET(units_, map<string, string>) };
            inline MediaMetering& setUnits(const map<string, string> & units) { DARABONBA_PTR_SET_VALUE(units_, units) };
            inline MediaMetering& setUnits(map<string, string> && units) { DARABONBA_PTR_SET_RVALUE(units_, units) };


          protected:
            // The display name of each metering metric. The key is consistent with the metric name in dimensions.
            shared_ptr<map<string, string>> labels_ {};
            // The JSON object that retains the original field names and nested structure of the rules. The strategy field specifies the reservation method. The dimensions field defines the actual usage actual and the on-demand estimated usage estimate by metric. For fixed reservation, fixed_micros is used. The unit is one millionth of a credit.
            Darabonba::Json program_ {};
            // The custom pricing tiers. This parameter is omitted if no tiers are configured.
            shared_ptr<vector<string>> tiers_ {};
            // The pricing unit of each metering metric. The key is consistent with the metric name in dimensions.
            shared_ptr<map<string, string>> units_ {};
          };

          virtual bool empty() const override { return this->maxInputTokens_ == nullptr
        && this->maxOutputTokens_ == nullptr && this->maxTokens_ == nullptr && this->mediaMetering_ == nullptr && this->mediaTemplate_ == nullptr && this->supportedInputModalities_ == nullptr
        && this->supportedOutputModalities_ == nullptr && this->usageWeights_ == nullptr; };
          // maxInputTokens Field Functions 
          bool hasMaxInputTokens() const { return this->maxInputTokens_ != nullptr;};
          void deleteMaxInputTokens() { this->maxInputTokens_ = nullptr;};
          inline int64_t getMaxInputTokens() const { DARABONBA_PTR_GET_DEFAULT(maxInputTokens_, 0L) };
          inline Meta& setMaxInputTokens(int64_t maxInputTokens) { DARABONBA_PTR_SET_VALUE(maxInputTokens_, maxInputTokens) };


          // maxOutputTokens Field Functions 
          bool hasMaxOutputTokens() const { return this->maxOutputTokens_ != nullptr;};
          void deleteMaxOutputTokens() { this->maxOutputTokens_ = nullptr;};
          inline int64_t getMaxOutputTokens() const { DARABONBA_PTR_GET_DEFAULT(maxOutputTokens_, 0L) };
          inline Meta& setMaxOutputTokens(int64_t maxOutputTokens) { DARABONBA_PTR_SET_VALUE(maxOutputTokens_, maxOutputTokens) };


          // maxTokens Field Functions 
          bool hasMaxTokens() const { return this->maxTokens_ != nullptr;};
          void deleteMaxTokens() { this->maxTokens_ = nullptr;};
          inline int64_t getMaxTokens() const { DARABONBA_PTR_GET_DEFAULT(maxTokens_, 0L) };
          inline Meta& setMaxTokens(int64_t maxTokens) { DARABONBA_PTR_SET_VALUE(maxTokens_, maxTokens) };


          // mediaMetering Field Functions 
          bool hasMediaMetering() const { return this->mediaMetering_ != nullptr;};
          void deleteMediaMetering() { this->mediaMetering_ = nullptr;};
          inline const Meta::MediaMetering & getMediaMetering() const { DARABONBA_PTR_GET_CONST(mediaMetering_, Meta::MediaMetering) };
          inline Meta::MediaMetering getMediaMetering() { DARABONBA_PTR_GET(mediaMetering_, Meta::MediaMetering) };
          inline Meta& setMediaMetering(const Meta::MediaMetering & mediaMetering) { DARABONBA_PTR_SET_VALUE(mediaMetering_, mediaMetering) };
          inline Meta& setMediaMetering(Meta::MediaMetering && mediaMetering) { DARABONBA_PTR_SET_RVALUE(mediaMetering_, mediaMetering) };


          // mediaTemplate Field Functions 
          bool hasMediaTemplate() const { return this->mediaTemplate_ != nullptr;};
          void deleteMediaTemplate() { this->mediaTemplate_ = nullptr;};
          inline string getMediaTemplate() const { DARABONBA_PTR_GET_DEFAULT(mediaTemplate_, "") };
          inline Meta& setMediaTemplate(string mediaTemplate) { DARABONBA_PTR_SET_VALUE(mediaTemplate_, mediaTemplate) };


          // supportedInputModalities Field Functions 
          bool hasSupportedInputModalities() const { return this->supportedInputModalities_ != nullptr;};
          void deleteSupportedInputModalities() { this->supportedInputModalities_ = nullptr;};
          inline const vector<string> & getSupportedInputModalities() const { DARABONBA_PTR_GET_CONST(supportedInputModalities_, vector<string>) };
          inline vector<string> getSupportedInputModalities() { DARABONBA_PTR_GET(supportedInputModalities_, vector<string>) };
          inline Meta& setSupportedInputModalities(const vector<string> & supportedInputModalities) { DARABONBA_PTR_SET_VALUE(supportedInputModalities_, supportedInputModalities) };
          inline Meta& setSupportedInputModalities(vector<string> && supportedInputModalities) { DARABONBA_PTR_SET_RVALUE(supportedInputModalities_, supportedInputModalities) };


          // supportedOutputModalities Field Functions 
          bool hasSupportedOutputModalities() const { return this->supportedOutputModalities_ != nullptr;};
          void deleteSupportedOutputModalities() { this->supportedOutputModalities_ = nullptr;};
          inline const vector<string> & getSupportedOutputModalities() const { DARABONBA_PTR_GET_CONST(supportedOutputModalities_, vector<string>) };
          inline vector<string> getSupportedOutputModalities() { DARABONBA_PTR_GET(supportedOutputModalities_, vector<string>) };
          inline Meta& setSupportedOutputModalities(const vector<string> & supportedOutputModalities) { DARABONBA_PTR_SET_VALUE(supportedOutputModalities_, supportedOutputModalities) };
          inline Meta& setSupportedOutputModalities(vector<string> && supportedOutputModalities) { DARABONBA_PTR_SET_RVALUE(supportedOutputModalities_, supportedOutputModalities) };


          // usageWeights Field Functions 
          bool hasUsageWeights() const { return this->usageWeights_ != nullptr;};
          void deleteUsageWeights() { this->usageWeights_ = nullptr;};
          inline const map<string, int64_t> & getUsageWeights() const { DARABONBA_PTR_GET_CONST(usageWeights_, map<string, int64_t>) };
          inline map<string, int64_t> getUsageWeights() { DARABONBA_PTR_GET(usageWeights_, map<string, int64_t>) };
          inline Meta& setUsageWeights(const map<string, int64_t> & usageWeights) { DARABONBA_PTR_SET_VALUE(usageWeights_, usageWeights) };
          inline Meta& setUsageWeights(map<string, int64_t> && usageWeights) { DARABONBA_PTR_SET_RVALUE(usageWeights_, usageWeights) };


        protected:
          // The maximum number of input tokens supported by the model. The value is greater than or equal to 0.
          shared_ptr<int64_t> maxInputTokens_ {};
          // The maximum number of output tokens supported by the model. The value is greater than or equal to 0.
          shared_ptr<int64_t> maxOutputTokens_ {};
          // The maximum total number of context tokens supported by the model. The value is greater than or equal to 0.
          shared_ptr<int64_t> maxTokens_ {};
          // The custom metering rules for out-of-catalog models. You must configure both mediaTemplate and usageWeights.
          shared_ptr<Meta::MediaMetering> mediaMetering_ {};
          // The standard model name of the same provider reused for out-of-catalog models. Use this parameter together with usageWeights. Omit this parameter for standard models.
          shared_ptr<string> mediaTemplate_ {};
          // The list of input modalities supported by the model. The list can contain up to 16 items, and each item cannot be empty.
          shared_ptr<vector<string>> supportedInputModalities_ {};
          // The list of output modalities supported by the model. The list can contain up to 16 items, and each item cannot be empty.
          shared_ptr<vector<string>> supportedOutputModalities_ {};
          // The itemized unit prices. The key is the metric name or metric name:tier, and the value is an integer from 0 to 1,000,000,000,000. The unit is one millionth of a credit.
          shared_ptr<map<string, int64_t>> usageWeights_ {};
        };

        class MediaPricing : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const MediaPricing& obj) { 
            DARABONBA_PTR_TO_JSON(divisors, divisors_);
            DARABONBA_PTR_TO_JSON(kind, kind_);
            DARABONBA_PTR_TO_JSON(labels, labels_);
            DARABONBA_PTR_TO_JSON(metrics, metrics_);
            DARABONBA_PTR_TO_JSON(mode, mode_);
            DARABONBA_PTR_TO_JSON(note, note_);
            DARABONBA_PTR_TO_JSON(sources, sources_);
            DARABONBA_PTR_TO_JSON(tiers, tiers_);
            DARABONBA_PTR_TO_JSON(units, units_);
          };
          friend void from_json(const Darabonba::Json& j, MediaPricing& obj) { 
            DARABONBA_PTR_FROM_JSON(divisors, divisors_);
            DARABONBA_PTR_FROM_JSON(kind, kind_);
            DARABONBA_PTR_FROM_JSON(labels, labels_);
            DARABONBA_PTR_FROM_JSON(metrics, metrics_);
            DARABONBA_PTR_FROM_JSON(mode, mode_);
            DARABONBA_PTR_FROM_JSON(note, note_);
            DARABONBA_PTR_FROM_JSON(sources, sources_);
            DARABONBA_PTR_FROM_JSON(tiers, tiers_);
            DARABONBA_PTR_FROM_JSON(units, units_);
          };
          MediaPricing() = default ;
          MediaPricing(const MediaPricing &) = default ;
          MediaPricing(MediaPricing &&) = default ;
          MediaPricing(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~MediaPricing() = default ;
          MediaPricing& operator=(const MediaPricing &) = default ;
          MediaPricing& operator=(MediaPricing &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->divisors_ == nullptr
        && this->kind_ == nullptr && this->labels_ == nullptr && this->metrics_ == nullptr && this->mode_ == nullptr && this->note_ == nullptr
        && this->sources_ == nullptr && this->tiers_ == nullptr && this->units_ == nullptr; };
          // divisors Field Functions 
          bool hasDivisors() const { return this->divisors_ != nullptr;};
          void deleteDivisors() { this->divisors_ = nullptr;};
          inline const map<string, int64_t> & getDivisors() const { DARABONBA_PTR_GET_CONST(divisors_, map<string, int64_t>) };
          inline map<string, int64_t> getDivisors() { DARABONBA_PTR_GET(divisors_, map<string, int64_t>) };
          inline MediaPricing& setDivisors(const map<string, int64_t> & divisors) { DARABONBA_PTR_SET_VALUE(divisors_, divisors) };
          inline MediaPricing& setDivisors(map<string, int64_t> && divisors) { DARABONBA_PTR_SET_RVALUE(divisors_, divisors) };


          // kind Field Functions 
          bool hasKind() const { return this->kind_ != nullptr;};
          void deleteKind() { this->kind_ = nullptr;};
          inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
          inline MediaPricing& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


          // labels Field Functions 
          bool hasLabels() const { return this->labels_ != nullptr;};
          void deleteLabels() { this->labels_ = nullptr;};
          inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
          inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
          inline MediaPricing& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
          inline MediaPricing& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


          // metrics Field Functions 
          bool hasMetrics() const { return this->metrics_ != nullptr;};
          void deleteMetrics() { this->metrics_ = nullptr;};
          inline const map<string, string> & getMetrics() const { DARABONBA_PTR_GET_CONST(metrics_, map<string, string>) };
          inline map<string, string> getMetrics() { DARABONBA_PTR_GET(metrics_, map<string, string>) };
          inline MediaPricing& setMetrics(const map<string, string> & metrics) { DARABONBA_PTR_SET_VALUE(metrics_, metrics) };
          inline MediaPricing& setMetrics(map<string, string> && metrics) { DARABONBA_PTR_SET_RVALUE(metrics_, metrics) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline MediaPricing& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


          // note Field Functions 
          bool hasNote() const { return this->note_ != nullptr;};
          void deleteNote() { this->note_ = nullptr;};
          inline string getNote() const { DARABONBA_PTR_GET_DEFAULT(note_, "") };
          inline MediaPricing& setNote(string note) { DARABONBA_PTR_SET_VALUE(note_, note) };


          // sources Field Functions 
          bool hasSources() const { return this->sources_ != nullptr;};
          void deleteSources() { this->sources_ = nullptr;};
          inline const map<string, string> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, map<string, string>) };
          inline map<string, string> getSources() { DARABONBA_PTR_GET(sources_, map<string, string>) };
          inline MediaPricing& setSources(const map<string, string> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
          inline MediaPricing& setSources(map<string, string> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


          // tiers Field Functions 
          bool hasTiers() const { return this->tiers_ != nullptr;};
          void deleteTiers() { this->tiers_ = nullptr;};
          inline const vector<string> & getTiers() const { DARABONBA_PTR_GET_CONST(tiers_, vector<string>) };
          inline vector<string> getTiers() { DARABONBA_PTR_GET(tiers_, vector<string>) };
          inline MediaPricing& setTiers(const vector<string> & tiers) { DARABONBA_PTR_SET_VALUE(tiers_, tiers) };
          inline MediaPricing& setTiers(vector<string> && tiers) { DARABONBA_PTR_SET_RVALUE(tiers_, tiers) };


          // units Field Functions 
          bool hasUnits() const { return this->units_ != nullptr;};
          void deleteUnits() { this->units_ = nullptr;};
          inline const map<string, string> & getUnits() const { DARABONBA_PTR_GET_CONST(units_, map<string, string>) };
          inline map<string, string> getUnits() { DARABONBA_PTR_GET(units_, map<string, string>) };
          inline MediaPricing& setUnits(const map<string, string> & units) { DARABONBA_PTR_SET_VALUE(units_, units) };
          inline MediaPricing& setUnits(map<string, string> && units) { DARABONBA_PTR_SET_RVALUE(units_, units) };


        protected:
          // Divides the extracted usage by the corresponding divisor to obtain the billable quantity used to calculate credits. Default value: 1.
          shared_ptr<map<string, int64_t>> divisors_ {};
          // The model type corresponding to the template. Valid values: image, video, audio, and text.
          shared_ptr<string> kind_ {};
          // The display names of the metrics.
          shared_ptr<map<string, string>> labels_ {};
          // The metering metrics. The key is the metric name used when configuring usageWeights, and the value is the usage field path or extraction method.
          shared_ptr<map<string, string>> metrics_ {};
          // The invocation mode. sync indicates synchronous invocation, async indicates asynchronous invocation, and both indicates that the template supports both modes. The actual available modes depend on the published endpoints.
          shared_ptr<string> mode_ {};
          // The template description.
          shared_ptr<string> note_ {};
          // The source descriptions of the usage or tiers.
          shared_ptr<map<string, string>> sources_ {};
          // The pricing tiers. If tiers exist, metric name:tier is used as the unit price key, and the original case is retained. If no tiers exist, only the metric name is used.
          shared_ptr<vector<string>> tiers_ {};
          // The pricing units of the metrics.
          shared_ptr<map<string, string>> units_ {};
        };

        class Credit : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Credit& obj) { 
            DARABONBA_PTR_TO_JSON(cacheCost, cacheCost_);
            DARABONBA_PTR_TO_JSON(inputCost, inputCost_);
            DARABONBA_PTR_TO_JSON(outputCost, outputCost_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Credit& obj) { 
            DARABONBA_PTR_FROM_JSON(cacheCost, cacheCost_);
            DARABONBA_PTR_FROM_JSON(inputCost, inputCost_);
            DARABONBA_PTR_FROM_JSON(outputCost, outputCost_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Credit() = default ;
          Credit(const Credit &) = default ;
          Credit(Credit &&) = default ;
          Credit(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Credit() = default ;
          Credit& operator=(const Credit &) = default ;
          Credit& operator=(Credit &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cacheCost_ == nullptr
        && this->inputCost_ == nullptr && this->outputCost_ == nullptr && this->type_ == nullptr; };
          // cacheCost Field Functions 
          bool hasCacheCost() const { return this->cacheCost_ != nullptr;};
          void deleteCacheCost() { this->cacheCost_ = nullptr;};
          inline float getCacheCost() const { DARABONBA_PTR_GET_DEFAULT(cacheCost_, 0.0) };
          inline Credit& setCacheCost(float cacheCost) { DARABONBA_PTR_SET_VALUE(cacheCost_, cacheCost) };


          // inputCost Field Functions 
          bool hasInputCost() const { return this->inputCost_ != nullptr;};
          void deleteInputCost() { this->inputCost_ = nullptr;};
          inline float getInputCost() const { DARABONBA_PTR_GET_DEFAULT(inputCost_, 0.0) };
          inline Credit& setInputCost(float inputCost) { DARABONBA_PTR_SET_VALUE(inputCost_, inputCost) };


          // outputCost Field Functions 
          bool hasOutputCost() const { return this->outputCost_ != nullptr;};
          void deleteOutputCost() { this->outputCost_ = nullptr;};
          inline float getOutputCost() const { DARABONBA_PTR_GET_DEFAULT(outputCost_, 0.0) };
          inline Credit& setOutputCost(float outputCost) { DARABONBA_PTR_SET_VALUE(outputCost_, outputCost) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Credit& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The cache hit token cost. The unit is credits per million tokens.
          shared_ptr<float> cacheCost_ {};
          // The input token cost. The unit is credits per million tokens.
          shared_ptr<float> inputCost_ {};
          // The output token cost. The unit is credits per million tokens.
          shared_ptr<float> outputCost_ {};
          // The billing type. Only the value fixed is supported.
          shared_ptr<string> type_ {};
        };

        class AvailablePaths : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AvailablePaths& obj) { 
            DARABONBA_PTR_TO_JSON(path, path_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, AvailablePaths& obj) { 
            DARABONBA_PTR_FROM_JSON(path, path_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          AvailablePaths() = default ;
          AvailablePaths(const AvailablePaths &) = default ;
          AvailablePaths(AvailablePaths &&) = default ;
          AvailablePaths(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AvailablePaths() = default ;
          AvailablePaths& operator=(const AvailablePaths &) = default ;
          AvailablePaths& operator=(AvailablePaths &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->path_ == nullptr
        && this->type_ == nullptr; };
          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline AvailablePaths& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline AvailablePaths& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The model call path, up to 2,048 characters in length.
          shared_ptr<string> path_ {};
          // The protocol type for the path, up to 64 characters in length.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->availablePaths_ == nullptr
        && this->credit_ == nullptr && this->features_ == nullptr && this->gatewayId_ == nullptr && this->mediaPricing_ == nullptr && this->meta_ == nullptr
        && this->modelCardId_ == nullptr && this->modelName_ == nullptr && this->modelProvider_ == nullptr && this->source_ == nullptr && this->sourceURL_ == nullptr
        && this->updateTime_ == nullptr; };
        // availablePaths Field Functions 
        bool hasAvailablePaths() const { return this->availablePaths_ != nullptr;};
        void deleteAvailablePaths() { this->availablePaths_ = nullptr;};
        inline const vector<Items::AvailablePaths> & getAvailablePaths() const { DARABONBA_PTR_GET_CONST(availablePaths_, vector<Items::AvailablePaths>) };
        inline vector<Items::AvailablePaths> getAvailablePaths() { DARABONBA_PTR_GET(availablePaths_, vector<Items::AvailablePaths>) };
        inline Items& setAvailablePaths(const vector<Items::AvailablePaths> & availablePaths) { DARABONBA_PTR_SET_VALUE(availablePaths_, availablePaths) };
        inline Items& setAvailablePaths(vector<Items::AvailablePaths> && availablePaths) { DARABONBA_PTR_SET_RVALUE(availablePaths_, availablePaths) };


        // credit Field Functions 
        bool hasCredit() const { return this->credit_ != nullptr;};
        void deleteCredit() { this->credit_ = nullptr;};
        inline const Items::Credit & getCredit() const { DARABONBA_PTR_GET_CONST(credit_, Items::Credit) };
        inline Items::Credit getCredit() { DARABONBA_PTR_GET(credit_, Items::Credit) };
        inline Items& setCredit(const Items::Credit & credit) { DARABONBA_PTR_SET_VALUE(credit_, credit) };
        inline Items& setCredit(Items::Credit && credit) { DARABONBA_PTR_SET_RVALUE(credit_, credit) };


        // features Field Functions 
        bool hasFeatures() const { return this->features_ != nullptr;};
        void deleteFeatures() { this->features_ = nullptr;};
        inline         const Darabonba::Json & getFeatures() const { DARABONBA_GET(features_) };
        Darabonba::Json & getFeatures() { DARABONBA_GET(features_) };
        inline Items& setFeatures(const Darabonba::Json & features) { DARABONBA_SET_VALUE(features_, features) };
        inline Items& setFeatures(Darabonba::Json && features) { DARABONBA_SET_RVALUE(features_, features) };


        // gatewayId Field Functions 
        bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
        void deleteGatewayId() { this->gatewayId_ = nullptr;};
        inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
        inline Items& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


        // mediaPricing Field Functions 
        bool hasMediaPricing() const { return this->mediaPricing_ != nullptr;};
        void deleteMediaPricing() { this->mediaPricing_ = nullptr;};
        inline const Items::MediaPricing & getMediaPricing() const { DARABONBA_PTR_GET_CONST(mediaPricing_, Items::MediaPricing) };
        inline Items::MediaPricing getMediaPricing() { DARABONBA_PTR_GET(mediaPricing_, Items::MediaPricing) };
        inline Items& setMediaPricing(const Items::MediaPricing & mediaPricing) { DARABONBA_PTR_SET_VALUE(mediaPricing_, mediaPricing) };
        inline Items& setMediaPricing(Items::MediaPricing && mediaPricing) { DARABONBA_PTR_SET_RVALUE(mediaPricing_, mediaPricing) };


        // meta Field Functions 
        bool hasMeta() const { return this->meta_ != nullptr;};
        void deleteMeta() { this->meta_ = nullptr;};
        inline const Items::Meta & getMeta() const { DARABONBA_PTR_GET_CONST(meta_, Items::Meta) };
        inline Items::Meta getMeta() { DARABONBA_PTR_GET(meta_, Items::Meta) };
        inline Items& setMeta(const Items::Meta & meta) { DARABONBA_PTR_SET_VALUE(meta_, meta) };
        inline Items& setMeta(Items::Meta && meta) { DARABONBA_PTR_SET_RVALUE(meta_, meta) };


        // modelCardId Field Functions 
        bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
        void deleteModelCardId() { this->modelCardId_ = nullptr;};
        inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
        inline Items& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline Items& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // modelProvider Field Functions 
        bool hasModelProvider() const { return this->modelProvider_ != nullptr;};
        void deleteModelProvider() { this->modelProvider_ = nullptr;};
        inline string getModelProvider() const { DARABONBA_PTR_GET_DEFAULT(modelProvider_, "") };
        inline Items& setModelProvider(string modelProvider) { DARABONBA_PTR_SET_VALUE(modelProvider_, modelProvider) };


        // source Field Functions 
        bool hasSource() const { return this->source_ != nullptr;};
        void deleteSource() { this->source_ = nullptr;};
        inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
        inline Items& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


        // sourceURL Field Functions 
        bool hasSourceURL() const { return this->sourceURL_ != nullptr;};
        void deleteSourceURL() { this->sourceURL_ = nullptr;};
        inline string getSourceURL() const { DARABONBA_PTR_GET_DEFAULT(sourceURL_, "") };
        inline Items& setSourceURL(string sourceURL) { DARABONBA_PTR_SET_VALUE(sourceURL_, sourceURL) };


        // updateTime Field Functions 
        bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
        void deleteUpdateTime() { this->updateTime_ = nullptr;};
        inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
        inline Items& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      protected:
        // The list of call paths supported by the model. Each item includes both a path and a type.
        shared_ptr<vector<Items::AvailablePaths>> availablePaths_ {};
        // The credit billing information of the model. The billing unit is credits per million tokens.
        shared_ptr<Items::Credit> credit_ {};
        // The model capability switches. The key is the name of a model capability supported by the API gateway, and the value is a Boolean value.
        Darabonba::Json features_ {};
        // The ID of the AI gateway instance to which the model card belongs.
        shared_ptr<string> gatewayId_ {};
        // The read-only pricing template. This parameter is omitted if no matching metering template is found.
        shared_ptr<Items::MediaPricing> mediaPricing_ {};
        // The token limits and the input and output modality information of the model.
        shared_ptr<Items::Meta> meta_ {};
        // The model card ID generated by the system. The ID starts with mc-.
        shared_ptr<string> modelCardId_ {};
        // The model name.
        shared_ptr<string> modelName_ {};
        // The identifier of the model provider.
        shared_ptr<string> modelProvider_ {};
        // The source of the model card. The value user is returned for instance-level model cards.
        shared_ptr<string> source_ {};
        // The link to the model metadata.
        shared_ptr<string> sourceURL_ {};
        // The most recent update time of the model card, in the yyyy-MM-dd HH:mm:ss format.
        shared_ptr<string> updateTime_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalSize_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
      inline Data& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalSize Field Functions 
      bool hasTotalSize() const { return this->totalSize_ != nullptr;};
      void deleteTotalSize() { this->totalSize_ = nullptr;};
      inline int32_t getTotalSize() const { DARABONBA_PTR_GET_DEFAULT(totalSize_, 0) };
      inline Data& setTotalSize(int32_t totalSize) { DARABONBA_PTR_SET_VALUE(totalSize_, totalSize) };


    protected:
      // The list of model cards.
      shared_ptr<vector<Data::Items>> items_ {};
      // The current page number.
      shared_ptr<int32_t> pageNumber_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of model cards that match the query conditions.
      shared_ptr<int32_t> totalSize_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListAiModelCardsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAiModelCardsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAiModelCardsResponseBody::Data) };
    inline ListAiModelCardsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAiModelCardsResponseBody::Data) };
    inline ListAiModelCardsResponseBody& setData(const ListAiModelCardsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAiModelCardsResponseBody& setData(ListAiModelCardsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAiModelCardsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAiModelCardsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response status code. The value Ok is returned if the request is successful.
    shared_ptr<string> code_ {};
    // The response data.
    shared_ptr<ListAiModelCardsResponseBody::Data> data_ {};
    // The response message. The value success is returned if the request is successful.
    shared_ptr<string> message_ {};
    // The request ID generated by the system to trace the call.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
