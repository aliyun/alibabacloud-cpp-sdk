// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRUMSYMBOLFILESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRUMSYMBOLFILESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetRumSymbolFilesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRumSymbolFilesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(files, files_);
      DARABONBA_PTR_TO_JSON(hasMore, hasMore_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetRumSymbolFilesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(files, files_);
      DARABONBA_PTR_FROM_JSON(hasMore, hasMore_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetRumSymbolFilesResponseBody() = default ;
    GetRumSymbolFilesResponseBody(const GetRumSymbolFilesResponseBody &) = default ;
    GetRumSymbolFilesResponseBody(GetRumSymbolFilesResponseBody &&) = default ;
    GetRumSymbolFilesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRumSymbolFilesResponseBody() = default ;
    GetRumSymbolFilesResponseBody& operator=(const GetRumSymbolFilesResponseBody &) = default ;
    GetRumSymbolFilesResponseBody& operator=(GetRumSymbolFilesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Files : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Files& obj) { 
        DARABONBA_PTR_TO_JSON(artifactPath, artifactPath_);
        DARABONBA_PTR_TO_JSON(artifactType, artifactType_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
        DARABONBA_PTR_TO_JSON(matchedKeywords, matchedKeywords_);
        DARABONBA_PTR_TO_JSON(platform, platform_);
        DARABONBA_PTR_TO_JSON(size, size_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(uuid, uuid_);
        DARABONBA_PTR_TO_JSON(version, version_);
      };
      friend void from_json(const Darabonba::Json& j, Files& obj) { 
        DARABONBA_PTR_FROM_JSON(artifactPath, artifactPath_);
        DARABONBA_PTR_FROM_JSON(artifactType, artifactType_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(matchedKeywords, matchedKeywords_);
        DARABONBA_PTR_FROM_JSON(platform, platform_);
        DARABONBA_PTR_FROM_JSON(size, size_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(uuid, uuid_);
        DARABONBA_PTR_FROM_JSON(version, version_);
      };
      Files() = default ;
      Files(const Files &) = default ;
      Files(Files &&) = default ;
      Files(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Files() = default ;
      Files& operator=(const Files &) = default ;
      Files& operator=(Files &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->artifactPath_ == nullptr
        && this->artifactType_ == nullptr && this->fileName_ == nullptr && this->matchedKeywords_ == nullptr && this->platform_ == nullptr && this->size_ == nullptr
        && this->source_ == nullptr && this->updateTime_ == nullptr && this->uuid_ == nullptr && this->version_ == nullptr; };
      // artifactPath Field Functions 
      bool hasArtifactPath() const { return this->artifactPath_ != nullptr;};
      void deleteArtifactPath() { this->artifactPath_ = nullptr;};
      inline string getArtifactPath() const { DARABONBA_PTR_GET_DEFAULT(artifactPath_, "") };
      inline Files& setArtifactPath(string artifactPath) { DARABONBA_PTR_SET_VALUE(artifactPath_, artifactPath) };


      // artifactType Field Functions 
      bool hasArtifactType() const { return this->artifactType_ != nullptr;};
      void deleteArtifactType() { this->artifactType_ = nullptr;};
      inline string getArtifactType() const { DARABONBA_PTR_GET_DEFAULT(artifactType_, "") };
      inline Files& setArtifactType(string artifactType) { DARABONBA_PTR_SET_VALUE(artifactType_, artifactType) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Files& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // matchedKeywords Field Functions 
      bool hasMatchedKeywords() const { return this->matchedKeywords_ != nullptr;};
      void deleteMatchedKeywords() { this->matchedKeywords_ = nullptr;};
      inline const vector<string> & getMatchedKeywords() const { DARABONBA_PTR_GET_CONST(matchedKeywords_, vector<string>) };
      inline vector<string> getMatchedKeywords() { DARABONBA_PTR_GET(matchedKeywords_, vector<string>) };
      inline Files& setMatchedKeywords(const vector<string> & matchedKeywords) { DARABONBA_PTR_SET_VALUE(matchedKeywords_, matchedKeywords) };
      inline Files& setMatchedKeywords(vector<string> && matchedKeywords) { DARABONBA_PTR_SET_RVALUE(matchedKeywords_, matchedKeywords) };


      // platform Field Functions 
      bool hasPlatform() const { return this->platform_ != nullptr;};
      void deletePlatform() { this->platform_ = nullptr;};
      inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
      inline Files& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


      // size Field Functions 
      bool hasSize() const { return this->size_ != nullptr;};
      void deleteSize() { this->size_ = nullptr;};
      inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
      inline Files& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Files& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
      inline Files& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // uuid Field Functions 
      bool hasUuid() const { return this->uuid_ != nullptr;};
      void deleteUuid() { this->uuid_ = nullptr;};
      inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
      inline Files& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline Files& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The object path of the symbol file.
      shared_ptr<string> artifactPath_ {};
      // The type of the symbol file.
      shared_ptr<string> artifactType_ {};
      // The name of the symbol file.
      shared_ptr<string> fileName_ {};
      // The list of matched search keywords.
      shared_ptr<vector<string>> matchedKeywords_ {};
      // The platform type to which the symbol file belongs.
      shared_ptr<string> platform_ {};
      // The size of the file in bytes.
      shared_ptr<int64_t> size_ {};
      // The source of the symbol file. The current query API returns only symbol files uploaded by users, which is fixed to user. The value system is reserved for platform internal system symbol sources.
      shared_ptr<string> source_ {};
      // The timestamp when the file was last updated, in milliseconds.
      shared_ptr<int64_t> updateTime_ {};
      // The UUID or Debug ID of the symbol file.
      shared_ptr<string> uuid_ {};
      // The associated application version number.
      shared_ptr<string> version_ {};
    };

    virtual bool empty() const override { return this->files_ == nullptr
        && this->hasMore_ == nullptr && this->nextToken_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr; };
    // files Field Functions 
    bool hasFiles() const { return this->files_ != nullptr;};
    void deleteFiles() { this->files_ = nullptr;};
    inline const vector<GetRumSymbolFilesResponseBody::Files> & getFiles() const { DARABONBA_PTR_GET_CONST(files_, vector<GetRumSymbolFilesResponseBody::Files>) };
    inline vector<GetRumSymbolFilesResponseBody::Files> getFiles() { DARABONBA_PTR_GET(files_, vector<GetRumSymbolFilesResponseBody::Files>) };
    inline GetRumSymbolFilesResponseBody& setFiles(const vector<GetRumSymbolFilesResponseBody::Files> & files) { DARABONBA_PTR_SET_VALUE(files_, files) };
    inline GetRumSymbolFilesResponseBody& setFiles(vector<GetRumSymbolFilesResponseBody::Files> && files) { DARABONBA_PTR_SET_RVALUE(files_, files) };


    // hasMore Field Functions 
    bool hasHasMore() const { return this->hasMore_ != nullptr;};
    void deleteHasMore() { this->hasMore_ = nullptr;};
    inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
    inline GetRumSymbolFilesResponseBody& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetRumSymbolFilesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline GetRumSymbolFilesResponseBody& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRumSymbolFilesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of symbol files.
    shared_ptr<vector<GetRumSymbolFilesResponseBody::Files>> files_ {};
    // Indicates whether more data is available.
    shared_ptr<bool> hasMore_ {};
    // The pagination token for the next page. The example value is for illustration only and cannot be used for actual queries. To query the next page, use the actual value returned in the response.
    shared_ptr<string> nextToken_ {};
    // The number of entries returned on the current page.
    shared_ptr<int64_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
