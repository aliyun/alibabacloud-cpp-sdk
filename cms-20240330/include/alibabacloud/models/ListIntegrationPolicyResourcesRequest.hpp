// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYRESOURCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYRESOURCESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIntegrationPolicyResourcesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIntegrationPolicyResourcesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(kind, kind_);
      DARABONBA_PTR_TO_JSON(labelSelectors, labelSelectors_);
      DARABONBA_PTR_TO_JSON(namespace, namespace_);
    };
    friend void from_json(const Darabonba::Json& j, ListIntegrationPolicyResourcesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(kind, kind_);
      DARABONBA_PTR_FROM_JSON(labelSelectors, labelSelectors_);
      DARABONBA_PTR_FROM_JSON(namespace, namespace_);
    };
    ListIntegrationPolicyResourcesRequest() = default ;
    ListIntegrationPolicyResourcesRequest(const ListIntegrationPolicyResourcesRequest &) = default ;
    ListIntegrationPolicyResourcesRequest(ListIntegrationPolicyResourcesRequest &&) = default ;
    ListIntegrationPolicyResourcesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIntegrationPolicyResourcesRequest() = default ;
    ListIntegrationPolicyResourcesRequest& operator=(const ListIntegrationPolicyResourcesRequest &) = default ;
    ListIntegrationPolicyResourcesRequest& operator=(ListIntegrationPolicyResourcesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->kind_ == nullptr
        && this->labelSelectors_ == nullptr && this->namespace_ == nullptr; };
    // kind Field Functions 
    bool hasKind() const { return this->kind_ != nullptr;};
    void deleteKind() { this->kind_ = nullptr;};
    inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
    inline ListIntegrationPolicyResourcesRequest& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


    // labelSelectors Field Functions 
    bool hasLabelSelectors() const { return this->labelSelectors_ != nullptr;};
    void deleteLabelSelectors() { this->labelSelectors_ = nullptr;};
    inline const map<string, string> & getLabelSelectors() const { DARABONBA_PTR_GET_CONST(labelSelectors_, map<string, string>) };
    inline map<string, string> getLabelSelectors() { DARABONBA_PTR_GET(labelSelectors_, map<string, string>) };
    inline ListIntegrationPolicyResourcesRequest& setLabelSelectors(const map<string, string> & labelSelectors) { DARABONBA_PTR_SET_VALUE(labelSelectors_, labelSelectors) };
    inline ListIntegrationPolicyResourcesRequest& setLabelSelectors(map<string, string> && labelSelectors) { DARABONBA_PTR_SET_RVALUE(labelSelectors_, labelSelectors) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline ListIntegrationPolicyResourcesRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


  protected:
    // The name of the addon release.
    shared_ptr<string> kind_ {};
    // The label selector.
    shared_ptr<map<string, string>> labelSelectors_ {};
    // The name of the workspace.
    shared_ptr<string> namespace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
