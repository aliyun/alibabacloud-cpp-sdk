// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLOOPIEARTIFACTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTLOOPIEARTIFACTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListLoopieArtifactsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLoopieArtifactsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(artifacts, artifacts_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListLoopieArtifactsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(artifacts, artifacts_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListLoopieArtifactsResponseBody() = default ;
    ListLoopieArtifactsResponseBody(const ListLoopieArtifactsResponseBody &) = default ;
    ListLoopieArtifactsResponseBody(ListLoopieArtifactsResponseBody &&) = default ;
    ListLoopieArtifactsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLoopieArtifactsResponseBody() = default ;
    ListLoopieArtifactsResponseBody& operator=(const ListLoopieArtifactsResponseBody &) = default ;
    ListLoopieArtifactsResponseBody& operator=(ListLoopieArtifactsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Artifacts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Artifacts& obj) { 
        DARABONBA_PTR_TO_JSON(isDirectory, isDirectory_);
        DARABONBA_PTR_TO_JSON(lastModified, lastModified_);
        DARABONBA_PTR_TO_JSON(path, path_);
        DARABONBA_PTR_TO_JSON(size, size_);
      };
      friend void from_json(const Darabonba::Json& j, Artifacts& obj) { 
        DARABONBA_PTR_FROM_JSON(isDirectory, isDirectory_);
        DARABONBA_PTR_FROM_JSON(lastModified, lastModified_);
        DARABONBA_PTR_FROM_JSON(path, path_);
        DARABONBA_PTR_FROM_JSON(size, size_);
      };
      Artifacts() = default ;
      Artifacts(const Artifacts &) = default ;
      Artifacts(Artifacts &&) = default ;
      Artifacts(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Artifacts() = default ;
      Artifacts& operator=(const Artifacts &) = default ;
      Artifacts& operator=(Artifacts &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->isDirectory_ == nullptr
        && this->lastModified_ == nullptr && this->path_ == nullptr && this->size_ == nullptr; };
      // isDirectory Field Functions 
      bool hasIsDirectory() const { return this->isDirectory_ != nullptr;};
      void deleteIsDirectory() { this->isDirectory_ = nullptr;};
      inline bool getIsDirectory() const { DARABONBA_PTR_GET_DEFAULT(isDirectory_, false) };
      inline Artifacts& setIsDirectory(bool isDirectory) { DARABONBA_PTR_SET_VALUE(isDirectory_, isDirectory) };


      // lastModified Field Functions 
      bool hasLastModified() const { return this->lastModified_ != nullptr;};
      void deleteLastModified() { this->lastModified_ = nullptr;};
      inline string getLastModified() const { DARABONBA_PTR_GET_DEFAULT(lastModified_, "") };
      inline Artifacts& setLastModified(string lastModified) { DARABONBA_PTR_SET_VALUE(lastModified_, lastModified) };


      // path Field Functions 
      bool hasPath() const { return this->path_ != nullptr;};
      void deletePath() { this->path_ = nullptr;};
      inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
      inline Artifacts& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


      // size Field Functions 
      bool hasSize() const { return this->size_ != nullptr;};
      void deleteSize() { this->size_ = nullptr;};
      inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
      inline Artifacts& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    protected:
      // Indicates whether the item is a directory. A value of true indicates a directory, and a value of false indicates a file.
      shared_ptr<bool> isDirectory_ {};
      // The last modified time of the file. An empty string may be returned for a directory.
      shared_ptr<string> lastModified_ {};
      // The relative path of the file or directory. When downloading a file, pass the file path as the artifactPath parameter.
      shared_ptr<string> path_ {};
      // The size of the file, in bytes.
      shared_ptr<int64_t> size_ {};
    };

    virtual bool empty() const override { return this->artifacts_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr; };
    // artifacts Field Functions 
    bool hasArtifacts() const { return this->artifacts_ != nullptr;};
    void deleteArtifacts() { this->artifacts_ = nullptr;};
    inline const vector<ListLoopieArtifactsResponseBody::Artifacts> & getArtifacts() const { DARABONBA_PTR_GET_CONST(artifacts_, vector<ListLoopieArtifactsResponseBody::Artifacts>) };
    inline vector<ListLoopieArtifactsResponseBody::Artifacts> getArtifacts() { DARABONBA_PTR_GET(artifacts_, vector<ListLoopieArtifactsResponseBody::Artifacts>) };
    inline ListLoopieArtifactsResponseBody& setArtifacts(const vector<ListLoopieArtifactsResponseBody::Artifacts> & artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };
    inline ListLoopieArtifactsResponseBody& setArtifacts(vector<ListLoopieArtifactsResponseBody::Artifacts> && artifacts) { DARABONBA_PTR_SET_RVALUE(artifacts_, artifacts) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListLoopieArtifactsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListLoopieArtifactsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListLoopieArtifactsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of files and subdirectories in the current directory.
    shared_ptr<vector<ListLoopieArtifactsResponseBody::Artifacts>> artifacts_ {};
    // The maximum number of files and directories to return per page.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. If this parameter is not returned or is empty, it indicates that the last page is reached.
    shared_ptr<string> nextToken_ {};
    // The unique identifier of the request, which is used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
