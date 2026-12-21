// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVENDORMODULESPERMISSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETVENDORMODULESPERMISSIONRESPONSEBODY_HPP_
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
  class GetVendorModulesPermissionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVendorModulesPermissionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetVendorModulesPermissionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetVendorModulesPermissionResponseBody() = default ;
    GetVendorModulesPermissionResponseBody(const GetVendorModulesPermissionResponseBody &) = default ;
    GetVendorModulesPermissionResponseBody(GetVendorModulesPermissionResponseBody &&) = default ;
    GetVendorModulesPermissionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVendorModulesPermissionResponseBody() = default ;
    GetVendorModulesPermissionResponseBody& operator=(const GetVendorModulesPermissionResponseBody &) = default ;
    GetVendorModulesPermissionResponseBody& operator=(GetVendorModulesPermissionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ModulePermissionInfoList, modulePermissionInfoList_);
        DARABONBA_PTR_TO_JSON(Vendor, vendor_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ModulePermissionInfoList, modulePermissionInfoList_);
        DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ModulePermissionInfoList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ModulePermissionInfoList& obj) { 
          DARABONBA_PTR_TO_JSON(Module, module_);
          DARABONBA_PTR_TO_JSON(RoleList, roleList_);
        };
        friend void from_json(const Darabonba::Json& j, ModulePermissionInfoList& obj) { 
          DARABONBA_PTR_FROM_JSON(Module, module_);
          DARABONBA_PTR_FROM_JSON(RoleList, roleList_);
        };
        ModulePermissionInfoList() = default ;
        ModulePermissionInfoList(const ModulePermissionInfoList &) = default ;
        ModulePermissionInfoList(ModulePermissionInfoList &&) = default ;
        ModulePermissionInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ModulePermissionInfoList() = default ;
        ModulePermissionInfoList& operator=(const ModulePermissionInfoList &) = default ;
        ModulePermissionInfoList& operator=(ModulePermissionInfoList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->module_ == nullptr
        && this->roleList_ == nullptr; };
        // module Field Functions 
        bool hasModule() const { return this->module_ != nullptr;};
        void deleteModule() { this->module_ = nullptr;};
        inline string getModule() const { DARABONBA_PTR_GET_DEFAULT(module_, "") };
        inline ModulePermissionInfoList& setModule(string module) { DARABONBA_PTR_SET_VALUE(module_, module) };


        // roleList Field Functions 
        bool hasRoleList() const { return this->roleList_ != nullptr;};
        void deleteRoleList() { this->roleList_ = nullptr;};
        inline const vector<string> & getRoleList() const { DARABONBA_PTR_GET_CONST(roleList_, vector<string>) };
        inline vector<string> getRoleList() { DARABONBA_PTR_GET(roleList_, vector<string>) };
        inline ModulePermissionInfoList& setRoleList(const vector<string> & roleList) { DARABONBA_PTR_SET_VALUE(roleList_, roleList) };
        inline ModulePermissionInfoList& setRoleList(vector<string> && roleList) { DARABONBA_PTR_SET_RVALUE(roleList_, roleList) };


      protected:
        // The permission module identifier. The full set of system module constants includes HOST (host), SIEM (threat analysis and response), CSPM (cloud service configuration check), action_trial (log audit), AGENTLESS, AI_AGENT_PLATFORM, and K8S (Kubernetes read-only authorization). The actual set of returned modules is determined by the server-side dynamic configuration based on the provider.
        shared_ptr<string> module_ {};
        // The list of role names required to authorize the module, which are the IAM role names on the cloud provider side. The values are derived from the server-side dynamic configuration and change as the backend configuration changes.
        shared_ptr<vector<string>> roleList_ {};
      };

      virtual bool empty() const override { return this->modulePermissionInfoList_ == nullptr
        && this->vendor_ == nullptr; };
      // modulePermissionInfoList Field Functions 
      bool hasModulePermissionInfoList() const { return this->modulePermissionInfoList_ != nullptr;};
      void deleteModulePermissionInfoList() { this->modulePermissionInfoList_ = nullptr;};
      inline const vector<Data::ModulePermissionInfoList> & getModulePermissionInfoList() const { DARABONBA_PTR_GET_CONST(modulePermissionInfoList_, vector<Data::ModulePermissionInfoList>) };
      inline vector<Data::ModulePermissionInfoList> getModulePermissionInfoList() { DARABONBA_PTR_GET(modulePermissionInfoList_, vector<Data::ModulePermissionInfoList>) };
      inline Data& setModulePermissionInfoList(const vector<Data::ModulePermissionInfoList> & modulePermissionInfoList) { DARABONBA_PTR_SET_VALUE(modulePermissionInfoList_, modulePermissionInfoList) };
      inline Data& setModulePermissionInfoList(vector<Data::ModulePermissionInfoList> && modulePermissionInfoList) { DARABONBA_PTR_SET_RVALUE(modulePermissionInfoList_, modulePermissionInfoList) };


      // vendor Field Functions 
      bool hasVendor() const { return this->vendor_ != nullptr;};
      void deleteVendor() { this->vendor_ = nullptr;};
      inline string getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, "") };
      inline Data& setVendor(string vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


    protected:
      // The module permission list. Each item represents a permission module for the provider and includes the module identifier (Module) and the list of role names required to authorize the module (RoleList).
      shared_ptr<vector<Data::ModulePermissionInfoList>> modulePermissionInfoList_ {};
      // The cloud provider identifier. It echoes the provider of the matched permission configuration entry and is consistent with the Vendor parameter in the request.
      shared_ptr<string> vendor_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetVendorModulesPermissionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetVendorModulesPermissionResponseBody::Data) };
    inline GetVendorModulesPermissionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetVendorModulesPermissionResponseBody::Data) };
    inline GetVendorModulesPermissionResponseBody& setData(const GetVendorModulesPermissionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetVendorModulesPermissionResponseBody& setData(GetVendorModulesPermissionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetVendorModulesPermissionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetVendorModulesPermissionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The provider module permission information object, which includes the provider identifier (Vendor) and the module permission list (ModulePermissionInfoList). If the Vendor validation fails, an error is returned. If the server-side dynamic configuration is empty or does not contain an entry for the provider, the Data parameter is empty.
    shared_ptr<GetVendorModulesPermissionResponseBody::Data> data_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
