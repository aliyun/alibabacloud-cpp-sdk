// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHATHEADERS_HPP_
#define ALIBABACLOUD_MODELS_CHATHEADERS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261127
{
namespace Models
{
  class ChatHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChatHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(Accept, accept_);
      DARABONBA_PTR_TO_JSON(X-DashScope-SSE, xDashScopeSSE_);
      DARABONBA_PTR_TO_JSON(X-GW-Access, xGWAccess_);
      DARABONBA_PTR_TO_JSON(X-GW-Nonce, xGWNonce_);
      DARABONBA_PTR_TO_JSON(X-GW-Protocol, xGWProtocol_);
      DARABONBA_PTR_TO_JSON(X-GW-Signature, xGWSignature_);
      DARABONBA_PTR_TO_JSON(X-GW-Timestamp, xGWTimestamp_);
      DARABONBA_PTR_TO_JSON(X-Request-Id, xRequestId_);
    };
    friend void from_json(const Darabonba::Json& j, ChatHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(Accept, accept_);
      DARABONBA_PTR_FROM_JSON(X-DashScope-SSE, xDashScopeSSE_);
      DARABONBA_PTR_FROM_JSON(X-GW-Access, xGWAccess_);
      DARABONBA_PTR_FROM_JSON(X-GW-Nonce, xGWNonce_);
      DARABONBA_PTR_FROM_JSON(X-GW-Protocol, xGWProtocol_);
      DARABONBA_PTR_FROM_JSON(X-GW-Signature, xGWSignature_);
      DARABONBA_PTR_FROM_JSON(X-GW-Timestamp, xGWTimestamp_);
      DARABONBA_PTR_FROM_JSON(X-Request-Id, xRequestId_);
    };
    ChatHeaders() = default ;
    ChatHeaders(const ChatHeaders &) = default ;
    ChatHeaders(ChatHeaders &&) = default ;
    ChatHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChatHeaders() = default ;
    ChatHeaders& operator=(const ChatHeaders &) = default ;
    ChatHeaders& operator=(ChatHeaders &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonHeaders_ == nullptr
        && this->accept_ == nullptr && this->xDashScopeSSE_ == nullptr && this->xGWAccess_ == nullptr && this->xGWNonce_ == nullptr && this->xGWProtocol_ == nullptr
        && this->xGWSignature_ == nullptr && this->xGWTimestamp_ == nullptr && this->xRequestId_ == nullptr; };
    // commonHeaders Field Functions 
    bool hasCommonHeaders() const { return this->commonHeaders_ != nullptr;};
    void deleteCommonHeaders() { this->commonHeaders_ = nullptr;};
    inline const map<string, string> & getCommonHeaders() const { DARABONBA_PTR_GET_CONST(commonHeaders_, map<string, string>) };
    inline map<string, string> getCommonHeaders() { DARABONBA_PTR_GET(commonHeaders_, map<string, string>) };
    inline ChatHeaders& setCommonHeaders(const map<string, string> & commonHeaders) { DARABONBA_PTR_SET_VALUE(commonHeaders_, commonHeaders) };
    inline ChatHeaders& setCommonHeaders(map<string, string> && commonHeaders) { DARABONBA_PTR_SET_RVALUE(commonHeaders_, commonHeaders) };


    // accept Field Functions 
    bool hasAccept() const { return this->accept_ != nullptr;};
    void deleteAccept() { this->accept_ = nullptr;};
    inline string getAccept() const { DARABONBA_PTR_GET_DEFAULT(accept_, "") };
    inline ChatHeaders& setAccept(string accept) { DARABONBA_PTR_SET_VALUE(accept_, accept) };


    // xDashScopeSSE Field Functions 
    bool hasXDashScopeSSE() const { return this->xDashScopeSSE_ != nullptr;};
    void deleteXDashScopeSSE() { this->xDashScopeSSE_ = nullptr;};
    inline string getXDashScopeSSE() const { DARABONBA_PTR_GET_DEFAULT(xDashScopeSSE_, "") };
    inline ChatHeaders& setXDashScopeSSE(string xDashScopeSSE) { DARABONBA_PTR_SET_VALUE(xDashScopeSSE_, xDashScopeSSE) };


    // xGWAccess Field Functions 
    bool hasXGWAccess() const { return this->xGWAccess_ != nullptr;};
    void deleteXGWAccess() { this->xGWAccess_ = nullptr;};
    inline string getXGWAccess() const { DARABONBA_PTR_GET_DEFAULT(xGWAccess_, "") };
    inline ChatHeaders& setXGWAccess(string xGWAccess) { DARABONBA_PTR_SET_VALUE(xGWAccess_, xGWAccess) };


    // xGWNonce Field Functions 
    bool hasXGWNonce() const { return this->xGWNonce_ != nullptr;};
    void deleteXGWNonce() { this->xGWNonce_ = nullptr;};
    inline string getXGWNonce() const { DARABONBA_PTR_GET_DEFAULT(xGWNonce_, "") };
    inline ChatHeaders& setXGWNonce(string xGWNonce) { DARABONBA_PTR_SET_VALUE(xGWNonce_, xGWNonce) };


    // xGWProtocol Field Functions 
    bool hasXGWProtocol() const { return this->xGWProtocol_ != nullptr;};
    void deleteXGWProtocol() { this->xGWProtocol_ = nullptr;};
    inline string getXGWProtocol() const { DARABONBA_PTR_GET_DEFAULT(xGWProtocol_, "") };
    inline ChatHeaders& setXGWProtocol(string xGWProtocol) { DARABONBA_PTR_SET_VALUE(xGWProtocol_, xGWProtocol) };


    // xGWSignature Field Functions 
    bool hasXGWSignature() const { return this->xGWSignature_ != nullptr;};
    void deleteXGWSignature() { this->xGWSignature_ = nullptr;};
    inline string getXGWSignature() const { DARABONBA_PTR_GET_DEFAULT(xGWSignature_, "") };
    inline ChatHeaders& setXGWSignature(string xGWSignature) { DARABONBA_PTR_SET_VALUE(xGWSignature_, xGWSignature) };


    // xGWTimestamp Field Functions 
    bool hasXGWTimestamp() const { return this->xGWTimestamp_ != nullptr;};
    void deleteXGWTimestamp() { this->xGWTimestamp_ = nullptr;};
    inline string getXGWTimestamp() const { DARABONBA_PTR_GET_DEFAULT(xGWTimestamp_, "") };
    inline ChatHeaders& setXGWTimestamp(string xGWTimestamp) { DARABONBA_PTR_SET_VALUE(xGWTimestamp_, xGWTimestamp) };


    // xRequestId Field Functions 
    bool hasXRequestId() const { return this->xRequestId_ != nullptr;};
    void deleteXRequestId() { this->xRequestId_ = nullptr;};
    inline string getXRequestId() const { DARABONBA_PTR_GET_DEFAULT(xRequestId_, "") };
    inline ChatHeaders& setXRequestId(string xRequestId) { DARABONBA_PTR_SET_VALUE(xRequestId_, xRequestId) };


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    // Optional. You can pass application/json for a complete JSON response or text/event-stream for SSE. The client must specify the response format by using the boolean parameter params.responseStreaming in the body.
    shared_ptr<string> accept_ {};
    // Optional. A value of enable indicates SSE. For each request, you must explicitly specify the boolean parameter params.responseStreaming in the body. This header does not replace X-GW-Protocol or the X-GW signature.
    shared_ptr<string> xDashScopeSSE_ {};
    // Required. The business gateway AK issued by the service provider, which is used to identify the tenant and business credentials. It is not the Alibaba Cloud AK used for POP authentication. Pass only one non-empty value each time. The business SK is used only on the client side to calculate the signature and is not sent with the request.
    // 
    // This parameter is required.
    shared_ptr<string> xGWAccess_ {};
    // Required. A unique and non-empty random string for each attempt, such as a UUID. Old signatures cannot be replayed. Regenerate the nonce, timestamp, and signature for retries.
    // 
    // This parameter is required.
    shared_ptr<string> xGWNonce_ {};
    // For lower camel case requests and responses in this document, you must explicitly pass aliyun-roa, and pass it only once. If omitted, the legacy protocol is selected, and you cannot directly copy the lower camel case body. This header does not participate in the business HMAC and does not replace POP authentication or X-GW-* business signatures.
    shared_ptr<string> xGWProtocol_ {};
    // Required. A 64-character lowercase hexadecimal HMAC-SHA256 signature calculated by using the business gateway SK. The six segments are concatenated with line feeds without a trailing line feed: METHOD, PATH, CANONICAL_QUERY, BODY_SHA256_HEX, TIMESTAMP, and NONCE. The original query string is split by &, empty items are removed, and the items are sorted in lexicographical order without decoding or re-encoding. The body is digested based on the actual UTF-8 bytes sent. For specific dual-signature examples, see the API operation description.
    // 
    // This parameter is required.
    shared_ptr<string> xGWSignature_ {};
    // Required. A numeric string representing the current Unix millisecond timestamp. The valid time window depends on the credential configuration. The signature canonical string uses the exact same string as this header. Regenerate the timestamp, nonce, and signature for each retry.
    // 
    // This parameter is required.
    shared_ptr<string> xGWTimestamp_ {};
    // Required. Exactly one value is allowed, and it must be exactly the same as communication.requestId. The format is [A-Za-z0-9._:-]{1,128}. The reserved prefix gw-ingress- is not allowed. Example: chat-20261118-001. This is a business correlation ID and does not guarantee that a repeated request is executed only once.
    // 
    // This parameter is required.
    shared_ptr<string> xRequestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261127
#endif
