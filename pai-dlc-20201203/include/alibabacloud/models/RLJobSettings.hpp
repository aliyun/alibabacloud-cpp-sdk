// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBSETTINGS_HPP_
#define ALIBABACLOUD_MODELS_RLJOBSETTINGS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobSettings : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobSettings& obj) { 
      DARABONBA_ANY_TO_JSON(AdvancedSettings, advancedSettings_);
      DARABONBA_PTR_TO_JSON(BusinessUserId, businessUserId_);
      DARABONBA_PTR_TO_JSON(Caller, caller_);
      DARABONBA_PTR_TO_JSON(EnableRDMA, enableRDMA_);
      DARABONBA_PTR_TO_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobSettings& obj) { 
      DARABONBA_ANY_FROM_JSON(AdvancedSettings, advancedSettings_);
      DARABONBA_PTR_FROM_JSON(BusinessUserId, businessUserId_);
      DARABONBA_PTR_FROM_JSON(Caller, caller_);
      DARABONBA_PTR_FROM_JSON(EnableRDMA, enableRDMA_);
      DARABONBA_PTR_FROM_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
    };
    RLJobSettings() = default ;
    RLJobSettings(const RLJobSettings &) = default ;
    RLJobSettings(RLJobSettings &&) = default ;
    RLJobSettings(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobSettings() = default ;
    RLJobSettings& operator=(const RLJobSettings &) = default ;
    RLJobSettings& operator=(RLJobSettings &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->advancedSettings_ == nullptr
        && this->businessUserId_ == nullptr && this->caller_ == nullptr && this->enableRDMA_ == nullptr && this->pipelineId_ == nullptr && this->tags_ == nullptr; };
    // advancedSettings Field Functions 
    bool hasAdvancedSettings() const { return this->advancedSettings_ != nullptr;};
    void deleteAdvancedSettings() { this->advancedSettings_ = nullptr;};
    inline     const Darabonba::Json & getAdvancedSettings() const { DARABONBA_GET(advancedSettings_) };
    Darabonba::Json & getAdvancedSettings() { DARABONBA_GET(advancedSettings_) };
    inline RLJobSettings& setAdvancedSettings(const Darabonba::Json & advancedSettings) { DARABONBA_SET_VALUE(advancedSettings_, advancedSettings) };
    inline RLJobSettings& setAdvancedSettings(Darabonba::Json && advancedSettings) { DARABONBA_SET_RVALUE(advancedSettings_, advancedSettings) };


    // businessUserId Field Functions 
    bool hasBusinessUserId() const { return this->businessUserId_ != nullptr;};
    void deleteBusinessUserId() { this->businessUserId_ = nullptr;};
    inline string getBusinessUserId() const { DARABONBA_PTR_GET_DEFAULT(businessUserId_, "") };
    inline RLJobSettings& setBusinessUserId(string businessUserId) { DARABONBA_PTR_SET_VALUE(businessUserId_, businessUserId) };


    // caller Field Functions 
    bool hasCaller() const { return this->caller_ != nullptr;};
    void deleteCaller() { this->caller_ = nullptr;};
    inline string getCaller() const { DARABONBA_PTR_GET_DEFAULT(caller_, "") };
    inline RLJobSettings& setCaller(string caller) { DARABONBA_PTR_SET_VALUE(caller_, caller) };


    // enableRDMA Field Functions 
    bool hasEnableRDMA() const { return this->enableRDMA_ != nullptr;};
    void deleteEnableRDMA() { this->enableRDMA_ = nullptr;};
    inline bool getEnableRDMA() const { DARABONBA_PTR_GET_DEFAULT(enableRDMA_, false) };
    inline RLJobSettings& setEnableRDMA(bool enableRDMA) { DARABONBA_PTR_SET_VALUE(enableRDMA_, enableRDMA) };


    // pipelineId Field Functions 
    bool hasPipelineId() const { return this->pipelineId_ != nullptr;};
    void deletePipelineId() { this->pipelineId_ = nullptr;};
    inline string getPipelineId() const { DARABONBA_PTR_GET_DEFAULT(pipelineId_, "") };
    inline RLJobSettings& setPipelineId(string pipelineId) { DARABONBA_PTR_SET_VALUE(pipelineId_, pipelineId) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const map<string, string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, map<string, string>) };
    inline map<string, string> getTags() { DARABONBA_PTR_GET(tags_, map<string, string>) };
    inline RLJobSettings& setTags(const map<string, string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline RLJobSettings& setTags(map<string, string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


  protected:
    // The key-value conventions for advanced settings inherited from DLC. Runtime values must be strings and keys cannot be empty. Whether specific options take effect depends on the support of the runtime environment.
    Darabonba::Json advancedSettings_ {};
    // The ID of the user associated with the job, which follows the trusted caller rules of DLC.
    shared_ptr<string> businessUserId_ {};
    // The caller identifier, which is consistent with DLC Settings.Caller.
    shared_ptr<string> caller_ {};
    // The RDMA configuration inherited from DLC, where its effectiveness depends on the quota and runtime environment.
    shared_ptr<bool> enableRDMA_ {};
    // The workflow ID, which is consistent with DLC Settings.PipelineId.
    shared_ptr<string> pipelineId_ {};
    // The DLC job tags, where the scenario uses rls.scene.
    shared_ptr<map<string, string>> tags_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
