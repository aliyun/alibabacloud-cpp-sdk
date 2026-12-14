// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETJOBWORKSPACEFILEURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETJOBWORKSPACEFILEURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class GetJobWorkspaceFileUrlRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetJobWorkspaceFileUrlRequest& obj) { 
      DARABONBA_PTR_TO_JSON(path, path_);
    };
    friend void from_json(const Darabonba::Json& j, GetJobWorkspaceFileUrlRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(path, path_);
    };
    GetJobWorkspaceFileUrlRequest() = default ;
    GetJobWorkspaceFileUrlRequest(const GetJobWorkspaceFileUrlRequest &) = default ;
    GetJobWorkspaceFileUrlRequest(GetJobWorkspaceFileUrlRequest &&) = default ;
    GetJobWorkspaceFileUrlRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetJobWorkspaceFileUrlRequest() = default ;
    GetJobWorkspaceFileUrlRequest& operator=(const GetJobWorkspaceFileUrlRequest &) = default ;
    GetJobWorkspaceFileUrlRequest& operator=(GetJobWorkspaceFileUrlRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->path_ == nullptr; };
    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline GetJobWorkspaceFileUrlRequest& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


  protected:
    // The relative path of the artifact file to be downloaded in the workspace.
    // 
    // This parameter is required.
    shared_ptr<string> path_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
