// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEKNOWLEDGEBASEATTRIBUTERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEKNOWLEDGEBASEATTRIBUTERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeKnowledgeBaseAttributeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeKnowledgeBaseAttributeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Administrators, administrators_);
      DARABONBA_PTR_TO_JSON(BindingAppCount, bindingAppCount_);
      DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_TO_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_TO_JSON(IndexMode, indexMode_);
      DARABONBA_PTR_TO_JSON(InheritSpaceStrategy, inheritSpaceStrategy_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseType, knowledgeBaseType_);
      DARABONBA_PTR_TO_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_TO_JSON(SearchMode, searchMode_);
      DARABONBA_PTR_TO_JSON(ShardCount, shardCount_);
      DARABONBA_PTR_TO_JSON(ShardingStrategyConfig, shardingStrategyConfig_);
      DARABONBA_PTR_TO_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_TO_JSON(StagingEnabled, stagingEnabled_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TotalDocs, totalDocs_);
      DARABONBA_PTR_TO_JSON(TotalSizeBytes, totalSizeBytes_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeKnowledgeBaseAttributeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Administrators, administrators_);
      DARABONBA_PTR_FROM_JSON(BindingAppCount, bindingAppCount_);
      DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EmbeddingDimension, embeddingDimension_);
      DARABONBA_PTR_FROM_JSON(EmbeddingModel, embeddingModel_);
      DARABONBA_PTR_FROM_JSON(IndexMode, indexMode_);
      DARABONBA_PTR_FROM_JSON(InheritSpaceStrategy, inheritSpaceStrategy_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseType, knowledgeBaseType_);
      DARABONBA_PTR_FROM_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RerankModel, rerankModel_);
      DARABONBA_PTR_FROM_JSON(SearchMode, searchMode_);
      DARABONBA_PTR_FROM_JSON(ShardCount, shardCount_);
      DARABONBA_PTR_FROM_JSON(ShardingStrategyConfig, shardingStrategyConfig_);
      DARABONBA_PTR_FROM_JSON(SourceDeleteSyncEnabled, sourceDeleteSyncEnabled_);
      DARABONBA_PTR_FROM_JSON(StagingEnabled, stagingEnabled_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TotalDocs, totalDocs_);
      DARABONBA_PTR_FROM_JSON(TotalSizeBytes, totalSizeBytes_);
    };
    DescribeKnowledgeBaseAttributeResponseBody() = default ;
    DescribeKnowledgeBaseAttributeResponseBody(const DescribeKnowledgeBaseAttributeResponseBody &) = default ;
    DescribeKnowledgeBaseAttributeResponseBody(DescribeKnowledgeBaseAttributeResponseBody &&) = default ;
    DescribeKnowledgeBaseAttributeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeKnowledgeBaseAttributeResponseBody() = default ;
    DescribeKnowledgeBaseAttributeResponseBody& operator=(const DescribeKnowledgeBaseAttributeResponseBody &) = default ;
    DescribeKnowledgeBaseAttributeResponseBody& operator=(DescribeKnowledgeBaseAttributeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ShardingStrategyConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ShardingStrategyConfig& obj) { 
        DARABONBA_PTR_TO_JSON(DefaultStrategy, defaultStrategy_);
        DARABONBA_PTR_TO_JSON(Rules, rules_);
      };
      friend void from_json(const Darabonba::Json& j, ShardingStrategyConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(DefaultStrategy, defaultStrategy_);
        DARABONBA_PTR_FROM_JSON(Rules, rules_);
      };
      ShardingStrategyConfig() = default ;
      ShardingStrategyConfig(const ShardingStrategyConfig &) = default ;
      ShardingStrategyConfig(ShardingStrategyConfig &&) = default ;
      ShardingStrategyConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ShardingStrategyConfig() = default ;
      ShardingStrategyConfig& operator=(const ShardingStrategyConfig &) = default ;
      ShardingStrategyConfig& operator=(ShardingStrategyConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Rules : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Rules& obj) { 
          DARABONBA_PTR_TO_JSON(Match, match_);
          DARABONBA_PTR_TO_JSON(Strategy, strategy_);
        };
        friend void from_json(const Darabonba::Json& j, Rules& obj) { 
          DARABONBA_PTR_FROM_JSON(Match, match_);
          DARABONBA_PTR_FROM_JSON(Strategy, strategy_);
        };
        Rules() = default ;
        Rules(const Rules &) = default ;
        Rules(Rules &&) = default ;
        Rules(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Rules() = default ;
        Rules& operator=(const Rules &) = default ;
        Rules& operator=(Rules &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Strategy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Strategy& obj) { 
            DARABONBA_PTR_TO_JSON(Parameters, parameters_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Strategy& obj) { 
            DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          Strategy() = default ;
          Strategy(const Strategy &) = default ;
          Strategy(Strategy &&) = default ;
          Strategy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Strategy() = default ;
          Strategy& operator=(const Strategy &) = default ;
          Strategy& operator=(Strategy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Parameters : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
              DARABONBA_PTR_TO_JSON(MarkdownTables, markdownTables_);
              DARABONBA_PTR_TO_JSON(MaxTokens, maxTokens_);
            };
            friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
              DARABONBA_PTR_FROM_JSON(MarkdownTables, markdownTables_);
              DARABONBA_PTR_FROM_JSON(MaxTokens, maxTokens_);
            };
            Parameters() = default ;
            Parameters(const Parameters &) = default ;
            Parameters(Parameters &&) = default ;
            Parameters(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Parameters() = default ;
            Parameters& operator=(const Parameters &) = default ;
            Parameters& operator=(Parameters &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->markdownTables_ == nullptr
        && this->maxTokens_ == nullptr; };
            // markdownTables Field Functions 
            bool hasMarkdownTables() const { return this->markdownTables_ != nullptr;};
            void deleteMarkdownTables() { this->markdownTables_ = nullptr;};
            inline string getMarkdownTables() const { DARABONBA_PTR_GET_DEFAULT(markdownTables_, "") };
            inline Parameters& setMarkdownTables(string markdownTables) { DARABONBA_PTR_SET_VALUE(markdownTables_, markdownTables) };


            // maxTokens Field Functions 
            bool hasMaxTokens() const { return this->maxTokens_ != nullptr;};
            void deleteMaxTokens() { this->maxTokens_ = nullptr;};
            inline int32_t getMaxTokens() const { DARABONBA_PTR_GET_DEFAULT(maxTokens_, 0) };
            inline Parameters& setMaxTokens(int32_t maxTokens) { DARABONBA_PTR_SET_VALUE(maxTokens_, maxTokens) };


          protected:
            // The Markdown table processing mode. Valid values: auto, on, and off.
            shared_ptr<string> markdownTables_ {};
            // The maximum number of tokens in a single chunk for the matched content.
            shared_ptr<int32_t> maxTokens_ {};
          };

          virtual bool empty() const override { return this->parameters_ == nullptr
        && this->type_ == nullptr; };
          // parameters Field Functions 
          bool hasParameters() const { return this->parameters_ != nullptr;};
          void deleteParameters() { this->parameters_ = nullptr;};
          inline const Strategy::Parameters & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, Strategy::Parameters) };
          inline Strategy::Parameters getParameters() { DARABONBA_PTR_GET(parameters_, Strategy::Parameters) };
          inline Strategy& setParameters(const Strategy::Parameters & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
          inline Strategy& setParameters(Strategy::Parameters && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Strategy& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The chunking strategy parameters used for the override rule.
          shared_ptr<Strategy::Parameters> parameters_ {};
          // The type of the chunking strategy used after a rule is matched.
          shared_ptr<string> type_ {};
        };

        class Match : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Match& obj) { 
            DARABONBA_PTR_TO_JSON(ContentType, contentType_);
          };
          friend void from_json(const Darabonba::Json& j, Match& obj) { 
            DARABONBA_PTR_FROM_JSON(ContentType, contentType_);
          };
          Match() = default ;
          Match(const Match &) = default ;
          Match(Match &&) = default ;
          Match(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Match() = default ;
          Match& operator=(const Match &) = default ;
          Match& operator=(Match &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->contentType_ == nullptr; };
          // contentType Field Functions 
          bool hasContentType() const { return this->contentType_ != nullptr;};
          void deleteContentType() { this->contentType_ = nullptr;};
          inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
          inline Match& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


        protected:
          // The content type. Currently, only table is supported.
          shared_ptr<string> contentType_ {};
        };

        virtual bool empty() const override { return this->match_ == nullptr
        && this->strategy_ == nullptr; };
        // match Field Functions 
        bool hasMatch() const { return this->match_ != nullptr;};
        void deleteMatch() { this->match_ = nullptr;};
        inline const Rules::Match & getMatch() const { DARABONBA_PTR_GET_CONST(match_, Rules::Match) };
        inline Rules::Match getMatch() { DARABONBA_PTR_GET(match_, Rules::Match) };
        inline Rules& setMatch(const Rules::Match & match) { DARABONBA_PTR_SET_VALUE(match_, match) };
        inline Rules& setMatch(Rules::Match && match) { DARABONBA_PTR_SET_RVALUE(match_, match) };


        // strategy Field Functions 
        bool hasStrategy() const { return this->strategy_ != nullptr;};
        void deleteStrategy() { this->strategy_ = nullptr;};
        inline const Rules::Strategy & getStrategy() const { DARABONBA_PTR_GET_CONST(strategy_, Rules::Strategy) };
        inline Rules::Strategy getStrategy() { DARABONBA_PTR_GET(strategy_, Rules::Strategy) };
        inline Rules& setStrategy(const Rules::Strategy & strategy) { DARABONBA_PTR_SET_VALUE(strategy_, strategy) };
        inline Rules& setStrategy(Rules::Strategy && strategy) { DARABONBA_PTR_SET_RVALUE(strategy_, strategy) };


      protected:
        // The match conditions for the override rule.
        shared_ptr<Rules::Match> match_ {};
        // The chunking strategy used when a match is successful.
        shared_ptr<Rules::Strategy> strategy_ {};
      };

      class DefaultStrategy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DefaultStrategy& obj) { 
          DARABONBA_PTR_TO_JSON(Parameters, parameters_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, DefaultStrategy& obj) { 
          DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        DefaultStrategy() = default ;
        DefaultStrategy(const DefaultStrategy &) = default ;
        DefaultStrategy(DefaultStrategy &&) = default ;
        DefaultStrategy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DefaultStrategy() = default ;
        DefaultStrategy& operator=(const DefaultStrategy &) = default ;
        DefaultStrategy& operator=(DefaultStrategy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Parameters : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
            DARABONBA_PTR_TO_JSON(MaxTokens, maxTokens_);
            DARABONBA_PTR_TO_JSON(MergePeers, mergePeers_);
          };
          friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
            DARABONBA_PTR_FROM_JSON(MaxTokens, maxTokens_);
            DARABONBA_PTR_FROM_JSON(MergePeers, mergePeers_);
          };
          Parameters() = default ;
          Parameters(const Parameters &) = default ;
          Parameters(Parameters &&) = default ;
          Parameters(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Parameters() = default ;
          Parameters& operator=(const Parameters &) = default ;
          Parameters& operator=(Parameters &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->maxTokens_ == nullptr
        && this->mergePeers_ == nullptr; };
          // maxTokens Field Functions 
          bool hasMaxTokens() const { return this->maxTokens_ != nullptr;};
          void deleteMaxTokens() { this->maxTokens_ = nullptr;};
          inline int32_t getMaxTokens() const { DARABONBA_PTR_GET_DEFAULT(maxTokens_, 0) };
          inline Parameters& setMaxTokens(int32_t maxTokens) { DARABONBA_PTR_SET_VALUE(maxTokens_, maxTokens) };


          // mergePeers Field Functions 
          bool hasMergePeers() const { return this->mergePeers_ != nullptr;};
          void deleteMergePeers() { this->mergePeers_ = nullptr;};
          inline bool getMergePeers() const { DARABONBA_PTR_GET_DEFAULT(mergePeers_, false) };
          inline Parameters& setMergePeers(bool mergePeers) { DARABONBA_PTR_SET_VALUE(mergePeers_, mergePeers) };


        protected:
          // The maximum number of tokens in a single chunk.
          shared_ptr<int32_t> maxTokens_ {};
          // Indicates whether to merge adjacent small chunks under the same heading.
          shared_ptr<bool> mergePeers_ {};
        };

        virtual bool empty() const override { return this->parameters_ == nullptr
        && this->type_ == nullptr; };
        // parameters Field Functions 
        bool hasParameters() const { return this->parameters_ != nullptr;};
        void deleteParameters() { this->parameters_ = nullptr;};
        inline const DefaultStrategy::Parameters & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, DefaultStrategy::Parameters) };
        inline DefaultStrategy::Parameters getParameters() { DARABONBA_PTR_GET(parameters_, DefaultStrategy::Parameters) };
        inline DefaultStrategy& setParameters(const DefaultStrategy::Parameters & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
        inline DefaultStrategy& setParameters(DefaultStrategy::Parameters && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline DefaultStrategy& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The parameters of the default chunking strategy.
        shared_ptr<DefaultStrategy::Parameters> parameters_ {};
        // The type of the default chunking strategy. Valid values: hybrid and hierarchical.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->defaultStrategy_ == nullptr
        && this->rules_ == nullptr; };
      // defaultStrategy Field Functions 
      bool hasDefaultStrategy() const { return this->defaultStrategy_ != nullptr;};
      void deleteDefaultStrategy() { this->defaultStrategy_ = nullptr;};
      inline const ShardingStrategyConfig::DefaultStrategy & getDefaultStrategy() const { DARABONBA_PTR_GET_CONST(defaultStrategy_, ShardingStrategyConfig::DefaultStrategy) };
      inline ShardingStrategyConfig::DefaultStrategy getDefaultStrategy() { DARABONBA_PTR_GET(defaultStrategy_, ShardingStrategyConfig::DefaultStrategy) };
      inline ShardingStrategyConfig& setDefaultStrategy(const ShardingStrategyConfig::DefaultStrategy & defaultStrategy) { DARABONBA_PTR_SET_VALUE(defaultStrategy_, defaultStrategy) };
      inline ShardingStrategyConfig& setDefaultStrategy(ShardingStrategyConfig::DefaultStrategy && defaultStrategy) { DARABONBA_PTR_SET_RVALUE(defaultStrategy_, defaultStrategy) };


      // rules Field Functions 
      bool hasRules() const { return this->rules_ != nullptr;};
      void deleteRules() { this->rules_ = nullptr;};
      inline const vector<ShardingStrategyConfig::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<ShardingStrategyConfig::Rules>) };
      inline vector<ShardingStrategyConfig::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<ShardingStrategyConfig::Rules>) };
      inline ShardingStrategyConfig& setRules(const vector<ShardingStrategyConfig::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
      inline ShardingStrategyConfig& setRules(vector<ShardingStrategyConfig::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


    protected:
      // The default chunking strategy. This strategy is used when no rules are matched.
      shared_ptr<ShardingStrategyConfig::DefaultStrategy> defaultStrategy_ {};
      // The list of override rules matched in sequence.
      shared_ptr<vector<ShardingStrategyConfig::Rules>> rules_ {};
    };

    virtual bool empty() const override { return this->administrators_ == nullptr
        && this->bindingAppCount_ == nullptr && this->creationTime_ == nullptr && this->description_ == nullptr && this->embeddingDimension_ == nullptr && this->embeddingModel_ == nullptr
        && this->indexMode_ == nullptr && this->inheritSpaceStrategy_ == nullptr && this->knowledgeBaseId_ == nullptr && this->knowledgeBaseType_ == nullptr && this->knowledgeSpaceId_ == nullptr
        && this->name_ == nullptr && this->requestId_ == nullptr && this->rerankModel_ == nullptr && this->searchMode_ == nullptr && this->shardCount_ == nullptr
        && this->shardingStrategyConfig_ == nullptr && this->sourceDeleteSyncEnabled_ == nullptr && this->stagingEnabled_ == nullptr && this->status_ == nullptr && this->totalDocs_ == nullptr
        && this->totalSizeBytes_ == nullptr; };
    // administrators Field Functions 
    bool hasAdministrators() const { return this->administrators_ != nullptr;};
    void deleteAdministrators() { this->administrators_ = nullptr;};
    inline const vector<string> & getAdministrators() const { DARABONBA_PTR_GET_CONST(administrators_, vector<string>) };
    inline vector<string> getAdministrators() { DARABONBA_PTR_GET(administrators_, vector<string>) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setAdministrators(const vector<string> & administrators) { DARABONBA_PTR_SET_VALUE(administrators_, administrators) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setAdministrators(vector<string> && administrators) { DARABONBA_PTR_SET_RVALUE(administrators_, administrators) };


    // bindingAppCount Field Functions 
    bool hasBindingAppCount() const { return this->bindingAppCount_ != nullptr;};
    void deleteBindingAppCount() { this->bindingAppCount_ = nullptr;};
    inline int32_t getBindingAppCount() const { DARABONBA_PTR_GET_DEFAULT(bindingAppCount_, 0) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setBindingAppCount(int32_t bindingAppCount) { DARABONBA_PTR_SET_VALUE(bindingAppCount_, bindingAppCount) };


    // creationTime Field Functions 
    bool hasCreationTime() const { return this->creationTime_ != nullptr;};
    void deleteCreationTime() { this->creationTime_ = nullptr;};
    inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // embeddingDimension Field Functions 
    bool hasEmbeddingDimension() const { return this->embeddingDimension_ != nullptr;};
    void deleteEmbeddingDimension() { this->embeddingDimension_ = nullptr;};
    inline int32_t getEmbeddingDimension() const { DARABONBA_PTR_GET_DEFAULT(embeddingDimension_, 0) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setEmbeddingDimension(int32_t embeddingDimension) { DARABONBA_PTR_SET_VALUE(embeddingDimension_, embeddingDimension) };


    // embeddingModel Field Functions 
    bool hasEmbeddingModel() const { return this->embeddingModel_ != nullptr;};
    void deleteEmbeddingModel() { this->embeddingModel_ = nullptr;};
    inline string getEmbeddingModel() const { DARABONBA_PTR_GET_DEFAULT(embeddingModel_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setEmbeddingModel(string embeddingModel) { DARABONBA_PTR_SET_VALUE(embeddingModel_, embeddingModel) };


    // indexMode Field Functions 
    bool hasIndexMode() const { return this->indexMode_ != nullptr;};
    void deleteIndexMode() { this->indexMode_ = nullptr;};
    inline string getIndexMode() const { DARABONBA_PTR_GET_DEFAULT(indexMode_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setIndexMode(string indexMode) { DARABONBA_PTR_SET_VALUE(indexMode_, indexMode) };


    // inheritSpaceStrategy Field Functions 
    bool hasInheritSpaceStrategy() const { return this->inheritSpaceStrategy_ != nullptr;};
    void deleteInheritSpaceStrategy() { this->inheritSpaceStrategy_ = nullptr;};
    inline bool getInheritSpaceStrategy() const { DARABONBA_PTR_GET_DEFAULT(inheritSpaceStrategy_, false) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setInheritSpaceStrategy(bool inheritSpaceStrategy) { DARABONBA_PTR_SET_VALUE(inheritSpaceStrategy_, inheritSpaceStrategy) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // knowledgeBaseType Field Functions 
    bool hasKnowledgeBaseType() const { return this->knowledgeBaseType_ != nullptr;};
    void deleteKnowledgeBaseType() { this->knowledgeBaseType_ = nullptr;};
    inline string getKnowledgeBaseType() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseType_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setKnowledgeBaseType(string knowledgeBaseType) { DARABONBA_PTR_SET_VALUE(knowledgeBaseType_, knowledgeBaseType) };


    // knowledgeSpaceId Field Functions 
    bool hasKnowledgeSpaceId() const { return this->knowledgeSpaceId_ != nullptr;};
    void deleteKnowledgeSpaceId() { this->knowledgeSpaceId_ = nullptr;};
    inline string getKnowledgeSpaceId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeSpaceId_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setKnowledgeSpaceId(string knowledgeSpaceId) { DARABONBA_PTR_SET_VALUE(knowledgeSpaceId_, knowledgeSpaceId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rerankModel Field Functions 
    bool hasRerankModel() const { return this->rerankModel_ != nullptr;};
    void deleteRerankModel() { this->rerankModel_ = nullptr;};
    inline string getRerankModel() const { DARABONBA_PTR_GET_DEFAULT(rerankModel_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setRerankModel(string rerankModel) { DARABONBA_PTR_SET_VALUE(rerankModel_, rerankModel) };


    // searchMode Field Functions 
    bool hasSearchMode() const { return this->searchMode_ != nullptr;};
    void deleteSearchMode() { this->searchMode_ = nullptr;};
    inline string getSearchMode() const { DARABONBA_PTR_GET_DEFAULT(searchMode_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setSearchMode(string searchMode) { DARABONBA_PTR_SET_VALUE(searchMode_, searchMode) };


    // shardCount Field Functions 
    bool hasShardCount() const { return this->shardCount_ != nullptr;};
    void deleteShardCount() { this->shardCount_ = nullptr;};
    inline int32_t getShardCount() const { DARABONBA_PTR_GET_DEFAULT(shardCount_, 0) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setShardCount(int32_t shardCount) { DARABONBA_PTR_SET_VALUE(shardCount_, shardCount) };


    // shardingStrategyConfig Field Functions 
    bool hasShardingStrategyConfig() const { return this->shardingStrategyConfig_ != nullptr;};
    void deleteShardingStrategyConfig() { this->shardingStrategyConfig_ = nullptr;};
    inline const DescribeKnowledgeBaseAttributeResponseBody::ShardingStrategyConfig & getShardingStrategyConfig() const { DARABONBA_PTR_GET_CONST(shardingStrategyConfig_, DescribeKnowledgeBaseAttributeResponseBody::ShardingStrategyConfig) };
    inline DescribeKnowledgeBaseAttributeResponseBody::ShardingStrategyConfig getShardingStrategyConfig() { DARABONBA_PTR_GET(shardingStrategyConfig_, DescribeKnowledgeBaseAttributeResponseBody::ShardingStrategyConfig) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setShardingStrategyConfig(const DescribeKnowledgeBaseAttributeResponseBody::ShardingStrategyConfig & shardingStrategyConfig) { DARABONBA_PTR_SET_VALUE(shardingStrategyConfig_, shardingStrategyConfig) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setShardingStrategyConfig(DescribeKnowledgeBaseAttributeResponseBody::ShardingStrategyConfig && shardingStrategyConfig) { DARABONBA_PTR_SET_RVALUE(shardingStrategyConfig_, shardingStrategyConfig) };


    // sourceDeleteSyncEnabled Field Functions 
    bool hasSourceDeleteSyncEnabled() const { return this->sourceDeleteSyncEnabled_ != nullptr;};
    void deleteSourceDeleteSyncEnabled() { this->sourceDeleteSyncEnabled_ = nullptr;};
    inline bool getSourceDeleteSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(sourceDeleteSyncEnabled_, false) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setSourceDeleteSyncEnabled(bool sourceDeleteSyncEnabled) { DARABONBA_PTR_SET_VALUE(sourceDeleteSyncEnabled_, sourceDeleteSyncEnabled) };


    // stagingEnabled Field Functions 
    bool hasStagingEnabled() const { return this->stagingEnabled_ != nullptr;};
    void deleteStagingEnabled() { this->stagingEnabled_ = nullptr;};
    inline bool getStagingEnabled() const { DARABONBA_PTR_GET_DEFAULT(stagingEnabled_, false) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setStagingEnabled(bool stagingEnabled) { DARABONBA_PTR_SET_VALUE(stagingEnabled_, stagingEnabled) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeKnowledgeBaseAttributeResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // totalDocs Field Functions 
    bool hasTotalDocs() const { return this->totalDocs_ != nullptr;};
    void deleteTotalDocs() { this->totalDocs_ = nullptr;};
    inline int32_t getTotalDocs() const { DARABONBA_PTR_GET_DEFAULT(totalDocs_, 0) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setTotalDocs(int32_t totalDocs) { DARABONBA_PTR_SET_VALUE(totalDocs_, totalDocs) };


    // totalSizeBytes Field Functions 
    bool hasTotalSizeBytes() const { return this->totalSizeBytes_ != nullptr;};
    void deleteTotalSizeBytes() { this->totalSizeBytes_ = nullptr;};
    inline int64_t getTotalSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(totalSizeBytes_, 0L) };
    inline DescribeKnowledgeBaseAttributeResponseBody& setTotalSizeBytes(int64_t totalSizeBytes) { DARABONBA_PTR_SET_VALUE(totalSizeBytes_, totalSizeBytes) };


  protected:
    // The list of administrator accounts.
    shared_ptr<vector<string>> administrators_ {};
    // The number of associated AI applications.
    shared_ptr<int32_t> bindingAppCount_ {};
    // The creation time. The time is displayed in ISO 8601 format in UTC (YYYY-MM-DDTHH:mm:ssZ).
    shared_ptr<string> creationTime_ {};
    // The description of the knowledge base.
    shared_ptr<string> description_ {};
    // The vector dimensions.
    shared_ptr<int32_t> embeddingDimension_ {};
    // The name of the embedding model.
    shared_ptr<string> embeddingModel_ {};
    // The index mode. Valid values: shared (shared index) and dedicated (dedicated index).
    shared_ptr<string> indexMode_ {};
    // Indicates whether the space chunking strategy is inherited.
    shared_ptr<bool> inheritSpaceStrategy_ {};
    // The unique identifier of the knowledge base.
    shared_ptr<string> knowledgeBaseId_ {};
    // The type of the knowledge base. Valid values: PUBLIC and PERSONAL.
    shared_ptr<string> knowledgeBaseType_ {};
    // The ID of the knowledge space.
    shared_ptr<string> knowledgeSpaceId_ {};
    // The name of the knowledge base.
    shared_ptr<string> name_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The name of the reranking model.
    shared_ptr<string> rerankModel_ {};
    // The search mode. Valid values:
    // * balanced (default)
    // * precise
    // * semantic
    // * knn
    // * rrf
    shared_ptr<string> searchMode_ {};
    // The number of shards.
    shared_ptr<int32_t> shardCount_ {};
    // The default chunking strategy for the knowledge base. This parameter is empty when the space configuration is inherited.
    shared_ptr<DescribeKnowledgeBaseAttributeResponseBody::ShardingStrategyConfig> shardingStrategyConfig_ {};
    // Specifies whether source deletion synchronization is enabled.
    shared_ptr<bool> sourceDeleteSyncEnabled_ {};
    // Indicates whether staging audit is enabled.
    shared_ptr<bool> stagingEnabled_ {};
    // The status.
    shared_ptr<string> status_ {};
    // The total number of documents.
    shared_ptr<int32_t> totalDocs_ {};
    // The total size in bytes.
    shared_ptr<int64_t> totalSizeBytes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
