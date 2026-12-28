// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETADDONALERTTEMPLATESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETADDONALERTTEMPLATESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetAddonAlertTemplatesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAddonAlertTemplatesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(addonVersion, addonVersion_);
      DARABONBA_PTR_TO_JSON(aliyunLang, aliyunLang_);
      DARABONBA_PTR_TO_JSON(environmentType, environmentType_);
    };
    friend void from_json(const Darabonba::Json& j, GetAddonAlertTemplatesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(addonVersion, addonVersion_);
      DARABONBA_PTR_FROM_JSON(aliyunLang, aliyunLang_);
      DARABONBA_PTR_FROM_JSON(environmentType, environmentType_);
    };
    GetAddonAlertTemplatesRequest() = default ;
    GetAddonAlertTemplatesRequest(const GetAddonAlertTemplatesRequest &) = default ;
    GetAddonAlertTemplatesRequest(GetAddonAlertTemplatesRequest &&) = default ;
    GetAddonAlertTemplatesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAddonAlertTemplatesRequest() = default ;
    GetAddonAlertTemplatesRequest& operator=(const GetAddonAlertTemplatesRequest &) = default ;
    GetAddonAlertTemplatesRequest& operator=(GetAddonAlertTemplatesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->addonVersion_ == nullptr
        && this->aliyunLang_ == nullptr && this->environmentType_ == nullptr; };
    // addonVersion Field Functions 
    bool hasAddonVersion() const { return this->addonVersion_ != nullptr;};
    void deleteAddonVersion() { this->addonVersion_ = nullptr;};
    inline string getAddonVersion() const { DARABONBA_PTR_GET_DEFAULT(addonVersion_, "") };
    inline GetAddonAlertTemplatesRequest& setAddonVersion(string addonVersion) { DARABONBA_PTR_SET_VALUE(addonVersion_, addonVersion) };


    // aliyunLang Field Functions 
    bool hasAliyunLang() const { return this->aliyunLang_ != nullptr;};
    void deleteAliyunLang() { this->aliyunLang_ = nullptr;};
    inline string getAliyunLang() const { DARABONBA_PTR_GET_DEFAULT(aliyunLang_, "") };
    inline GetAddonAlertTemplatesRequest& setAliyunLang(string aliyunLang) { DARABONBA_PTR_SET_VALUE(aliyunLang_, aliyunLang) };


    // environmentType Field Functions 
    bool hasEnvironmentType() const { return this->environmentType_ != nullptr;};
    void deleteEnvironmentType() { this->environmentType_ = nullptr;};
    inline string getEnvironmentType() const { DARABONBA_PTR_GET_DEFAULT(environmentType_, "") };
    inline GetAddonAlertTemplatesRequest& setEnvironmentType(string environmentType) { DARABONBA_PTR_SET_VALUE(environmentType_, environmentType) };


  protected:
    // The version of the add-on.
    shared_ptr<string> addonVersion_ {};
    // The language. Default value: zh. Valid values: zh, en.
    shared_ptr<string> aliyunLang_ {};
    // The environment.
    shared_ptr<string> environmentType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
