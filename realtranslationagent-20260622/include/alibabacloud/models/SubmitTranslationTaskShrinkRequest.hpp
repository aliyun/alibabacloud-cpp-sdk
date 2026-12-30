// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITTRANSLATIONTASKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITTRANSLATIONTASKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RealTranslationAgent20260622
{
namespace Models
{
  class SubmitTranslationTaskShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitTranslationTaskShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(APIKey, APIKey_);
      DARABONBA_PTR_TO_JSON(BaseTaskId, baseTaskId_);
      DARABONBA_PTR_TO_JSON(Config, configShrink_);
      DARABONBA_PTR_TO_JSON(CustomTerms, customTermsShrink_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(UseNewCommercialFlow, useNewCommercialFlow_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitTranslationTaskShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(APIKey, APIKey_);
      DARABONBA_PTR_FROM_JSON(BaseTaskId, baseTaskId_);
      DARABONBA_PTR_FROM_JSON(Config, configShrink_);
      DARABONBA_PTR_FROM_JSON(CustomTerms, customTermsShrink_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(UseNewCommercialFlow, useNewCommercialFlow_);
    };
    SubmitTranslationTaskShrinkRequest() = default ;
    SubmitTranslationTaskShrinkRequest(const SubmitTranslationTaskShrinkRequest &) = default ;
    SubmitTranslationTaskShrinkRequest(SubmitTranslationTaskShrinkRequest &&) = default ;
    SubmitTranslationTaskShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitTranslationTaskShrinkRequest() = default ;
    SubmitTranslationTaskShrinkRequest& operator=(const SubmitTranslationTaskShrinkRequest &) = default ;
    SubmitTranslationTaskShrinkRequest& operator=(SubmitTranslationTaskShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->APIKey_ == nullptr
        && this->baseTaskId_ == nullptr && this->configShrink_ == nullptr && this->customTermsShrink_ == nullptr && this->taskId_ == nullptr && this->useNewCommercialFlow_ == nullptr; };
    // APIKey Field Functions 
    bool hasAPIKey() const { return this->APIKey_ != nullptr;};
    void deleteAPIKey() { this->APIKey_ = nullptr;};
    inline string getAPIKey() const { DARABONBA_PTR_GET_DEFAULT(APIKey_, "") };
    inline SubmitTranslationTaskShrinkRequest& setAPIKey(string APIKey) { DARABONBA_PTR_SET_VALUE(APIKey_, APIKey) };


    // baseTaskId Field Functions 
    bool hasBaseTaskId() const { return this->baseTaskId_ != nullptr;};
    void deleteBaseTaskId() { this->baseTaskId_ = nullptr;};
    inline string getBaseTaskId() const { DARABONBA_PTR_GET_DEFAULT(baseTaskId_, "") };
    inline SubmitTranslationTaskShrinkRequest& setBaseTaskId(string baseTaskId) { DARABONBA_PTR_SET_VALUE(baseTaskId_, baseTaskId) };


    // configShrink Field Functions 
    bool hasConfigShrink() const { return this->configShrink_ != nullptr;};
    void deleteConfigShrink() { this->configShrink_ = nullptr;};
    inline string getConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(configShrink_, "") };
    inline SubmitTranslationTaskShrinkRequest& setConfigShrink(string configShrink) { DARABONBA_PTR_SET_VALUE(configShrink_, configShrink) };


    // customTermsShrink Field Functions 
    bool hasCustomTermsShrink() const { return this->customTermsShrink_ != nullptr;};
    void deleteCustomTermsShrink() { this->customTermsShrink_ = nullptr;};
    inline string getCustomTermsShrink() const { DARABONBA_PTR_GET_DEFAULT(customTermsShrink_, "") };
    inline SubmitTranslationTaskShrinkRequest& setCustomTermsShrink(string customTermsShrink) { DARABONBA_PTR_SET_VALUE(customTermsShrink_, customTermsShrink) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline SubmitTranslationTaskShrinkRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // useNewCommercialFlow Field Functions 
    bool hasUseNewCommercialFlow() const { return this->useNewCommercialFlow_ != nullptr;};
    void deleteUseNewCommercialFlow() { this->useNewCommercialFlow_ = nullptr;};
    inline bool getUseNewCommercialFlow() const { DARABONBA_PTR_GET_DEFAULT(useNewCommercialFlow_, false) };
    inline SubmitTranslationTaskShrinkRequest& setUseNewCommercialFlow(bool useNewCommercialFlow) { DARABONBA_PTR_SET_VALUE(useNewCommercialFlow_, useNewCommercialFlow) };


  protected:
    // The API key that represents the identity of member accounts. You can obtain the API key from the Machine Translation console.
    shared_ptr<string> APIKey_ {};
    // The ID of a previously submitted translation task. Pass this parameter when you resubmit a translation task.
    // - You must specify either this parameter or TaskId.
    shared_ptr<string> baseTaskId_ {};
    // The translation configuration.
    // 
    // This parameter is required.
    shared_ptr<string> configShrink_ {};
    // The custom terms.
    // >Notice: Custom terms are for reference only. The actual translation results may vary. The final output shall prevail.</notice>
    shared_ptr<string> customTermsShrink_ {};
    // The translation task ID.
    // - The task ID obtained from the UploadTranslationFile operation.
    // - You must specify either this parameter or BaseTaskId.
    shared_ptr<string> taskId_ {};
    // Specifies whether to use the new commercial billing. If you set this parameter to true, members without bound seats are allowed to submit translations, and billing occurs when the download link for the translated text is obtained for the first time. If you set this parameter to false or do not pass this parameter, the legacy billing method is used.
    shared_ptr<bool> useNewCommercialFlow_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RealTranslationAgent20260622
#endif
