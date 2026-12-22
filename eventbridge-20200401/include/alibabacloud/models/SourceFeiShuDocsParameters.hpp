// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SOURCEFEISHUDOCSPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SOURCEFEISHUDOCSPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SourceFeiShuDocsParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SourceFeiShuDocsParameters& obj) { 
      DARABONBA_PTR_TO_JSON(AppId, appId_);
      DARABONBA_PTR_TO_JSON(AppSecret, appSecret_);
      DARABONBA_PTR_TO_JSON(KnowledgeSpaceName, knowledgeSpaceName_);
      DARABONBA_PTR_TO_JSON(LoadMode, loadMode_);
    };
    friend void from_json(const Darabonba::Json& j, SourceFeiShuDocsParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(AppId, appId_);
      DARABONBA_PTR_FROM_JSON(AppSecret, appSecret_);
      DARABONBA_PTR_FROM_JSON(KnowledgeSpaceName, knowledgeSpaceName_);
      DARABONBA_PTR_FROM_JSON(LoadMode, loadMode_);
    };
    SourceFeiShuDocsParameters() = default ;
    SourceFeiShuDocsParameters(const SourceFeiShuDocsParameters &) = default ;
    SourceFeiShuDocsParameters(SourceFeiShuDocsParameters &&) = default ;
    SourceFeiShuDocsParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SourceFeiShuDocsParameters() = default ;
    SourceFeiShuDocsParameters& operator=(const SourceFeiShuDocsParameters &) = default ;
    SourceFeiShuDocsParameters& operator=(SourceFeiShuDocsParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appId_ == nullptr
        && this->appSecret_ == nullptr && this->knowledgeSpaceName_ == nullptr && this->loadMode_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline SourceFeiShuDocsParameters& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // appSecret Field Functions 
    bool hasAppSecret() const { return this->appSecret_ != nullptr;};
    void deleteAppSecret() { this->appSecret_ = nullptr;};
    inline string getAppSecret() const { DARABONBA_PTR_GET_DEFAULT(appSecret_, "") };
    inline SourceFeiShuDocsParameters& setAppSecret(string appSecret) { DARABONBA_PTR_SET_VALUE(appSecret_, appSecret) };


    // knowledgeSpaceName Field Functions 
    bool hasKnowledgeSpaceName() const { return this->knowledgeSpaceName_ != nullptr;};
    void deleteKnowledgeSpaceName() { this->knowledgeSpaceName_ = nullptr;};
    inline string getKnowledgeSpaceName() const { DARABONBA_PTR_GET_DEFAULT(knowledgeSpaceName_, "") };
    inline SourceFeiShuDocsParameters& setKnowledgeSpaceName(string knowledgeSpaceName) { DARABONBA_PTR_SET_VALUE(knowledgeSpaceName_, knowledgeSpaceName) };


    // loadMode Field Functions 
    bool hasLoadMode() const { return this->loadMode_ != nullptr;};
    void deleteLoadMode() { this->loadMode_ = nullptr;};
    inline string getLoadMode() const { DARABONBA_PTR_GET_DEFAULT(loadMode_, "") };
    inline SourceFeiShuDocsParameters& setLoadMode(string loadMode) { DARABONBA_PTR_SET_VALUE(loadMode_, loadMode) };


  protected:
    // The App ID of the custom Lark application. Obtain this value after creating an application on the Lark Open Platform.
    shared_ptr<string> appId_ {};
    // The App Secret of the custom Lark application. Obtain this value after creating an application on the Lark Open Platform.
    shared_ptr<string> appSecret_ {};
    // The name of the Lark knowledge space. An exact match is required.
    shared_ptr<string> knowledgeSpaceName_ {};
    // The document loading mode. Valid values: block: splits the document by blocks, with each block as a separate event. single (default): treats the entire document as a single event, with metadata extension keys such as file name, modification time, and original link. Use this mode when importing into an EventHouse knowledge base.
    shared_ptr<string> loadMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
