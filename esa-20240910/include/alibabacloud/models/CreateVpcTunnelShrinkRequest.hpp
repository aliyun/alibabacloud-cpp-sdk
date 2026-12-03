// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEVPCTUNNELSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEVPCTUNNELSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class CreateVpcTunnelShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateVpcTunnelShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Routes, routesShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreateVpcTunnelShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Routes, routesShrink_);
    };
    CreateVpcTunnelShrinkRequest() = default ;
    CreateVpcTunnelShrinkRequest(const CreateVpcTunnelShrinkRequest &) = default ;
    CreateVpcTunnelShrinkRequest(CreateVpcTunnelShrinkRequest &&) = default ;
    CreateVpcTunnelShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateVpcTunnelShrinkRequest() = default ;
    CreateVpcTunnelShrinkRequest& operator=(const CreateVpcTunnelShrinkRequest &) = default ;
    CreateVpcTunnelShrinkRequest& operator=(CreateVpcTunnelShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->routesShrink_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateVpcTunnelShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateVpcTunnelShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // routesShrink Field Functions 
    bool hasRoutesShrink() const { return this->routesShrink_ != nullptr;};
    void deleteRoutesShrink() { this->routesShrink_ = nullptr;};
    inline string getRoutesShrink() const { DARABONBA_PTR_GET_DEFAULT(routesShrink_, "") };
    inline CreateVpcTunnelShrinkRequest& setRoutesShrink(string routesShrink) { DARABONBA_PTR_SET_VALUE(routesShrink_, routesShrink) };


  protected:
    // The description. The description can be up to 512 characters in length.
    shared_ptr<string> description_ {};
    // The name of the VPC tunnel. The name must be 1 to 128 characters in length, start with a letter, and contain only letters, digits, underscores, and hyphens.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The list of tunnel routes. You can specify 1 to 20 routes.
    // 
    // This parameter is required.
    shared_ptr<string> routesShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
