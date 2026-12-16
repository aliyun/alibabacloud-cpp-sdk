// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDESIGNLOGINTICKETFORPARTNERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEDESIGNLOGINTICKETFORPARTNERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateDesignLoginTicketForPartnerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDesignLoginTicketForPartnerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDesignLoginTicketForPartnerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CreateDesignLoginTicketForPartnerResponseBody() = default ;
    CreateDesignLoginTicketForPartnerResponseBody(const CreateDesignLoginTicketForPartnerResponseBody &) = default ;
    CreateDesignLoginTicketForPartnerResponseBody(CreateDesignLoginTicketForPartnerResponseBody &&) = default ;
    CreateDesignLoginTicketForPartnerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDesignLoginTicketForPartnerResponseBody() = default ;
    CreateDesignLoginTicketForPartnerResponseBody& operator=(const CreateDesignLoginTicketForPartnerResponseBody &) = default ;
    CreateDesignLoginTicketForPartnerResponseBody& operator=(CreateDesignLoginTicketForPartnerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(LoginUrl, loginUrl_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(LoginUrl, loginUrl_);
      };
      Module() = default ;
      Module(const Module &) = default ;
      Module(Module &&) = default ;
      Module(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Module() = default ;
      Module& operator=(const Module &) = default ;
      Module& operator=(Module &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->loginUrl_ == nullptr; };
      // loginUrl Field Functions 
      bool hasLoginUrl() const { return this->loginUrl_ != nullptr;};
      void deleteLoginUrl() { this->loginUrl_ = nullptr;};
      inline string getLoginUrl() const { DARABONBA_PTR_GET_DEFAULT(loginUrl_, "") };
      inline Module& setLoginUrl(string loginUrl) { DARABONBA_PTR_SET_VALUE(loginUrl_, loginUrl) };


    protected:
      // The complete HTTPS password-free login URL of the designer workbench, which includes a short-term ticket. This URL is used for direct browser redirection. Do not record the original URL in logs.
      shared_ptr<string> loginUrl_ {};
    };

    virtual bool empty() const override { return this->module_ == nullptr
        && this->requestId_ == nullptr; };
    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const CreateDesignLoginTicketForPartnerResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, CreateDesignLoginTicketForPartnerResponseBody::Module) };
    inline CreateDesignLoginTicketForPartnerResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, CreateDesignLoginTicketForPartnerResponseBody::Module) };
    inline CreateDesignLoginTicketForPartnerResponseBody& setModule(const CreateDesignLoginTicketForPartnerResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline CreateDesignLoginTicketForPartnerResponseBody& setModule(CreateDesignLoginTicketForPartnerResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateDesignLoginTicketForPartnerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The short-term password-free login information for the designer returned when the link is successfully issued.
    shared_ptr<CreateDesignLoginTicketForPartnerResponseBody::Module> module_ {};
    // The unique identifier of the current OpenAPI request. This ID is used for log troubleshooting and joint debugging.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
