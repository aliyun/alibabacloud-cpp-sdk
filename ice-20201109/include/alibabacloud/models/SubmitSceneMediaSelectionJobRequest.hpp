// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSCENEMEDIASELECTIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSCENEMEDIASELECTIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class SubmitSceneMediaSelectionJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitSceneMediaSelectionJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EditingConfig, editingConfig_);
      DARABONBA_PTR_TO_JSON(InputConfig, inputConfig_);
      DARABONBA_PTR_TO_JSON(JobType, jobType_);
      DARABONBA_PTR_TO_JSON(OutputConfig, outputConfig_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitSceneMediaSelectionJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EditingConfig, editingConfig_);
      DARABONBA_PTR_FROM_JSON(InputConfig, inputConfig_);
      DARABONBA_PTR_FROM_JSON(JobType, jobType_);
      DARABONBA_PTR_FROM_JSON(OutputConfig, outputConfig_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitSceneMediaSelectionJobRequest() = default ;
    SubmitSceneMediaSelectionJobRequest(const SubmitSceneMediaSelectionJobRequest &) = default ;
    SubmitSceneMediaSelectionJobRequest(SubmitSceneMediaSelectionJobRequest &&) = default ;
    SubmitSceneMediaSelectionJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitSceneMediaSelectionJobRequest() = default ;
    SubmitSceneMediaSelectionJobRequest& operator=(const SubmitSceneMediaSelectionJobRequest &) = default ;
    SubmitSceneMediaSelectionJobRequest& operator=(SubmitSceneMediaSelectionJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->editingConfig_ == nullptr
        && this->inputConfig_ == nullptr && this->jobType_ == nullptr && this->outputConfig_ == nullptr && this->userData_ == nullptr; };
    // editingConfig Field Functions 
    bool hasEditingConfig() const { return this->editingConfig_ != nullptr;};
    void deleteEditingConfig() { this->editingConfig_ = nullptr;};
    inline string getEditingConfig() const { DARABONBA_PTR_GET_DEFAULT(editingConfig_, "") };
    inline SubmitSceneMediaSelectionJobRequest& setEditingConfig(string editingConfig) { DARABONBA_PTR_SET_VALUE(editingConfig_, editingConfig) };


    // inputConfig Field Functions 
    bool hasInputConfig() const { return this->inputConfig_ != nullptr;};
    void deleteInputConfig() { this->inputConfig_ = nullptr;};
    inline string getInputConfig() const { DARABONBA_PTR_GET_DEFAULT(inputConfig_, "") };
    inline SubmitSceneMediaSelectionJobRequest& setInputConfig(string inputConfig) { DARABONBA_PTR_SET_VALUE(inputConfig_, inputConfig) };


    // jobType Field Functions 
    bool hasJobType() const { return this->jobType_ != nullptr;};
    void deleteJobType() { this->jobType_ = nullptr;};
    inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
    inline SubmitSceneMediaSelectionJobRequest& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


    // outputConfig Field Functions 
    bool hasOutputConfig() const { return this->outputConfig_ != nullptr;};
    void deleteOutputConfig() { this->outputConfig_ = nullptr;};
    inline string getOutputConfig() const { DARABONBA_PTR_GET_DEFAULT(outputConfig_, "") };
    inline SubmitSceneMediaSelectionJobRequest& setOutputConfig(string outputConfig) { DARABONBA_PTR_SET_VALUE(outputConfig_, outputConfig) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitSceneMediaSelectionJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The editing configuration, which is the same as the EditingConfig parameter for the intelligent graphic matching and highlight mashup features of one-click video production.
    // - When JobType is set to Smart_Mix_Media_Select, see [Intelligent graphic matching parameter settings](https://www.alibabacloud.com/help/en/ims/use-cases/intelligent-graphic-matching-into-a-piece/).
    // - When JobType is set to Screen_Media_Highlights_Media_Select, see [Highlight mashup parameter settings](https://www.alibabacloud.com/help/en/ims/use-cases/create-highlight-videos).
    shared_ptr<string> editingConfig_ {};
    // The input configuration, which is the same as the InputConfig parameter for the intelligent graphic matching and highlight mashup features of one-click video production.
    // - When JobType is set to Smart_Mix_Media_Select, see [Intelligent graphic matching parameter settings](https://www.alibabacloud.com/help/en/ims/use-cases/intelligent-graphic-matching-into-a-piece/).
    // - When JobType is set to Screen_Media_Highlights_Media_Select, see [Highlight mashup parameter settings](https://www.alibabacloud.com/help/en/ims/use-cases/create-highlight-videos).
    // 
    // This parameter is required.
    shared_ptr<string> inputConfig_ {};
    // The task type. Valid values:
    // - Smart_Mix_Media_Select: intelligent matching material selection.
    // - Screen_Media_Highlights_Media_Select: highlight mashup material selection.
    // 
    // Differences between the two scenarios:
    // - Intelligent matching: You input voiceover scripts along with video and image materials. The system selects the most matching video and image materials based on the voiceover script content and returns the matching results. This scenario includes two sub-scenarios: general edition and film and television highlight edition. The general edition is suitable for daily general-purpose materials such as lifestyle, travel, and marketing. The film and television highlight edition is more suitable for plot-driven materials such as TV series and movies.
    // - Highlight mashup: You input video materials (typically multi-episode short dramas). The system automatically selects appropriate highlight segments based on highlight definitions or storylines for subsequent mashup production.
    // 
    // This parameter is required.
    shared_ptr<string> jobType_ {};
    // The output configuration, which is the same as the OutputConfig parameter for the intelligent graphic matching and highlight mashup features of one-click video production.
    // - When JobType is set to Smart_Mix_Media_Select, see [Intelligent graphic matching parameter settings](https://www.alibabacloud.com/help/en/ims/use-cases/intelligent-graphic-matching-into-a-piece/).
    // - When JobType is set to Screen_Media_Highlights_Media_Select, see [Highlight mashup parameter settings](https://www.alibabacloud.com/help/en/ims/use-cases/create-highlight-videos).
    // 
    // This parameter is required.
    shared_ptr<string> outputConfig_ {};
    // The user business and callback configurations. For more information about the structure, see [UserData configuration](~~357745#section-urj-v3f-0s1~~).
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
