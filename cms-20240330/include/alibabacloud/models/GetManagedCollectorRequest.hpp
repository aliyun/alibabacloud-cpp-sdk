// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMANAGEDCOLLECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMANAGEDCOLLECTORREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetManagedCollectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetManagedCollectorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(includeConfig, includeConfig_);
    };
    friend void from_json(const Darabonba::Json& j, GetManagedCollectorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(includeConfig, includeConfig_);
    };
    GetManagedCollectorRequest() = default ;
    GetManagedCollectorRequest(const GetManagedCollectorRequest &) = default ;
    GetManagedCollectorRequest(GetManagedCollectorRequest &&) = default ;
    GetManagedCollectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetManagedCollectorRequest() = default ;
    GetManagedCollectorRequest& operator=(const GetManagedCollectorRequest &) = default ;
    GetManagedCollectorRequest& operator=(GetManagedCollectorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->includeConfig_ == nullptr; };
    // includeConfig Field Functions 
    bool hasIncludeConfig() const { return this->includeConfig_ != nullptr;};
    void deleteIncludeConfig() { this->includeConfig_ = nullptr;};
    inline bool getIncludeConfig() const { DARABONBA_PTR_GET_DEFAULT(includeConfig_, false) };
    inline GetManagedCollectorRequest& setIncludeConfig(bool includeConfig) { DARABONBA_PTR_SET_VALUE(includeConfig_, includeConfig) };


  protected:
    // Specifies whether to return the effective native YAML configuration. If set to true, the collector.configYaml field is returned. Default value: false, which indicates that the configuration body is not returned.
    shared_ptr<bool> includeConfig_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
