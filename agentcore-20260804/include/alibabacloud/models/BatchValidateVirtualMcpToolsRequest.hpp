// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHVALIDATEVIRTUALMCPTOOLSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHVALIDATEVIRTUALMCPTOOLSREQUEST_HPP_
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
  class BatchValidateVirtualMcpToolsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchValidateVirtualMcpToolsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, BatchValidateVirtualMcpToolsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    BatchValidateVirtualMcpToolsRequest() = default ;
    BatchValidateVirtualMcpToolsRequest(const BatchValidateVirtualMcpToolsRequest &) = default ;
    BatchValidateVirtualMcpToolsRequest(BatchValidateVirtualMcpToolsRequest &&) = default ;
    BatchValidateVirtualMcpToolsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchValidateVirtualMcpToolsRequest() = default ;
    BatchValidateVirtualMcpToolsRequest& operator=(const BatchValidateVirtualMcpToolsRequest &) = default ;
    BatchValidateVirtualMcpToolsRequest& operator=(BatchValidateVirtualMcpToolsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(mcpIds, mcpIds_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(mcpIds, mcpIds_);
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
      virtual bool empty() const override { return this->mcpIds_ == nullptr; };
      // mcpIds Field Functions 
      bool hasMcpIds() const { return this->mcpIds_ != nullptr;};
      void deleteMcpIds() { this->mcpIds_ = nullptr;};
      inline const vector<string> & getMcpIds() const { DARABONBA_PTR_GET_CONST(mcpIds_, vector<string>) };
      inline vector<string> getMcpIds() { DARABONBA_PTR_GET(mcpIds_, vector<string>) };
      inline Body& setMcpIds(const vector<string> & mcpIds) { DARABONBA_PTR_SET_VALUE(mcpIds_, mcpIds) };
      inline Body& setMcpIds(vector<string> && mcpIds) { DARABONBA_PTR_SET_RVALUE(mcpIds_, mcpIds) };


    protected:
      // The saved virtual MCP IDs in the current workspace. You can specify 1 to 20 unique IDs. The server validates the IDs based on the saved tool selections, revision numbers, and digest baselines. A single batch can involve up to 10 different source MCPs, and up to 10 sources can be checked concurrently in each round.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> mcpIds_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const BatchValidateVirtualMcpToolsRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, BatchValidateVirtualMcpToolsRequest::Body) };
    inline BatchValidateVirtualMcpToolsRequest::Body getBody() { DARABONBA_PTR_GET(body_, BatchValidateVirtualMcpToolsRequest::Body) };
    inline BatchValidateVirtualMcpToolsRequest& setBody(const BatchValidateVirtualMcpToolsRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline BatchValidateVirtualMcpToolsRequest& setBody(BatchValidateVirtualMcpToolsRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // The batch validation request.
    // 
    // This parameter is required.
    shared_ptr<BatchValidateVirtualMcpToolsRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
