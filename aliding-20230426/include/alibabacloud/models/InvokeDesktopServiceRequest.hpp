// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INVOKEDESKTOPSERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INVOKEDESKTOPSERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aliding20230426
{
namespace Models
{
  class InvokeDesktopServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InvokeDesktopServiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accountId, accountId_);
      DARABONBA_PTR_TO_JSON(contentType, contentType_);
      DARABONBA_PTR_TO_JSON(headerJson, headerJson_);
      DARABONBA_PTR_TO_JSON(host, host_);
      DARABONBA_PTR_TO_JSON(method, method_);
      DARABONBA_PTR_TO_JSON(paramJson, paramJson_);
      DARABONBA_PTR_TO_JSON(path, path_);
      DARABONBA_PTR_TO_JSON(sandboxId, sandboxId_);
    };
    friend void from_json(const Darabonba::Json& j, InvokeDesktopServiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accountId, accountId_);
      DARABONBA_PTR_FROM_JSON(contentType, contentType_);
      DARABONBA_PTR_FROM_JSON(headerJson, headerJson_);
      DARABONBA_PTR_FROM_JSON(host, host_);
      DARABONBA_PTR_FROM_JSON(method, method_);
      DARABONBA_PTR_FROM_JSON(paramJson, paramJson_);
      DARABONBA_PTR_FROM_JSON(path, path_);
      DARABONBA_PTR_FROM_JSON(sandboxId, sandboxId_);
    };
    InvokeDesktopServiceRequest() = default ;
    InvokeDesktopServiceRequest(const InvokeDesktopServiceRequest &) = default ;
    InvokeDesktopServiceRequest(InvokeDesktopServiceRequest &&) = default ;
    InvokeDesktopServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InvokeDesktopServiceRequest() = default ;
    InvokeDesktopServiceRequest& operator=(const InvokeDesktopServiceRequest &) = default ;
    InvokeDesktopServiceRequest& operator=(InvokeDesktopServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountId_ == nullptr
        && this->contentType_ == nullptr && this->headerJson_ == nullptr && this->host_ == nullptr && this->method_ == nullptr && this->paramJson_ == nullptr
        && this->path_ == nullptr && this->sandboxId_ == nullptr; };
    // accountId Field Functions 
    bool hasAccountId() const { return this->accountId_ != nullptr;};
    void deleteAccountId() { this->accountId_ = nullptr;};
    inline string getAccountId() const { DARABONBA_PTR_GET_DEFAULT(accountId_, "") };
    inline InvokeDesktopServiceRequest& setAccountId(string accountId) { DARABONBA_PTR_SET_VALUE(accountId_, accountId) };


    // contentType Field Functions 
    bool hasContentType() const { return this->contentType_ != nullptr;};
    void deleteContentType() { this->contentType_ = nullptr;};
    inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
    inline InvokeDesktopServiceRequest& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


    // headerJson Field Functions 
    bool hasHeaderJson() const { return this->headerJson_ != nullptr;};
    void deleteHeaderJson() { this->headerJson_ = nullptr;};
    inline string getHeaderJson() const { DARABONBA_PTR_GET_DEFAULT(headerJson_, "") };
    inline InvokeDesktopServiceRequest& setHeaderJson(string headerJson) { DARABONBA_PTR_SET_VALUE(headerJson_, headerJson) };


    // host Field Functions 
    bool hasHost() const { return this->host_ != nullptr;};
    void deleteHost() { this->host_ = nullptr;};
    inline string getHost() const { DARABONBA_PTR_GET_DEFAULT(host_, "") };
    inline InvokeDesktopServiceRequest& setHost(string host) { DARABONBA_PTR_SET_VALUE(host_, host) };


    // method Field Functions 
    bool hasMethod() const { return this->method_ != nullptr;};
    void deleteMethod() { this->method_ = nullptr;};
    inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
    inline InvokeDesktopServiceRequest& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


    // paramJson Field Functions 
    bool hasParamJson() const { return this->paramJson_ != nullptr;};
    void deleteParamJson() { this->paramJson_ = nullptr;};
    inline string getParamJson() const { DARABONBA_PTR_GET_DEFAULT(paramJson_, "") };
    inline InvokeDesktopServiceRequest& setParamJson(string paramJson) { DARABONBA_PTR_SET_VALUE(paramJson_, paramJson) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline InvokeDesktopServiceRequest& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // sandboxId Field Functions 
    bool hasSandboxId() const { return this->sandboxId_ != nullptr;};
    void deleteSandboxId() { this->sandboxId_ = nullptr;};
    inline string getSandboxId() const { DARABONBA_PTR_GET_DEFAULT(sandboxId_, "") };
    inline InvokeDesktopServiceRequest& setSandboxId(string sandboxId) { DARABONBA_PTR_SET_VALUE(sandboxId_, sandboxId) };


  protected:
    // This parameter is required.
    shared_ptr<string> accountId_ {};
    shared_ptr<string> contentType_ {};
    shared_ptr<string> headerJson_ {};
    shared_ptr<string> host_ {};
    shared_ptr<string> method_ {};
    shared_ptr<string> paramJson_ {};
    shared_ptr<string> path_ {};
    // This parameter is required.
    shared_ptr<string> sandboxId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aliding20230426
#endif
