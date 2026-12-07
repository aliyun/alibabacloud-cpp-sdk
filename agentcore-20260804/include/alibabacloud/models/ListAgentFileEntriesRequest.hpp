// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTFILEENTRIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTFILEENTRIESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ListAgentFileEntriesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentFileEntriesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(directory, directory_);
      DARABONBA_PTR_TO_JSON(keyword, keyword_);
      DARABONBA_PTR_TO_JSON(kind, kind_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(serviceEndpointId, serviceEndpointId_);
      DARABONBA_PTR_TO_JSON(skip, skip_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentFileEntriesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(directory, directory_);
      DARABONBA_PTR_FROM_JSON(keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(kind, kind_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(serviceEndpointId, serviceEndpointId_);
      DARABONBA_PTR_FROM_JSON(skip, skip_);
    };
    ListAgentFileEntriesRequest() = default ;
    ListAgentFileEntriesRequest(const ListAgentFileEntriesRequest &) = default ;
    ListAgentFileEntriesRequest(ListAgentFileEntriesRequest &&) = default ;
    ListAgentFileEntriesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentFileEntriesRequest() = default ;
    ListAgentFileEntriesRequest& operator=(const ListAgentFileEntriesRequest &) = default ;
    ListAgentFileEntriesRequest& operator=(ListAgentFileEntriesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->directory_ == nullptr
        && this->keyword_ == nullptr && this->kind_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->serviceEndpointId_ == nullptr
        && this->skip_ == nullptr; };
    // directory Field Functions 
    bool hasDirectory() const { return this->directory_ != nullptr;};
    void deleteDirectory() { this->directory_ = nullptr;};
    inline string getDirectory() const { DARABONBA_PTR_GET_DEFAULT(directory_, "") };
    inline ListAgentFileEntriesRequest& setDirectory(string directory) { DARABONBA_PTR_SET_VALUE(directory_, directory) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListAgentFileEntriesRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // kind Field Functions 
    bool hasKind() const { return this->kind_ != nullptr;};
    void deleteKind() { this->kind_ = nullptr;};
    inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
    inline ListAgentFileEntriesRequest& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAgentFileEntriesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAgentFileEntriesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // serviceEndpointId Field Functions 
    bool hasServiceEndpointId() const { return this->serviceEndpointId_ != nullptr;};
    void deleteServiceEndpointId() { this->serviceEndpointId_ = nullptr;};
    inline string getServiceEndpointId() const { DARABONBA_PTR_GET_DEFAULT(serviceEndpointId_, "") };
    inline ListAgentFileEntriesRequest& setServiceEndpointId(string serviceEndpointId) { DARABONBA_PTR_SET_VALUE(serviceEndpointId_, serviceEndpointId) };


    // skip Field Functions 
    bool hasSkip() const { return this->skip_ != nullptr;};
    void deleteSkip() { this->skip_ = nullptr;};
    inline int32_t getSkip() const { DARABONBA_PTR_GET_DEFAULT(skip_, 0) };
    inline ListAgentFileEntriesRequest& setSkip(int32_t skip) { DARABONBA_PTR_SET_VALUE(skip_, skip) };


  protected:
    // The path of the parent directory in the selected file space. The root directory is /, and subdirectories end with /. If omitted, items are listed from the root directory.
    shared_ptr<string> directory_ {};
    // Filters the current directory by item name. If omitted, all direct children are listed.
    shared_ptr<string> keyword_ {};
    // The item type. Valid values:
    // - FILE: File.
    // - DIRECTORY: Directory.
    // If omitted, both files and directories are listed.
    shared_ptr<string> kind_ {};
    // The maximum number of items to return in a single request. If omitted or set to 0, the value defaults to 20. If the value exceeds 100, it is capped at 100. Negative values are invalid.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Omit this parameter for the first request. For subsequent requests, pass the token exactly as returned. The directory, keyword, and type must remain consistent.
    shared_ptr<string> nextToken_ {};
    // The optional service endpoint ID. If omitted, the workspace of the current agent is selected. If specified, the file space of the endpoint is selected. The pagination token applies only to the original space.
    shared_ptr<string> serviceEndpointId_ {};
    // The number of matched items to skip. Default value: 0. If a token is specified, items are skipped starting from the position of the token.
    shared_ptr<int32_t> skip_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
