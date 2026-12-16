// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGITREPOSITORYLOGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGITREPOSITORYLOGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetGitRepositoryLogRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGitRepositoryLogRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_TO_JSON(Length, length_);
      DARABONBA_PTR_TO_JSON(Offset, offset_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGitRepositoryLogRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GitRepositoryId, gitRepositoryId_);
      DARABONBA_PTR_FROM_JSON(Length, length_);
      DARABONBA_PTR_FROM_JSON(Offset, offset_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    GetGitRepositoryLogRequest() = default ;
    GetGitRepositoryLogRequest(const GetGitRepositoryLogRequest &) = default ;
    GetGitRepositoryLogRequest(GetGitRepositoryLogRequest &&) = default ;
    GetGitRepositoryLogRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGitRepositoryLogRequest() = default ;
    GetGitRepositoryLogRequest& operator=(const GetGitRepositoryLogRequest &) = default ;
    GetGitRepositoryLogRequest& operator=(GetGitRepositoryLogRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gitRepositoryId_ == nullptr
        && this->length_ == nullptr && this->offset_ == nullptr && this->projectId_ == nullptr; };
    // gitRepositoryId Field Functions 
    bool hasGitRepositoryId() const { return this->gitRepositoryId_ != nullptr;};
    void deleteGitRepositoryId() { this->gitRepositoryId_ = nullptr;};
    inline string getGitRepositoryId() const { DARABONBA_PTR_GET_DEFAULT(gitRepositoryId_, "") };
    inline GetGitRepositoryLogRequest& setGitRepositoryId(string gitRepositoryId) { DARABONBA_PTR_SET_VALUE(gitRepositoryId_, gitRepositoryId) };


    // length Field Functions 
    bool hasLength() const { return this->length_ != nullptr;};
    void deleteLength() { this->length_ = nullptr;};
    inline int32_t getLength() const { DARABONBA_PTR_GET_DEFAULT(length_, 0) };
    inline GetGitRepositoryLogRequest& setLength(int32_t length) { DARABONBA_PTR_SET_VALUE(length_, length) };


    // offset Field Functions 
    bool hasOffset() const { return this->offset_ != nullptr;};
    void deleteOffset() { this->offset_ = nullptr;};
    inline int64_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0L) };
    inline GetGitRepositoryLogRequest& setOffset(int64_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetGitRepositoryLogRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The Git repository configuration ID.
    // 
    // This parameter is required.
    shared_ptr<string> gitRepositoryId_ {};
    // The number of bytes to read, up to 256 KB.
    shared_ptr<int32_t> length_ {};
    // The starting byte offset.
    shared_ptr<int64_t> offset_ {};
    // The workspace ID, used for execution context and permission validation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
