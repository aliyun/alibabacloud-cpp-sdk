// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INITIALIZESYNTHETICSRESOURCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INITIALIZESYNTHETICSRESOURCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class InitializeSyntheticsResourcesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InitializeSyntheticsResourcesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
      DARABONBA_PTR_TO_JSON(workspaceRegion, workspaceRegion_);
    };
    friend void from_json(const Darabonba::Json& j, InitializeSyntheticsResourcesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      DARABONBA_PTR_FROM_JSON(workspaceRegion, workspaceRegion_);
    };
    InitializeSyntheticsResourcesRequest() = default ;
    InitializeSyntheticsResourcesRequest(const InitializeSyntheticsResourcesRequest &) = default ;
    InitializeSyntheticsResourcesRequest(InitializeSyntheticsResourcesRequest &&) = default ;
    InitializeSyntheticsResourcesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InitializeSyntheticsResourcesRequest() = default ;
    InitializeSyntheticsResourcesRequest& operator=(const InitializeSyntheticsResourcesRequest &) = default ;
    InitializeSyntheticsResourcesRequest& operator=(InitializeSyntheticsResourcesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->workspace_ == nullptr
        && this->workspaceRegion_ == nullptr; };
    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline InitializeSyntheticsResourcesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    // workspaceRegion Field Functions 
    bool hasWorkspaceRegion() const { return this->workspaceRegion_ != nullptr;};
    void deleteWorkspaceRegion() { this->workspaceRegion_ = nullptr;};
    inline string getWorkspaceRegion() const { DARABONBA_PTR_GET_DEFAULT(workspaceRegion_, "") };
    inline InitializeSyntheticsResourcesRequest& setWorkspaceRegion(string workspaceRegion) { DARABONBA_PTR_SET_VALUE(workspaceRegion_, workspaceRegion) };


  protected:
    // The name of the CloudMonitor 2.0 workspace where you want to initialize the synthetic monitoring resources.
    shared_ptr<string> workspace_ {};
    // The ID of the Alibaba Cloud region where the destination workspace resides.
    shared_ptr<string> workspaceRegion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
