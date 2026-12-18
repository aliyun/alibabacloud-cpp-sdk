// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHATHEADERS_HPP_
#define ALIBABACLOUD_MODELS_CHATHEADERS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261215
{
namespace Models
{
  class ChatHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChatHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(Accept, accept_);
    };
    friend void from_json(const Darabonba::Json& j, ChatHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(Accept, accept_);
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
        && this->accept_ == nullptr; };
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


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    // 可选。完整 JSON 使用 application/json，流式响应使用 text/event-stream。建议同时显式填写 params.responseStreaming。
    shared_ptr<string> accept_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261215
#endif
