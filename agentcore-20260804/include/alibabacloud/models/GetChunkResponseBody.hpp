// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCHUNKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCHUNKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetChunkResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetChunkResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetChunkResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetChunkResponseBody() = default ;
    GetChunkResponseBody(const GetChunkResponseBody &) = default ;
    GetChunkResponseBody(GetChunkResponseBody &&) = default ;
    GetChunkResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetChunkResponseBody() = default ;
    GetChunkResponseBody& operator=(const GetChunkResponseBody &) = default ;
    GetChunkResponseBody& operator=(GetChunkResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(assetId, assetId_);
        DARABONBA_PTR_TO_JSON(chunkSeq, chunkSeq_);
        DARABONBA_PTR_TO_JSON(chunkSize, chunkSize_);
        DARABONBA_PTR_TO_JSON(chunkToken, chunkToken_);
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
        DARABONBA_PTR_TO_JSON(sourceLocation, sourceLocation_);
        DARABONBA_PTR_TO_JSON(titlePath, titlePath_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(assetId, assetId_);
        DARABONBA_PTR_FROM_JSON(chunkSeq, chunkSeq_);
        DARABONBA_PTR_FROM_JSON(chunkSize, chunkSize_);
        DARABONBA_PTR_FROM_JSON(chunkToken, chunkToken_);
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
        DARABONBA_PTR_FROM_JSON(sourceLocation, sourceLocation_);
        DARABONBA_PTR_FROM_JSON(titlePath, titlePath_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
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
      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->chunkSeq_ == nullptr && this->chunkSize_ == nullptr && this->chunkToken_ == nullptr && this->content_ == nullptr && this->createdAt_ == nullptr
        && this->enabled_ == nullptr && this->fileName_ == nullptr && this->sourceLocation_ == nullptr && this->titlePath_ == nullptr && this->updatedAt_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Data& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // chunkSeq Field Functions 
      bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
      void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
      inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
      inline Data& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


      // chunkSize Field Functions 
      bool hasChunkSize() const { return this->chunkSize_ != nullptr;};
      void deleteChunkSize() { this->chunkSize_ = nullptr;};
      inline int32_t getChunkSize() const { DARABONBA_PTR_GET_DEFAULT(chunkSize_, 0) };
      inline Data& setChunkSize(int32_t chunkSize) { DARABONBA_PTR_SET_VALUE(chunkSize_, chunkSize) };


      // chunkToken Field Functions 
      bool hasChunkToken() const { return this->chunkToken_ != nullptr;};
      void deleteChunkToken() { this->chunkToken_ = nullptr;};
      inline string getChunkToken() const { DARABONBA_PTR_GET_DEFAULT(chunkToken_, "") };
      inline Data& setChunkToken(string chunkToken) { DARABONBA_PTR_SET_VALUE(chunkToken_, chunkToken) };


      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Data& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Data& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Data& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // sourceLocation Field Functions 
      bool hasSourceLocation() const { return this->sourceLocation_ != nullptr;};
      void deleteSourceLocation() { this->sourceLocation_ = nullptr;};
      inline string getSourceLocation() const { DARABONBA_PTR_GET_DEFAULT(sourceLocation_, "") };
      inline Data& setSourceLocation(string sourceLocation) { DARABONBA_PTR_SET_VALUE(sourceLocation_, sourceLocation) };


      // titlePath Field Functions 
      bool hasTitlePath() const { return this->titlePath_ != nullptr;};
      void deleteTitlePath() { this->titlePath_ = nullptr;};
      inline string getTitlePath() const { DARABONBA_PTR_GET_DEFAULT(titlePath_, "") };
      inline Data& setTitlePath(string titlePath) { DARABONBA_PTR_SET_VALUE(titlePath_, titlePath) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    protected:
      // The asset to which the chunk belongs.
      shared_ptr<string> assetId_ {};
      // The 1-based logical sequence number within the published asset. Re-chunking may change the sequence number. You must pass back the chunkToken of this item when editing.
      shared_ptr<int32_t> chunkSeq_ {};
      // The number of UTF-16 code units in the chunk content, following the EB ChunkSize metric.
      shared_ptr<int32_t> chunkSize_ {};
      // The opaque token to be passed back as-is during updates. It is verified against the current published result at the beginning of the request. An error is reported if the token has expired. After a pure enable or disable operation starts, the token does not follow new results of concurrent publishing. Do not parse or generate the token manually.
      shared_ptr<string> chunkToken_ {};
      // The content of the currently published chunk.
      shared_ptr<string> content_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> createdAt_ {};
      // Indicates whether the chunk is enabled. Disabled chunks do not participate in retrieval. Administrative permissions are still required for chunk O&M queries.
      shared_ptr<bool> enabled_ {};
      // The name of the original file corresponding to the published chunk.
      shared_ptr<string> fileName_ {};
      // The location in the original file, following the EB positioning format, such as p.3 for PDF, s.2 for PPT, or the worksheet name for spreadsheets. The previous location is not returned when manual editing invalidates the mapping.
      shared_ptr<string> sourceLocation_ {};
      // The hierarchical title path where the chunk is located. This parameter is not returned if the location cannot be determined.
      shared_ptr<string> titlePath_ {};
      // The creation time in ISO 8601 UTC format.
      shared_ptr<string> updatedAt_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetChunkResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetChunkResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetChunkResponseBody::Data) };
    inline GetChunkResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetChunkResponseBody::Data) };
    inline GetChunkResponseBody& setData(const GetChunkResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetChunkResponseBody& setData(GetChunkResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetChunkResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetChunkResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetChunkResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetChunkResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The stable result code.
    shared_ptr<string> code_ {};
    // The details of the chunk with the specified sequence number in the currently published generation of the asset.
    shared_ptr<GetChunkResponseBody::Data> data_ {};
    // The actual HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The description of the data masking result.
    shared_ptr<string> message_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
