// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPUPDATETEMPLATERULESTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPUPDATETEMPLATERULESTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpUpdateTemplateRuleStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpUpdateTemplateRuleStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(LlmStatus, llmStatus_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, SddpUpdateTemplateRuleStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(LlmStatus, llmStatus_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    SddpUpdateTemplateRuleStatusRequest() = default ;
    SddpUpdateTemplateRuleStatusRequest(const SddpUpdateTemplateRuleStatusRequest &) = default ;
    SddpUpdateTemplateRuleStatusRequest(SddpUpdateTemplateRuleStatusRequest &&) = default ;
    SddpUpdateTemplateRuleStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpUpdateTemplateRuleStatusRequest() = default ;
    SddpUpdateTemplateRuleStatusRequest& operator=(const SddpUpdateTemplateRuleStatusRequest &) = default ;
    SddpUpdateTemplateRuleStatusRequest& operator=(SddpUpdateTemplateRuleStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->id_ == nullptr
        && this->lang_ == nullptr && this->llmStatus_ == nullptr && this->status_ == nullptr; };
    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline SddpUpdateTemplateRuleStatusRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpUpdateTemplateRuleStatusRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // llmStatus Field Functions 
    bool hasLlmStatus() const { return this->llmStatus_ != nullptr;};
    void deleteLlmStatus() { this->llmStatus_ = nullptr;};
    inline int32_t getLlmStatus() const { DARABONBA_PTR_GET_DEFAULT(llmStatus_, 0) };
    inline SddpUpdateTemplateRuleStatusRequest& setLlmStatus(int32_t llmStatus) { DARABONBA_PTR_SET_VALUE(llmStatus_, llmStatus) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline SddpUpdateTemplateRuleStatusRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The ID of the recognition model. You can obtain the ID by calling SddpGetTemplate.
    // 
    // This parameter is required.
    shared_ptr<int64_t> id_ {};
    // The language of the localizable text in the response. Common values are zh_cn (Simplified Chinese) and en_us (English).
    shared_ptr<string> lang_ {};
    // The AI recognition switch. A value of `1` indicates that AI recognition is enabled for the model, and a value of `0` indicates that AI recognition is disabled. The model switch is managed separately by Status. If you only want to modify the model switch, you can omit this parameter to retain the existing setting.
    shared_ptr<int32_t> llmStatus_ {};
    // The model switch. A value of `1` indicates that the model is enabled for recognition, and a value of `0` indicates that the model is disabled. This parameter can be used to adjust the data categories covered by the fixed recognition template for OSS. If you only want to modify the AI recognition switch, you can omit this parameter to retain the existing setting.
    shared_ptr<int32_t> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
