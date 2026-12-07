// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COMPLETEASSETUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COMPLETEASSETUPLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CompleteAssetUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CompleteAssetUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, CompleteAssetUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    CompleteAssetUploadRequest() = default ;
    CompleteAssetUploadRequest(const CompleteAssetUploadRequest &) = default ;
    CompleteAssetUploadRequest(CompleteAssetUploadRequest &&) = default ;
    CompleteAssetUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CompleteAssetUploadRequest() = default ;
    CompleteAssetUploadRequest& operator=(const CompleteAssetUploadRequest &) = default ;
    CompleteAssetUploadRequest& operator=(CompleteAssetUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(uploadId, uploadId_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(uploadId, uploadId_);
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
      virtual bool empty() const override { return this->uploadId_ == nullptr; };
      // uploadId Field Functions 
      bool hasUploadId() const { return this->uploadId_ != nullptr;};
      void deleteUploadId() { this->uploadId_ = nullptr;};
      inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
      inline Body& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


    protected:
      // The uploadId returned by BeginAssetUpload. It must match the current upload session and the current upload target generation of the asset.
      // 
      // This parameter is required.
      shared_ptr<string> uploadId_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CompleteAssetUploadRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CompleteAssetUploadRequest::Body) };
    inline CompleteAssetUploadRequest::Body getBody() { DARABONBA_PTR_GET(body_, CompleteAssetUploadRequest::Body) };
    inline CompleteAssetUploadRequest& setBody(const CompleteAssetUploadRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CompleteAssetUploadRequest& setBody(CompleteAssetUploadRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // Explicitly specifies the upload session returned by BeginAssetUpload to prevent delayed confirmations from affecting subsequent uploads.
    // 
    // This parameter is required.
    shared_ptr<CompleteAssetUploadRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
