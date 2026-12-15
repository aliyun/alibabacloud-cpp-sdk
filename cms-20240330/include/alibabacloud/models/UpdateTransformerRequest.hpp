// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETRANSFORMERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETRANSFORMERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/TransformerForModify.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UpdateTransformerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTransformerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTransformerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    UpdateTransformerRequest() = default ;
    UpdateTransformerRequest(const UpdateTransformerRequest &) = default ;
    UpdateTransformerRequest(UpdateTransformerRequest &&) = default ;
    UpdateTransformerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTransformerRequest() = default ;
    UpdateTransformerRequest& operator=(const UpdateTransformerRequest &) = default ;
    UpdateTransformerRequest& operator=(UpdateTransformerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->workspace_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const TransformerForModify & getBody() const { DARABONBA_PTR_GET_CONST(body_, TransformerForModify) };
    inline TransformerForModify getBody() { DARABONBA_PTR_GET(body_, TransformerForModify) };
    inline UpdateTransformerRequest& setBody(const TransformerForModify & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateTransformerRequest& setBody(TransformerForModify && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline UpdateTransformerRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The request body.
    shared_ptr<TransformerForModify> body_ {};
    // The workspace name.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
