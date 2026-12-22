// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDOCUMENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDOCUMENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class ListDocumentsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDocumentsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(FileNamePrefix, fileNamePrefix_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ListDocumentsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(FileNamePrefix, fileNamePrefix_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseName, knowledgeBaseName_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    ListDocumentsRequest() = default ;
    ListDocumentsRequest(const ListDocumentsRequest &) = default ;
    ListDocumentsRequest(ListDocumentsRequest &&) = default ;
    ListDocumentsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDocumentsRequest() = default ;
    ListDocumentsRequest& operator=(const ListDocumentsRequest &) = default ;
    ListDocumentsRequest& operator=(ListDocumentsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalog_ == nullptr
        && this->fileNamePrefix_ == nullptr && this->knowledgeBaseName_ == nullptr && this->maxResults_ == nullptr && this->namespace_ == nullptr && this->nextToken_ == nullptr
        && this->status_ == nullptr; };
    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline ListDocumentsRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // fileNamePrefix Field Functions 
    bool hasFileNamePrefix() const { return this->fileNamePrefix_ != nullptr;};
    void deleteFileNamePrefix() { this->fileNamePrefix_ = nullptr;};
    inline string getFileNamePrefix() const { DARABONBA_PTR_GET_DEFAULT(fileNamePrefix_, "") };
    inline ListDocumentsRequest& setFileNamePrefix(string fileNamePrefix) { DARABONBA_PTR_SET_VALUE(fileNamePrefix_, fileNamePrefix) };


    // knowledgeBaseName Field Functions 
    bool hasKnowledgeBaseName() const { return this->knowledgeBaseName_ != nullptr;};
    void deleteKnowledgeBaseName() { this->knowledgeBaseName_ = nullptr;};
    inline string getKnowledgeBaseName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseName_, "") };
    inline ListDocumentsRequest& setKnowledgeBaseName(string knowledgeBaseName) { DARABONBA_PTR_SET_VALUE(knowledgeBaseName_, knowledgeBaseName) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDocumentsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline ListDocumentsRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDocumentsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListDocumentsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The data catalog to which the knowledge base belongs. This parameter, along with Namespace and KnowledgeBaseName, uniquely identifies the knowledge base. You can call ListCatalogs to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // Optional. Filters documents by file name prefix. The prefix matching semantics are the same as those of the NamePrefix parameter in ListEventStreamings. If this parameter is not specified or is left empty, no filtering is applied. The maximum length is 255 characters.
    shared_ptr<string> fileNamePrefix_ {};
    // The name of the knowledge base. The name must be unique within the namespace. It is specified upon creation and cannot be modified.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseName_ {};
    // The maximum number of results to return per page. If this parameter is not specified or is set to 0, the default value 20 is used. The maximum value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The namespace to which the knowledge base belongs. The namespace must belong to the specified data catalog. This parameter, along with Catalog and KnowledgeBaseName, uniquely identifies the knowledge base. You can call ListNamespaces to obtain the value.
    // 
    // This parameter is required.
    shared_ptr<string> namespace_ {};
    // The token for the next page. You do not need to specify this parameter for the first query. For subsequent queries, use the NextToken value returned in the previous response. An empty value indicates that no more pages are available.
    shared_ptr<string> nextToken_ {};
    // Optional. Filters documents by exact document status. Valid values:
    // - UPLOADING: The document is being uploaded.
    // - PENDING: The document is pending processing.
    // - PROCESSING: The document is being processed.
    // - COMPLETED: The document processing is completed.
    // - FAILED: The document processing failed.
    // - DELETING: The document is being deleted.
    // If this parameter is not specified, no filtering is applied.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
