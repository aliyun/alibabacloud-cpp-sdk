// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CreateSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ModelTier, modelTier_);
      DARABONBA_PTR_TO_JSON(ThinkingOption, thinkingOption_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ModelTier, modelTier_);
      DARABONBA_PTR_FROM_JSON(ThinkingOption, thinkingOption_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    CreateSessionRequest() = default ;
    CreateSessionRequest(const CreateSessionRequest &) = default ;
    CreateSessionRequest(CreateSessionRequest &&) = default ;
    CreateSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionRequest() = default ;
    CreateSessionRequest& operator=(const CreateSessionRequest &) = default ;
    CreateSessionRequest& operator=(CreateSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->modelTier_ == nullptr && this->thinkingOption_ == nullptr && this->title_ == nullptr && this->workspaceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateSessionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // modelTier Field Functions 
    bool hasModelTier() const { return this->modelTier_ != nullptr;};
    void deleteModelTier() { this->modelTier_ = nullptr;};
    inline string getModelTier() const { DARABONBA_PTR_GET_DEFAULT(modelTier_, "") };
    inline CreateSessionRequest& setModelTier(string modelTier) { DARABONBA_PTR_SET_VALUE(modelTier_, modelTier) };


    // thinkingOption Field Functions 
    bool hasThinkingOption() const { return this->thinkingOption_ != nullptr;};
    void deleteThinkingOption() { this->thinkingOption_ = nullptr;};
    inline string getThinkingOption() const { DARABONBA_PTR_GET_DEFAULT(thinkingOption_, "") };
    inline CreateSessionRequest& setThinkingOption(string thinkingOption) { DARABONBA_PTR_SET_VALUE(thinkingOption_, thinkingOption) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline CreateSessionRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CreateSessionRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 调用方为每次新建生成的幂等标识，1–128 个字符，禁止 U+0000–U+001F 和 U+007F。同一次创建重试须沿用。
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // 会话的新任务使用的模型档位。省略时采用当前部署的默认档位。
    shared_ptr<string> modelTier_ {};
    // 模型档位下的思考选项。省略时采用该档默认值，可用组合由当前部署决定。
    shared_ptr<string> thinkingOption_ {};
    // 用户输入的非空白会话标题。创建时省略则采用默认标题。
    shared_ptr<string> title_ {};
    // 从授权工作空间配置或 ListWorkspaces 取得的 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
