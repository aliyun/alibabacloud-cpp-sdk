// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTSESSIONARTIFACTMETAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTSESSIONARTIFACTMETAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class GetAgentSessionArtifactMetaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentSessionArtifactMetaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Jsonrpc, jsonrpc_);
      DARABONBA_PTR_TO_JSON(Params, params_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentSessionArtifactMetaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Jsonrpc, jsonrpc_);
      DARABONBA_PTR_FROM_JSON(Params, params_);
    };
    GetAgentSessionArtifactMetaRequest() = default ;
    GetAgentSessionArtifactMetaRequest(const GetAgentSessionArtifactMetaRequest &) = default ;
    GetAgentSessionArtifactMetaRequest(GetAgentSessionArtifactMetaRequest &&) = default ;
    GetAgentSessionArtifactMetaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentSessionArtifactMetaRequest() = default ;
    GetAgentSessionArtifactMetaRequest& operator=(const GetAgentSessionArtifactMetaRequest &) = default ;
    GetAgentSessionArtifactMetaRequest& operator=(GetAgentSessionArtifactMetaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Params : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Params& obj) { 
        DARABONBA_PTR_TO_JSON(ArtifactPath, artifactPath_);
        DARABONBA_PTR_TO_JSON(IncludeContent, includeContent_);
        DARABONBA_PTR_TO_JSON(IncludeDownloadUrl, includeDownloadUrl_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      };
      friend void from_json(const Darabonba::Json& j, Params& obj) { 
        DARABONBA_PTR_FROM_JSON(ArtifactPath, artifactPath_);
        DARABONBA_PTR_FROM_JSON(IncludeContent, includeContent_);
        DARABONBA_PTR_FROM_JSON(IncludeDownloadUrl, includeDownloadUrl_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      };
      Params() = default ;
      Params(const Params &) = default ;
      Params(Params &&) = default ;
      Params(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Params() = default ;
      Params& operator=(const Params &) = default ;
      Params& operator=(Params &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->artifactPath_ == nullptr
        && this->includeContent_ == nullptr && this->includeDownloadUrl_ == nullptr && this->sessionId_ == nullptr; };
      // artifactPath Field Functions 
      bool hasArtifactPath() const { return this->artifactPath_ != nullptr;};
      void deleteArtifactPath() { this->artifactPath_ = nullptr;};
      inline string getArtifactPath() const { DARABONBA_PTR_GET_DEFAULT(artifactPath_, "") };
      inline Params& setArtifactPath(string artifactPath) { DARABONBA_PTR_SET_VALUE(artifactPath_, artifactPath) };


      // includeContent Field Functions 
      bool hasIncludeContent() const { return this->includeContent_ != nullptr;};
      void deleteIncludeContent() { this->includeContent_ = nullptr;};
      inline bool getIncludeContent() const { DARABONBA_PTR_GET_DEFAULT(includeContent_, false) };
      inline Params& setIncludeContent(bool includeContent) { DARABONBA_PTR_SET_VALUE(includeContent_, includeContent) };


      // includeDownloadUrl Field Functions 
      bool hasIncludeDownloadUrl() const { return this->includeDownloadUrl_ != nullptr;};
      void deleteIncludeDownloadUrl() { this->includeDownloadUrl_ = nullptr;};
      inline bool getIncludeDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(includeDownloadUrl_, false) };
      inline Params& setIncludeDownloadUrl(bool includeDownloadUrl) { DARABONBA_PTR_SET_VALUE(includeDownloadUrl_, includeDownloadUrl) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Params& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    protected:
      // The artifact path. This parameter is required.
      shared_ptr<string> artifactPath_ {};
      // Specifies whether to include the content. Default value: true. If both optional parameters are omitted, the original content reading method is retained. Set this parameter to false and omit IncludeDownloadUrl when only metadata is required.
      shared_ptr<bool> includeContent_ {};
      // Specifies whether to issue a temporary download URL for the current file. Default value: false. Set this parameter to true and set IncludeContent to false when downloading binary files.
      shared_ptr<bool> includeDownloadUrl_ {};
      // The session ID. This parameter is required.
      shared_ptr<string> sessionId_ {};
    };

    virtual bool empty() const override { return this->id_ == nullptr
        && this->jsonrpc_ == nullptr && this->params_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline GetAgentSessionArtifactMetaRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // jsonrpc Field Functions 
    bool hasJsonrpc() const { return this->jsonrpc_ != nullptr;};
    void deleteJsonrpc() { this->jsonrpc_ = nullptr;};
    inline string getJsonrpc() const { DARABONBA_PTR_GET_DEFAULT(jsonrpc_, "") };
    inline GetAgentSessionArtifactMetaRequest& setJsonrpc(string jsonrpc) { DARABONBA_PTR_SET_VALUE(jsonrpc_, jsonrpc) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline const GetAgentSessionArtifactMetaRequest::Params & getParams() const { DARABONBA_PTR_GET_CONST(params_, GetAgentSessionArtifactMetaRequest::Params) };
    inline GetAgentSessionArtifactMetaRequest::Params getParams() { DARABONBA_PTR_GET(params_, GetAgentSessionArtifactMetaRequest::Params) };
    inline GetAgentSessionArtifactMetaRequest& setParams(const GetAgentSessionArtifactMetaRequest::Params & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
    inline GetAgentSessionArtifactMetaRequest& setParams(GetAgentSessionArtifactMetaRequest::Params && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


  protected:
    // The ID provided by the requester. This value is returned as-is.
    shared_ptr<string> id_ {};
    // The JSON-RPC version. Fixed at 2.0.
    shared_ptr<string> jsonrpc_ {};
    // The business parameters.
    shared_ptr<GetAgentSessionArtifactMetaRequest::Params> params_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
