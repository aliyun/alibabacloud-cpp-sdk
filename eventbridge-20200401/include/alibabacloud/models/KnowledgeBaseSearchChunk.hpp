// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_KNOWLEDGEBASESEARCHCHUNK_HPP_
#define ALIBABACLOUD_MODELS_KNOWLEDGEBASESEARCHCHUNK_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class KnowledgeBaseSearchChunk : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const KnowledgeBaseSearchChunk& obj) { 
      DARABONBA_PTR_TO_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(DocumentId, documentId_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(Score, score_);
      DARABONBA_PTR_TO_JSON(Scores, scores_);
      DARABONBA_PTR_TO_JSON(SourceLocation, sourceLocation_);
      DARABONBA_PTR_TO_JSON(TitlePath, titlePath_);
    };
    friend void from_json(const Darabonba::Json& j, KnowledgeBaseSearchChunk& obj) { 
      DARABONBA_PTR_FROM_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(DocumentId, documentId_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(Score, score_);
      DARABONBA_PTR_FROM_JSON(Scores, scores_);
      DARABONBA_PTR_FROM_JSON(SourceLocation, sourceLocation_);
      DARABONBA_PTR_FROM_JSON(TitlePath, titlePath_);
    };
    KnowledgeBaseSearchChunk() = default ;
    KnowledgeBaseSearchChunk(const KnowledgeBaseSearchChunk &) = default ;
    KnowledgeBaseSearchChunk(KnowledgeBaseSearchChunk &&) = default ;
    KnowledgeBaseSearchChunk(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~KnowledgeBaseSearchChunk() = default ;
    KnowledgeBaseSearchChunk& operator=(const KnowledgeBaseSearchChunk &) = default ;
    KnowledgeBaseSearchChunk& operator=(KnowledgeBaseSearchChunk &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Scores : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Scores& obj) { 
        DARABONBA_PTR_TO_JSON(Fusion, fusion_);
        DARABONBA_PTR_TO_JSON(Keyword, keyword_);
        DARABONBA_PTR_TO_JSON(Rerank, rerank_);
        DARABONBA_PTR_TO_JSON(Vector, vector_);
      };
      friend void from_json(const Darabonba::Json& j, Scores& obj) { 
        DARABONBA_PTR_FROM_JSON(Fusion, fusion_);
        DARABONBA_PTR_FROM_JSON(Keyword, keyword_);
        DARABONBA_PTR_FROM_JSON(Rerank, rerank_);
        DARABONBA_PTR_FROM_JSON(Vector, vector_);
      };
      Scores() = default ;
      Scores(const Scores &) = default ;
      Scores(Scores &&) = default ;
      Scores(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Scores() = default ;
      Scores& operator=(const Scores &) = default ;
      Scores& operator=(Scores &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->fusion_ == nullptr
        && this->keyword_ == nullptr && this->rerank_ == nullptr && this->vector_ == nullptr; };
      // fusion Field Functions 
      bool hasFusion() const { return this->fusion_ != nullptr;};
      void deleteFusion() { this->fusion_ = nullptr;};
      inline double getFusion() const { DARABONBA_PTR_GET_DEFAULT(fusion_, 0.0) };
      inline Scores& setFusion(double fusion) { DARABONBA_PTR_SET_VALUE(fusion_, fusion) };


      // keyword Field Functions 
      bool hasKeyword() const { return this->keyword_ != nullptr;};
      void deleteKeyword() { this->keyword_ = nullptr;};
      inline double getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, 0.0) };
      inline Scores& setKeyword(double keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


      // rerank Field Functions 
      bool hasRerank() const { return this->rerank_ != nullptr;};
      void deleteRerank() { this->rerank_ = nullptr;};
      inline double getRerank() const { DARABONBA_PTR_GET_DEFAULT(rerank_, 0.0) };
      inline Scores& setRerank(double rerank) { DARABONBA_PTR_SET_VALUE(rerank_, rerank) };


      // vector Field Functions 
      bool hasVector() const { return this->vector_ != nullptr;};
      void deleteVector() { this->vector_ = nullptr;};
      inline double getVector() const { DARABONBA_PTR_GET_DEFAULT(vector_, 0.0) };
      inline Scores& setVector(double _vector) { DARABONBA_PTR_SET_VALUE(vector_, _vector) };


    protected:
      // The score after hybrid search fusion (reciprocal rank fusion or weighted normalization, depending on the active fusion algorithm). Value range: [0, 1].
      shared_ptr<double> fusion_ {};
      // The normalized score of keyword (full-text) search. Value range: [0, 1].
      shared_ptr<double> keyword_ {};
      // The score assigned by the rerank model. Value range: [0, 1].
      shared_ptr<double> rerank_ {};
      // The similarity score of vector retrieval. Value range: [0, 1].
      shared_ptr<double> vector_ {};
    };

    virtual bool empty() const override { return this->chunkSeq_ == nullptr
        && this->content_ == nullptr && this->documentId_ == nullptr && this->fileName_ == nullptr && this->score_ == nullptr && this->scores_ == nullptr
        && this->sourceLocation_ == nullptr && this->titlePath_ == nullptr; };
    // chunkSeq Field Functions 
    bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
    void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
    inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
    inline KnowledgeBaseSearchChunk& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline KnowledgeBaseSearchChunk& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // documentId Field Functions 
    bool hasDocumentId() const { return this->documentId_ != nullptr;};
    void deleteDocumentId() { this->documentId_ = nullptr;};
    inline string getDocumentId() const { DARABONBA_PTR_GET_DEFAULT(documentId_, "") };
    inline KnowledgeBaseSearchChunk& setDocumentId(string documentId) { DARABONBA_PTR_SET_VALUE(documentId_, documentId) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline KnowledgeBaseSearchChunk& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // score Field Functions 
    bool hasScore() const { return this->score_ != nullptr;};
    void deleteScore() { this->score_ = nullptr;};
    inline double getScore() const { DARABONBA_PTR_GET_DEFAULT(score_, 0.0) };
    inline KnowledgeBaseSearchChunk& setScore(double score) { DARABONBA_PTR_SET_VALUE(score_, score) };


    // scores Field Functions 
    bool hasScores() const { return this->scores_ != nullptr;};
    void deleteScores() { this->scores_ = nullptr;};
    inline const KnowledgeBaseSearchChunk::Scores & getScores() const { DARABONBA_PTR_GET_CONST(scores_, KnowledgeBaseSearchChunk::Scores) };
    inline KnowledgeBaseSearchChunk::Scores getScores() { DARABONBA_PTR_GET(scores_, KnowledgeBaseSearchChunk::Scores) };
    inline KnowledgeBaseSearchChunk& setScores(const KnowledgeBaseSearchChunk::Scores & scores) { DARABONBA_PTR_SET_VALUE(scores_, scores) };
    inline KnowledgeBaseSearchChunk& setScores(KnowledgeBaseSearchChunk::Scores && scores) { DARABONBA_PTR_SET_RVALUE(scores_, scores) };


    // sourceLocation Field Functions 
    bool hasSourceLocation() const { return this->sourceLocation_ != nullptr;};
    void deleteSourceLocation() { this->sourceLocation_ = nullptr;};
    inline string getSourceLocation() const { DARABONBA_PTR_GET_DEFAULT(sourceLocation_, "") };
    inline KnowledgeBaseSearchChunk& setSourceLocation(string sourceLocation) { DARABONBA_PTR_SET_VALUE(sourceLocation_, sourceLocation) };


    // titlePath Field Functions 
    bool hasTitlePath() const { return this->titlePath_ != nullptr;};
    void deleteTitlePath() { this->titlePath_ = nullptr;};
    inline string getTitlePath() const { DARABONBA_PTR_GET_DEFAULT(titlePath_, "") };
    inline KnowledgeBaseSearchChunk& setTitlePath(string titlePath) { DARABONBA_PTR_SET_VALUE(titlePath_, titlePath) };


  protected:
    // The sequence number of the chunk within the document.
    shared_ptr<int32_t> chunkSeq_ {};
    // The body content of the hit chunk.
    shared_ptr<string> content_ {};
    // The ID of the document to which the hit chunk belongs.
    shared_ptr<string> documentId_ {};
    // The file name of the document to which the hit chunk belongs. This value has the same source as the FileName returned by GetDocument and can be used to render the reference source.
    shared_ptr<string> fileName_ {};
    // The retrieval relevance score. A higher score indicates higher relevance.
    shared_ptr<double> score_ {};
    // The score details for each stage. Score fields that are not involved in the calculation are not returned.
    shared_ptr<KnowledgeBaseSearchChunk::Scores> scores_ {};
    // The location of the chunk in the original document. p.N indicates page N (PDF). s.N indicates slide N (PPT/PPTX).
    shared_ptr<string> sourceLocation_ {};
    // The title path to which the chunk belongs, such as Chapter 1>1.1 Overview.
    shared_ptr<string> titlePath_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
