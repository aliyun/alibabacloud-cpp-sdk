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
        // The pure Base64-encoded video content. The decoded size cannot exceed 5 MiB, and the maximum duration is 60 seconds. Do not include URL or data URI prefixes.
        shared_ptr<string> data_ {};
        // The video format. MP4, MOV, and WebM are supported.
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
        // The document must contain all the specified tags.
        shared_ptr<vector<string>> andAll_ {};
        // The document matches if it contains any of the specified tags.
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
        // The pure Base64-encoded image content. The decoded size cannot exceed 5 MiB, and the total number of pixels cannot exceed 20 million. Do not include URL or data URI prefixes.
        shared_ptr<string> data_ {};
        // The image format. PNG and JPEG are supported.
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
        // The pure Base64-encoded audio content. The decoded size cannot exceed 3 MiB, and the maximum duration is 30 seconds. Do not include URL or data URI prefixes.
        shared_ptr<string> data_ {};
        // The audio format. MP3, WAV, and M4A are supported.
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
      // The audio query. If this parameter is provided, you must provide both the format and the pure Base64-encoded data. MP3, WAV, and M4A formats are supported. The decoded size cannot exceed 3 MiB, and the maximum duration is 30 seconds.
      shared_ptr<vector<Body::Audios>> audios_ {};
      // The image query. If this parameter is provided, you must provide both the format and the pure Base64-encoded data. PNG and JPEG formats are supported. The decoded size cannot exceed 5 MiB, and the total number of pixels cannot exceed 20 million.
      shared_ptr<vector<Body::Images>> images_ {};
      // The media return mode. Default value: REFERENCE. For ready media results, a mediaToken is returned. You can use the mediaToken to call agentcore:GetChunkMediaUrl to obtain the media download URL. In URL mode, the mediaUrl, expiresAt, and contentType are returned directly based on search permissions. The tokens and signed URLs in both modes are valid for 15 minutes.
      shared_ptr<string> mediaReturnMode_ {};
      // The JSON expression tree used to filter search results based on document metadata. The maximum length is 8,192 characters. Logical nodes include {"AndAll":[child nodes...]} (all conditions met), {"OrAll":[child nodes...]} (any condition met), and {"NotAll":[child nodes...]} (no conditions met). Nesting is supported. Leaf nodes are formatted as {"Key":field name,"Operator":operator,"Value":value}. For In and NotIn operators, use "Values":[values...]. Valid operators are Equals, NotEquals, In, NotIn, GreaterThan, GreaterThanOrEqual, LessThan, LessThanOrEqual, StartsWith, and StringContains. Range operators apply only to LONG, DOUBLE, and DATETIME types. String operators apply only to the STRING type. Fields must be declared in the knowledge base metadataSchema. The nesting depth cannot exceed 5, and the total number of leaf conditions cannot exceed 20. DATETIME values accept ISO-8601 format with time zones, yyyy-MM-dd HH:mm:ss, or yyyy-MM-dd. OTS DSL, system fields, and tenant-controlled fields are not accepted.
      shared_ptr<string> metadataFilter_ {};
      // The retrieval mode. KEYWORD indicates keyword retrieval, VECTOR indicates vector retrieval, and HYBRID indicates hybrid retrieval. If omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is HYBRID.
      shared_ptr<string> mode_ {};
      // The text used for both keyword retrieval and vector retrieval. The maximum length is 4,096 characters.
      shared_ptr<string> query_ {};
      // The fusion algorithm. RRF indicates reciprocal rank fusion, and WEIGHTED indicates weighted normalization fusion. This parameter takes effect only in HYBRID mode. If WEIGHTED is explicitly passed in a non-HYBRID mode, an InvalidParameter error is returned. If omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is RRF.
      shared_ptr<string> rankAlgorithm_ {};
      // Specifies whether to enable reranking. This parameter applies to the KEYWORD, VECTOR, and HYBRID modes. An explicit value overrides the knowledge base configuration. If omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is false.
      shared_ptr<bool> rerank_ {};
      // The reranking model. This parameter takes effect in all search modes when reranking is enabled. Valid values: qwen3-rerank, qwen3.7-text-rerank, gte-rerank-v2, and qwen3-vl-rerank. If omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is qwen3-rerank. Score distributions of different models cannot be compared horizontally. Use the same model for a specific knowledge base.
      shared_ptr<string> rerankModel_ {};
      // The returned chunk types. You can specify a combination of TEXT, IMAGE, AUDIO, or VIDEO. Empty arrays or duplicate values are not allowed. If omitted, all chunk types supported by the knowledge base are searched. For plain text knowledge bases, only TEXT is searched. This parameter can also be omitted when using image, audio, or video queries. Specify TEXT to search only the body text.
      shared_ptr<vector<string>> resultTypes_ {};
      // The RRF fusion parameter k that overrides the knowledge base configuration for the current request. This parameter takes effect only in HYBRID mode and must be greater than 0. If omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 60.
      shared_ptr<int32_t> rrfK_ {};
      // The document tag filter used to filter chunks. If omitted, no tag filtering is applied. If specified, you can fill in only one of orAll and andAll. Each item supports 1 to 64 tags. Each tag must be 1 to 128 characters in length. Duplicate tags are automatically deduplicated. If metadataFilter is also specified, the document must meet both the tag and metadata filtering conditions.
      shared_ptr<Body::Tags> tags_ {};
      // The expected number of results. Valid values: 1 to 100. If omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 10. The actual number of results may be smaller after permission and filtering verification.
      shared_ptr<int32_t> topK_ {};
      // The vector path weight for WEIGHTED fusion. Valid values: 0 to 1. The keyword path weight is 1 minus this value. If omitted, the knowledge base configuration is used. If the knowledge base is not configured, the default value is 0.7.
      shared_ptr<double> vectorWeight_ {};
      // The video query. If this parameter is provided, you must provide both the format and the pure Base64-encoded data. MP4, MOV, and WebM formats are supported. The decoded size cannot exceed 5 MiB, and the maximum duration is 60 seconds.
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
    // The search text and the search configuration overrides for the current request. If mode, count, fusion, and reranking parameters are omitted, the knowledge base configuration is used. If the knowledge base is not configured, the system default values specified in each field description are used. If metadataFilter is omitted, no metadata filtering is applied.
    // 
    // This parameter is required.
    shared_ptr<SearchKnowledgeBaseRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
