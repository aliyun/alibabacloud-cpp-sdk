// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ITEMSENGINECONFIGSVALUE_HPP_
#define ALIBABACLOUD_MODELS_ITEMSENGINECONFIGSVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class ItemsEngineConfigsValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ItemsEngineConfigsValue& obj) { 
      DARABONBA_PTR_TO_JSON(CommandPreview, commandPreview_);
      DARABONBA_PTR_TO_JSON(DirectCommand, directCommand_);
      DARABONBA_ANY_TO_JSON(ModelParams, modelParams_);
    };
    friend void from_json(const Darabonba::Json& j, ItemsEngineConfigsValue& obj) { 
      DARABONBA_PTR_FROM_JSON(CommandPreview, commandPreview_);
      DARABONBA_PTR_FROM_JSON(DirectCommand, directCommand_);
      DARABONBA_ANY_FROM_JSON(ModelParams, modelParams_);
    };
    ItemsEngineConfigsValue() = default ;
    ItemsEngineConfigsValue(const ItemsEngineConfigsValue &) = default ;
    ItemsEngineConfigsValue(ItemsEngineConfigsValue &&) = default ;
    ItemsEngineConfigsValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ItemsEngineConfigsValue() = default ;
    ItemsEngineConfigsValue& operator=(const ItemsEngineConfigsValue &) = default ;
    ItemsEngineConfigsValue& operator=(ItemsEngineConfigsValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commandPreview_ == nullptr
        && this->directCommand_ == nullptr && this->modelParams_ == nullptr; };
    // commandPreview Field Functions 
    bool hasCommandPreview() const { return this->commandPreview_ != nullptr;};
    void deleteCommandPreview() { this->commandPreview_ = nullptr;};
    inline string getCommandPreview() const { DARABONBA_PTR_GET_DEFAULT(commandPreview_, "") };
    inline ItemsEngineConfigsValue& setCommandPreview(string commandPreview) { DARABONBA_PTR_SET_VALUE(commandPreview_, commandPreview) };


    // directCommand Field Functions 
    bool hasDirectCommand() const { return this->directCommand_ != nullptr;};
    void deleteDirectCommand() { this->directCommand_ = nullptr;};
    inline string getDirectCommand() const { DARABONBA_PTR_GET_DEFAULT(directCommand_, "") };
    inline ItemsEngineConfigsValue& setDirectCommand(string directCommand) { DARABONBA_PTR_SET_VALUE(directCommand_, directCommand) };


    // modelParams Field Functions 
    bool hasModelParams() const { return this->modelParams_ != nullptr;};
    void deleteModelParams() { this->modelParams_ = nullptr;};
    inline     const Darabonba::Json & getModelParams() const { DARABONBA_GET(modelParams_) };
    Darabonba::Json & getModelParams() { DARABONBA_GET(modelParams_) };
    inline ItemsEngineConfigsValue& setModelParams(const Darabonba::Json & modelParams) { DARABONBA_SET_VALUE(modelParams_, modelParams) };
    inline ItemsEngineConfigsValue& setModelParams(Darabonba::Json && modelParams) { DARABONBA_SET_RVALUE(modelParams_, modelParams) };


  protected:
    // The preview of the complete startup command generated for the current model based on the selected specification and inference engine. This is for display purposes only. DirectCommand is submitted only when the user explicitly overrides the command.
    shared_ptr<string> commandPreview_ {};
    // The explicitly overridden model startup command. This parameter is empty if not configured.
    shared_ptr<string> directCommand_ {};
    // The default model parameters for the inference engine. The case of business keys and the value types of nested JSON are preserved.
    Darabonba::Json modelParams_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
