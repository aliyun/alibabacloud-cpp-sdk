// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLUMANAMESPACEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLUMANAMESPACEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class GetLumaNamespaceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLumaNamespaceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(Catalog, catalog_);
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, GetLumaNamespaceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(Catalog, catalog_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    GetLumaNamespaceRequest() = default ;
    GetLumaNamespaceRequest(const GetLumaNamespaceRequest &) = default ;
    GetLumaNamespaceRequest(GetLumaNamespaceRequest &&) = default ;
    GetLumaNamespaceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLumaNamespaceRequest() = default ;
    GetLumaNamespaceRequest& operator=(const GetLumaNamespaceRequest &) = default ;
    GetLumaNamespaceRequest& operator=(GetLumaNamespaceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->catalog_ == nullptr && this->name_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline GetLumaNamespaceRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // catalog Field Functions 
    bool hasCatalog() const { return this->catalog_ != nullptr;};
    void deleteCatalog() { this->catalog_ = nullptr;};
    inline string getCatalog() const { DARABONBA_PTR_GET_DEFAULT(catalog_, "") };
    inline GetLumaNamespaceRequest& setCatalog(string catalog) { DARABONBA_PTR_SET_VALUE(catalog_, catalog) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetLumaNamespaceRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The name of the Agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // The name of the data catalog bound to the Agent. You can call ListLumaCatalogs to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> catalog_ {};
    // The name of the namespace bound to the Agent. You can call ListLumaNamespaces to obtain this value.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
