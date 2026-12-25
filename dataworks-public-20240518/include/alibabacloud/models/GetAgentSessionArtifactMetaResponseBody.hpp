// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTSESSIONARTIFACTMETARESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTSESSIONARTIFACTMETARESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetAgentSessionArtifactMetaResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentSessionArtifactMetaResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(JsonRpcResponse, jsonRpcResponse_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentSessionArtifactMetaResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(JsonRpcResponse, jsonRpcResponse_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAgentSessionArtifactMetaResponseBody() = default ;
    GetAgentSessionArtifactMetaResponseBody(const GetAgentSessionArtifactMetaResponseBody &) = default ;
    GetAgentSessionArtifactMetaResponseBody(GetAgentSessionArtifactMetaResponseBody &&) = default ;
    GetAgentSessionArtifactMetaResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentSessionArtifactMetaResponseBody() = default ;
    GetAgentSessionArtifactMetaResponseBody& operator=(const GetAgentSessionArtifactMetaResponseBody &) = default ;
    GetAgentSessionArtifactMetaResponseBody& operator=(GetAgentSessionArtifactMetaResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class JsonRpcResponse : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const JsonRpcResponse& obj) { 
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Jsonrpc, jsonrpc_);
        DARABONBA_PTR_TO_JSON(Result, result_);
      };
      friend void from_json(const Darabonba::Json& j, JsonRpcResponse& obj) { 
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Jsonrpc, jsonrpc_);
        DARABONBA_PTR_FROM_JSON(Result, result_);
      };
      JsonRpcResponse() = default ;
      JsonRpcResponse(const JsonRpcResponse &) = default ;
      JsonRpcResponse(JsonRpcResponse &&) = default ;
      JsonRpcResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~JsonRpcResponse() = default ;
      JsonRpcResponse& operator=(const JsonRpcResponse &) = default ;
      JsonRpcResponse& operator=(JsonRpcResponse &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Result : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Result& obj) { 
          DARABONBA_PTR_TO_JSON(ArtifactContent, artifactContent_);
          DARABONBA_PTR_TO_JSON(ArtifactId, artifactId_);
          DARABONBA_PTR_TO_JSON(ArtifactName, artifactName_);
          DARABONBA_PTR_TO_JSON(ArtifactPath, artifactPath_);
          DARABONBA_PTR_TO_JSON(ArtifactType, artifactType_);
          DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
          DARABONBA_PTR_TO_JSON(DownloadUrlExpireTime, downloadUrlExpireTime_);
          DARABONBA_PTR_TO_JSON(FileSize, fileSize_);
        };
        friend void from_json(const Darabonba::Json& j, Result& obj) { 
          DARABONBA_PTR_FROM_JSON(ArtifactContent, artifactContent_);
          DARABONBA_PTR_FROM_JSON(ArtifactId, artifactId_);
          DARABONBA_PTR_FROM_JSON(ArtifactName, artifactName_);
          DARABONBA_PTR_FROM_JSON(ArtifactPath, artifactPath_);
          DARABONBA_PTR_FROM_JSON(ArtifactType, artifactType_);
          DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
          DARABONBA_PTR_FROM_JSON(DownloadUrlExpireTime, downloadUrlExpireTime_);
          DARABONBA_PTR_FROM_JSON(FileSize, fileSize_);
        };
        Result() = default ;
        Result(const Result &) = default ;
        Result(Result &&) = default ;
        Result(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Result() = default ;
        Result& operator=(const Result &) = default ;
        Result& operator=(Result &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->artifactContent_ == nullptr
        && this->artifactId_ == nullptr && this->artifactName_ == nullptr && this->artifactPath_ == nullptr && this->artifactType_ == nullptr && this->downloadUrl_ == nullptr
        && this->downloadUrlExpireTime_ == nullptr && this->fileSize_ == nullptr; };
        // artifactContent Field Functions 
        bool hasArtifactContent() const { return this->artifactContent_ != nullptr;};
        void deleteArtifactContent() { this->artifactContent_ = nullptr;};
        inline string getArtifactContent() const { DARABONBA_PTR_GET_DEFAULT(artifactContent_, "") };
        inline Result& setArtifactContent(string artifactContent) { DARABONBA_PTR_SET_VALUE(artifactContent_, artifactContent) };


        // artifactId Field Functions 
        bool hasArtifactId() const { return this->artifactId_ != nullptr;};
        void deleteArtifactId() { this->artifactId_ = nullptr;};
        inline string getArtifactId() const { DARABONBA_PTR_GET_DEFAULT(artifactId_, "") };
        inline Result& setArtifactId(string artifactId) { DARABONBA_PTR_SET_VALUE(artifactId_, artifactId) };


        // artifactName Field Functions 
        bool hasArtifactName() const { return this->artifactName_ != nullptr;};
        void deleteArtifactName() { this->artifactName_ = nullptr;};
        inline string getArtifactName() const { DARABONBA_PTR_GET_DEFAULT(artifactName_, "") };
        inline Result& setArtifactName(string artifactName) { DARABONBA_PTR_SET_VALUE(artifactName_, artifactName) };


        // artifactPath Field Functions 
        bool hasArtifactPath() const { return this->artifactPath_ != nullptr;};
        void deleteArtifactPath() { this->artifactPath_ = nullptr;};
        inline string getArtifactPath() const { DARABONBA_PTR_GET_DEFAULT(artifactPath_, "") };
        inline Result& setArtifactPath(string artifactPath) { DARABONBA_PTR_SET_VALUE(artifactPath_, artifactPath) };


        // artifactType Field Functions 
        bool hasArtifactType() const { return this->artifactType_ != nullptr;};
        void deleteArtifactType() { this->artifactType_ = nullptr;};
        inline string getArtifactType() const { DARABONBA_PTR_GET_DEFAULT(artifactType_, "") };
        inline Result& setArtifactType(string artifactType) { DARABONBA_PTR_SET_VALUE(artifactType_, artifactType) };


        // downloadUrl Field Functions 
        bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
        void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
        inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
        inline Result& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


        // downloadUrlExpireTime Field Functions 
        bool hasDownloadUrlExpireTime() const { return this->downloadUrlExpireTime_ != nullptr;};
        void deleteDownloadUrlExpireTime() { this->downloadUrlExpireTime_ = nullptr;};
        inline string getDownloadUrlExpireTime() const { DARABONBA_PTR_GET_DEFAULT(downloadUrlExpireTime_, "") };
        inline Result& setDownloadUrlExpireTime(string downloadUrlExpireTime) { DARABONBA_PTR_SET_VALUE(downloadUrlExpireTime_, downloadUrlExpireTime) };


        // fileSize Field Functions 
        bool hasFileSize() const { return this->fileSize_ != nullptr;};
        void deleteFileSize() { this->fileSize_ = nullptr;};
        inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
        inline Result& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


      protected:
        // The artifact content.
        shared_ptr<string> artifactContent_ {};
        // The artifact ID, which is consistent with the artifact ID returned by ListAgentSessionArtifacts.
        shared_ptr<string> artifactId_ {};
        // The artifact name.
        shared_ptr<string> artifactName_ {};
        // The artifact path.
        shared_ptr<string> artifactPath_ {};
        // The artifact type, which is usually the file name extension.
        shared_ptr<string> artifactType_ {};
        // The temporary HTTPS download URL issued only when IncludeDownloadUrl is set to true. The URL is valid for 10 minutes. Request a new URL after it expires. Use the URL as is. Do not log or forward it.
        shared_ptr<string> downloadUrl_ {};
        // The expiration time of the download URL in ISO 8601 format in UTC. This parameter is provided only when a download URL is returned.
        shared_ptr<string> downloadUrlExpireTime_ {};
        // The size of the original file, in bytes.
        shared_ptr<int64_t> fileSize_ {};
      };

      virtual bool empty() const override { return this->id_ == nullptr
        && this->jsonrpc_ == nullptr && this->result_ == nullptr; };
      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline JsonRpcResponse& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // jsonrpc Field Functions 
      bool hasJsonrpc() const { return this->jsonrpc_ != nullptr;};
      void deleteJsonrpc() { this->jsonrpc_ = nullptr;};
      inline string getJsonrpc() const { DARABONBA_PTR_GET_DEFAULT(jsonrpc_, "") };
      inline JsonRpcResponse& setJsonrpc(string jsonrpc) { DARABONBA_PTR_SET_VALUE(jsonrpc_, jsonrpc) };


      // result Field Functions 
      bool hasResult() const { return this->result_ != nullptr;};
      void deleteResult() { this->result_ = nullptr;};
      inline const JsonRpcResponse::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, JsonRpcResponse::Result) };
      inline JsonRpcResponse::Result getResult() { DARABONBA_PTR_GET(result_, JsonRpcResponse::Result) };
      inline JsonRpcResponse& setResult(const JsonRpcResponse::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
      inline JsonRpcResponse& setResult(JsonRpcResponse::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


    protected:
      // The ID provided by the requester. This value is returned as-is.
      shared_ptr<string> id_ {};
      // The JSON-RPC version. Fixed at 2.0.
      shared_ptr<string> jsonrpc_ {};
      // The metadata of the model artifact.
      shared_ptr<JsonRpcResponse::Result> result_ {};
    };

    virtual bool empty() const override { return this->jsonRpcResponse_ == nullptr
        && this->requestId_ == nullptr; };
    // jsonRpcResponse Field Functions 
    bool hasJsonRpcResponse() const { return this->jsonRpcResponse_ != nullptr;};
    void deleteJsonRpcResponse() { this->jsonRpcResponse_ = nullptr;};
    inline const GetAgentSessionArtifactMetaResponseBody::JsonRpcResponse & getJsonRpcResponse() const { DARABONBA_PTR_GET_CONST(jsonRpcResponse_, GetAgentSessionArtifactMetaResponseBody::JsonRpcResponse) };
    inline GetAgentSessionArtifactMetaResponseBody::JsonRpcResponse getJsonRpcResponse() { DARABONBA_PTR_GET(jsonRpcResponse_, GetAgentSessionArtifactMetaResponseBody::JsonRpcResponse) };
    inline GetAgentSessionArtifactMetaResponseBody& setJsonRpcResponse(const GetAgentSessionArtifactMetaResponseBody::JsonRpcResponse & jsonRpcResponse) { DARABONBA_PTR_SET_VALUE(jsonRpcResponse_, jsonRpcResponse) };
    inline GetAgentSessionArtifactMetaResponseBody& setJsonRpcResponse(GetAgentSessionArtifactMetaResponseBody::JsonRpcResponse && jsonRpcResponse) { DARABONBA_PTR_SET_RVALUE(jsonRpcResponse_, jsonRpcResponse) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAgentSessionArtifactMetaResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The JSON-RPC response result.
    shared_ptr<GetAgentSessionArtifactMetaResponseBody::JsonRpcResponse> jsonRpcResponse_ {};
    // The `trace_id` of the request. You can use it to correlate with logs.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
