// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUSHGITASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUSHGITASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class PushGitAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PushGitAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(commitMessage, commitMessage_);
    };
    friend void from_json(const Darabonba::Json& j, PushGitAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(commitMessage, commitMessage_);
    };
    PushGitAsyncRequest() = default ;
    PushGitAsyncRequest(const PushGitAsyncRequest &) = default ;
    PushGitAsyncRequest(PushGitAsyncRequest &&) = default ;
    PushGitAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PushGitAsyncRequest() = default ;
    PushGitAsyncRequest& operator=(const PushGitAsyncRequest &) = default ;
    PushGitAsyncRequest& operator=(PushGitAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commitMessage_ == nullptr; };
    // commitMessage Field Functions 
    bool hasCommitMessage() const { return this->commitMessage_ != nullptr;};
    void deleteCommitMessage() { this->commitMessage_ = nullptr;};
    inline string getCommitMessage() const { DARABONBA_PTR_GET_DEFAULT(commitMessage_, "") };
    inline PushGitAsyncRequest& setCommitMessage(string commitMessage) { DARABONBA_PTR_SET_VALUE(commitMessage_, commitMessage) };


  protected:
    // The commit message.
    // 
    // This parameter is required.
    shared_ptr<string> commitMessage_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
