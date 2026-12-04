// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYJVSINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYJVSINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsAic20230930
{
namespace Models
{
  class ModifyJVSInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyJVSInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_TO_JSON(ApplyToAll, applyToAll_);
      DARABONBA_PTR_TO_JSON(CreditConfig, creditConfig_);
      DARABONBA_PTR_TO_JSON(DisplayConfig, displayConfig_);
      DARABONBA_PTR_TO_JSON(ImageId, imageId_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyJVSInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_FROM_JSON(ApplyToAll, applyToAll_);
      DARABONBA_PTR_FROM_JSON(CreditConfig, creditConfig_);
      DARABONBA_PTR_FROM_JSON(DisplayConfig, displayConfig_);
      DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
    };
    ModifyJVSInstanceRequest() = default ;
    ModifyJVSInstanceRequest(const ModifyJVSInstanceRequest &) = default ;
    ModifyJVSInstanceRequest(ModifyJVSInstanceRequest &&) = default ;
    ModifyJVSInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyJVSInstanceRequest() = default ;
    ModifyJVSInstanceRequest& operator=(const ModifyJVSInstanceRequest &) = default ;
    ModifyJVSInstanceRequest& operator=(ModifyJVSInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DisplayConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DisplayConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Dpi, dpi_);
        DARABONBA_PTR_TO_JSON(ResolutionHeight, resolutionHeight_);
        DARABONBA_PTR_TO_JSON(ResolutionWidth, resolutionWidth_);
      };
      friend void from_json(const Darabonba::Json& j, DisplayConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Dpi, dpi_);
        DARABONBA_PTR_FROM_JSON(ResolutionHeight, resolutionHeight_);
        DARABONBA_PTR_FROM_JSON(ResolutionWidth, resolutionWidth_);
      };
      DisplayConfig() = default ;
      DisplayConfig(const DisplayConfig &) = default ;
      DisplayConfig(DisplayConfig &&) = default ;
      DisplayConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DisplayConfig() = default ;
      DisplayConfig& operator=(const DisplayConfig &) = default ;
      DisplayConfig& operator=(DisplayConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dpi_ == nullptr
        && this->resolutionHeight_ == nullptr && this->resolutionWidth_ == nullptr; };
      // dpi Field Functions 
      bool hasDpi() const { return this->dpi_ != nullptr;};
      void deleteDpi() { this->dpi_ = nullptr;};
      inline int32_t getDpi() const { DARABONBA_PTR_GET_DEFAULT(dpi_, 0) };
      inline DisplayConfig& setDpi(int32_t dpi) { DARABONBA_PTR_SET_VALUE(dpi_, dpi) };


      // resolutionHeight Field Functions 
      bool hasResolutionHeight() const { return this->resolutionHeight_ != nullptr;};
      void deleteResolutionHeight() { this->resolutionHeight_ = nullptr;};
      inline int32_t getResolutionHeight() const { DARABONBA_PTR_GET_DEFAULT(resolutionHeight_, 0) };
      inline DisplayConfig& setResolutionHeight(int32_t resolutionHeight) { DARABONBA_PTR_SET_VALUE(resolutionHeight_, resolutionHeight) };


      // resolutionWidth Field Functions 
      bool hasResolutionWidth() const { return this->resolutionWidth_ != nullptr;};
      void deleteResolutionWidth() { this->resolutionWidth_ = nullptr;};
      inline int32_t getResolutionWidth() const { DARABONBA_PTR_GET_DEFAULT(resolutionWidth_, 0) };
      inline DisplayConfig& setResolutionWidth(int32_t resolutionWidth) { DARABONBA_PTR_SET_VALUE(resolutionWidth_, resolutionWidth) };


    protected:
      // The display density in DPI. Valid values: 120 to 600. The value must be an integer. This parameter is supported only by the matrix (CPS) form. The instance group (VM) form does not support display density. If you specify this parameter for an instance group, InvalidDpi is returned for the entire batch. The display density for the instance group form is derived from the resolution. If you do not specify this parameter, the saved value of the node is retained.
      shared_ptr<int32_t> dpi_ {};
      // The resolution height in pixels. The value must be an even number. The valid values vary by instance form: 300 to 3000 for an instance group (VM), and 480 to 2640 for a matrix (CPS). This parameter must be specified together with ResolutionWidth. If you do not specify this parameter, the saved height of the node is retained. The width and height are validated separately, and there are no restrictions on the aspect ratio or the size relationship between width and height.
      shared_ptr<int32_t> resolutionHeight_ {};
      // The resolution width in pixels. The value must be an even number. The valid values vary by instance form: 300 to 3000 for an instance group (VM), and 480 to 2640 for a matrix (CPS). This parameter must be specified together with ResolutionHeight. If you do not specify this parameter, the saved width of the node is retained. If the value exceeds the valid range for the corresponding form, InvalidResolution is returned. The valid range for the matrix form is determined by the server configuration.
      shared_ptr<int32_t> resolutionWidth_ {};
    };

    class CreditConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CreditConfig& obj) { 
        DARABONBA_PTR_TO_JSON(CreditLimit, creditLimit_);
        DARABONBA_PTR_TO_JSON(LimitPeriod, limitPeriod_);
      };
      friend void from_json(const Darabonba::Json& j, CreditConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(CreditLimit, creditLimit_);
        DARABONBA_PTR_FROM_JSON(LimitPeriod, limitPeriod_);
      };
      CreditConfig() = default ;
      CreditConfig(const CreditConfig &) = default ;
      CreditConfig(CreditConfig &&) = default ;
      CreditConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CreditConfig() = default ;
      CreditConfig& operator=(const CreditConfig &) = default ;
      CreditConfig& operator=(CreditConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->creditLimit_ == nullptr
        && this->limitPeriod_ == nullptr; };
      // creditLimit Field Functions 
      bool hasCreditLimit() const { return this->creditLimit_ != nullptr;};
      void deleteCreditLimit() { this->creditLimit_ = nullptr;};
      inline int64_t getCreditLimit() const { DARABONBA_PTR_GET_DEFAULT(creditLimit_, 0L) };
      inline CreditConfig& setCreditLimit(int64_t creditLimit) { DARABONBA_PTR_SET_VALUE(creditLimit_, creditLimit) };


      // limitPeriod Field Functions 
      bool hasLimitPeriod() const { return this->limitPeriod_ != nullptr;};
      void deleteLimitPeriod() { this->limitPeriod_ = nullptr;};
      inline string getLimitPeriod() const { DARABONBA_PTR_GET_DEFAULT(limitPeriod_, "") };
      inline CreditConfig& setLimitPeriod(string limitPeriod) { DARABONBA_PTR_SET_VALUE(limitPeriod_, limitPeriod) };


    protected:
      // The credit limit.
      shared_ptr<int64_t> creditLimit_ {};
      // The dimension of the current credit.
      shared_ptr<string> limitPeriod_ {};
    };

    virtual bool empty() const override { return this->agentVersion_ == nullptr
        && this->applyToAll_ == nullptr && this->creditConfig_ == nullptr && this->displayConfig_ == nullptr && this->imageId_ == nullptr && this->instanceIds_ == nullptr
        && this->instanceName_ == nullptr; };
    // agentVersion Field Functions 
    bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
    void deleteAgentVersion() { this->agentVersion_ = nullptr;};
    inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
    inline ModifyJVSInstanceRequest& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


    // applyToAll Field Functions 
    bool hasApplyToAll() const { return this->applyToAll_ != nullptr;};
    void deleteApplyToAll() { this->applyToAll_ = nullptr;};
    inline bool getApplyToAll() const { DARABONBA_PTR_GET_DEFAULT(applyToAll_, false) };
    inline ModifyJVSInstanceRequest& setApplyToAll(bool applyToAll) { DARABONBA_PTR_SET_VALUE(applyToAll_, applyToAll) };


    // creditConfig Field Functions 
    bool hasCreditConfig() const { return this->creditConfig_ != nullptr;};
    void deleteCreditConfig() { this->creditConfig_ = nullptr;};
    inline const vector<ModifyJVSInstanceRequest::CreditConfig> & getCreditConfig() const { DARABONBA_PTR_GET_CONST(creditConfig_, vector<ModifyJVSInstanceRequest::CreditConfig>) };
    inline vector<ModifyJVSInstanceRequest::CreditConfig> getCreditConfig() { DARABONBA_PTR_GET(creditConfig_, vector<ModifyJVSInstanceRequest::CreditConfig>) };
    inline ModifyJVSInstanceRequest& setCreditConfig(const vector<ModifyJVSInstanceRequest::CreditConfig> & creditConfig) { DARABONBA_PTR_SET_VALUE(creditConfig_, creditConfig) };
    inline ModifyJVSInstanceRequest& setCreditConfig(vector<ModifyJVSInstanceRequest::CreditConfig> && creditConfig) { DARABONBA_PTR_SET_RVALUE(creditConfig_, creditConfig) };


    // displayConfig Field Functions 
    bool hasDisplayConfig() const { return this->displayConfig_ != nullptr;};
    void deleteDisplayConfig() { this->displayConfig_ = nullptr;};
    inline const ModifyJVSInstanceRequest::DisplayConfig & getDisplayConfig() const { DARABONBA_PTR_GET_CONST(displayConfig_, ModifyJVSInstanceRequest::DisplayConfig) };
    inline ModifyJVSInstanceRequest::DisplayConfig getDisplayConfig() { DARABONBA_PTR_GET(displayConfig_, ModifyJVSInstanceRequest::DisplayConfig) };
    inline ModifyJVSInstanceRequest& setDisplayConfig(const ModifyJVSInstanceRequest::DisplayConfig & displayConfig) { DARABONBA_PTR_SET_VALUE(displayConfig_, displayConfig) };
    inline ModifyJVSInstanceRequest& setDisplayConfig(ModifyJVSInstanceRequest::DisplayConfig && displayConfig) { DARABONBA_PTR_SET_RVALUE(displayConfig_, displayConfig) };


    // imageId Field Functions 
    bool hasImageId() const { return this->imageId_ != nullptr;};
    void deleteImageId() { this->imageId_ = nullptr;};
    inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
    inline ModifyJVSInstanceRequest& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline const vector<string> & getInstanceIds() const { DARABONBA_PTR_GET_CONST(instanceIds_, vector<string>) };
    inline vector<string> getInstanceIds() { DARABONBA_PTR_GET(instanceIds_, vector<string>) };
    inline ModifyJVSInstanceRequest& setInstanceIds(const vector<string> & instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };
    inline ModifyJVSInstanceRequest& setInstanceIds(vector<string> && instanceIds) { DARABONBA_PTR_SET_RVALUE(instanceIds_, instanceIds) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline ModifyJVSInstanceRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


  protected:
    // The target version of AI Engine, such as 2607W1. You can also set this parameter to latest to automatically resolve to the latest available version.
    shared_ptr<string> agentVersion_ {};
    // Specifies whether to apply the configuration to all instances.
    shared_ptr<bool> applyToAll_ {};
    // The Credit limit configuration. If you submit the configuration multiple times, the subsequent configurations overwrite the previous ones.
    shared_ptr<vector<ModifyJVSInstanceRequest::CreditConfig>> creditConfig_ {};
    // The custom display configuration. This parameter is optional. If you do not specify this parameter, the display configuration remains unchanged. If you specify this parameter, it must contain at least one valid sub-field. Empty objects or null values are not accepted. Unspecified sub-fields retain their saved values for the node. ResolutionWidth and ResolutionHeight must be specified together. If you specify only one of them, the InvalidDisplayConfig error is returned. Valid values for Dpi range from 120 to 600. Dpi is supported only by matrix (CPS) nodes. If the target node contains an instance group (VM), specifying Dpi returns the InvalidDpi error for the entire batch. The effective time varies by node type. Modifications to an instance group (VM) take effect immediately. Modifications to a matrix (CPS) take effect after the next container creation, such as a restart or reset. This operation does not automatically restart the node.
    shared_ptr<ModifyJVSInstanceRequest::DisplayConfig> displayConfig_ {};
    // The image ID.
    shared_ptr<string> imageId_ {};
    // The list of instance IDs.
    shared_ptr<vector<string>> instanceIds_ {};
    // The instance name.
    shared_ptr<string> instanceName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsAic20230930
#endif
