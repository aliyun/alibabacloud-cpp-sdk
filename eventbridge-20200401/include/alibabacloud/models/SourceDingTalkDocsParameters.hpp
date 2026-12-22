// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SOURCEDINGTALKDOCSPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SOURCEDINGTALKDOCSPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SourceDingTalkDocsParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SourceDingTalkDocsParameters& obj) { 
      DARABONBA_PTR_TO_JSON(AppKey, appKey_);
      DARABONBA_PTR_TO_JSON(AppSecret, appSecret_);
      DARABONBA_PTR_TO_JSON(LoadMode, loadMode_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(WorkspaceName, workspaceName_);
    };
    friend void from_json(const Darabonba::Json& j, SourceDingTalkDocsParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(AppKey, appKey_);
      DARABONBA_PTR_FROM_JSON(AppSecret, appSecret_);
      DARABONBA_PTR_FROM_JSON(LoadMode, loadMode_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceName, workspaceName_);
    };
    SourceDingTalkDocsParameters() = default ;
    SourceDingTalkDocsParameters(const SourceDingTalkDocsParameters &) = default ;
    SourceDingTalkDocsParameters(SourceDingTalkDocsParameters &&) = default ;
    SourceDingTalkDocsParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SourceDingTalkDocsParameters() = default ;
    SourceDingTalkDocsParameters& operator=(const SourceDingTalkDocsParameters &) = default ;
    SourceDingTalkDocsParameters& operator=(SourceDingTalkDocsParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appKey_ == nullptr
        && this->appSecret_ == nullptr && this->loadMode_ == nullptr && this->userId_ == nullptr && this->workspaceName_ == nullptr; };
    // appKey Field Functions 
    bool hasAppKey() const { return this->appKey_ != nullptr;};
    void deleteAppKey() { this->appKey_ = nullptr;};
    inline string getAppKey() const { DARABONBA_PTR_GET_DEFAULT(appKey_, "") };
    inline SourceDingTalkDocsParameters& setAppKey(string appKey) { DARABONBA_PTR_SET_VALUE(appKey_, appKey) };


    // appSecret Field Functions 
    bool hasAppSecret() const { return this->appSecret_ != nullptr;};
    void deleteAppSecret() { this->appSecret_ = nullptr;};
    inline string getAppSecret() const { DARABONBA_PTR_GET_DEFAULT(appSecret_, "") };
    inline SourceDingTalkDocsParameters& setAppSecret(string appSecret) { DARABONBA_PTR_SET_VALUE(appSecret_, appSecret) };


    // loadMode Field Functions 
    bool hasLoadMode() const { return this->loadMode_ != nullptr;};
    void deleteLoadMode() { this->loadMode_ = nullptr;};
    inline string getLoadMode() const { DARABONBA_PTR_GET_DEFAULT(loadMode_, "") };
    inline SourceDingTalkDocsParameters& setLoadMode(string loadMode) { DARABONBA_PTR_SET_VALUE(loadMode_, loadMode) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline SourceDingTalkDocsParameters& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // workspaceName Field Functions 
    bool hasWorkspaceName() const { return this->workspaceName_ != nullptr;};
    void deleteWorkspaceName() { this->workspaceName_ = nullptr;};
    inline string getWorkspaceName() const { DARABONBA_PTR_GET_DEFAULT(workspaceName_, "") };
    inline SourceDingTalkDocsParameters& setWorkspaceName(string workspaceName) { DARABONBA_PTR_SET_VALUE(workspaceName_, workspaceName) };


  protected:
    // The AppKey (Client ID) of the DingTalk internal enterprise application, obtained after creating an application on the DingTalk Open Platform.
    shared_ptr<string> appKey_ {};
    // The AppSecret (Client Secret) of the DingTalk internal enterprise application, obtained after creating an application on the DingTalk Open Platform.
    shared_ptr<string> appSecret_ {};
    // The document load mode. Valid values: block (split by first-level blocks, one event per document block, supports block-level resumption within the document) and single (one event per entire document). Default value: single.
    shared_ptr<string> loadMode_ {};
    // The userId of the operator, which can be viewed in the address book of the DingTalk Admin Console and must be a member of the target knowledge base. The connector automatically exchanges it for a unionId.
    shared_ptr<string> userId_ {};
    // The name of the DingTalk knowledge base, which requires an exact match.
    shared_ptr<string> workspaceName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
