// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGITREPOSITORYLOGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGITREPOSITORYLOGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetGitRepositoryLogResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGitRepositoryLogResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(LogContent, logContent_);
      DARABONBA_PTR_TO_JSON(NextOffset, nextOffset_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalLength, totalLength_);
    };
    friend void from_json(const Darabonba::Json& j, GetGitRepositoryLogResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(LogContent, logContent_);
      DARABONBA_PTR_FROM_JSON(NextOffset, nextOffset_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalLength, totalLength_);
    };
    GetGitRepositoryLogResponseBody() = default ;
    GetGitRepositoryLogResponseBody(const GetGitRepositoryLogResponseBody &) = default ;
    GetGitRepositoryLogResponseBody(GetGitRepositoryLogResponseBody &&) = default ;
    GetGitRepositoryLogResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGitRepositoryLogResponseBody() = default ;
    GetGitRepositoryLogResponseBody& operator=(const GetGitRepositoryLogResponseBody &) = default ;
    GetGitRepositoryLogResponseBody& operator=(GetGitRepositoryLogResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->logContent_ == nullptr
        && this->nextOffset_ == nullptr && this->requestId_ == nullptr && this->totalLength_ == nullptr; };
    // logContent Field Functions 
    bool hasLogContent() const { return this->logContent_ != nullptr;};
    void deleteLogContent() { this->logContent_ = nullptr;};
    inline string getLogContent() const { DARABONBA_PTR_GET_DEFAULT(logContent_, "") };
    inline GetGitRepositoryLogResponseBody& setLogContent(string logContent) { DARABONBA_PTR_SET_VALUE(logContent_, logContent) };


    // nextOffset Field Functions 
    bool hasNextOffset() const { return this->nextOffset_ != nullptr;};
    void deleteNextOffset() { this->nextOffset_ = nullptr;};
    inline int64_t getNextOffset() const { DARABONBA_PTR_GET_DEFAULT(nextOffset_, 0L) };
    inline GetGitRepositoryLogResponseBody& setNextOffset(int64_t nextOffset) { DARABONBA_PTR_SET_VALUE(nextOffset_, nextOffset) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGitRepositoryLogResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalLength Field Functions 
    bool hasTotalLength() const { return this->totalLength_ != nullptr;};
    void deleteTotalLength() { this->totalLength_ = nullptr;};
    inline int64_t getTotalLength() const { DARABONBA_PTR_GET_DEFAULT(totalLength_, 0L) };
    inline GetGitRepositoryLogResponseBody& setTotalLength(int64_t totalLength) { DARABONBA_PTR_SET_VALUE(totalLength_, totalLength) };


  protected:
    // The log text segment.
    shared_ptr<string> logContent_ {};
    // The byte offset for the next read.
    shared_ptr<int64_t> nextOffset_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of bytes of the current log.
    shared_ptr<int64_t> totalLength_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
