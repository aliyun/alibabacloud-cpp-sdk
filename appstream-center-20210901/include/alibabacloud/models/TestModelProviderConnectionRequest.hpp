// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TESTMODELPROVIDERCONNECTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TESTMODELPROVIDERCONNECTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class TestModelProviderConnectionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TestModelProviderConnectionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ProviderTemplateId, providerTemplateId_);
    };
    friend void from_json(const Darabonba::Json& j, TestModelProviderConnectionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ProviderTemplateId, providerTemplateId_);
    };
    TestModelProviderConnectionRequest() = default ;
    TestModelProviderConnectionRequest(const TestModelProviderConnectionRequest &) = default ;
    TestModelProviderConnectionRequest(TestModelProviderConnectionRequest &&) = default ;
    TestModelProviderConnectionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TestModelProviderConnectionRequest() = default ;
    TestModelProviderConnectionRequest& operator=(const TestModelProviderConnectionRequest &) = default ;
    TestModelProviderConnectionRequest& operator=(TestModelProviderConnectionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->providerTemplateId_ == nullptr; };
    // providerTemplateId Field Functions 
    bool hasProviderTemplateId() const { return this->providerTemplateId_ != nullptr;};
    void deleteProviderTemplateId() { this->providerTemplateId_ = nullptr;};
    inline string getProviderTemplateId() const { DARABONBA_PTR_GET_DEFAULT(providerTemplateId_, "") };
    inline TestModelProviderConnectionRequest& setProviderTemplateId(string providerTemplateId) { DARABONBA_PTR_SET_VALUE(providerTemplateId_, providerTemplateId) };


  protected:
    // The ID of the configuration selected by the current tenant in the provider list.
    // 
    // This parameter is required.
    shared_ptr<string> providerTemplateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
