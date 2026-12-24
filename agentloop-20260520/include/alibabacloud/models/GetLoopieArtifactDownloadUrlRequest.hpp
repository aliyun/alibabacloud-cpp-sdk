// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLOOPIEARTIFACTDOWNLOADURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLOOPIEARTIFACTDOWNLOADURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetLoopieArtifactDownloadUrlRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLoopieArtifactDownloadUrlRequest& obj) { 
      DARABONBA_PTR_TO_JSON(artifactPath, artifactPath_);
      DARABONBA_PTR_TO_JSON(name, name_);
    };
    friend void from_json(const Darabonba::Json& j, GetLoopieArtifactDownloadUrlRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(artifactPath, artifactPath_);
      DARABONBA_PTR_FROM_JSON(name, name_);
    };
    GetLoopieArtifactDownloadUrlRequest() = default ;
    GetLoopieArtifactDownloadUrlRequest(const GetLoopieArtifactDownloadUrlRequest &) = default ;
    GetLoopieArtifactDownloadUrlRequest(GetLoopieArtifactDownloadUrlRequest &&) = default ;
    GetLoopieArtifactDownloadUrlRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLoopieArtifactDownloadUrlRequest() = default ;
    GetLoopieArtifactDownloadUrlRequest& operator=(const GetLoopieArtifactDownloadUrlRequest &) = default ;
    GetLoopieArtifactDownloadUrlRequest& operator=(GetLoopieArtifactDownloadUrlRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->artifactPath_ == nullptr
        && this->name_ == nullptr; };
    // artifactPath Field Functions 
    bool hasArtifactPath() const { return this->artifactPath_ != nullptr;};
    void deleteArtifactPath() { this->artifactPath_ = nullptr;};
    inline string getArtifactPath() const { DARABONBA_PTR_GET_DEFAULT(artifactPath_, "") };
    inline GetLoopieArtifactDownloadUrlRequest& setArtifactPath(string artifactPath) { DARABONBA_PTR_SET_VALUE(artifactPath_, artifactPath) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetLoopieArtifactDownloadUrlRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The path of the artifact file. Specify a file under threads/{threadId}/ or upload/. The maximum length of the path is 1,024 bytes.
    // 
    // This parameter is required.
    shared_ptr<string> artifactPath_ {};
    // The service name of the Loopie assistant. Set this parameter to agentloop_bot.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
