// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAGENTFILEUPLOADHEADERS_HPP_
#define ALIBABACLOUD_MODELS_CREATEAGENTFILEUPLOADHEADERS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateAgentFileUploadHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAgentFileUploadHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(Idempotency-Key, idempotencyKey_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAgentFileUploadHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(Idempotency-Key, idempotencyKey_);
    };
    CreateAgentFileUploadHeaders() = default ;
    CreateAgentFileUploadHeaders(const CreateAgentFileUploadHeaders &) = default ;
    CreateAgentFileUploadHeaders(CreateAgentFileUploadHeaders &&) = default ;
    CreateAgentFileUploadHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAgentFileUploadHeaders() = default ;
    CreateAgentFileUploadHeaders& operator=(const CreateAgentFileUploadHeaders &) = default ;
    CreateAgentFileUploadHeaders& operator=(CreateAgentFileUploadHeaders &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonHeaders_ == nullptr
        && this->idempotencyKey_ == nullptr; };
    // commonHeaders Field Functions 
    bool hasCommonHeaders() const { return this->commonHeaders_ != nullptr;};
    void deleteCommonHeaders() { this->commonHeaders_ = nullptr;};
    inline const map<string, string> & getCommonHeaders() const { DARABONBA_PTR_GET_CONST(commonHeaders_, map<string, string>) };
    inline map<string, string> getCommonHeaders() { DARABONBA_PTR_GET(commonHeaders_, map<string, string>) };
    inline CreateAgentFileUploadHeaders& setCommonHeaders(const map<string, string> & commonHeaders) { DARABONBA_PTR_SET_VALUE(commonHeaders_, commonHeaders) };
    inline CreateAgentFileUploadHeaders& setCommonHeaders(map<string, string> && commonHeaders) { DARABONBA_PTR_SET_RVALUE(commonHeaders_, commonHeaders) };


    // idempotencyKey Field Functions 
    bool hasIdempotencyKey() const { return this->idempotencyKey_ != nullptr;};
    void deleteIdempotencyKey() { this->idempotencyKey_ = nullptr;};
    inline string getIdempotencyKey() const { DARABONBA_PTR_GET_DEFAULT(idempotencyKey_, "") };
    inline CreateAgentFileUploadHeaders& setIdempotencyKey(string idempotencyKey) { DARABONBA_PTR_SET_VALUE(idempotencyKey_, idempotencyKey) };


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    // The idempotency key for this operation. When retrying a timed-out request, reuse the original key and parameters.
    // 
    // This parameter is required.
    shared_ptr<string> idempotencyKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
