// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SEARCHKNOWLEDGEBASEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class SearchKnowledgeBaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, SearchKnowledgeBaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    SearchKnowledgeBaseRequest() = default ;
    SearchKnowledgeBaseRequest(const SearchKnowledgeBaseRequest &) = default ;
    SearchKnowledgeBaseRequest(SearchKnowledgeBaseRequest &&) = default ;
    SearchKnowledgeBaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchKnowledgeBaseRequest() = default ;
    SearchKnowledgeBaseRequest& operator=(const SearchKnowledgeBaseRequest &) = default ;
    SearchKnowledgeBaseRequest& operator=(SearchKnowledgeBaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(audios, audios_);
        DARABONBA_PTR_TO_JSON(images, images_);
        DARABONBA_PTR_TO_JSON(mediaReturnMode, mediaReturnMode_);
        DARABONBA_PTR_TO_JSON(metadataFilter, metadataFilter_);
        DARABONBA_PTR_TO_JSON(mode, mode_);
        DARABONBA_PTR_TO_JSON(query, query_);
        DARABONBA_PTR_TO_JSON(rankAlgorithm, rankAlgorithm_);
        DARABONBA_PTR_TO_JSON(rerank, rerank_);
        DARABONBA_PTR_TO_JSON(rerankModel, rerankModel_);
        DARABONBA_PTR_TO_JSON(resultTypes, resultTypes_);
        DARABONBA_PTR_TO_JSON(rrfK, rrfK_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(topK, topK_);
        DARABONBA_PTR_TO_JSON(vectorWeight, vectorWeight_);
        DARABONBA_PTR_TO_JSON(videos, videos_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(audios, audios_);
        DARABONBA_PTR_FROM_JSON(images, images_);
        DARABONBA_PTR_FROM_JSON(mediaReturnMode, mediaReturnMode_);
        DARABONBA_PTR_FROM_JSON(metadataFilter, metadataFilter_);
        DARABONBA_PTR_FROM_JSON(mode, mode_);
        DARABONBA_PTR_FROM_JSON(query, query_);
        DARABONBA_PTR_FROM_JSON(rankAlgorithm, rankAlgorithm_);
        DARABONBA_PTR_FROM_JSON(rerank, rerank_);
        DARABONBA_PTR_FROM_JSON(rerankModel, rerankModel_);
        DARABONBA_PTR_FROM_JSON(resultTypes, resultTypes_);
        DARABONBA_PTR_FROM_JSON(rrfK, rrfK_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(topK, topK_);
        DARABONBA_PTR_FROM_JSON(vectorWeight, vectorWeight_);
        DARABONBA_PTR_FROM_JSON(videos, videos_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Videos : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Videos& obj) { 
          DARABONBA_PTR_TO_JSON(data, data_);
          DARABONBA_PTR_TO_JSON(format, format_);
        };
        friend void from_json(const Darabonba::Json& j, Videos& obj) { 
          DARABONBA_PTR_FROM_JSON(data, data_);
          DARABONBA_PTR_FROM_JSON(format, format_);
        };
        Videos() = default ;
        Videos(const Videos &) = default ;
        Videos(Videos &&) = default ;
        Videos(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Videos() = default ;
        Videos& operator=(const Videos &) = default ;
        Videos& operator=(Videos &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->data_ == nullptr
        && this->format_ == nullptr; };
        // data Field Functions 
        bool hasData() const { return this->data_ != nullptr;};
        void deleteData() { this->data_ = nullptr;};
        inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
        inline Videos& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


        // format Field Functions 
        bool hasFormat() const { return this->format_ != nullptr;};
        void deleteFormat() { this->format_ = nullptr;};
        inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
        inline Videos& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


      protected:
        // 纯 Base64 编码，解码后不超过 5 MiB，最长 60 秒。禁止传入 URL 或 data URI 前缀。
        shared_ptr<string> data_ {};
        // 支持 mp4、mov、webm。
        shared_ptr<string> format_ {};
      };

      class Tags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tags& obj) { 
          DARABONBA_PTR_TO_JSON(andAll, andAll_);
          DARABONBA_PTR_TO_JSON(orAll, orAll_);
        };
        friend void from_json(const Darabonba::Json& j, Tags& obj) { 
          DARABONBA_PTR_FROM_JSON(andAll, andAll_);
          DARABONBA_PTR_FROM_JSON(orAll, orAll_);
        };
        Tags() = default ;
        Tags(const Tags &) = default ;
        Tags(Tags &&) = default ;
        Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tags() = default ;
        Tags& operator=(const Tags &) = default ;
        Tags& operator=(Tags &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->andAll_ == nullptr
        && this->orAll_ == nullptr; };
        // andAll Field Functions 
        bool hasAndAll() const { return this->andAll_ != nullptr;};
        void deleteAndAll() { this->andAll_ = nullptr;};
        inline const vector<string> & getAndAll() const { DARABONBA_PTR_GET_CONST(andAll_, vector<string>) };
        inline vector<string> getAndAll() { DARABONBA_PTR_GET(andAll_, vector<string>) };
        inline Tags& setAndAll(const vector<string> & andAll) { DARABONBA_PTR_SET_VALUE(andAll_, andAll) };
        inline Tags& setAndAll(vector<string> && andAll) { DARABONBA_PTR_SET_RVALUE(andAll_, andAll) };


        // orAll Field Functions 
        bool hasOrAll() const { return this->orAll_ != nullptr;};
        void deleteOrAll() { this->orAll_ = nullptr;};
        inline const vector<string> & getOrAll() const { DARABONBA_PTR_GET_CONST(orAll_, vector<string>) };
        inline vector<string> getOrAll() { DARABONBA_PTR_GET(orAll_, vector<string>) };
        inline Tags& setOrAll(const vector<string> & orAll) { DARABONBA_PTR_SET_VALUE(orAll_, orAll) };
        inline Tags& setOrAll(vector<string> && orAll) { DARABONBA_PTR_SET_RVALUE(orAll_, orAll) };


      protected:
        // 文档必须同时包含全部指定标签。
        shared_ptr<vector<string>> andAll_ {};
        // 文档包含任一指定标签即可。
        shared_ptr<vector<string>> orAll_ {};
      };

      class Images : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Images& obj) { 
          DARABONBA_PTR_TO_JSON(data, data_);
          DARABONBA_PTR_TO_JSON(format, format_);
        };
        friend void from_json(const Darabonba::Json& j, Images& obj) { 
          DARABONBA_PTR_FROM_JSON(data, data_);
          DARABONBA_PTR_FROM_JSON(format, format_);
        };
        Images() = default ;
        Images(const Images &) = default ;
        Images(Images &&) = default ;
        Images(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Images() = default ;
        Images& operator=(const Images &) = default ;
        Images& operator=(Images &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->data_ == nullptr
        && this->format_ == nullptr; };
        // data Field Functions 
        bool hasData() const { return this->data_ != nullptr;};
        void deleteData() { this->data_ = nullptr;};
        inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
        inline Images& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


        // format Field Functions 
        bool hasFormat() const { return this->format_ != nullptr;};
        void deleteFormat() { this->format_ = nullptr;};
        inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
        inline Images& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


      protected:
        // 纯 Base64 编码，解码后不超过 5 MiB，像素总数不超过 2000 万。禁止传入 URL 或 data URI 前缀。
        shared_ptr<string> data_ {};
        // 支持 png 和 jpeg。
        shared_ptr<string> format_ {};
      };

      class Audios : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Audios& obj) { 
          DARABONBA_PTR_TO_JSON(data, data_);
          DARABONBA_PTR_TO_JSON(format, format_);
        };
        friend void from_json(const Darabonba::Json& j, Audios& obj) { 
          DARABONBA_PTR_FROM_JSON(data, data_);
          DARABONBA_PTR_FROM_JSON(format, format_);
        };
        Audios() = default ;
        Audios(const Audios &) = default ;
        Audios(Audios &&) = default ;
        Audios(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Audios() = default ;
        Audios& operator=(const Audios &) = default ;
        Audios& operator=(Audios &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->data_ == nullptr
        && this->format_ == nullptr; };
        // data Field Functions 
        bool hasData() const { return this->data_ != nullptr;};
        void deleteData() { this->data_ = nullptr;};
        inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
        inline Audios& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


        // format Field Functions 
        bool hasFormat() const { return this->format_ != nullptr;};
        void deleteFormat() { this->format_ = nullptr;};
        inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
        inline Audios& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


      protected:
        // 纯 Base64 编码，解码后不超过 3 MiB。最长 30 秒。禁止传入 URL 或 data URI 前缀。
        shared_ptr<string> data_ {};
        // 支持 mp3、wav、m4a。
        shared_ptr<string> format_ {};
      };

      virtual bool empty() const override { return this->audios_ == nullptr
        && this->images_ == nullptr && this->mediaReturnMode_ == nullptr && this->metadataFilter_ == nullptr && this->mode_ == nullptr && this->query_ == nullptr
        && this->rankAlgorithm_ == nullptr && this->rerank_ == nullptr && this->rerankModel_ == nullptr && this->resultTypes_ == nullptr && this->rrfK_ == nullptr
        && this->tags_ == nullptr && this->topK_ == nullptr && this->vectorWeight_ == nullptr && this->videos_ == nullptr; };
      // audios Field Functions 
      bool hasAudios() const { return this->audios_ != nullptr;};
      void deleteAudios() { this->audios_ = nullptr;};
      inline const vector<Body::Audios> & getAudios() const { DARABONBA_PTR_GET_CONST(audios_, vector<Body::Audios>) };
      inline vector<Body::Audios> getAudios() { DARABONBA_PTR_GET(audios_, vector<Body::Audios>) };
      inline Body& setAudios(const vector<Body::Audios> & audios) { DARABONBA_PTR_SET_VALUE(audios_, audios) };
      inline Body& setAudios(vector<Body::Audios> && audios) { DARABONBA_PTR_SET_RVALUE(audios_, audios) };


      // images Field Functions 
      bool hasImages() const { return this->images_ != nullptr;};
      void deleteImages() { this->images_ = nullptr;};
      inline const vector<Body::Images> & getImages() const { DARABONBA_PTR_GET_CONST(images_, vector<Body::Images>) };
      inline vector<Body::Images> getImages() { DARABONBA_PTR_GET(images_, vector<Body::Images>) };
      inline Body& setImages(const vector<Body::Images> & images) { DARABONBA_PTR_SET_VALUE(images_, images) };
      inline Body& setImages(vector<Body::Images> && images) { DARABONBA_PTR_SET_RVALUE(images_, images) };


      // mediaReturnMode Field Functions 
      bool hasMediaReturnMode() const { return this->mediaReturnMode_ != nullptr;};
      void deleteMediaReturnMode() { this->mediaReturnMode_ = nullptr;};
      inline string getMediaReturnMode() const { DARABONBA_PTR_GET_DEFAULT(mediaReturnMode_, "") };
      inline Body& setMediaReturnMode(string mediaReturnMode) { DARABONBA_PTR_SET_VALUE(mediaReturnMode_, mediaReturnMode) };


      // metadataFilter Field Functions 
      bool hasMetadataFilter() const { return this->metadataFilter_ != nullptr;};
      void deleteMetadataFilter() { this->metadataFilter_ = nullptr;};
      inline string getMetadataFilter() const { DARABONBA_PTR_GET_DEFAULT(metadataFilter_, "") };
      inline Body& setMetadataFilter(string metadataFilter) { DARABONBA_PTR_SET_VALUE(metadataFilter_, metadataFilter) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Body& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // query Field Functions 
      bool hasQuery() const { return this->query_ != nullptr;};
      void deleteQuery() { this->query_ = nullptr;};
      inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
      inline Body& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


      // rankAlgorithm Field Functions 
      bool hasRankAlgorithm() const { return this->rankAlgorithm_ != nullptr;};
      void deleteRankAlgorithm() { this->rankAlgorithm_ = nullptr;};
      inline string getRankAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(rankAlgorithm_, "") };
      inline Body& setRankAlgorithm(string rankAlgorithm) { DARABONBA_PTR_SET_VALUE(rankAlgorithm_, rankAlgorithm) };


      // rerank Field Functions 
      bool hasRerank() const { return this->rerank_ != nullptr;};
      void deleteRerank() { this->rerank_ = nullptr;};
      inline bool getRerank() const { DARABONBA_PTR_GET_DEFAULT(rerank_, false) };
      inline Body& setRerank(bool rerank) { DARABONBA_PTR_SET_VALUE(rerank_, rerank) };


      // rerankModel Field Functions 
      bool hasRerankModel() const { return this->rerankModel_ != nullptr;};
      void deleteRerankModel() { this->rerankModel_ = nullptr;};
      inline string getRerankModel() const { DARABONBA_PTR_GET_DEFAULT(rerankModel_, "") };
      inline Body& setRerankModel(string rerankModel) { DARABONBA_PTR_SET_VALUE(rerankModel_, rerankModel) };


      // resultTypes Field Functions 
      bool hasResultTypes() const { return this->resultTypes_ != nullptr;};
      void deleteResultTypes() { this->resultTypes_ = nullptr;};
      inline const vector<string> & getResultTypes() const { DARABONBA_PTR_GET_CONST(resultTypes_, vector<string>) };
      inline vector<string> getResultTypes() { DARABONBA_PTR_GET(resultTypes_, vector<string>) };
      inline Body& setResultTypes(const vector<string> & resultTypes) { DARABONBA_PTR_SET_VALUE(resultTypes_, resultTypes) };
      inline Body& setResultTypes(vector<string> && resultTypes) { DARABONBA_PTR_SET_RVALUE(resultTypes_, resultTypes) };


      // rrfK Field Functions 
      bool hasRrfK() const { return this->rrfK_ != nullptr;};
      void deleteRrfK() { this->rrfK_ = nullptr;};
      inline int32_t getRrfK() const { DARABONBA_PTR_GET_DEFAULT(rrfK_, 0) };
      inline Body& setRrfK(int32_t rrfK) { DARABONBA_PTR_SET_VALUE(rrfK_, rrfK) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const Body::Tags & getTags() const { DARABONBA_PTR_GET_CONST(tags_, Body::Tags) };
      inline Body::Tags getTags() { DARABONBA_PTR_GET(tags_, Body::Tags) };
      inline Body& setTags(const Body::Tags & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline Body& setTags(Body::Tags && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // topK Field Functions 
      bool hasTopK() const { return this->topK_ != nullptr;};
      void deleteTopK() { this->topK_ = nullptr;};
      inline int32_t getTopK() const { DARABONBA_PTR_GET_DEFAULT(topK_, 0) };
      inline Body& setTopK(int32_t topK) { DARABONBA_PTR_SET_VALUE(topK_, topK) };


      // vectorWeight Field Functions 
      bool hasVectorWeight() const { return this->vectorWeight_ != nullptr;};
      void deleteVectorWeight() { this->vectorWeight_ = nullptr;};
      inline double getVectorWeight() const { DARABONBA_PTR_GET_DEFAULT(vectorWeight_, 0.0) };
      inline Body& setVectorWeight(double vectorWeight) { DARABONBA_PTR_SET_VALUE(vectorWeight_, vectorWeight) };


      // videos Field Functions 
      bool hasVideos() const { return this->videos_ != nullptr;};
      void deleteVideos() { this->videos_ = nullptr;};
      inline const vector<Body::Videos> & getVideos() const { DARABONBA_PTR_GET_CONST(videos_, vector<Body::Videos>) };
      inline vector<Body::Videos> getVideos() { DARABONBA_PTR_GET(videos_, vector<Body::Videos>) };
      inline Body& setVideos(const vector<Body::Videos> & videos) { DARABONBA_PTR_SET_VALUE(videos_, videos) };
      inline Body& setVideos(vector<Body::Videos> && videos) { DARABONBA_PTR_SET_RVALUE(videos_, videos) };


    protected:
      // 提供此项时，须同时提供 format 和纯 Base64 编码的 data。支持 mp3、wav、m4a，解码后不超过 3 MiB，最长 30 秒。
      shared_ptr<vector<Body::Audios>> audios_ {};
      // 提供此项时，须同时提供 format 和纯 Base64 编码的 data。支持 png 和 jpeg，解码后不超过 5 MiB，像素总数不超过 2000 万。
      shared_ptr<vector<Body::Images>> images_ {};
      // 默认 REFERENCE。已就绪的媒体结果返回 mediaToken，使用 mediaToken 通过 agentcore:GetChunkMediaUrl 换取媒体下载地址。URL 模式凭检索权限直接返回 mediaUrl、expiresAt 和 contentType。两种模式的令牌和签名地址有效期均为 15 分钟。
      shared_ptr<string> mediaReturnMode_ {};
      // The JSON expression tree used to filter search results by document metadata. The maximum length is 8,192 characters. Logical nodes include {"AndAll":[child nodes...]} (all conditions met), {"OrAll":[child nodes...]} (any condition met), and {"NotAll":[child nodes...]} (no conditions met). Nesting is supported. Leaf nodes are formatted as {"Key":field name,"Operator":operator,"Value":value}. For In and NotIn operators, use "Values":[values...]. Valid operators include Equals, NotEquals, In, NotIn, GreaterThan, GreaterThanOrEqual, LessThan, LessThanOrEqual, StartsWith, and StringContains. Range operators apply only to LONG, DOUBLE, and DATETIME types. String operators apply only to the STRING type. Fields must be declared in the metadataSchema of the knowledge base. The nesting depth cannot exceed 5, and the total number of leaf conditions cannot exceed 20. DATETIME values accept ISO-8601 format with time zones, yyyy-MM-dd HH:mm:ss, or yyyy-MM-dd. OTS DSL, system fields, and tenant control fields are not accepted.
      shared_ptr<string> metadataFilter_ {};
      // The retrieve mode. Valid values:
      // - KEYWORD: Keyword retrieve.
      // - VECTOR: Vector retrieve.
      // - HYBRID: Hybrid retrieve.
      // If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is HYBRID.
      shared_ptr<string> mode_ {};
      // The text used for both keyword retrieve and vector retrieve. The maximum length is 4,096 characters.
      shared_ptr<string> query_ {};
      // The fusion algorithm. Valid values:
      // - RRF: Reciprocal rank fusion.
      // - WEIGHTED: Weighted normalization fusion.
      // This parameter takes effect only in HYBRID mode. If WEIGHTED is explicitly passed in a non-HYBRID mode, an InvalidParameter error is returned. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is RRF.
      shared_ptr<string> rankAlgorithm_ {};
      // Specifies whether to rerank the results. This parameter applies to the KEYWORD, VECTOR, and HYBRID modes. An explicit value overrides the knowledge base configuration. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is false.
      shared_ptr<bool> rerank_ {};
      // The reranking model. This parameter takes effect in all search modes when reranking is enabled. Valid values: qwen3-rerank, qwen3.7-text-rerank, gte-rerank-v2, and qwen3-vl-rerank. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is qwen3-rerank. Score distributions across different models are not comparable. Use a fixed model for each knowledge base.
      shared_ptr<string> rerankModel_ {};
      // 可组合指定 TEXT、IMAGE、AUDIO 或 VIDEO，不允许空数组或重复值。省略时检索知识库支持的全部切片类型，纯文本库仅检索 TEXT。使用图片、音频或视频查询时也可省略。仅检索正文时请指定 TEXT。
      shared_ptr<vector<string>> resultTypes_ {};
      // The RRF fusion parameter k that overrides the knowledge base configuration for the current request. This parameter takes effect only in HYBRID mode and must be greater than 0. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 60.
      shared_ptr<int32_t> rrfK_ {};
      // 按文档标签筛选切片。省略时不按标签过滤。指定时只能填写 orAll 和 andAll 中的一项。每项支持 1 至 64 个标签，每个标签为 1 至 128 个字符，重复标签会去重。同时指定 metadataFilter 时，文档必须同时满足标签和元数据过滤条件。
      shared_ptr<Body::Tags> tags_ {};
      // The expected number of results. Valid values: 1 to 100. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 10. The actual number of results may be smaller after permission and filtering verification.
      shared_ptr<int32_t> topK_ {};
      // The vector path weight for WEIGHTED fusion. Valid values: 0 to 1. The keyword path weight is 1 minus this value. If this parameter is omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 0.7.
      shared_ptr<double> vectorWeight_ {};
      // 提供此项时，须同时提供 format 和纯 Base64 编码的 data。支持 mp4、mov、webm，解码后不超过 5 MiB，最长 60 秒。
      shared_ptr<vector<Body::Videos>> videos_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const SearchKnowledgeBaseRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, SearchKnowledgeBaseRequest::Body) };
    inline SearchKnowledgeBaseRequest::Body getBody() { DARABONBA_PTR_GET(body_, SearchKnowledgeBaseRequest::Body) };
    inline SearchKnowledgeBaseRequest& setBody(const SearchKnowledgeBaseRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline SearchKnowledgeBaseRequest& setBody(SearchKnowledgeBaseRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The search text and the search configuration overrides for the current request. If the mode, count, fusion, and reranking parameters are omitted, the knowledge base configuration is used. If the knowledge base is not configured, the system default values specified in each field description are used. If metadataFilter is omitted, no metadata filtering is applied.
    // 
    // This parameter is required.
    shared_ptr<SearchKnowledgeBaseRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
