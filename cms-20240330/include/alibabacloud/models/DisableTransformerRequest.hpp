// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLETRANSFORMERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLETRANSFORMERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DisableTransformerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableTransformerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, DisableTransformerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    DisableTransformerRequest() = default ;
    DisableTransformerRequest(const DisableTransformerRequest &) = default ;
    DisableTransformerRequest(DisableTransformerRequest &&) = default ;
    DisableTransformerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableTransformerRequest() = default ;
    DisableTransformerRequest& operator=(const DisableTransformerRequest &) = default ;
    DisableTransformerRequest& operator=(DisableTransformerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->workspace_ == nullptr; };
    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline DisableTransformerRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
