// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETATTACKSURFACESTATISTICSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETATTACKSURFACESTATISTICSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetAttackSurfaceStatisticsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAttackSurfaceStatisticsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Scene, scene_);
    };
    friend void from_json(const Darabonba::Json& j, GetAttackSurfaceStatisticsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Scene, scene_);
    };
    GetAttackSurfaceStatisticsRequest() = default ;
    GetAttackSurfaceStatisticsRequest(const GetAttackSurfaceStatisticsRequest &) = default ;
    GetAttackSurfaceStatisticsRequest(GetAttackSurfaceStatisticsRequest &&) = default ;
    GetAttackSurfaceStatisticsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAttackSurfaceStatisticsRequest() = default ;
    GetAttackSurfaceStatisticsRequest& operator=(const GetAttackSurfaceStatisticsRequest &) = default ;
    GetAttackSurfaceStatisticsRequest& operator=(GetAttackSurfaceStatisticsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr
        && this->scene_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetAttackSurfaceStatisticsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // scene Field Functions 
    bool hasScene() const { return this->scene_ != nullptr;};
    void deleteScene() { this->scene_ = nullptr;};
    inline const vector<string> & getScene() const { DARABONBA_PTR_GET_CONST(scene_, vector<string>) };
    inline vector<string> getScene() { DARABONBA_PTR_GET(scene_, vector<string>) };
    inline GetAttackSurfaceStatisticsRequest& setScene(const vector<string> & scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };
    inline GetAttackSurfaceStatisticsRequest& setScene(vector<string> && scene) { DARABONBA_PTR_SET_RVALUE(scene_, scene) };


  protected:
    // Specifies the language of the request and response. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The list of statistical scenarios.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> scene_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
