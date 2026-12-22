// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCHUNKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCHUNKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetChunkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetChunkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_TO_JSON(DocumentId, documentId_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
    };
    friend void from_json(const Darabonba::Json& j, GetChunkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_FROM_JSON(DocumentId, documentId_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
    };
    GetChunkRequest() = default ;
    GetChunkRequest(const GetChunkRequest &) = default ;
    GetChunkRequest(GetChunkRequest &&) = default ;
    GetChunkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetChunkRequest() = default ;
    GetChunkRequest& operator=(const GetChunkRequest &) = default ;
    GetChunkRequest& operator=(GetChunkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->chunkSeq_ == nullptr && this->documentId_ == nullptr && this->knowledgeBaseName_ == nullptr && this->namespace_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline GetChunkRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // chunkSeq Field Functions 
    bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
    void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
    inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
    inline GetChunkRequest& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


    // documentId Field Functions 
    bool hasDocumentId() const { return this->documentId_ != nullptr;};
    void deleteDocumentId() { this->documentId_ = nullptr;};
    inline string getDocumentId() const { DARABONBA_PTR_GET_DEFAULT(documentId_, "") };
    inline GetChunkRequest& setDocumentId(string documentId) { DARABONBA_PTR_SET_VALUE(documentId_, documentId) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline GetChunkRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline GetChunkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


  protected:
    // The data catalog to which the knowledge base belongs. This parameter is used together with Namespace and KnowledgeBaseName to locate the knowledge base. You can call the ListCatalogs operation to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // The sequence number of the chunk in the document. The value starts from 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> chunkSeq_ {};
    // The document ID.
    // 
    // This parameter is required.
    shared_ptr<string> documentId_ {};
    // The name of the knowledge base. The name must be unique within the namespace. It is specified upon creation and cannot be modified.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // The namespace to which the knowledge base belongs. The namespace must belong to the specified data catalog. This parameter is used together with Catalog and KnowledgeBaseName to locate the knowledge base. You can call the ListNamespaces operation to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
