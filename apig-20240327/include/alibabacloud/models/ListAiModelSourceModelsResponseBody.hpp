// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIMODELSOURCEMODELSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAIMODELSOURCEMODELSRESPONSEBODY_HPP_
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
  class ListAiModelSourceModelsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiModelSourceModelsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiModelSourceModelsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListAiModelSourceModelsResponseBody() = default ;
    ListAiModelSourceModelsResponseBody(const ListAiModelSourceModelsResponseBody &) = default ;
    ListAiModelSourceModelsResponseBody(ListAiModelSourceModelsResponseBody &&) = default ;
    ListAiModelSourceModelsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiModelSourceModelsResponseBody() = default ;
    ListAiModelSourceModelsResponseBody& operator=(const ListAiModelSourceModelsResponseBody &) = default ;
    ListAiModelSourceModelsResponseBody& operator=(ListAiModelSourceModelsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(items, items_);
        DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(items, items_);
        DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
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
          DARABONBA_PTR_TO_JSON(callName, callName_);
          DARABONBA_PTR_TO_JSON(credit, credit_);
          DARABONBA_PTR_TO_JSON(endpointSchemaVersion, endpointSchemaVersion_);
          DARABONBA_ANY_TO_JSON(features, features_);
          DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
          DARABONBA_PTR_TO_JSON(meta, meta_);
          DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
          DARABONBA_PTR_TO_JSON(modelName, modelName_);
          DARABONBA_PTR_TO_JSON(modelProvider, modelProvider_);
          DARABONBA_PTR_TO_JSON(modelSourceId, modelSourceId_);
          DARABONBA_PTR_TO_JSON(modelSourceName, modelSourceName_);
          DARABONBA_PTR_TO_JSON(modelSourceVersion, modelSourceVersion_);
          DARABONBA_PTR_TO_JSON(pricingStatus, pricingStatus_);
          DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
          DARABONBA_PTR_TO_JSON(source, source_);
          DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
          DARABONBA_PTR_TO_JSON(version, version_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(availablePaths, availablePaths_);
          DARABONBA_PTR_FROM_JSON(callName, callName_);
          DARABONBA_PTR_FROM_JSON(credit, credit_);
          DARABONBA_PTR_FROM_JSON(endpointSchemaVersion, endpointSchemaVersion_);
          DARABONBA_ANY_FROM_JSON(features, features_);
          DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
          DARABONBA_PTR_FROM_JSON(meta, meta_);
          DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
          DARABONBA_PTR_FROM_JSON(modelName, modelName_);
          DARABONBA_PTR_FROM_JSON(modelProvider, modelProvider_);
          DARABONBA_PTR_FROM_JSON(modelSourceId, modelSourceId_);
          DARABONBA_PTR_FROM_JSON(modelSourceName, modelSourceName_);
          DARABONBA_PTR_FROM_JSON(modelSourceVersion, modelSourceVersion_);
          DARABONBA_PTR_FROM_JSON(pricingStatus, pricingStatus_);
          DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
          DARABONBA_PTR_FROM_JSON(source, source_);
          DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
          DARABONBA_PTR_FROM_JSON(version, version_);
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
            // The display name of each metering metric. The key must be consistent with the metric name in dimensions.
            shared_ptr<map<string, string>> labels_ {};
            // Submit a JSON object and retain the original field names and nested structure of the rule. strategy specifies the pre-occupation method. dimensions defines the actual usage actual and the on-demand estimated usage estimate by metric. Fixed pre-occupation uses fixed_micros, in microcredits.
            Darabonba::Json program_ {};
            // The custom pricing tiers. Omit this parameter if no tiers are defined.
            shared_ptr<vector<string>> tiers_ {};
            // The pricing unit of each metering metric. The key must be consistent with the metric name in dimensions.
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
          // The maximum number of input tokens supported by the model.
          shared_ptr<int64_t> maxInputTokens_ {};
          // The maximum number of output tokens supported by the model.
          shared_ptr<int64_t> maxOutputTokens_ {};
          // The maximum number of context tokens supported by the model.
          shared_ptr<int64_t> maxTokens_ {};
          // The custom metering rules for out-of-catalog models. Both mediaTemplate and usageWeights must be configured.
          shared_ptr<Meta::MediaMetering> mediaMetering_ {};
          // The standard model name of the same provider reused by out-of-catalog models. Use this parameter together with usageWeights. Omit this parameter for standard models.
          shared_ptr<string> mediaTemplate_ {};
          // The input modalities supported by the model.
          shared_ptr<vector<string>> supportedInputModalities_ {};
          // The output modalities supported by the model.
          shared_ptr<vector<string>> supportedOutputModalities_ {};
          // The itemized unit prices. The key is the metric name or Metric name:Tier, and the value is an integer from 0 to 1000000000000, in microcredits.
          shared_ptr<map<string, int64_t>> usageWeights_ {};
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
          // The number of credits per million cached input tokens. The value must be a non-negative number. A value of 0 indicates that cached input is free of charge.
          shared_ptr<float> cacheCost_ {};
          // The number of credits per million input tokens. The value must be a non-negative number. A value of 0 indicates that the input is free of charge.
          shared_ptr<float> inputCost_ {};
          // The number of credits per million output tokens. The value must be a non-negative number. A value of 0 indicates that the output is free of charge.
          shared_ptr<float> outputCost_ {};
          // The pricing method. Currently, only fixed (fixed credit pricing) is supported.
          shared_ptr<string> type_ {};
        };

        class AvailablePaths : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AvailablePaths& obj) { 
            DARABONBA_PTR_TO_JSON(convertTo, convertTo_);
            DARABONBA_PTR_TO_JSON(path, path_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, AvailablePaths& obj) { 
            DARABONBA_PTR_FROM_JSON(convertTo, convertTo_);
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
          virtual bool empty() const override { return this->convertTo_ == nullptr
        && this->path_ == nullptr && this->type_ == nullptr; };
          // convertTo Field Functions 
          bool hasConvertTo() const { return this->convertTo_ != nullptr;};
          void deleteConvertTo() { this->convertTo_ = nullptr;};
          inline string getConvertTo() const { DARABONBA_PTR_GET_DEFAULT(convertTo_, "") };
          inline AvailablePaths& setConvertTo(string convertTo) { DARABONBA_PTR_SET_VALUE(convertTo_, convertTo) };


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
          // Specify /v1/chat/completions only when converting to the new Messages format.
          shared_ptr<string> convertTo_ {};
          // The call path of the model.
          shared_ptr<string> path_ {};
          // The protocol type used by the call path.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->availablePaths_ == nullptr
        && this->callName_ == nullptr && this->credit_ == nullptr && this->endpointSchemaVersion_ == nullptr && this->features_ == nullptr && this->gatewayId_ == nullptr
        && this->meta_ == nullptr && this->modelCardId_ == nullptr && this->modelName_ == nullptr && this->modelProvider_ == nullptr && this->modelSourceId_ == nullptr
        && this->modelSourceName_ == nullptr && this->modelSourceVersion_ == nullptr && this->pricingStatus_ == nullptr && this->serviceId_ == nullptr && this->source_ == nullptr
        && this->updateTime_ == nullptr && this->version_ == nullptr; };
        // availablePaths Field Functions 
        bool hasAvailablePaths() const { return this->availablePaths_ != nullptr;};
        void deleteAvailablePaths() { this->availablePaths_ = nullptr;};
        inline const vector<Items::AvailablePaths> & getAvailablePaths() const { DARABONBA_PTR_GET_CONST(availablePaths_, vector<Items::AvailablePaths>) };
        inline vector<Items::AvailablePaths> getAvailablePaths() { DARABONBA_PTR_GET(availablePaths_, vector<Items::AvailablePaths>) };
        inline Items& setAvailablePaths(const vector<Items::AvailablePaths> & availablePaths) { DARABONBA_PTR_SET_VALUE(availablePaths_, availablePaths) };
        inline Items& setAvailablePaths(vector<Items::AvailablePaths> && availablePaths) { DARABONBA_PTR_SET_RVALUE(availablePaths_, availablePaths) };


        // callName Field Functions 
        bool hasCallName() const { return this->callName_ != nullptr;};
        void deleteCallName() { this->callName_ = nullptr;};
        inline string getCallName() const { DARABONBA_PTR_GET_DEFAULT(callName_, "") };
        inline Items& setCallName(string callName) { DARABONBA_PTR_SET_VALUE(callName_, callName) };


        // credit Field Functions 
        bool hasCredit() const { return this->credit_ != nullptr;};
        void deleteCredit() { this->credit_ = nullptr;};
        inline const Items::Credit & getCredit() const { DARABONBA_PTR_GET_CONST(credit_, Items::Credit) };
        inline Items::Credit getCredit() { DARABONBA_PTR_GET(credit_, Items::Credit) };
        inline Items& setCredit(const Items::Credit & credit) { DARABONBA_PTR_SET_VALUE(credit_, credit) };
        inline Items& setCredit(Items::Credit && credit) { DARABONBA_PTR_SET_RVALUE(credit_, credit) };


        // endpointSchemaVersion Field Functions 
        bool hasEndpointSchemaVersion() const { return this->endpointSchemaVersion_ != nullptr;};
        void deleteEndpointSchemaVersion() { this->endpointSchemaVersion_ = nullptr;};
        inline int32_t getEndpointSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(endpointSchemaVersion_, 0) };
        inline Items& setEndpointSchemaVersion(int32_t endpointSchemaVersion) { DARABONBA_PTR_SET_VALUE(endpointSchemaVersion_, endpointSchemaVersion) };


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


        // modelSourceId Field Functions 
        bool hasModelSourceId() const { return this->modelSourceId_ != nullptr;};
        void deleteModelSourceId() { this->modelSourceId_ = nullptr;};
        inline string getModelSourceId() const { DARABONBA_PTR_GET_DEFAULT(modelSourceId_, "") };
        inline Items& setModelSourceId(string modelSourceId) { DARABONBA_PTR_SET_VALUE(modelSourceId_, modelSourceId) };


        // modelSourceName Field Functions 
        bool hasModelSourceName() const { return this->modelSourceName_ != nullptr;};
        void deleteModelSourceName() { this->modelSourceName_ = nullptr;};
        inline string getModelSourceName() const { DARABONBA_PTR_GET_DEFAULT(modelSourceName_, "") };
        inline Items& setModelSourceName(string modelSourceName) { DARABONBA_PTR_SET_VALUE(modelSourceName_, modelSourceName) };


        // modelSourceVersion Field Functions 
        bool hasModelSourceVersion() const { return this->modelSourceVersion_ != nullptr;};
        void deleteModelSourceVersion() { this->modelSourceVersion_ = nullptr;};
        inline int64_t getModelSourceVersion() const { DARABONBA_PTR_GET_DEFAULT(modelSourceVersion_, 0L) };
        inline Items& setModelSourceVersion(int64_t modelSourceVersion) { DARABONBA_PTR_SET_VALUE(modelSourceVersion_, modelSourceVersion) };


        // pricingStatus Field Functions 
        bool hasPricingStatus() const { return this->pricingStatus_ != nullptr;};
        void deletePricingStatus() { this->pricingStatus_ = nullptr;};
        inline string getPricingStatus() const { DARABONBA_PTR_GET_DEFAULT(pricingStatus_, "") };
        inline Items& setPricingStatus(string pricingStatus) { DARABONBA_PTR_SET_VALUE(pricingStatus_, pricingStatus) };


        // serviceId Field Functions 
        bool hasServiceId() const { return this->serviceId_ != nullptr;};
        void deleteServiceId() { this->serviceId_ = nullptr;};
        inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
        inline Items& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


        // source Field Functions 
        bool hasSource() const { return this->source_ != nullptr;};
        void deleteSource() { this->source_ = nullptr;};
        inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
        inline Items& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


        // updateTime Field Functions 
        bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
        void deleteUpdateTime() { this->updateTime_ = nullptr;};
        inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
        inline Items& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
        inline Items& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The protocols and call paths supported by the model.
        shared_ptr<vector<Items::AvailablePaths>> availablePaths_ {};
        // The full name used when calling this model, in the format of Valid call name prefix of the model source/Model name. When the model source uses the default prefix, the prefix is the provider identifier.
        shared_ptr<string> callName_ {};
        // The credit pricing configuration of the model.
        shared_ptr<Items::Credit> credit_ {};
        // The endpoint declaration version. A default value or 1 follows the original rules, and 2 uses the confirmed call method.
        shared_ptr<int32_t> endpointSchemaVersion_ {};
        // The set of capabilities declared by the model. The key is the capability name, and the value indicates whether the capability is supported.
        Darabonba::Json features_ {};
        // The ID of the AI gateway instance to which the resource belongs.
        shared_ptr<string> gatewayId_ {};
        // The token limits and input and output modality information of the model.
        shared_ptr<Items::Meta> meta_ {};
        // The model identifier. For standard models, the source model card ID is used. For logical model entries, the vm- prefix is used.
        shared_ptr<string> modelCardId_ {};
        // The actual model name used by the upstream service.
        shared_ptr<string> modelName_ {};
        // The stable identifier of the provider to which the model belongs.
        shared_ptr<string> modelProvider_ {};
        // The ID of the model source. Use the modelSourceId returned by CreateAiModelSource.
        shared_ptr<string> modelSourceId_ {};
        // The display name of the model source.
        shared_ptr<string> modelSourceName_ {};
        // The current version of the associated model source.
        shared_ptr<int64_t> modelSourceVersion_ {};
        // The synchronization status of the model pricing configuration. Pending indicates that the current version is not yet synchronized, and Ready indicates that it is synchronized.
        shared_ptr<string> pricingStatus_ {};
        // The ID of the actual AI service bound to the model source.
        shared_ptr<string> serviceId_ {};
        // The source of the model asset. user indicates a user model, and builtin indicates a system built-in model.
        shared_ptr<string> source_ {};
        // The time of the last business update, in RFC 3339 format and UTC time zone.
        shared_ptr<string> updateTime_ {};
        // The current version of the object, which is used for conditional validation during updates or deletions.
        shared_ptr<int64_t> version_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->totalCount_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline Data& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of models in the source returned on the current page.
      shared_ptr<vector<Data::Items>> items_ {};
      // The maximum number of records returned per page.
      shared_ptr<int32_t> maxResults_ {};
      // The pagination token returned from the previous page. Do not specify this parameter when querying the first page.
      shared_ptr<string> nextToken_ {};
      // The total number of records that match the current query conditions.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListAiModelSourceModelsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAiModelSourceModelsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAiModelSourceModelsResponseBody::Data) };
    inline ListAiModelSourceModelsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAiModelSourceModelsResponseBody::Data) };
    inline ListAiModelSourceModelsResponseBody& setData(const ListAiModelSourceModelsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAiModelSourceModelsResponseBody& setData(ListAiModelSourceModelsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListAiModelSourceModelsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAiModelSourceModelsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response status code. A value of Ok indicates success, and a specific business error code indicates failure.
    shared_ptr<string> code_ {};
    // The business result returned for operations on models in a source.
    shared_ptr<ListAiModelSourceModelsResponseBody::Data> data_ {};
    // The response message that describes the request processing result.
    shared_ptr<string> message_ {};
    // The request ID generated by the system to trace the call.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
