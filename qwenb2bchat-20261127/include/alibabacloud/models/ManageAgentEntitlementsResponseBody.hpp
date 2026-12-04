// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MANAGEAGENTENTITLEMENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MANAGEAGENTENTITLEMENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261127
{
namespace Models
{
  class ManageAgentEntitlementsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ManageAgentEntitlementsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(edition, edition_);
      DARABONBA_PTR_TO_JSON(effective, effective_);
      DARABONBA_PTR_TO_JSON(error, error_);
      DARABONBA_PTR_TO_JSON(status, status_);
    };
    friend void from_json(const Darabonba::Json& j, ManageAgentEntitlementsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(edition, edition_);
      DARABONBA_PTR_FROM_JSON(effective, effective_);
      DARABONBA_PTR_FROM_JSON(error, error_);
      DARABONBA_PTR_FROM_JSON(status, status_);
    };
    ManageAgentEntitlementsResponseBody() = default ;
    ManageAgentEntitlementsResponseBody(const ManageAgentEntitlementsResponseBody &) = default ;
    ManageAgentEntitlementsResponseBody(ManageAgentEntitlementsResponseBody &&) = default ;
    ManageAgentEntitlementsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ManageAgentEntitlementsResponseBody() = default ;
    ManageAgentEntitlementsResponseBody& operator=(const ManageAgentEntitlementsResponseBody &) = default ;
    ManageAgentEntitlementsResponseBody& operator=(ManageAgentEntitlementsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Error : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Error& obj) { 
        DARABONBA_PTR_TO_JSON(code, code_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(requestId, requestId_);
      };
      friend void from_json(const Darabonba::Json& j, Error& obj) { 
        DARABONBA_PTR_FROM_JSON(code, code_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      };
      Error() = default ;
      Error(const Error &) = default ;
      Error(Error &&) = default ;
      Error(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Error() = default ;
      Error& operator=(const Error &) = default ;
      Error& operator=(Error &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Error& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Error& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Error& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    protected:
      // The error code that can be identified by programs.
      // 
      // This parameter is required.
      shared_ptr<string> code_ {};
      // The human-readable error message.
      // 
      // This parameter is required.
      shared_ptr<string> message_ {};
      // The request correlation ID used for troubleshooting.
      // 
      // This parameter is required.
      shared_ptr<string> requestId_ {};
    };

    virtual bool empty() const override { return this->edition_ == nullptr
        && this->effective_ == nullptr && this->error_ == nullptr && this->status_ == nullptr; };
    // edition Field Functions 
    bool hasEdition() const { return this->edition_ != nullptr;};
    void deleteEdition() { this->edition_ = nullptr;};
    inline string getEdition() const { DARABONBA_PTR_GET_DEFAULT(edition_, "") };
    inline ManageAgentEntitlementsResponseBody& setEdition(string edition) { DARABONBA_PTR_SET_VALUE(edition_, edition) };


    // effective Field Functions 
    bool hasEffective() const { return this->effective_ != nullptr;};
    void deleteEffective() { this->effective_ = nullptr;};
    inline bool getEffective() const { DARABONBA_PTR_GET_DEFAULT(effective_, false) };
    inline ManageAgentEntitlementsResponseBody& setEffective(bool effective) { DARABONBA_PTR_SET_VALUE(effective_, effective) };


    // error Field Functions 
    bool hasError() const { return this->error_ != nullptr;};
    void deleteError() { this->error_ = nullptr;};
    inline const ManageAgentEntitlementsResponseBody::Error & getError() const { DARABONBA_PTR_GET_CONST(error_, ManageAgentEntitlementsResponseBody::Error) };
    inline ManageAgentEntitlementsResponseBody::Error getError() { DARABONBA_PTR_GET(error_, ManageAgentEntitlementsResponseBody::Error) };
    inline ManageAgentEntitlementsResponseBody& setError(const ManageAgentEntitlementsResponseBody::Error & error) { DARABONBA_PTR_SET_VALUE(error_, error) };
    inline ManageAgentEntitlementsResponseBody& setError(ManageAgentEntitlementsResponseBody::Error && error) { DARABONBA_PTR_SET_RVALUE(error_, error) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ManageAgentEntitlementsResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The current entitlement edition. A value of `NONE` indicates that there is no current edition.
    // 
    // This parameter is required.
    shared_ptr<string> edition_ {};
    // Indicates whether the current entitlement is available.
    // 
    // This parameter is required.
    shared_ptr<bool> effective_ {};
    // The error details returned when the request fails, including the error code, message, and request correlation ID.
    shared_ptr<ManageAgentEntitlementsResponseBody::Error> error_ {};
    // The current entitlement status.
    // 
    // This parameter is required.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261127
#endif
