// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETWORKSPACEFILEURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETWORKSPACEFILEURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class GetWorkspaceFileUrlRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetWorkspaceFileUrlRequest& obj) { 
      DARABONBA_PTR_TO_JSON(path, path_);
    };
    friend void from_json(const Darabonba::Json& j, GetWorkspaceFileUrlRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(path, path_);
    };
    GetWorkspaceFileUrlRequest() = default ;
    GetWorkspaceFileUrlRequest(const GetWorkspaceFileUrlRequest &) = default ;
    GetWorkspaceFileUrlRequest(GetWorkspaceFileUrlRequest &&) = default ;
    GetWorkspaceFileUrlRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetWorkspaceFileUrlRequest() = default ;
    GetWorkspaceFileUrlRequest& operator=(const GetWorkspaceFileUrlRequest &) = default ;
    GetWorkspaceFileUrlRequest& operator=(GetWorkspaceFileUrlRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->path_ == nullptr; };
    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline GetWorkspaceFileUrlRequest& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


  protected:
    // The relative path of the file to download in the workspace. This value is obtained from the files[].path field returned by the file list API operation.
    // 
    // This parameter is required.
    shared_ptr<string> path_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
