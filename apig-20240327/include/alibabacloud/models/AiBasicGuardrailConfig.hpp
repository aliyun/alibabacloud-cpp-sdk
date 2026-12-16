// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AIBASICGUARDRAILCONFIG_HPP_
#define ALIBABACLOUD_MODELS_AIBASICGUARDRAILCONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class AiBasicGuardrailConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiBasicGuardrailConfig& obj) { 
      DARABONBA_PTR_TO_JSON(display, display_);
      DARABONBA_PTR_TO_JSON(responseEnabled, responseEnabled_);
      DARABONBA_PTR_TO_JSON(responseMode, responseMode_);
    };
    friend void from_json(const Darabonba::Json& j, AiBasicGuardrailConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(display, display_);
      DARABONBA_PTR_FROM_JSON(responseEnabled, responseEnabled_);
      DARABONBA_PTR_FROM_JSON(responseMode, responseMode_);
    };
    AiBasicGuardrailConfig() = default ;
    AiBasicGuardrailConfig(const AiBasicGuardrailConfig &) = default ;
    AiBasicGuardrailConfig(AiBasicGuardrailConfig &&) = default ;
    AiBasicGuardrailConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiBasicGuardrailConfig() = default ;
    AiBasicGuardrailConfig& operator=(const AiBasicGuardrailConfig &) = default ;
    AiBasicGuardrailConfig& operator=(AiBasicGuardrailConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->display_ == nullptr
        && this->responseEnabled_ == nullptr && this->responseMode_ == nullptr; };
    // display Field Functions 
    bool hasDisplay() const { return this->display_ != nullptr;};
    void deleteDisplay() { this->display_ = nullptr;};
    inline bool getDisplay() const { DARABONBA_PTR_GET_DEFAULT(display_, false) };
    inline AiBasicGuardrailConfig& setDisplay(bool display) { DARABONBA_PTR_SET_VALUE(display_, display) };


    // responseEnabled Field Functions 
    bool hasResponseEnabled() const { return this->responseEnabled_ != nullptr;};
    void deleteResponseEnabled() { this->responseEnabled_ = nullptr;};
    inline bool getResponseEnabled() const { DARABONBA_PTR_GET_DEFAULT(responseEnabled_, false) };
    inline AiBasicGuardrailConfig& setResponseEnabled(bool responseEnabled) { DARABONBA_PTR_SET_VALUE(responseEnabled_, responseEnabled) };


    // responseMode Field Functions 
    bool hasResponseMode() const { return this->responseMode_ != nullptr;};
    void deleteResponseMode() { this->responseMode_ = nullptr;};
    inline string getResponseMode() const { DARABONBA_PTR_GET_DEFAULT(responseMode_, "") };
    inline AiBasicGuardrailConfig& setResponseMode(string responseMode) { DARABONBA_PTR_SET_VALUE(responseMode_, responseMode) };


  protected:
    // The read-only display eligibility, which is calculated by the server based on instance capabilities, regional canary releases, and existing configurations. A value of true indicates that the entry can be displayed, and false indicates that it is not displayed. This value does not indicate that the protection is enabled or published successfully. The client does not need to set this value. It is ignored and not saved when passed back.
    shared_ptr<bool> display_ {};
    // Specifies whether to enable basic security detection for model responses. A value of true indicates that the detection is enabled, and false indicates that it is disabled. The field is updated only when a Boolean value is explicitly submitted. If the field is omitted or null is passed, the saved value is retained. If this field has not been saved, response detection is enabled by default at runtime. The overall policy is still controlled by the outer enable field.
    shared_ptr<bool> responseEnabled_ {};
    // The response detection mode, which only processes the exact string async. The mode is updated only when async is explicitly submitted. Other values, empty strings, null, or omissions do not modify the saved mode. If no mode is saved, x-ai-guard-response-mode is not delivered. async is an example of an optional configuration, not a default value.
    shared_ptr<string> responseMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
