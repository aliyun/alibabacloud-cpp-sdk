// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMODELCARDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMODELCARDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/DataPricingPerMillionTokensValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ListModelCardsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListModelCardsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListModelCardsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListModelCardsResponseBody() = default ;
    ListModelCardsResponseBody(const ListModelCardsResponseBody &) = default ;
    ListModelCardsResponseBody(ListModelCardsResponseBody &&) = default ;
    ListModelCardsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListModelCardsResponseBody() = default ;
    ListModelCardsResponseBody& operator=(const ListModelCardsResponseBody &) = default ;
    ListModelCardsResponseBody& operator=(ListModelCardsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(availablePaths, availablePaths_);
        DARABONBA_PTR_TO_JSON(endpointSchemaVersion, endpointSchemaVersion_);
        DARABONBA_ANY_TO_JSON(features, features_);
        DARABONBA_PTR_TO_JSON(mediaPricing, mediaPricing_);
        DARABONBA_PTR_TO_JSON(meta, meta_);
        DARABONBA_PTR_TO_JSON(modelName, modelName_);
        DARABONBA_ANY_TO_JSON(pricing, pricing_);
        DARABONBA_PTR_TO_JSON(pricingPerMillionTokens, pricingPerMillionTokens_);
        DARABONBA_PTR_TO_JSON(provider, provider_);
        DARABONBA_PTR_TO_JSON(snapshots, snapshots_);
        DARABONBA_PTR_TO_JSON(source, source_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(availablePaths, availablePaths_);
        DARABONBA_PTR_FROM_JSON(endpointSchemaVersion, endpointSchemaVersion_);
        DARABONBA_ANY_FROM_JSON(features, features_);
        DARABONBA_PTR_FROM_JSON(mediaPricing, mediaPricing_);
        DARABONBA_PTR_FROM_JSON(meta, meta_);
        DARABONBA_PTR_FROM_JSON(modelName, modelName_);
        DARABONBA_ANY_FROM_JSON(pricing, pricing_);
        DARABONBA_PTR_FROM_JSON(pricingPerMillionTokens, pricingPerMillionTokens_);
        DARABONBA_PTR_FROM_JSON(provider, provider_);
        DARABONBA_PTR_FROM_JSON(snapshots, snapshots_);
        DARABONBA_PTR_FROM_JSON(source, source_);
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
      class Meta : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Meta& obj) { 
          DARABONBA_PTR_TO_JSON(description, description_);
        };
        friend void from_json(const Darabonba::Json& j, Meta& obj) { 
          DARABONBA_PTR_FROM_JSON(description, description_);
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
        virtual bool empty() const override { return this->description_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Meta& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      protected:
        // The description text of the model card.
        shared_ptr<string> description_ {};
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
        // Divides the extracted usage by the corresponding divisor to obtain the billable quantity used to calculate credits. The default value is 1.
        shared_ptr<map<string, int64_t>> divisors_ {};
        // The model type corresponding to the template. Valid values: image, video, audio, and text.
        shared_ptr<string> kind_ {};
        // The display names of the metrics.
        shared_ptr<map<string, string>> labels_ {};
        // The key is the metric name used when configuring usageWeights, and the value is the usage field path or extraction method.
        shared_ptr<map<string, string>> metrics_ {};
        // Valid values: sync for synchronous, async for asynchronous, and both for both modes. The actual available modes depend on the published endpoints.
        shared_ptr<string> mode_ {};
        // The template description.
        shared_ptr<string> note_ {};
        // The source description of the usage or tiers.
        shared_ptr<map<string, string>> sources_ {};
        // When tiers exist, metric name:tier is used as the unit price key, preserving the original case. When no tiers exist, only the metric name is used.
        shared_ptr<vector<string>> tiers_ {};
        // The pricing units of the metrics.
        shared_ptr<map<string, string>> units_ {};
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
        // Specify /v1/chat/completions only during the conversion of new Messages.
        shared_ptr<string> convertTo_ {};
        // The request path of the API.
        shared_ptr<string> path_ {};
        // The type identifier of this availablePaths record. The set of valid values is not declared in the API definition.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->availablePaths_ == nullptr
        && this->endpointSchemaVersion_ == nullptr && this->features_ == nullptr && this->mediaPricing_ == nullptr && this->meta_ == nullptr && this->modelName_ == nullptr
        && this->pricing_ == nullptr && this->pricingPerMillionTokens_ == nullptr && this->provider_ == nullptr && this->snapshots_ == nullptr && this->source_ == nullptr; };
      // availablePaths Field Functions 
      bool hasAvailablePaths() const { return this->availablePaths_ != nullptr;};
      void deleteAvailablePaths() { this->availablePaths_ = nullptr;};
      inline const vector<Data::AvailablePaths> & getAvailablePaths() const { DARABONBA_PTR_GET_CONST(availablePaths_, vector<Data::AvailablePaths>) };
      inline vector<Data::AvailablePaths> getAvailablePaths() { DARABONBA_PTR_GET(availablePaths_, vector<Data::AvailablePaths>) };
      inline Data& setAvailablePaths(const vector<Data::AvailablePaths> & availablePaths) { DARABONBA_PTR_SET_VALUE(availablePaths_, availablePaths) };
      inline Data& setAvailablePaths(vector<Data::AvailablePaths> && availablePaths) { DARABONBA_PTR_SET_RVALUE(availablePaths_, availablePaths) };


      // endpointSchemaVersion Field Functions 
      bool hasEndpointSchemaVersion() const { return this->endpointSchemaVersion_ != nullptr;};
      void deleteEndpointSchemaVersion() { this->endpointSchemaVersion_ = nullptr;};
      inline int32_t getEndpointSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(endpointSchemaVersion_, 0) };
      inline Data& setEndpointSchemaVersion(int32_t endpointSchemaVersion) { DARABONBA_PTR_SET_VALUE(endpointSchemaVersion_, endpointSchemaVersion) };


      // features Field Functions 
      bool hasFeatures() const { return this->features_ != nullptr;};
      void deleteFeatures() { this->features_ = nullptr;};
      inline       const Darabonba::Json & getFeatures() const { DARABONBA_GET(features_) };
      Darabonba::Json & getFeatures() { DARABONBA_GET(features_) };
      inline Data& setFeatures(const Darabonba::Json & features) { DARABONBA_SET_VALUE(features_, features) };
      inline Data& setFeatures(Darabonba::Json && features) { DARABONBA_SET_RVALUE(features_, features) };


      // mediaPricing Field Functions 
      bool hasMediaPricing() const { return this->mediaPricing_ != nullptr;};
      void deleteMediaPricing() { this->mediaPricing_ = nullptr;};
      inline const Data::MediaPricing & getMediaPricing() const { DARABONBA_PTR_GET_CONST(mediaPricing_, Data::MediaPricing) };
      inline Data::MediaPricing getMediaPricing() { DARABONBA_PTR_GET(mediaPricing_, Data::MediaPricing) };
      inline Data& setMediaPricing(const Data::MediaPricing & mediaPricing) { DARABONBA_PTR_SET_VALUE(mediaPricing_, mediaPricing) };
      inline Data& setMediaPricing(Data::MediaPricing && mediaPricing) { DARABONBA_PTR_SET_RVALUE(mediaPricing_, mediaPricing) };


      // meta Field Functions 
      bool hasMeta() const { return this->meta_ != nullptr;};
      void deleteMeta() { this->meta_ = nullptr;};
      inline const Data::Meta & getMeta() const { DARABONBA_PTR_GET_CONST(meta_, Data::Meta) };
      inline Data::Meta getMeta() { DARABONBA_PTR_GET(meta_, Data::Meta) };
      inline Data& setMeta(const Data::Meta & meta) { DARABONBA_PTR_SET_VALUE(meta_, meta) };
      inline Data& setMeta(Data::Meta && meta) { DARABONBA_PTR_SET_RVALUE(meta_, meta) };


      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline Data& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // pricing Field Functions 
      bool hasPricing() const { return this->pricing_ != nullptr;};
      void deletePricing() { this->pricing_ = nullptr;};
      inline       const Darabonba::Json & getPricing() const { DARABONBA_GET(pricing_) };
      Darabonba::Json & getPricing() { DARABONBA_GET(pricing_) };
      inline Data& setPricing(const Darabonba::Json & pricing) { DARABONBA_SET_VALUE(pricing_, pricing) };
      inline Data& setPricing(Darabonba::Json && pricing) { DARABONBA_SET_RVALUE(pricing_, pricing) };


      // pricingPerMillionTokens Field Functions 
      bool hasPricingPerMillionTokens() const { return this->pricingPerMillionTokens_ != nullptr;};
      void deletePricingPerMillionTokens() { this->pricingPerMillionTokens_ = nullptr;};
      inline const map<string, DataPricingPerMillionTokensValue> & getPricingPerMillionTokens() const { DARABONBA_PTR_GET_CONST(pricingPerMillionTokens_, map<string, DataPricingPerMillionTokensValue>) };
      inline map<string, DataPricingPerMillionTokensValue> getPricingPerMillionTokens() { DARABONBA_PTR_GET(pricingPerMillionTokens_, map<string, DataPricingPerMillionTokensValue>) };
      inline Data& setPricingPerMillionTokens(const map<string, DataPricingPerMillionTokensValue> & pricingPerMillionTokens) { DARABONBA_PTR_SET_VALUE(pricingPerMillionTokens_, pricingPerMillionTokens) };
      inline Data& setPricingPerMillionTokens(map<string, DataPricingPerMillionTokensValue> && pricingPerMillionTokens) { DARABONBA_PTR_SET_RVALUE(pricingPerMillionTokens_, pricingPerMillionTokens) };


      // provider Field Functions 
      bool hasProvider() const { return this->provider_ != nullptr;};
      void deleteProvider() { this->provider_ = nullptr;};
      inline string getProvider() const { DARABONBA_PTR_GET_DEFAULT(provider_, "") };
      inline Data& setProvider(string provider) { DARABONBA_PTR_SET_VALUE(provider_, provider) };


      // snapshots Field Functions 
      bool hasSnapshots() const { return this->snapshots_ != nullptr;};
      void deleteSnapshots() { this->snapshots_ = nullptr;};
      inline const vector<Darabonba::Json> & getSnapshots() const { DARABONBA_PTR_GET_CONST(snapshots_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getSnapshots() { DARABONBA_PTR_GET(snapshots_, vector<Darabonba::Json>) };
      inline Data& setSnapshots(const vector<Darabonba::Json> & snapshots) { DARABONBA_PTR_SET_VALUE(snapshots_, snapshots) };
      inline Data& setSnapshots(vector<Darabonba::Json> && snapshots) { DARABONBA_PTR_SET_RVALUE(snapshots_, snapshots) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Data& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    protected:
      // The list of availablePaths for the model card. Each element consists of the path and type members. The API definition does not specify the criteria for availability.
      shared_ptr<vector<Data::AvailablePaths>> availablePaths_ {};
      // The endpoint declaration version. A value of default or 1 follows the original rules, and 2 uses the confirmed invocation method.
      shared_ptr<int32_t> endpointSchemaVersion_ {};
      // The feature configuration of the model card. This is a key-value pair mapping structure. The set of keys is not declared in the API definition.
      Darabonba::Json features_ {};
      // The read-only pricing template. Omitted when no matching metering template is found.
      shared_ptr<Data::MediaPricing> mediaPricing_ {};
      // The metadata container of the model card. The API definition in this document only declares the description member.
      shared_ptr<Data::Meta> meta_ {};
      // The model name, such as qwen-plus.
      shared_ptr<string> modelName_ {};
      // The pricing information of the model card. This is a key-value pair mapping structure. The set of keys and billing criteria are not declared in the API definition.
      Darabonba::Json pricing_ {};
      // The default credits unit price per million tokens, grouped by CNY and USD. The unit price for a new model card is previewed in this currency only when modelCardDualCurrencyPricingEnabled returned by GetGateway is true and modelCardDefaultCurrency is present. Unquoted items are omitted, and 0 indicates free.
      shared_ptr<map<string, DataPricingPerMillionTokensValue>> pricingPerMillionTokens_ {};
      // The model provider identifier corresponding to the model card.
      shared_ptr<string> provider_ {};
      // The list of snapshots for the model card. The array items are mapping structures with undeclared members. The API definition does not specify the snapshot content and generation rules.
      shared_ptr<vector<Darabonba::Json>> snapshots_ {};
      // The source identifier of the model card. The set of valid values is not declared in the API definition.
      shared_ptr<string> source_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListModelCardsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListModelCardsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListModelCardsResponseBody::Data>) };
    inline vector<ListModelCardsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListModelCardsResponseBody::Data>) };
    inline ListModelCardsResponseBody& setData(const vector<ListModelCardsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListModelCardsResponseBody& setData(vector<ListModelCardsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListModelCardsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListModelCardsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response status code. Returns Ok when the request is successful.
    shared_ptr<string> code_ {};
    // The response data, which contains the list of model cards.
    shared_ptr<vector<ListModelCardsResponseBody::Data>> data_ {};
    // The response message, used to describe the request processing result.
    shared_ptr<string> message_ {};
    // The request ID used to track the call.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
