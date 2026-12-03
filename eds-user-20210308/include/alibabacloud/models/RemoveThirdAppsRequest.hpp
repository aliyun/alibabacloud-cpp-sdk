// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVETHIRDAPPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVETHIRDAPPSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class RemoveThirdAppsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveThirdAppsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppKeys, appKeys_);
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveThirdAppsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppKeys, appKeys_);
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
    };
    RemoveThirdAppsRequest() = default ;
    RemoveThirdAppsRequest(const RemoveThirdAppsRequest &) = default ;
    RemoveThirdAppsRequest(RemoveThirdAppsRequest &&) = default ;
    RemoveThirdAppsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveThirdAppsRequest() = default ;
    RemoveThirdAppsRequest& operator=(const RemoveThirdAppsRequest &) = default ;
    RemoveThirdAppsRequest& operator=(RemoveThirdAppsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appKeys_ == nullptr
        && this->businessChannel_ == nullptr; };
    // appKeys Field Functions 
    bool hasAppKeys() const { return this->appKeys_ != nullptr;};
    void deleteAppKeys() { this->appKeys_ = nullptr;};
    inline const vector<string> & getAppKeys() const { DARABONBA_PTR_GET_CONST(appKeys_, vector<string>) };
    inline vector<string> getAppKeys() { DARABONBA_PTR_GET(appKeys_, vector<string>) };
    inline RemoveThirdAppsRequest& setAppKeys(const vector<string> & appKeys) { DARABONBA_PTR_SET_VALUE(appKeys_, appKeys) };
    inline RemoveThirdAppsRequest& setAppKeys(vector<string> && appKeys) { DARABONBA_PTR_SET_RVALUE(appKeys_, appKeys) };


    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline RemoveThirdAppsRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


  protected:
    // The list of third-party application identifiers to delete.
    shared_ptr<vector<string>> appKeys_ {};
    // The channel.
    shared_ptr<string> businessChannel_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
