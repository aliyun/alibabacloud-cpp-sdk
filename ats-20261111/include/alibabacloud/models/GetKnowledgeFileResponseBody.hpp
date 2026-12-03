// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETKNOWLEDGEFILERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETKNOWLEDGEFILERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetKnowledgeFileResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetKnowledgeFileResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetKnowledgeFileResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetKnowledgeFileResponseBody() = default ;
    GetKnowledgeFileResponseBody(const GetKnowledgeFileResponseBody &) = default ;
    GetKnowledgeFileResponseBody(GetKnowledgeFileResponseBody &&) = default ;
    GetKnowledgeFileResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetKnowledgeFileResponseBody() = default ;
    GetKnowledgeFileResponseBody& operator=(const GetKnowledgeFileResponseBody &) = default ;
    GetKnowledgeFileResponseBody& operator=(GetKnowledgeFileResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Digest, digest_);
        DARABONBA_PTR_TO_JSON(FileId, fileId_);
        DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(ParseStatus, parseStatus_);
        DARABONBA_PTR_TO_JSON(RelativePath, relativePath_);
        DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Digest, digest_);
        DARABONBA_PTR_FROM_JSON(FileId, fileId_);
        DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(ParseStatus, parseStatus_);
        DARABONBA_PTR_FROM_JSON(RelativePath, relativePath_);
        DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->digest_ == nullptr
        && this->fileId_ == nullptr && this->knowledgeBaseId_ == nullptr && this->name_ == nullptr && this->parseStatus_ == nullptr && this->relativePath_ == nullptr
        && this->sizeBytes_ == nullptr && this->status_ == nullptr; };
      // digest Field Functions 
      bool hasDigest() const { return this->digest_ != nullptr;};
      void deleteDigest() { this->digest_ = nullptr;};
      inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
      inline Data& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


      // fileId Field Functions 
      bool hasFileId() const { return this->fileId_ != nullptr;};
      void deleteFileId() { this->fileId_ = nullptr;};
      inline string getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, "") };
      inline Data& setFileId(string fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


      // knowledgeBaseId Field Functions 
      bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
      void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
      inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
      inline Data& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // parseStatus Field Functions 
      bool hasParseStatus() const { return this->parseStatus_ != nullptr;};
      void deleteParseStatus() { this->parseStatus_ = nullptr;};
      inline string getParseStatus() const { DARABONBA_PTR_GET_DEFAULT(parseStatus_, "") };
      inline Data& setParseStatus(string parseStatus) { DARABONBA_PTR_SET_VALUE(parseStatus_, parseStatus) };


      // relativePath Field Functions 
      bool hasRelativePath() const { return this->relativePath_ != nullptr;};
      void deleteRelativePath() { this->relativePath_ = nullptr;};
      inline string getRelativePath() const { DARABONBA_PTR_GET_DEFAULT(relativePath_, "") };
      inline Data& setRelativePath(string relativePath) { DARABONBA_PTR_SET_VALUE(relativePath_, relativePath) };


      // sizeBytes Field Functions 
      bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
      void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
      inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
      inline Data& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // 引用内容的摘要，用于核对所引用的版本。
      shared_ptr<string> digest_ {};
      // 文件 ID。
      // 
      // This parameter is required.
      shared_ptr<string> fileId_ {};
      // 知识库 ID。
      // 
      // This parameter is required.
      shared_ptr<string> knowledgeBaseId_ {};
      // 名称。
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // 上传文件解析任务的状态。
      shared_ptr<string> parseStatus_ {};
      // 相对路径。
      // 
      // This parameter is required.
      shared_ptr<string> relativePath_ {};
      // 内容大小，单位为字节。
      // 
      // This parameter is required.
      shared_ptr<int64_t> sizeBytes_ {};
      // 当前资源或操作的处理状态。
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetKnowledgeFileResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetKnowledgeFileResponseBody::Data) };
    inline GetKnowledgeFileResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetKnowledgeFileResponseBody::Data) };
    inline GetKnowledgeFileResponseBody& setData(const GetKnowledgeFileResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetKnowledgeFileResponseBody& setData(GetKnowledgeFileResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetKnowledgeFileResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<GetKnowledgeFileResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
