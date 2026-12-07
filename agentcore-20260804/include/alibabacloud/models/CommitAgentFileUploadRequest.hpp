// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COMMITAGENTFILEUPLOADREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COMMITAGENTFILEUPLOADREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CommitAgentFileUploadRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CommitAgentFileUploadRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(serviceEndpointId, serviceEndpointId_);
    };
    friend void from_json(const Darabonba::Json& j, CommitAgentFileUploadRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(serviceEndpointId, serviceEndpointId_);
    };
    CommitAgentFileUploadRequest() = default ;
    CommitAgentFileUploadRequest(const CommitAgentFileUploadRequest &) = default ;
    CommitAgentFileUploadRequest(CommitAgentFileUploadRequest &&) = default ;
    CommitAgentFileUploadRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CommitAgentFileUploadRequest() = default ;
    CommitAgentFileUploadRequest& operator=(const CommitAgentFileUploadRequest &) = default ;
    CommitAgentFileUploadRequest& operator=(CommitAgentFileUploadRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(receipt, receipt_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(receipt, receipt_);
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
      virtual bool empty() const override { return this->receipt_ == nullptr; };
      // receipt Field Functions 
      bool hasReceipt() const { return this->receipt_ != nullptr;};
      void deleteReceipt() { this->receipt_ = nullptr;};
      inline string getReceipt() const { DARABONBA_PTR_GET_DEFAULT(receipt_, "") };
      inline Body& setReceipt(string receipt) { DARABONBA_PTR_SET_VALUE(receipt_, receipt) };


    protected:
      // The staging credential of the current upload session. Pass it back as is when submitting the publish request after a direct file upload.
      // 
      // This parameter is required.
      shared_ptr<string> receipt_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->serviceEndpointId_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CommitAgentFileUploadRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CommitAgentFileUploadRequest::Body) };
    inline CommitAgentFileUploadRequest::Body getBody() { DARABONBA_PTR_GET(body_, CommitAgentFileUploadRequest::Body) };
    inline CommitAgentFileUploadRequest& setBody(const CommitAgentFileUploadRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CommitAgentFileUploadRequest& setBody(CommitAgentFileUploadRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // serviceEndpointId Field Functions 
    bool hasServiceEndpointId() const { return this->serviceEndpointId_ != nullptr;};
    void deleteServiceEndpointId() { this->serviceEndpointId_ = nullptr;};
    inline string getServiceEndpointId() const { DARABONBA_PTR_GET_DEFAULT(serviceEndpointId_, "") };
    inline CommitAgentFileUploadRequest& setServiceEndpointId(string serviceEndpointId) { DARABONBA_PTR_SET_VALUE(serviceEndpointId_, serviceEndpointId) };


  protected:
    // The request parameters for submitting an agent file upload.
    // 
    // This parameter is required.
    shared_ptr<CommitAgentFileUploadRequest::Body> body_ {};
    // The optional service endpoint ID. If omitted, the workspace of the current agent is selected. If specified, the file space of the endpoint is selected. The space used during submission is the same as the one used when the upload session was created.
    shared_ptr<string> serviceEndpointId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
