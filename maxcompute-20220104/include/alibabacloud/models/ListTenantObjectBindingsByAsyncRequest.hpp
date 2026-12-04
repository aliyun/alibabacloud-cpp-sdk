// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTENANTOBJECTBINDINGSBYASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTENANTOBJECTBINDINGSBYASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListTenantObjectBindingsByAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTenantObjectBindingsByAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(marker, marker_);
      DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ListTenantObjectBindingsByAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(marker, marker_);
      DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    ListTenantObjectBindingsByAsyncRequest() = default ;
    ListTenantObjectBindingsByAsyncRequest(const ListTenantObjectBindingsByAsyncRequest &) = default ;
    ListTenantObjectBindingsByAsyncRequest(ListTenantObjectBindingsByAsyncRequest &&) = default ;
    ListTenantObjectBindingsByAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTenantObjectBindingsByAsyncRequest() = default ;
    ListTenantObjectBindingsByAsyncRequest& operator=(const ListTenantObjectBindingsByAsyncRequest &) = default ;
    ListTenantObjectBindingsByAsyncRequest& operator=(ListTenantObjectBindingsByAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->key_ == nullptr
        && this->marker_ == nullptr && this->maxItem_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr && this->tenantId_ == nullptr
        && this->type_ == nullptr; };
    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline ListTenantObjectBindingsByAsyncRequest& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // marker Field Functions 
    bool hasMarker() const { return this->marker_ != nullptr;};
    void deleteMarker() { this->marker_ = nullptr;};
    inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
    inline ListTenantObjectBindingsByAsyncRequest& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


    // maxItem Field Functions 
    bool hasMaxItem() const { return this->maxItem_ != nullptr;};
    void deleteMaxItem() { this->maxItem_ = nullptr;};
    inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
    inline ListTenantObjectBindingsByAsyncRequest& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ListTenantObjectBindingsByAsyncRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListTenantObjectBindingsByAsyncRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListTenantObjectBindingsByAsyncRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ListTenantObjectBindingsByAsyncRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The query dimension. A value of project indicates that resources bound to a specified project are queried. A value of tenant indicates that projects bound to a specified resource are queried.
    // 
    // This parameter is required.
    shared_ptr<string> key_ {};
    // The pagination cursor. This parameter can be omitted for the first query. To query the next page, pass the marker returned from the previous page.
    shared_ptr<string> marker_ {};
    // The maximum number of records to query per page. Default value: 10. If a value greater than 10 is specified, it is processed as 10.
    shared_ptr<int32_t> maxItem_ {};
    // The name of the bound object. If key is project, specify the project name. If key is tenant, specify the tenant resource name.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The MaxCompute region ID where the resource resides. If omitted, the region in the call context is used.
    shared_ptr<string> regionId_ {};
    // The MaxCompute tenant ID. If omitted, the tenant in the call context is used.
    shared_ptr<string> tenantId_ {};
    // The type of the resource to attach. Common valid values include QUOTA (quota), NETWORKLINK (network connectivity), SERVER (external data source), and IMAGE (image).
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
