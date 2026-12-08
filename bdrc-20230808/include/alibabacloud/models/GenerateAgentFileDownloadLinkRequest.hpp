// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEAGENTFILEDOWNLOADLINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATEAGENTFILEDOWNLOADLINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class GenerateAgentFileDownloadLinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateAgentFileDownloadLinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateAgentFileDownloadLinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
    };
    GenerateAgentFileDownloadLinkRequest() = default ;
    GenerateAgentFileDownloadLinkRequest(const GenerateAgentFileDownloadLinkRequest &) = default ;
    GenerateAgentFileDownloadLinkRequest(GenerateAgentFileDownloadLinkRequest &&) = default ;
    GenerateAgentFileDownloadLinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateAgentFileDownloadLinkRequest() = default ;
    GenerateAgentFileDownloadLinkRequest& operator=(const GenerateAgentFileDownloadLinkRequest &) = default ;
    GenerateAgentFileDownloadLinkRequest& operator=(GenerateAgentFileDownloadLinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sessionId_ == nullptr; };
    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline GenerateAgentFileDownloadLinkRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


  protected:
    // The session ID.
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
