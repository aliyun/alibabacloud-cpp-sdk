// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FINDCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FINDCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class FindCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FindCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
    };
    friend void from_json(const Darabonba::Json& j, FindCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
    };
    FindCodeRequest() = default ;
    FindCodeRequest(const FindCodeRequest &) = default ;
    FindCodeRequest(FindCodeRequest &&) = default ;
    FindCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FindCodeRequest() = default ;
    FindCodeRequest& operator=(const FindCodeRequest &) = default ;
    FindCodeRequest& operator=(FindCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline FindCodeRequest& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


  protected:
    // This parameter is required.
    shared_ptr<string> code_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
