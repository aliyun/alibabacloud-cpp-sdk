// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLUMACHUNKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLUMACHUNKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetLumaChunkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLumaChunkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_TO_JSON(DocumentId, documentId_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
    };
    friend void from_json(const Darabonba::Json& j, GetLumaChunkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(ChunkSeq, chunkSeq_);
      DARABONBA_PTR_FROM_JSON(DocumentId, documentId_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
    };
    GetLumaChunkRequest() = default ;
    GetLumaChunkRequest(const GetLumaChunkRequest &) = default ;
    GetLumaChunkRequest(GetLumaChunkRequest &&) = default ;
    GetLumaChunkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLumaChunkRequest() = default ;
    GetLumaChunkRequest& operator=(const GetLumaChunkRequest &) = default ;
    GetLumaChunkRequest& operator=(GetLumaChunkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->catalog_ == nullptr && this->chunkSeq_ == nullptr && this->documentId_ == nullptr && this->knowledgeBaseName_ == nullptr && this->namespace_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline GetLumaChunkRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline GetLumaChunkRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // chunkSeq Field Functions 
    bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
    void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
    inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
    inline GetLumaChunkRequest& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


    // documentId Field Functions 
    bool hasDocumentId() const { return this->documentId_ != nullptr;};
    void deleteDocumentId() { this->documentId_ = nullptr;};
    inline string getDocumentId() const { DARABONBA_PTR_GET_DEFAULT(documentId_, "") };
    inline GetLumaChunkRequest& setDocumentId(string documentId) { DARABONBA_PTR_SET_VALUE(documentId_, documentId) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline GetLumaChunkRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline GetLumaChunkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


  protected:
    // The name of the Agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // The name of the data catalog bound to the Agent. You can call ListLumaCatalogs to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // The sequence number of the text chunk within the document, starting from 0. You can call ListLumaChunks to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<int32_t> chunkSeq_ {};
    // The unique identifier of the document. You can call ListLumaDocuments to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> documentId_ {};
    // The name of the knowledge base bound to the Agent. You can call ListLumaKnowledgeBases to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // The name of the namespace bound to the Agent. You can call ListLumaNamespaces to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
