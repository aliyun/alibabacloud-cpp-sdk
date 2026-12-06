// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGECHUNK_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGECHUNK_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeChunk : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeChunk& obj) { 
      DARABONBA_PTR_TO_JSON(ChunkId, chunkId_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(HierarchicalTitle, hierarchicalTitle_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeChunk& obj) { 
      DARABONBA_PTR_FROM_JSON(ChunkId, chunkId_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(HierarchicalTitle, hierarchicalTitle_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
    };
    BrandKnowledgeChunk() = default ;
    BrandKnowledgeChunk(const BrandKnowledgeChunk &) = default ;
    BrandKnowledgeChunk(BrandKnowledgeChunk &&) = default ;
    BrandKnowledgeChunk(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeChunk() = default ;
    BrandKnowledgeChunk& operator=(const BrandKnowledgeChunk &) = default ;
    BrandKnowledgeChunk& operator=(BrandKnowledgeChunk &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->chunkId_ == nullptr
        && this->content_ == nullptr && this->hierarchicalTitle_ == nullptr && this->pageNumber_ == nullptr; };
    // chunkId Field Functions 
    bool hasChunkId() const { return this->chunkId_ != nullptr;};
    void deleteChunkId() { this->chunkId_ = nullptr;};
    inline string getChunkId() const { DARABONBA_PTR_GET_DEFAULT(chunkId_, "") };
    inline BrandKnowledgeChunk& setChunkId(string chunkId) { DARABONBA_PTR_SET_VALUE(chunkId_, chunkId) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline BrandKnowledgeChunk& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // hierarchicalTitle Field Functions 
    bool hasHierarchicalTitle() const { return this->hierarchicalTitle_ != nullptr;};
    void deleteHierarchicalTitle() { this->hierarchicalTitle_ = nullptr;};
    inline string getHierarchicalTitle() const { DARABONBA_PTR_GET_DEFAULT(hierarchicalTitle_, "") };
    inline BrandKnowledgeChunk& setHierarchicalTitle(string hierarchicalTitle) { DARABONBA_PTR_SET_VALUE(hierarchicalTitle_, hierarchicalTitle) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline BrandKnowledgeChunk& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


  protected:
    // The knowledge base chunk ID.
    shared_ptr<string> chunkId_ {};
    // The extracted or parsed content.
    shared_ptr<string> content_ {};
    // The hierarchical title of the chunk in the original document.
    shared_ptr<string> hierarchicalTitle_ {};
    // The page number of the chunk in the source document.
    shared_ptr<int32_t> pageNumber_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
