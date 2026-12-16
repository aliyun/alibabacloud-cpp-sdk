// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPLOADPROTECTEDORIGINALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPLOADPROTECTEDORIGINALREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UploadProtectedOriginalRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UploadProtectedOriginalRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UploadProtectedOriginalRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UploadProtectedOriginalRequest() = default ;
    UploadProtectedOriginalRequest(const UploadProtectedOriginalRequest &) = default ;
    UploadProtectedOriginalRequest(UploadProtectedOriginalRequest &&) = default ;
    UploadProtectedOriginalRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UploadProtectedOriginalRequest() = default ;
    UploadProtectedOriginalRequest& operator=(const UploadProtectedOriginalRequest &) = default ;
    UploadProtectedOriginalRequest& operator=(UploadProtectedOriginalRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(contentBase64, contentBase64_);
        DARABONBA_PTR_TO_JSON(fileName, fileName_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(contentBase64, contentBase64_);
        DARABONBA_PTR_FROM_JSON(fileName, fileName_);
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
      virtual bool empty() const override { return this->contentBase64_ == nullptr
        && this->fileName_ == nullptr; };
      // contentBase64 Field Functions 
      bool hasContentBase64() const { return this->contentBase64_ != nullptr;};
      void deleteContentBase64() { this->contentBase64_ = nullptr;};
      inline string getContentBase64() const { DARABONBA_PTR_GET_DEFAULT(contentBase64_, "") };
      inline Body& setContentBase64(string contentBase64) { DARABONBA_PTR_SET_VALUE(contentBase64_, contentBase64) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Body& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    protected:
      // The standard Base64 encoding of the original bytes of the file.
      // 
      // This parameter is required.
      shared_ptr<string> contentBase64_ {};
      // The name and supported extension of the original document.
      // 
      // This parameter is required.
      shared_ptr<string> fileName_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UploadProtectedOriginalRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UploadProtectedOriginalRequest::Body) };
    inline UploadProtectedOriginalRequest::Body getBody() { DARABONBA_PTR_GET(body_, UploadProtectedOriginalRequest::Body) };
    inline UploadProtectedOriginalRequest& setBody(const UploadProtectedOriginalRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UploadProtectedOriginalRequest& setBody(UploadProtectedOriginalRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The content is transmitted in Base64 encoding. The decoded original file size ranges from 1 byte to 8 MiB.
    // 
    // This parameter is required.
    shared_ptr<UploadProtectedOriginalRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
