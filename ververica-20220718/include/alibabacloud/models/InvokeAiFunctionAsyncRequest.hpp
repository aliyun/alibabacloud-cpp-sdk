// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INVOKEAIFUNCTIONASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INVOKEAIFUNCTIONASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class InvokeAiFunctionAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InvokeAiFunctionAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(functionVersion, functionVersion_);
      DARABONBA_PTR_TO_JSON(inputs, inputs_);
    };
    friend void from_json(const Darabonba::Json& j, InvokeAiFunctionAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(functionVersion, functionVersion_);
      DARABONBA_PTR_FROM_JSON(inputs, inputs_);
    };
    InvokeAiFunctionAsyncRequest() = default ;
    InvokeAiFunctionAsyncRequest(const InvokeAiFunctionAsyncRequest &) = default ;
    InvokeAiFunctionAsyncRequest(InvokeAiFunctionAsyncRequest &&) = default ;
    InvokeAiFunctionAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InvokeAiFunctionAsyncRequest() = default ;
    InvokeAiFunctionAsyncRequest& operator=(const InvokeAiFunctionAsyncRequest &) = default ;
    InvokeAiFunctionAsyncRequest& operator=(InvokeAiFunctionAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->functionVersion_ == nullptr
        && this->inputs_ == nullptr; };
    // functionVersion Field Functions 
    bool hasFunctionVersion() const { return this->functionVersion_ != nullptr;};
    void deleteFunctionVersion() { this->functionVersion_ = nullptr;};
    inline string getFunctionVersion() const { DARABONBA_PTR_GET_DEFAULT(functionVersion_, "") };
    inline InvokeAiFunctionAsyncRequest& setFunctionVersion(string functionVersion) { DARABONBA_PTR_SET_VALUE(functionVersion_, functionVersion) };


    // inputs Field Functions 
    bool hasInputs() const { return this->inputs_ != nullptr;};
    void deleteInputs() { this->inputs_ = nullptr;};
    inline const map<string, string> & getInputs() const { DARABONBA_PTR_GET_CONST(inputs_, map<string, string>) };
    inline map<string, string> getInputs() { DARABONBA_PTR_GET(inputs_, map<string, string>) };
    inline InvokeAiFunctionAsyncRequest& setInputs(const map<string, string> & inputs) { DARABONBA_PTR_SET_VALUE(inputs_, inputs) };
    inline InvokeAiFunctionAsyncRequest& setInputs(map<string, string> && inputs) { DARABONBA_PTR_SET_RVALUE(inputs_, inputs) };


  protected:
    // This parameter is required.
    shared_ptr<string> functionVersion_ {};
    // This parameter is required.
    shared_ptr<map<string, string>> inputs_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
