// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECHUNKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECHUNKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UpdateChunkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateChunkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateChunkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    UpdateChunkRequest() = default ;
    UpdateChunkRequest(const UpdateChunkRequest &) = default ;
    UpdateChunkRequest(UpdateChunkRequest &&) = default ;
    UpdateChunkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateChunkRequest() = default ;
    UpdateChunkRequest& operator=(const UpdateChunkRequest &) = default ;
    UpdateChunkRequest& operator=(UpdateChunkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(chunkToken, chunkToken_);
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(chunkToken, chunkToken_);
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->chunkToken_ == nullptr
        && this->content_ == nullptr && this->enabled_ == nullptr; };
      // chunkToken Field Functions 
      bool hasChunkToken() const { return this->chunkToken_ != nullptr;};
      void deleteChunkToken() { this->chunkToken_ = nullptr;};
      inline string getChunkToken() const { DARABONBA_PTR_GET_DEFAULT(chunkToken_, "") };
      inline Body& setChunkToken(string chunkToken) { DARABONBA_PTR_SET_VALUE(chunkToken_, chunkToken) };


      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Body& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Body& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    protected:
      // Pass back the chunkToken returned by GetChunk, ListChunks, or SearchKnowledgeBase as is. Do not parse or generate it yourself. If the token expires at the beginning of the request, Chunk.VersionConflict is returned.
      // 
      // This parameter is required.
      shared_ptr<string> chunkToken_ {};
      // Replaces the chunk content. The maximum length is 32,768 characters. Affected vectors are regenerated before a new generation is published. If this parameter is omitted, the original content is retained.
      shared_ptr<string> content_ {};
      // Specifies whether to enable the chunk. Valid values:
      // - true: Enabled.
      // - false: Disabled.
      // Enabling or disabling only modifies the published results determined at the beginning of the request. New results published during this process are not followed. Indexes are synchronized asynchronously, which may cause a brief delay in retrieval. If this parameter is omitted, the original enabled status is retained.
      shared_ptr<bool> enabled_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->clientToken_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UpdateChunkRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UpdateChunkRequest::Body) };
    inline UpdateChunkRequest::Body getBody() { DARABONBA_PTR_GET(body_, UpdateChunkRequest::Body) };
    inline UpdateChunkRequest& setBody(const UpdateChunkRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateChunkRequest& setBody(UpdateChunkRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateChunkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // You must provide the chunkToken and at least one of the content or enabled parameters.
    // 
    // This parameter is required.
    shared_ptr<UpdateChunkRequest::Body> body_ {};
    // Required when modifying the content. It is used for idempotent retries of asynchronous editing and is not used as a query parameter for GetAsset. If the same token is used with different parameters, IdempotencyConflict is returned. This parameter can be omitted when only the enabled status is modified, and no asynchronous receipt is created.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
