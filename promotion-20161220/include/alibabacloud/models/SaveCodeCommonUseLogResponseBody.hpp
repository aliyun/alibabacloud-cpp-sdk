// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVECODECOMMONUSELOGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SAVECODECOMMONUSELOGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Promotion20161220
{
namespace Models
{
  class SaveCodeCommonUseLogResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveCodeCommonUseLogResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(msg, msg_);
    };
    friend void from_json(const Darabonba::Json& j, SaveCodeCommonUseLogResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(msg, msg_);
    };
    SaveCodeCommonUseLogResponseBody() = default ;
    SaveCodeCommonUseLogResponseBody(const SaveCodeCommonUseLogResponseBody &) = default ;
    SaveCodeCommonUseLogResponseBody(SaveCodeCommonUseLogResponseBody &&) = default ;
    SaveCodeCommonUseLogResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveCodeCommonUseLogResponseBody() = default ;
    SaveCodeCommonUseLogResponseBody& operator=(const SaveCodeCommonUseLogResponseBody &) = default ;
    SaveCodeCommonUseLogResponseBody& operator=(SaveCodeCommonUseLogResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->msg_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SaveCodeCommonUseLogResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline bool getData() const { DARABONBA_PTR_GET_DEFAULT(data_, false) };
    inline SaveCodeCommonUseLogResponseBody& setData(bool data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline SaveCodeCommonUseLogResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


  protected:
    shared_ptr<string> code_ {};
    shared_ptr<bool> data_ {};
    shared_ptr<string> msg_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Promotion20161220
#endif
