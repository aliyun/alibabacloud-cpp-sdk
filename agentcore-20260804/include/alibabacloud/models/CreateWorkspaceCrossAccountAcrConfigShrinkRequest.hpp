// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWORKSPACECROSSACCOUNTACRCONFIGSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWORKSPACECROSSACCOUNTACRCONFIGSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateWorkspaceCrossAccountAcrConfigShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWorkspaceCrossAccountAcrConfigShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, bodyShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWorkspaceCrossAccountAcrConfigShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, bodyShrink_);
    };
    CreateWorkspaceCrossAccountAcrConfigShrinkRequest() = default ;
    CreateWorkspaceCrossAccountAcrConfigShrinkRequest(const CreateWorkspaceCrossAccountAcrConfigShrinkRequest &) = default ;
    CreateWorkspaceCrossAccountAcrConfigShrinkRequest(CreateWorkspaceCrossAccountAcrConfigShrinkRequest &&) = default ;
    CreateWorkspaceCrossAccountAcrConfigShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWorkspaceCrossAccountAcrConfigShrinkRequest() = default ;
    CreateWorkspaceCrossAccountAcrConfigShrinkRequest& operator=(const CreateWorkspaceCrossAccountAcrConfigShrinkRequest &) = default ;
    CreateWorkspaceCrossAccountAcrConfigShrinkRequest& operator=(CreateWorkspaceCrossAccountAcrConfigShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bodyShrink_ == nullptr; };
    // bodyShrink Field Functions 
    bool hasBodyShrink() const { return this->bodyShrink_ != nullptr;};
    void deleteBodyShrink() { this->bodyShrink_ = nullptr;};
    inline string getBodyShrink() const { DARABONBA_PTR_GET_DEFAULT(bodyShrink_, "") };
    inline CreateWorkspaceCrossAccountAcrConfigShrinkRequest& setBodyShrink(string bodyShrink) { DARABONBA_PTR_SET_VALUE(bodyShrink_, bodyShrink) };


  protected:
    // Specifies the ACR Enterprise instance ID and RAM pull role ARN of the account that owns the image for shared use in the current workspace.
    // 
    // This parameter is required.
    shared_ptr<string> bodyShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
