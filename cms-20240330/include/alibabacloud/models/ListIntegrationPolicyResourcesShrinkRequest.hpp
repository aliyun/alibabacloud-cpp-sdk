// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYRESOURCESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYRESOURCESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIntegrationPolicyResourcesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIntegrationPolicyResourcesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(kind, kind_);
      DARABONBA_PTR_TO_JSON(labelSelectors, labelSelectorsShrink_);
      DARABONBA_PTR_TO_JSON(namespace, namespace_);
    };
    friend void from_json(const Darabonba::Json& j, ListIntegrationPolicyResourcesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(kind, kind_);
      DARABONBA_PTR_FROM_JSON(labelSelectors, labelSelectorsShrink_);
      DARABONBA_PTR_FROM_JSON(namespace, namespace_);
    };
    ListIntegrationPolicyResourcesShrinkRequest() = default ;
    ListIntegrationPolicyResourcesShrinkRequest(const ListIntegrationPolicyResourcesShrinkRequest &) = default ;
    ListIntegrationPolicyResourcesShrinkRequest(ListIntegrationPolicyResourcesShrinkRequest &&) = default ;
    ListIntegrationPolicyResourcesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIntegrationPolicyResourcesShrinkRequest() = default ;
    ListIntegrationPolicyResourcesShrinkRequest& operator=(const ListIntegrationPolicyResourcesShrinkRequest &) = default ;
    ListIntegrationPolicyResourcesShrinkRequest& operator=(ListIntegrationPolicyResourcesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->kind_ == nullptr
        && this->labelSelectorsShrink_ == nullptr && this->namespace_ == nullptr; };
    // kind Field Functions 
    bool hasKind() const { return this->kind_ != nullptr;};
    void deleteKind() { this->kind_ = nullptr;};
    inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
    inline ListIntegrationPolicyResourcesShrinkRequest& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


    // labelSelectorsShrink Field Functions 
    bool hasLabelSelectorsShrink() const { return this->labelSelectorsShrink_ != nullptr;};
    void deleteLabelSelectorsShrink() { this->labelSelectorsShrink_ = nullptr;};
    inline string getLabelSelectorsShrink() const { DARABONBA_PTR_GET_DEFAULT(labelSelectorsShrink_, "") };
    inline ListIntegrationPolicyResourcesShrinkRequest& setLabelSelectorsShrink(string labelSelectorsShrink) { DARABONBA_PTR_SET_VALUE(labelSelectorsShrink_, labelSelectorsShrink) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline ListIntegrationPolicyResourcesShrinkRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


  protected:
    // The name of the addon release.
    shared_ptr<string> kind_ {};
    // The label selector.
    shared_ptr<string> labelSelectorsShrink_ {};
    // The name of the workspace.
    shared_ptr<string> namespace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
