// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTFILEDETAILSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTGITMERGEREQUESTFILEDETAILSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListGitMergeRequestFileDetailsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGitMergeRequestFileDetailsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FileDetails, fileDetails_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListGitMergeRequestFileDetailsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FileDetails, fileDetails_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListGitMergeRequestFileDetailsResponseBody() = default ;
    ListGitMergeRequestFileDetailsResponseBody(const ListGitMergeRequestFileDetailsResponseBody &) = default ;
    ListGitMergeRequestFileDetailsResponseBody(ListGitMergeRequestFileDetailsResponseBody &&) = default ;
    ListGitMergeRequestFileDetailsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGitMergeRequestFileDetailsResponseBody() = default ;
    ListGitMergeRequestFileDetailsResponseBody& operator=(const ListGitMergeRequestFileDetailsResponseBody &) = default ;
    ListGitMergeRequestFileDetailsResponseBody& operator=(ListGitMergeRequestFileDetailsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FileDetails : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FileDetails& obj) { 
        DARABONBA_PTR_TO_JSON(LogicalName, logicalName_);
        DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
        DARABONBA_PTR_TO_JSON(SourceFile, sourceFile_);
        DARABONBA_PTR_TO_JSON(TargetFile, targetFile_);
      };
      friend void from_json(const Darabonba::Json& j, FileDetails& obj) { 
        DARABONBA_PTR_FROM_JSON(LogicalName, logicalName_);
        DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
        DARABONBA_PTR_FROM_JSON(SourceFile, sourceFile_);
        DARABONBA_PTR_FROM_JSON(TargetFile, targetFile_);
      };
      FileDetails() = default ;
      FileDetails(const FileDetails &) = default ;
      FileDetails(FileDetails &&) = default ;
      FileDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FileDetails() = default ;
      FileDetails& operator=(const FileDetails &) = default ;
      FileDetails& operator=(FileDetails &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class TargetFile : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TargetFile& obj) { 
          DARABONBA_PTR_TO_JSON(AuthorEmail, authorEmail_);
          DARABONBA_PTR_TO_JSON(AuthorName, authorName_);
          DARABONBA_PTR_TO_JSON(CommitId, commitId_);
          DARABONBA_PTR_TO_JSON(CommitMessage, commitMessage_);
          DARABONBA_PTR_TO_JSON(CommittedTime, committedTime_);
          DARABONBA_PTR_TO_JSON(Content, content_);
          DARABONBA_PTR_TO_JSON(Path, path_);
          DARABONBA_PTR_TO_JSON(Spec, spec_);
        };
        friend void from_json(const Darabonba::Json& j, TargetFile& obj) { 
          DARABONBA_PTR_FROM_JSON(AuthorEmail, authorEmail_);
          DARABONBA_PTR_FROM_JSON(AuthorName, authorName_);
          DARABONBA_PTR_FROM_JSON(CommitId, commitId_);
          DARABONBA_PTR_FROM_JSON(CommitMessage, commitMessage_);
          DARABONBA_PTR_FROM_JSON(CommittedTime, committedTime_);
          DARABONBA_PTR_FROM_JSON(Content, content_);
          DARABONBA_PTR_FROM_JSON(Path, path_);
          DARABONBA_PTR_FROM_JSON(Spec, spec_);
        };
        TargetFile() = default ;
        TargetFile(const TargetFile &) = default ;
        TargetFile(TargetFile &&) = default ;
        TargetFile(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TargetFile() = default ;
        TargetFile& operator=(const TargetFile &) = default ;
        TargetFile& operator=(TargetFile &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->authorEmail_ == nullptr
        && this->authorName_ == nullptr && this->commitId_ == nullptr && this->commitMessage_ == nullptr && this->committedTime_ == nullptr && this->content_ == nullptr
        && this->path_ == nullptr && this->spec_ == nullptr; };
        // authorEmail Field Functions 
        bool hasAuthorEmail() const { return this->authorEmail_ != nullptr;};
        void deleteAuthorEmail() { this->authorEmail_ = nullptr;};
        inline string getAuthorEmail() const { DARABONBA_PTR_GET_DEFAULT(authorEmail_, "") };
        inline TargetFile& setAuthorEmail(string authorEmail) { DARABONBA_PTR_SET_VALUE(authorEmail_, authorEmail) };


        // authorName Field Functions 
        bool hasAuthorName() const { return this->authorName_ != nullptr;};
        void deleteAuthorName() { this->authorName_ = nullptr;};
        inline string getAuthorName() const { DARABONBA_PTR_GET_DEFAULT(authorName_, "") };
        inline TargetFile& setAuthorName(string authorName) { DARABONBA_PTR_SET_VALUE(authorName_, authorName) };


        // commitId Field Functions 
        bool hasCommitId() const { return this->commitId_ != nullptr;};
        void deleteCommitId() { this->commitId_ = nullptr;};
        inline string getCommitId() const { DARABONBA_PTR_GET_DEFAULT(commitId_, "") };
        inline TargetFile& setCommitId(string commitId) { DARABONBA_PTR_SET_VALUE(commitId_, commitId) };


        // commitMessage Field Functions 
        bool hasCommitMessage() const { return this->commitMessage_ != nullptr;};
        void deleteCommitMessage() { this->commitMessage_ = nullptr;};
        inline string getCommitMessage() const { DARABONBA_PTR_GET_DEFAULT(commitMessage_, "") };
        inline TargetFile& setCommitMessage(string commitMessage) { DARABONBA_PTR_SET_VALUE(commitMessage_, commitMessage) };


        // committedTime Field Functions 
        bool hasCommittedTime() const { return this->committedTime_ != nullptr;};
        void deleteCommittedTime() { this->committedTime_ = nullptr;};
        inline int64_t getCommittedTime() const { DARABONBA_PTR_GET_DEFAULT(committedTime_, 0L) };
        inline TargetFile& setCommittedTime(int64_t committedTime) { DARABONBA_PTR_SET_VALUE(committedTime_, committedTime) };


        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline TargetFile& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline TargetFile& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // spec Field Functions 
        bool hasSpec() const { return this->spec_ != nullptr;};
        void deleteSpec() { this->spec_ = nullptr;};
        inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
        inline TargetFile& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


      protected:
        // The email address of the author.
        shared_ptr<string> authorEmail_ {};
        // The name of the author.
        shared_ptr<string> authorName_ {};
        // The ID of the last commit that modified the file.
        shared_ptr<string> commitId_ {};
        // The commit message.
        shared_ptr<string> commitMessage_ {};
        // The commit time in milliseconds.
        shared_ptr<int64_t> committedTime_ {};
        // The script content. This value may be empty.
        shared_ptr<string> content_ {};
        // The path of the file.
        shared_ptr<string> path_ {};
        // The FlowSpec JSON text.
        shared_ptr<string> spec_ {};
      };

      class SourceFile : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SourceFile& obj) { 
          DARABONBA_PTR_TO_JSON(AuthorEmail, authorEmail_);
          DARABONBA_PTR_TO_JSON(AuthorName, authorName_);
          DARABONBA_PTR_TO_JSON(CommitId, commitId_);
          DARABONBA_PTR_TO_JSON(CommitMessage, commitMessage_);
          DARABONBA_PTR_TO_JSON(CommittedTime, committedTime_);
          DARABONBA_PTR_TO_JSON(Content, content_);
          DARABONBA_PTR_TO_JSON(Path, path_);
          DARABONBA_PTR_TO_JSON(Spec, spec_);
        };
        friend void from_json(const Darabonba::Json& j, SourceFile& obj) { 
          DARABONBA_PTR_FROM_JSON(AuthorEmail, authorEmail_);
          DARABONBA_PTR_FROM_JSON(AuthorName, authorName_);
          DARABONBA_PTR_FROM_JSON(CommitId, commitId_);
          DARABONBA_PTR_FROM_JSON(CommitMessage, commitMessage_);
          DARABONBA_PTR_FROM_JSON(CommittedTime, committedTime_);
          DARABONBA_PTR_FROM_JSON(Content, content_);
          DARABONBA_PTR_FROM_JSON(Path, path_);
          DARABONBA_PTR_FROM_JSON(Spec, spec_);
        };
        SourceFile() = default ;
        SourceFile(const SourceFile &) = default ;
        SourceFile(SourceFile &&) = default ;
        SourceFile(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SourceFile() = default ;
        SourceFile& operator=(const SourceFile &) = default ;
        SourceFile& operator=(SourceFile &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->authorEmail_ == nullptr
        && this->authorName_ == nullptr && this->commitId_ == nullptr && this->commitMessage_ == nullptr && this->committedTime_ == nullptr && this->content_ == nullptr
        && this->path_ == nullptr && this->spec_ == nullptr; };
        // authorEmail Field Functions 
        bool hasAuthorEmail() const { return this->authorEmail_ != nullptr;};
        void deleteAuthorEmail() { this->authorEmail_ = nullptr;};
        inline string getAuthorEmail() const { DARABONBA_PTR_GET_DEFAULT(authorEmail_, "") };
        inline SourceFile& setAuthorEmail(string authorEmail) { DARABONBA_PTR_SET_VALUE(authorEmail_, authorEmail) };


        // authorName Field Functions 
        bool hasAuthorName() const { return this->authorName_ != nullptr;};
        void deleteAuthorName() { this->authorName_ = nullptr;};
        inline string getAuthorName() const { DARABONBA_PTR_GET_DEFAULT(authorName_, "") };
        inline SourceFile& setAuthorName(string authorName) { DARABONBA_PTR_SET_VALUE(authorName_, authorName) };


        // commitId Field Functions 
        bool hasCommitId() const { return this->commitId_ != nullptr;};
        void deleteCommitId() { this->commitId_ = nullptr;};
        inline string getCommitId() const { DARABONBA_PTR_GET_DEFAULT(commitId_, "") };
        inline SourceFile& setCommitId(string commitId) { DARABONBA_PTR_SET_VALUE(commitId_, commitId) };


        // commitMessage Field Functions 
        bool hasCommitMessage() const { return this->commitMessage_ != nullptr;};
        void deleteCommitMessage() { this->commitMessage_ = nullptr;};
        inline string getCommitMessage() const { DARABONBA_PTR_GET_DEFAULT(commitMessage_, "") };
        inline SourceFile& setCommitMessage(string commitMessage) { DARABONBA_PTR_SET_VALUE(commitMessage_, commitMessage) };


        // committedTime Field Functions 
        bool hasCommittedTime() const { return this->committedTime_ != nullptr;};
        void deleteCommittedTime() { this->committedTime_ = nullptr;};
        inline int64_t getCommittedTime() const { DARABONBA_PTR_GET_DEFAULT(committedTime_, 0L) };
        inline SourceFile& setCommittedTime(int64_t committedTime) { DARABONBA_PTR_SET_VALUE(committedTime_, committedTime) };


        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline SourceFile& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline SourceFile& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // spec Field Functions 
        bool hasSpec() const { return this->spec_ != nullptr;};
        void deleteSpec() { this->spec_ = nullptr;};
        inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
        inline SourceFile& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


      protected:
        // The email address of the author.
        shared_ptr<string> authorEmail_ {};
        // The name of the author.
        shared_ptr<string> authorName_ {};
        // The ID of the last commit that modified the file.
        shared_ptr<string> commitId_ {};
        // The commit message.
        shared_ptr<string> commitMessage_ {};
        // The commit time in milliseconds.
        shared_ptr<int64_t> committedTime_ {};
        // The script content. This value may be empty.
        shared_ptr<string> content_ {};
        // The path of the file.
        shared_ptr<string> path_ {};
        // The FlowSpec JSON text.
        shared_ptr<string> spec_ {};
      };

      virtual bool empty() const override { return this->logicalName_ == nullptr
        && this->objectId_ == nullptr && this->sourceFile_ == nullptr && this->targetFile_ == nullptr; };
      // logicalName Field Functions 
      bool hasLogicalName() const { return this->logicalName_ != nullptr;};
      void deleteLogicalName() { this->logicalName_ = nullptr;};
      inline string getLogicalName() const { DARABONBA_PTR_GET_DEFAULT(logicalName_, "") };
      inline FileDetails& setLogicalName(string logicalName) { DARABONBA_PTR_SET_VALUE(logicalName_, logicalName) };


      // objectId Field Functions 
      bool hasObjectId() const { return this->objectId_ != nullptr;};
      void deleteObjectId() { this->objectId_ = nullptr;};
      inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
      inline FileDetails& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


      // sourceFile Field Functions 
      bool hasSourceFile() const { return this->sourceFile_ != nullptr;};
      void deleteSourceFile() { this->sourceFile_ = nullptr;};
      inline const FileDetails::SourceFile & getSourceFile() const { DARABONBA_PTR_GET_CONST(sourceFile_, FileDetails::SourceFile) };
      inline FileDetails::SourceFile getSourceFile() { DARABONBA_PTR_GET(sourceFile_, FileDetails::SourceFile) };
      inline FileDetails& setSourceFile(const FileDetails::SourceFile & sourceFile) { DARABONBA_PTR_SET_VALUE(sourceFile_, sourceFile) };
      inline FileDetails& setSourceFile(FileDetails::SourceFile && sourceFile) { DARABONBA_PTR_SET_RVALUE(sourceFile_, sourceFile) };


      // targetFile Field Functions 
      bool hasTargetFile() const { return this->targetFile_ != nullptr;};
      void deleteTargetFile() { this->targetFile_ = nullptr;};
      inline const FileDetails::TargetFile & getTargetFile() const { DARABONBA_PTR_GET_CONST(targetFile_, FileDetails::TargetFile) };
      inline FileDetails::TargetFile getTargetFile() { DARABONBA_PTR_GET(targetFile_, FileDetails::TargetFile) };
      inline FileDetails& setTargetFile(const FileDetails::TargetFile & targetFile) { DARABONBA_PTR_SET_VALUE(targetFile_, targetFile) };
      inline FileDetails& setTargetFile(FileDetails::TargetFile && targetFile) { DARABONBA_PTR_SET_RVALUE(targetFile_, targetFile) };


    protected:
      // The logical identifier of the object.
      shared_ptr<string> logicalName_ {};
      // The UUID of the object. This value may be empty.
      shared_ptr<string> objectId_ {};
      // The source file. This value is empty when the file is deleted.
      shared_ptr<FileDetails::SourceFile> sourceFile_ {};
      // The target file. This value is empty when the file is newly added.
      shared_ptr<FileDetails::TargetFile> targetFile_ {};
    };

    virtual bool empty() const override { return this->fileDetails_ == nullptr
        && this->requestId_ == nullptr; };
    // fileDetails Field Functions 
    bool hasFileDetails() const { return this->fileDetails_ != nullptr;};
    void deleteFileDetails() { this->fileDetails_ = nullptr;};
    inline const vector<ListGitMergeRequestFileDetailsResponseBody::FileDetails> & getFileDetails() const { DARABONBA_PTR_GET_CONST(fileDetails_, vector<ListGitMergeRequestFileDetailsResponseBody::FileDetails>) };
    inline vector<ListGitMergeRequestFileDetailsResponseBody::FileDetails> getFileDetails() { DARABONBA_PTR_GET(fileDetails_, vector<ListGitMergeRequestFileDetailsResponseBody::FileDetails>) };
    inline ListGitMergeRequestFileDetailsResponseBody& setFileDetails(const vector<ListGitMergeRequestFileDetailsResponseBody::FileDetails> & fileDetails) { DARABONBA_PTR_SET_VALUE(fileDetails_, fileDetails) };
    inline ListGitMergeRequestFileDetailsResponseBody& setFileDetails(vector<ListGitMergeRequestFileDetailsResponseBody::FileDetails> && fileDetails) { DARABONBA_PTR_SET_RVALUE(fileDetails_, fileDetails) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListGitMergeRequestFileDetailsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the source and target files. The order is the same as that of the input parameters.
    shared_ptr<vector<ListGitMergeRequestFileDetailsResponseBody::FileDetails>> fileDetails_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
