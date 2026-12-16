// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYDEVICELISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYDEVICELISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AliGenieoauth2_1_0
{
namespace Models
{
  class QueryDeviceListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryDeviceListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DeviceList, deviceList_);
      DARABONBA_PTR_TO_JSON(EncodeKey, encodeKey_);
      DARABONBA_PTR_TO_JSON(EncodeType, encodeType_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, QueryDeviceListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DeviceList, deviceList_);
      DARABONBA_PTR_FROM_JSON(EncodeKey, encodeKey_);
      DARABONBA_PTR_FROM_JSON(EncodeType, encodeType_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    QueryDeviceListResponseBody() = default ;
    QueryDeviceListResponseBody(const QueryDeviceListResponseBody &) = default ;
    QueryDeviceListResponseBody(QueryDeviceListResponseBody &&) = default ;
    QueryDeviceListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryDeviceListResponseBody() = default ;
    QueryDeviceListResponseBody& operator=(const QueryDeviceListResponseBody &) = default ;
    QueryDeviceListResponseBody& operator=(QueryDeviceListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DeviceList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DeviceList& obj) { 
        DARABONBA_PTR_TO_JSON(DeviceIconUrl, deviceIconUrl_);
        DARABONBA_PTR_TO_JSON(DeviceName, deviceName_);
        DARABONBA_PTR_TO_JSON(DeviceOpenId, deviceOpenId_);
        DARABONBA_PTR_TO_JSON(DeviceUnionIds, deviceUnionIds_);
        DARABONBA_PTR_TO_JSON(Model, model_);
        DARABONBA_PTR_TO_JSON(Online, online_);
      };
      friend void from_json(const Darabonba::Json& j, DeviceList& obj) { 
        DARABONBA_PTR_FROM_JSON(DeviceIconUrl, deviceIconUrl_);
        DARABONBA_PTR_FROM_JSON(DeviceName, deviceName_);
        DARABONBA_PTR_FROM_JSON(DeviceOpenId, deviceOpenId_);
        DARABONBA_PTR_FROM_JSON(DeviceUnionIds, deviceUnionIds_);
        DARABONBA_PTR_FROM_JSON(Model, model_);
        DARABONBA_PTR_FROM_JSON(Online, online_);
      };
      DeviceList() = default ;
      DeviceList(const DeviceList &) = default ;
      DeviceList(DeviceList &&) = default ;
      DeviceList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DeviceList() = default ;
      DeviceList& operator=(const DeviceList &) = default ;
      DeviceList& operator=(DeviceList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class DeviceUnionIds : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DeviceUnionIds& obj) { 
          DARABONBA_PTR_TO_JSON(OrganizationId, organizationId_);
          DARABONBA_PTR_TO_JSON(UnionId, unionId_);
        };
        friend void from_json(const Darabonba::Json& j, DeviceUnionIds& obj) { 
          DARABONBA_PTR_FROM_JSON(OrganizationId, organizationId_);
          DARABONBA_PTR_FROM_JSON(UnionId, unionId_);
        };
        DeviceUnionIds() = default ;
        DeviceUnionIds(const DeviceUnionIds &) = default ;
        DeviceUnionIds(DeviceUnionIds &&) = default ;
        DeviceUnionIds(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DeviceUnionIds() = default ;
        DeviceUnionIds& operator=(const DeviceUnionIds &) = default ;
        DeviceUnionIds& operator=(DeviceUnionIds &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->organizationId_ == nullptr
        && this->unionId_ == nullptr; };
        // organizationId Field Functions 
        bool hasOrganizationId() const { return this->organizationId_ != nullptr;};
        void deleteOrganizationId() { this->organizationId_ = nullptr;};
        inline string getOrganizationId() const { DARABONBA_PTR_GET_DEFAULT(organizationId_, "") };
        inline DeviceUnionIds& setOrganizationId(string organizationId) { DARABONBA_PTR_SET_VALUE(organizationId_, organizationId) };


        // unionId Field Functions 
        bool hasUnionId() const { return this->unionId_ != nullptr;};
        void deleteUnionId() { this->unionId_ = nullptr;};
        inline string getUnionId() const { DARABONBA_PTR_GET_DEFAULT(unionId_, "") };
        inline DeviceUnionIds& setUnionId(string unionId) { DARABONBA_PTR_SET_VALUE(unionId_, unionId) };


      protected:
        // Organization ID
        shared_ptr<string> organizationId_ {};
        // UnionId
        shared_ptr<string> unionId_ {};
      };

      virtual bool empty() const override { return this->deviceIconUrl_ == nullptr
        && this->deviceName_ == nullptr && this->deviceOpenId_ == nullptr && this->deviceUnionIds_ == nullptr && this->model_ == nullptr && this->online_ == nullptr; };
      // deviceIconUrl Field Functions 
      bool hasDeviceIconUrl() const { return this->deviceIconUrl_ != nullptr;};
      void deleteDeviceIconUrl() { this->deviceIconUrl_ = nullptr;};
      inline string getDeviceIconUrl() const { DARABONBA_PTR_GET_DEFAULT(deviceIconUrl_, "") };
      inline DeviceList& setDeviceIconUrl(string deviceIconUrl) { DARABONBA_PTR_SET_VALUE(deviceIconUrl_, deviceIconUrl) };


      // deviceName Field Functions 
      bool hasDeviceName() const { return this->deviceName_ != nullptr;};
      void deleteDeviceName() { this->deviceName_ = nullptr;};
      inline string getDeviceName() const { DARABONBA_PTR_GET_DEFAULT(deviceName_, "") };
      inline DeviceList& setDeviceName(string deviceName) { DARABONBA_PTR_SET_VALUE(deviceName_, deviceName) };


      // deviceOpenId Field Functions 
      bool hasDeviceOpenId() const { return this->deviceOpenId_ != nullptr;};
      void deleteDeviceOpenId() { this->deviceOpenId_ = nullptr;};
      inline string getDeviceOpenId() const { DARABONBA_PTR_GET_DEFAULT(deviceOpenId_, "") };
      inline DeviceList& setDeviceOpenId(string deviceOpenId) { DARABONBA_PTR_SET_VALUE(deviceOpenId_, deviceOpenId) };


      // deviceUnionIds Field Functions 
      bool hasDeviceUnionIds() const { return this->deviceUnionIds_ != nullptr;};
      void deleteDeviceUnionIds() { this->deviceUnionIds_ = nullptr;};
      inline const vector<DeviceList::DeviceUnionIds> & getDeviceUnionIds() const { DARABONBA_PTR_GET_CONST(deviceUnionIds_, vector<DeviceList::DeviceUnionIds>) };
      inline vector<DeviceList::DeviceUnionIds> getDeviceUnionIds() { DARABONBA_PTR_GET(deviceUnionIds_, vector<DeviceList::DeviceUnionIds>) };
      inline DeviceList& setDeviceUnionIds(const vector<DeviceList::DeviceUnionIds> & deviceUnionIds) { DARABONBA_PTR_SET_VALUE(deviceUnionIds_, deviceUnionIds) };
      inline DeviceList& setDeviceUnionIds(vector<DeviceList::DeviceUnionIds> && deviceUnionIds) { DARABONBA_PTR_SET_RVALUE(deviceUnionIds_, deviceUnionIds) };


      // model Field Functions 
      bool hasModel() const { return this->model_ != nullptr;};
      void deleteModel() { this->model_ = nullptr;};
      inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
      inline DeviceList& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


      // online Field Functions 
      bool hasOnline() const { return this->online_ != nullptr;};
      void deleteOnline() { this->online_ = nullptr;};
      inline string getOnline() const { DARABONBA_PTR_GET_DEFAULT(online_, "") };
      inline DeviceList& setOnline(string online) { DARABONBA_PTR_SET_VALUE(online_, online) };


    protected:
      // Device image URL
      shared_ptr<string> deviceIconUrl_ {};
      // Device name
      shared_ptr<string> deviceName_ {};
      // UUID
      shared_ptr<string> deviceOpenId_ {};
      // List of device UnionId information
      shared_ptr<vector<DeviceList::DeviceUnionIds>> deviceUnionIds_ {};
      shared_ptr<string> model_ {};
      // Status: 1 for online, 0 for offline
      shared_ptr<string> online_ {};
    };

    virtual bool empty() const override { return this->deviceList_ == nullptr
        && this->encodeKey_ == nullptr && this->encodeType_ == nullptr && this->requestId_ == nullptr; };
    // deviceList Field Functions 
    bool hasDeviceList() const { return this->deviceList_ != nullptr;};
    void deleteDeviceList() { this->deviceList_ = nullptr;};
    inline const vector<QueryDeviceListResponseBody::DeviceList> & getDeviceList() const { DARABONBA_PTR_GET_CONST(deviceList_, vector<QueryDeviceListResponseBody::DeviceList>) };
    inline vector<QueryDeviceListResponseBody::DeviceList> getDeviceList() { DARABONBA_PTR_GET(deviceList_, vector<QueryDeviceListResponseBody::DeviceList>) };
    inline QueryDeviceListResponseBody& setDeviceList(const vector<QueryDeviceListResponseBody::DeviceList> & deviceList) { DARABONBA_PTR_SET_VALUE(deviceList_, deviceList) };
    inline QueryDeviceListResponseBody& setDeviceList(vector<QueryDeviceListResponseBody::DeviceList> && deviceList) { DARABONBA_PTR_SET_RVALUE(deviceList_, deviceList) };


    // encodeKey Field Functions 
    bool hasEncodeKey() const { return this->encodeKey_ != nullptr;};
    void deleteEncodeKey() { this->encodeKey_ = nullptr;};
    inline string getEncodeKey() const { DARABONBA_PTR_GET_DEFAULT(encodeKey_, "") };
    inline QueryDeviceListResponseBody& setEncodeKey(string encodeKey) { DARABONBA_PTR_SET_VALUE(encodeKey_, encodeKey) };


    // encodeType Field Functions 
    bool hasEncodeType() const { return this->encodeType_ != nullptr;};
    void deleteEncodeType() { this->encodeType_ = nullptr;};
    inline string getEncodeType() const { DARABONBA_PTR_GET_DEFAULT(encodeType_, "") };
    inline QueryDeviceListResponseBody& setEncodeType(string encodeType) { DARABONBA_PTR_SET_VALUE(encodeType_, encodeType) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryDeviceListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Device List
    shared_ptr<vector<QueryDeviceListResponseBody::DeviceList>> deviceList_ {};
    // Entity key
    shared_ptr<string> encodeKey_ {};
    // Entity Type
    shared_ptr<string> encodeType_ {};
    // Request ID
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AliGenieoauth2_1_0
#endif
