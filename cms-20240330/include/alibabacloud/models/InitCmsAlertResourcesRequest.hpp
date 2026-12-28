// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INITCMSALERTRESOURCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INITCMSALERTRESOURCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class InitCmsAlertResourcesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InitCmsAlertResourcesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, InitCmsAlertResourcesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    InitCmsAlertResourcesRequest() = default ;
    InitCmsAlertResourcesRequest(const InitCmsAlertResourcesRequest &) = default ;
    InitCmsAlertResourcesRequest(InitCmsAlertResourcesRequest &&) = default ;
    InitCmsAlertResourcesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InitCmsAlertResourcesRequest() = default ;
    InitCmsAlertResourcesRequest& operator=(const InitCmsAlertResourcesRequest &) = default ;
    InitCmsAlertResourcesRequest& operator=(InitCmsAlertResourcesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->workspace_ == nullptr; };
    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline InitCmsAlertResourcesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The name of the workspace for which to initialize alert resources. Only English letters, digits, periods (`.`), underscores (`_`), and hyphens (`-`) are supported. If this parameter is omitted, the service searches for an existing default workspace within the scope of the requested region.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
