// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELOOPIEARTIFACTUPLOADTOKENREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELOOPIEARTIFACTUPLOADTOKENREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class CreateLoopieArtifactUploadTokenRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLoopieArtifactUploadTokenRequest& obj) { 
      DARABONBA_PTR_TO_JSON(artifactPath, artifactPath_);
      DARABONBA_PTR_TO_JSON(name, name_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLoopieArtifactUploadTokenRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(artifactPath, artifactPath_);
      DARABONBA_PTR_FROM_JSON(name, name_);
    };
    CreateLoopieArtifactUploadTokenRequest() = default ;
    CreateLoopieArtifactUploadTokenRequest(const CreateLoopieArtifactUploadTokenRequest &) = default ;
    CreateLoopieArtifactUploadTokenRequest(CreateLoopieArtifactUploadTokenRequest &&) = default ;
    CreateLoopieArtifactUploadTokenRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLoopieArtifactUploadTokenRequest() = default ;
    CreateLoopieArtifactUploadTokenRequest& operator=(const CreateLoopieArtifactUploadTokenRequest &) = default ;
    CreateLoopieArtifactUploadTokenRequest& operator=(CreateLoopieArtifactUploadTokenRequest &&) = default ;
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
    inline CreateLoopieArtifactUploadTokenRequest& setArtifactPath(string artifactPath) { DARABONBA_PTR_SET_VALUE(artifactPath_, artifactPath) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateLoopieArtifactUploadTokenRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The upload directory. If you leave this parameter empty, the default directory is used. If you specify a value, it must start with upload/ and end with /. The maximum length of the path is 1024 bytes.
    shared_ptr<string> artifactPath_ {};
    // The business name of the Loopie assistant. Set this parameter to agentloop_bot.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
