// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFAILURE_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTFAILURE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictFailure : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictFailure& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(message, message_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictFailure& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(message, message_);
    };
    AlertTargetConflictFailure() = default ;
    AlertTargetConflictFailure(const AlertTargetConflictFailure &) = default ;
    AlertTargetConflictFailure(AlertTargetConflictFailure &&) = default ;
    AlertTargetConflictFailure(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictFailure() = default ;
    AlertTargetConflictFailure& operator=(const AlertTargetConflictFailure &) = default ;
    AlertTargetConflictFailure& operator=(AlertTargetConflictFailure &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline AlertTargetConflictFailure& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline AlertTargetConflictFailure& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


  protected:
    // The security failure code during the detection phase, which is not an API call error code.
    shared_ptr<string> code_ {};
    // The general security failure description, which does not contain customer configurations, SQL statements, URLs, or credentials.
    shared_ptr<string> message_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
