// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDATACONNECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDATACONNECTORREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class GetDataConnectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDataConnectorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataConnectorId, dataConnectorId_);
      DARABONBA_PTR_TO_JSON(DataConnectorName, dataConnectorName_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
    };
    friend void from_json(const Darabonba::Json& j, GetDataConnectorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataConnectorId, dataConnectorId_);
      DARABONBA_PTR_FROM_JSON(DataConnectorName, dataConnectorName_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
    };
    GetDataConnectorRequest() = default ;
    GetDataConnectorRequest(const GetDataConnectorRequest &) = default ;
    GetDataConnectorRequest(GetDataConnectorRequest &&) = default ;
    GetDataConnectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDataConnectorRequest() = default ;
    GetDataConnectorRequest& operator=(const GetDataConnectorRequest &) = default ;
    GetDataConnectorRequest& operator=(GetDataConnectorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataConnectorId_ == nullptr
        && this->dataConnectorName_ == nullptr && this->lang_ == nullptr && this->regionId_ == nullptr && this->roleFor_ == nullptr; };
    // dataConnectorId Field Functions 
    bool hasDataConnectorId() const { return this->dataConnectorId_ != nullptr;};
    void deleteDataConnectorId() { this->dataConnectorId_ = nullptr;};
    inline string getDataConnectorId() const { DARABONBA_PTR_GET_DEFAULT(dataConnectorId_, "") };
    inline GetDataConnectorRequest& setDataConnectorId(string dataConnectorId) { DARABONBA_PTR_SET_VALUE(dataConnectorId_, dataConnectorId) };


    // dataConnectorName Field Functions 
    bool hasDataConnectorName() const { return this->dataConnectorName_ != nullptr;};
    void deleteDataConnectorName() { this->dataConnectorName_ = nullptr;};
    inline string getDataConnectorName() const { DARABONBA_PTR_GET_DEFAULT(dataConnectorName_, "") };
    inline GetDataConnectorRequest& setDataConnectorName(string dataConnectorName) { DARABONBA_PTR_SET_VALUE(dataConnectorName_, dataConnectorName) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetDataConnectorRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetDataConnectorRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline GetDataConnectorRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


  protected:
    // The ID of the data connector.
    shared_ptr<string> dataConnectorId_ {};
    // The name of the data connector.
    shared_ptr<string> dataConnectorName_ {};
    // The language of the returned message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The region where the data management center for threat analysis is located. Select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: Select this value if your assets are located in the Chinese mainland or Hong Kong (China).
    // - ap-southeast-1: Select this value if your assets are located outside China.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
