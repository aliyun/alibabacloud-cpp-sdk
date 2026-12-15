// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEDATACONNECTORREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEDATACONNECTORREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class DeleteDataConnectorRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteDataConnectorRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataConnectorId, dataConnectorId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteDataConnectorRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataConnectorId, dataConnectorId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
    };
    DeleteDataConnectorRequest() = default ;
    DeleteDataConnectorRequest(const DeleteDataConnectorRequest &) = default ;
    DeleteDataConnectorRequest(DeleteDataConnectorRequest &&) = default ;
    DeleteDataConnectorRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteDataConnectorRequest() = default ;
    DeleteDataConnectorRequest& operator=(const DeleteDataConnectorRequest &) = default ;
    DeleteDataConnectorRequest& operator=(DeleteDataConnectorRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataConnectorId_ == nullptr
        && this->lang_ == nullptr && this->regionId_ == nullptr && this->roleFor_ == nullptr; };
    // dataConnectorId Field Functions 
    bool hasDataConnectorId() const { return this->dataConnectorId_ != nullptr;};
    void deleteDataConnectorId() { this->dataConnectorId_ = nullptr;};
    inline string getDataConnectorId() const { DARABONBA_PTR_GET_DEFAULT(dataConnectorId_, "") };
    inline DeleteDataConnectorRequest& setDataConnectorId(string dataConnectorId) { DARABONBA_PTR_SET_VALUE(dataConnectorId_, dataConnectorId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DeleteDataConnectorRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeleteDataConnectorRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline DeleteDataConnectorRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


  protected:
    // The ID of the collector to delete.
    // 
    // This parameter is required.
    shared_ptr<string> dataConnectorId_ {};
    // The display language of the returned content. zh indicates Chinese, and en indicates English.
    shared_ptr<string> lang_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
    // The user ID from the member perspective.
    shared_ptr<int64_t> roleFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
