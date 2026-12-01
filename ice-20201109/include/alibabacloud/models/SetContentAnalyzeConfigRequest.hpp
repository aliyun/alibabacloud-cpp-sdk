// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETCONTENTANALYZECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETCONTENTANALYZECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class SetContentAnalyzeConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetContentAnalyzeConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Auto, auto_);
      DARABONBA_PTR_TO_JSON(SaveType, saveType_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
    };
    friend void from_json(const Darabonba::Json& j, SetContentAnalyzeConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Auto, auto_);
      DARABONBA_PTR_FROM_JSON(SaveType, saveType_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
    };
    SetContentAnalyzeConfigRequest() = default ;
    SetContentAnalyzeConfigRequest(const SetContentAnalyzeConfigRequest &) = default ;
    SetContentAnalyzeConfigRequest(SetContentAnalyzeConfigRequest &&) = default ;
    SetContentAnalyzeConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetContentAnalyzeConfigRequest() = default ;
    SetContentAnalyzeConfigRequest& operator=(const SetContentAnalyzeConfigRequest &) = default ;
    SetContentAnalyzeConfigRequest& operator=(SetContentAnalyzeConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->auto_ == nullptr
        && this->saveType_ == nullptr && this->templateId_ == nullptr; };
    // auto Field Functions 
    bool hasAuto() const { return this->auto_ != nullptr;};
    void deleteAuto() { this->auto_ = nullptr;};
    inline bool getAuto() const { DARABONBA_PTR_GET_DEFAULT(auto_, false) };
    inline SetContentAnalyzeConfigRequest& setAuto(bool _auto) { DARABONBA_PTR_SET_VALUE(auto_, _auto) };


    // saveType Field Functions 
    bool hasSaveType() const { return this->saveType_ != nullptr;};
    void deleteSaveType() { this->saveType_ = nullptr;};
    inline string getSaveType() const { DARABONBA_PTR_GET_DEFAULT(saveType_, "") };
    inline SetContentAnalyzeConfigRequest& setSaveType(string saveType) { DARABONBA_PTR_SET_VALUE(saveType_, saveType) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline SetContentAnalyzeConfigRequest& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


  protected:
    // Specifies whether to automatically initiate intelligent content analysis after media asset registration is complete.
    // 
    // Valid values:
    // - true: Enabled.
    // - false: Disabled. Default value: false.
    shared_ptr<bool> auto_ {};
    // The type of library to which analysis results are saved. This parameter can be configured only when Auto is set to true. Default value: empty.
    // - TEXT: label
    // - FACE: face
    // - DNA: similar image
    // 
    // Multiple values are supported. Separate multiple values with commas (,). If this field is empty, the results of intelligent content analysis are not saved to any search library by default, and no content search of any form can be performed subsequently.
    shared_ptr<string> saveType_ {};
    // The ID of the intelligent content analysis template. Each template includes the following AI analysis features:
    // - S00000101-100040: optical character recognition (OCR)
    // - S00000101-100060: video classification + face recognition
    // - S00000101-100070: OCR + video classification + face recognition
    shared_ptr<string> templateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
