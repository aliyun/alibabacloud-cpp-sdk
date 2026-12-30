// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class CheckCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(aliuid, aliuid_);
      DARABONBA_PTR_TO_JSON(code, code_);
    };
    friend void from_json(const Darabonba::Json& j, CheckCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(aliuid, aliuid_);
      DARABONBA_PTR_FROM_JSON(code, code_);
    };
    CheckCodeRequest() = default ;
    CheckCodeRequest(const CheckCodeRequest &) = default ;
    CheckCodeRequest(CheckCodeRequest &&) = default ;
    CheckCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckCodeRequest() = default ;
    CheckCodeRequest& operator=(const CheckCodeRequest &) = default ;
    CheckCodeRequest& operator=(CheckCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aliuid_ == nullptr
        && this->code_ == nullptr; };
    // aliuid Field Functions 
    bool hasAliuid() const { return this->aliuid_ != nullptr;};
    void deleteAliuid() { this->aliuid_ = nullptr;};
    inline int64_t getAliuid() const { DARABONBA_PTR_GET_DEFAULT(aliuid_, 0L) };
    inline CheckCodeRequest& setAliuid(int64_t aliuid) { DARABONBA_PTR_SET_VALUE(aliuid_, aliuid) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CheckCodeRequest& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


  protected:
    // This parameter is required.
    shared_ptr<int64_t> aliuid_ {};
    // This parameter is required.
    shared_ptr<string> code_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
