// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECHUNKSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECHUNKSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UpdateChunksRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateChunksRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateChunksRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UpdateChunksRequest() = default ;
    UpdateChunksRequest(const UpdateChunksRequest &) = default ;
    UpdateChunksRequest(UpdateChunksRequest &&) = default ;
    UpdateChunksRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateChunksRequest() = default ;
    UpdateChunksRequest& operator=(const UpdateChunksRequest &) = default ;
    UpdateChunksRequest& operator=(UpdateChunksRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(chunks, chunks_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(chunks, chunks_);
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
      class Chunks : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Chunks& obj) { 
          DARABONBA_PTR_TO_JSON(chunkSeq, chunkSeq_);
          DARABONBA_PTR_TO_JSON(chunkToken, chunkToken_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, Chunks& obj) { 
          DARABONBA_PTR_FROM_JSON(chunkSeq, chunkSeq_);
          DARABONBA_PTR_FROM_JSON(chunkToken, chunkToken_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        };
        Chunks() = default ;
        Chunks(const Chunks &) = default ;
        Chunks(Chunks &&) = default ;
        Chunks(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Chunks() = default ;
        Chunks& operator=(const Chunks &) = default ;
        Chunks& operator=(Chunks &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->chunkSeq_ == nullptr
        && this->chunkToken_ == nullptr && this->enabled_ == nullptr; };
        // chunkSeq Field Functions 
        bool hasChunkSeq() const { return this->chunkSeq_ != nullptr;};
        void deleteChunkSeq() { this->chunkSeq_ = nullptr;};
        inline int32_t getChunkSeq() const { DARABONBA_PTR_GET_DEFAULT(chunkSeq_, 0) };
        inline Chunks& setChunkSeq(int32_t chunkSeq) { DARABONBA_PTR_SET_VALUE(chunkSeq_, chunkSeq) };


        // chunkToken Field Functions 
        bool hasChunkToken() const { return this->chunkToken_ != nullptr;};
        void deleteChunkToken() { this->chunkToken_ = nullptr;};
        inline string getChunkToken() const { DARABONBA_PTR_GET_DEFAULT(chunkToken_, "") };
        inline Chunks& setChunkToken(string chunkToken) { DARABONBA_PTR_SET_VALUE(chunkToken_, chunkToken) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Chunks& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // The logical sequence number of the chunk within the asset, starting from 1. This number must be returned together with the chunkToken of the item.
        // 
        // This parameter is required.
        shared_ptr<int32_t> chunkSeq_ {};
        // The chunk token returned by the query. Pass this value back as is. If the token has expired at the start of the request, Chunk.VersionConflict is returned.
        // 
        // This parameter is required.
        shared_ptr<string> chunkToken_ {};
        // Specifies whether to enable the chunk. Valid values:
        // - true: Enabled.
        // - false: Disabled.
        // Only the published results determined at the start of the request are modified. Indexes are synchronized asynchronously, and retrieval may experience brief delays.
        // 
        // This parameter is required.
        shared_ptr<bool> enabled_ {};
      };

      virtual bool empty() const override { return this->chunks_ == nullptr; };
      // chunks Field Functions 
      bool hasChunks() const { return this->chunks_ != nullptr;};
      void deleteChunks() { this->chunks_ = nullptr;};
      inline const vector<Body::Chunks> & getChunks() const { DARABONBA_PTR_GET_CONST(chunks_, vector<Body::Chunks>) };
      inline vector<Body::Chunks> getChunks() { DARABONBA_PTR_GET(chunks_, vector<Body::Chunks>) };
      inline Body& setChunks(const vector<Body::Chunks> & chunks) { DARABONBA_PTR_SET_VALUE(chunks_, chunks) };
      inline Body& setChunks(vector<Body::Chunks> && chunks) { DARABONBA_PTR_SET_RVALUE(chunks_, chunks) };


    protected:
      // The list of chunks. 1 to 100 items are supported, and chunkSeq must be unique. All tokens are validated and write targets are fixed based on the published results read at the start of the request.
      // 
      // This parameter is required.
      shared_ptr<vector<Body::Chunks>> chunks_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UpdateChunksRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UpdateChunksRequest::Body) };
    inline UpdateChunksRequest::Body getBody() { DARABONBA_PTR_GET(body_, UpdateChunksRequest::Body) };
    inline UpdateChunksRequest& setBody(const UpdateChunksRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateChunksRequest& setBody(UpdateChunksRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // A maximum of 100 items within the same asset.
    // 
    // This parameter is required.
    shared_ptr<UpdateChunksRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
