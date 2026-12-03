// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESITEPAIRRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATESITEPAIRRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateSitePairResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSitePairResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PrimarySiteId, primarySiteId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecondarySiteId, secondarySiteId_);
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSitePairResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteId, primarySiteId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteId, secondarySiteId_);
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateSitePairResponseBody() = default ;
    CreateSitePairResponseBody(const CreateSitePairResponseBody &) = default ;
    CreateSitePairResponseBody(CreateSitePairResponseBody &&) = default ;
    CreateSitePairResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSitePairResponseBody() = default ;
    CreateSitePairResponseBody& operator=(const CreateSitePairResponseBody &) = default ;
    CreateSitePairResponseBody& operator=(CreateSitePairResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->primarySiteId_ == nullptr && this->requestId_ == nullptr && this->secondarySiteId_ == nullptr && this->sitePairId_ == nullptr
        && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateSitePairResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateSitePairResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // primarySiteId Field Functions 
    bool hasPrimarySiteId() const { return this->primarySiteId_ != nullptr;};
    void deletePrimarySiteId() { this->primarySiteId_ = nullptr;};
    inline string getPrimarySiteId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteId_, "") };
    inline CreateSitePairResponseBody& setPrimarySiteId(string primarySiteId) { DARABONBA_PTR_SET_VALUE(primarySiteId_, primarySiteId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateSitePairResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // secondarySiteId Field Functions 
    bool hasSecondarySiteId() const { return this->secondarySiteId_ != nullptr;};
    void deleteSecondarySiteId() { this->secondarySiteId_ = nullptr;};
    inline string getSecondarySiteId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteId_, "") };
    inline CreateSitePairResponseBody& setSecondarySiteId(string secondarySiteId) { DARABONBA_PTR_SET_VALUE(secondarySiteId_, secondarySiteId) };


    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline CreateSitePairResponseBody& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateSitePairResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code.
    shared_ptr<string> code_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The ID of the primary site.
    shared_ptr<string> primarySiteId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ID of the secondary site.
    shared_ptr<string> secondarySiteId_ {};
    // The site pair ID.
    shared_ptr<string> sitePairId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
