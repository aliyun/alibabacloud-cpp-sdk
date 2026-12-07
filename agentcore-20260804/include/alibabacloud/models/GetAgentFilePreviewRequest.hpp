// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTFILEPREVIEWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTFILEPREVIEWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetAgentFilePreviewRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentFilePreviewRequest& obj) { 
      DARABONBA_PTR_TO_JSON(path, path_);
      DARABONBA_PTR_TO_JSON(serviceEndpointId, serviceEndpointId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAgentFilePreviewRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(path, path_);
      DARABONBA_PTR_FROM_JSON(serviceEndpointId, serviceEndpointId_);
    };
    GetAgentFilePreviewRequest() = default ;
    GetAgentFilePreviewRequest(const GetAgentFilePreviewRequest &) = default ;
    GetAgentFilePreviewRequest(GetAgentFilePreviewRequest &&) = default ;
    GetAgentFilePreviewRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentFilePreviewRequest() = default ;
    GetAgentFilePreviewRequest& operator=(const GetAgentFilePreviewRequest &) = default ;
    GetAgentFilePreviewRequest& operator=(GetAgentFilePreviewRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->path_ == nullptr
        && this->serviceEndpointId_ == nullptr; };
    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline GetAgentFilePreviewRequest& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // serviceEndpointId Field Functions 
    bool hasServiceEndpointId() const { return this->serviceEndpointId_ != nullptr;};
    void deleteServiceEndpointId() { this->serviceEndpointId_ = nullptr;};
    inline string getServiceEndpointId() const { DARABONBA_PTR_GET_DEFAULT(serviceEndpointId_, "") };
    inline GetAgentFilePreviewRequest& setServiceEndpointId(string serviceEndpointId) { DARABONBA_PTR_SET_VALUE(serviceEndpointId_, serviceEndpointId) };


  protected:
    // The path of the entry in the selected file space. A directory path ends with a forward slash (/).
    // 
    // This parameter is required.
    shared_ptr<string> path_ {};
    // The optional service endpoint ID. If omitted, the workspace of the current agent is selected. If specified, the file space of the endpoint is selected.
    shared_ptr<string> serviceEndpointId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
