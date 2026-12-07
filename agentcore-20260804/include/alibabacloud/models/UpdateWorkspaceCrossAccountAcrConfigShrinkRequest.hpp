// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEWORKSPACECROSSACCOUNTACRCONFIGSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEWORKSPACECROSSACCOUNTACRCONFIGSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UpdateWorkspaceCrossAccountAcrConfigShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateWorkspaceCrossAccountAcrConfigShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, bodyShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateWorkspaceCrossAccountAcrConfigShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, bodyShrink_);
    };
    UpdateWorkspaceCrossAccountAcrConfigShrinkRequest() = default ;
    UpdateWorkspaceCrossAccountAcrConfigShrinkRequest(const UpdateWorkspaceCrossAccountAcrConfigShrinkRequest &) = default ;
    UpdateWorkspaceCrossAccountAcrConfigShrinkRequest(UpdateWorkspaceCrossAccountAcrConfigShrinkRequest &&) = default ;
    UpdateWorkspaceCrossAccountAcrConfigShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateWorkspaceCrossAccountAcrConfigShrinkRequest() = default ;
    UpdateWorkspaceCrossAccountAcrConfigShrinkRequest& operator=(const UpdateWorkspaceCrossAccountAcrConfigShrinkRequest &) = default ;
    UpdateWorkspaceCrossAccountAcrConfigShrinkRequest& operator=(UpdateWorkspaceCrossAccountAcrConfigShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bodyShrink_ == nullptr; };
    // bodyShrink Field Functions 
    bool hasBodyShrink() const { return this->bodyShrink_ != nullptr;};
    void deleteBodyShrink() { this->bodyShrink_ = nullptr;};
    inline string getBodyShrink() const { DARABONBA_PTR_GET_DEFAULT(bodyShrink_, "") };
    inline UpdateWorkspaceCrossAccountAcrConfigShrinkRequest& setBodyShrink(string bodyShrink) { DARABONBA_PTR_SET_VALUE(bodyShrink_, bodyShrink) };


  protected:
    // Specifies the new RAM pull role ARN and the impactToken obtained when the user confirms the list of associated agents. This credential is required even if the list is empty.
    // 
    // This parameter is required.
    shared_ptr<string> bodyShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
