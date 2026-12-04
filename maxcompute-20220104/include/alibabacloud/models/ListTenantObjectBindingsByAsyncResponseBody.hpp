// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTENANTOBJECTBINDINGSBYASYNCRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTENANTOBJECTBINDINGSBYASYNCRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListTenantObjectBindingsByAsyncResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTenantObjectBindingsByAsyncResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTenantObjectBindingsByAsyncResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListTenantObjectBindingsByAsyncResponseBody() = default ;
    ListTenantObjectBindingsByAsyncResponseBody(const ListTenantObjectBindingsByAsyncResponseBody &) = default ;
    ListTenantObjectBindingsByAsyncResponseBody(ListTenantObjectBindingsByAsyncResponseBody &&) = default ;
    ListTenantObjectBindingsByAsyncResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTenantObjectBindingsByAsyncResponseBody() = default ;
    ListTenantObjectBindingsByAsyncResponseBody& operator=(const ListTenantObjectBindingsByAsyncResponseBody &) = default ;
    ListTenantObjectBindingsByAsyncResponseBody& operator=(ListTenantObjectBindingsByAsyncResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(marker, marker_);
        DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
        DARABONBA_PTR_TO_JSON(values, values_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(marker, marker_);
        DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
        DARABONBA_PTR_FROM_JSON(values, values_);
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
      class Values : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Values& obj) { 
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(project, project_);
          DARABONBA_PTR_TO_JSON(securityProperties, securityProperties_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Values& obj) { 
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(project, project_);
          DARABONBA_PTR_FROM_JSON(securityProperties, securityProperties_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Values() = default ;
        Values(const Values &) = default ;
        Values(Values &&) = default ;
        Values(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Values() = default ;
        Values& operator=(const Values &) = default ;
        Values& operator=(Values &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class SecurityProperties : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SecurityProperties& obj) { 
            DARABONBA_PTR_TO_JSON(enableDownloadPrivilege, enableDownloadPrivilege_);
            DARABONBA_PTR_TO_JSON(enableRAMResourceAccessControl, enableRAMResourceAccessControl_);
            DARABONBA_PTR_TO_JSON(enableTenantResourceAccessControl, enableTenantResourceAccessControl_);
            DARABONBA_PTR_TO_JSON(labelSecurity, labelSecurity_);
            DARABONBA_PTR_TO_JSON(objectCreatorHasAccessPermission, objectCreatorHasAccessPermission_);
            DARABONBA_PTR_TO_JSON(objectCreatorHasGrantPermission, objectCreatorHasGrantPermission_);
            DARABONBA_PTR_TO_JSON(projectProtection, projectProtection_);
            DARABONBA_PTR_TO_JSON(usingAcl, usingAcl_);
            DARABONBA_PTR_TO_JSON(usingPolicy, usingPolicy_);
          };
          friend void from_json(const Darabonba::Json& j, SecurityProperties& obj) { 
            DARABONBA_PTR_FROM_JSON(enableDownloadPrivilege, enableDownloadPrivilege_);
            DARABONBA_PTR_FROM_JSON(enableRAMResourceAccessControl, enableRAMResourceAccessControl_);
            DARABONBA_PTR_FROM_JSON(enableTenantResourceAccessControl, enableTenantResourceAccessControl_);
            DARABONBA_PTR_FROM_JSON(labelSecurity, labelSecurity_);
            DARABONBA_PTR_FROM_JSON(objectCreatorHasAccessPermission, objectCreatorHasAccessPermission_);
            DARABONBA_PTR_FROM_JSON(objectCreatorHasGrantPermission, objectCreatorHasGrantPermission_);
            DARABONBA_PTR_FROM_JSON(projectProtection, projectProtection_);
            DARABONBA_PTR_FROM_JSON(usingAcl, usingAcl_);
            DARABONBA_PTR_FROM_JSON(usingPolicy, usingPolicy_);
          };
          SecurityProperties() = default ;
          SecurityProperties(const SecurityProperties &) = default ;
          SecurityProperties(SecurityProperties &&) = default ;
          SecurityProperties(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SecurityProperties() = default ;
          SecurityProperties& operator=(const SecurityProperties &) = default ;
          SecurityProperties& operator=(SecurityProperties &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ProjectProtection : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ProjectProtection& obj) { 
              DARABONBA_PTR_TO_JSON(exceptionPolicy, exceptionPolicy_);
              DARABONBA_PTR_TO_JSON(protected, protected_);
            };
            friend void from_json(const Darabonba::Json& j, ProjectProtection& obj) { 
              DARABONBA_PTR_FROM_JSON(exceptionPolicy, exceptionPolicy_);
              DARABONBA_PTR_FROM_JSON(protected, protected_);
            };
            ProjectProtection() = default ;
            ProjectProtection(const ProjectProtection &) = default ;
            ProjectProtection(ProjectProtection &&) = default ;
            ProjectProtection(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ProjectProtection() = default ;
            ProjectProtection& operator=(const ProjectProtection &) = default ;
            ProjectProtection& operator=(ProjectProtection &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->exceptionPolicy_ == nullptr
        && this->protected_ == nullptr; };
            // exceptionPolicy Field Functions 
            bool hasExceptionPolicy() const { return this->exceptionPolicy_ != nullptr;};
            void deleteExceptionPolicy() { this->exceptionPolicy_ = nullptr;};
            inline string getExceptionPolicy() const { DARABONBA_PTR_GET_DEFAULT(exceptionPolicy_, "") };
            inline ProjectProtection& setExceptionPolicy(string exceptionPolicy) { DARABONBA_PTR_SET_VALUE(exceptionPolicy_, exceptionPolicy) };


            // protected Field Functions 
            bool hasProtected() const { return this->protected_ != nullptr;};
            void deleteProtected() { this->protected_ = nullptr;};
            inline bool getProtected() const { DARABONBA_PTR_GET_DEFAULT(protected_, false) };
            inline ProjectProtection& setProtected(bool _protected) { DARABONBA_PTR_SET_VALUE(protected_, _protected) };


          protected:
            // The exception policy for project protection, represented as a JSON string.
            shared_ptr<string> exceptionPolicy_ {};
            // Indicates whether project protection is enabled.
            shared_ptr<bool> protected_ {};
          };

          virtual bool empty() const override { return this->enableDownloadPrivilege_ == nullptr
        && this->enableRAMResourceAccessControl_ == nullptr && this->enableTenantResourceAccessControl_ == nullptr && this->labelSecurity_ == nullptr && this->objectCreatorHasAccessPermission_ == nullptr && this->objectCreatorHasGrantPermission_ == nullptr
        && this->projectProtection_ == nullptr && this->usingAcl_ == nullptr && this->usingPolicy_ == nullptr; };
          // enableDownloadPrivilege Field Functions 
          bool hasEnableDownloadPrivilege() const { return this->enableDownloadPrivilege_ != nullptr;};
          void deleteEnableDownloadPrivilege() { this->enableDownloadPrivilege_ = nullptr;};
          inline bool getEnableDownloadPrivilege() const { DARABONBA_PTR_GET_DEFAULT(enableDownloadPrivilege_, false) };
          inline SecurityProperties& setEnableDownloadPrivilege(bool enableDownloadPrivilege) { DARABONBA_PTR_SET_VALUE(enableDownloadPrivilege_, enableDownloadPrivilege) };


          // enableRAMResourceAccessControl Field Functions 
          bool hasEnableRAMResourceAccessControl() const { return this->enableRAMResourceAccessControl_ != nullptr;};
          void deleteEnableRAMResourceAccessControl() { this->enableRAMResourceAccessControl_ = nullptr;};
          inline bool getEnableRAMResourceAccessControl() const { DARABONBA_PTR_GET_DEFAULT(enableRAMResourceAccessControl_, false) };
          inline SecurityProperties& setEnableRAMResourceAccessControl(bool enableRAMResourceAccessControl) { DARABONBA_PTR_SET_VALUE(enableRAMResourceAccessControl_, enableRAMResourceAccessControl) };


          // enableTenantResourceAccessControl Field Functions 
          bool hasEnableTenantResourceAccessControl() const { return this->enableTenantResourceAccessControl_ != nullptr;};
          void deleteEnableTenantResourceAccessControl() { this->enableTenantResourceAccessControl_ = nullptr;};
          inline bool getEnableTenantResourceAccessControl() const { DARABONBA_PTR_GET_DEFAULT(enableTenantResourceAccessControl_, false) };
          inline SecurityProperties& setEnableTenantResourceAccessControl(bool enableTenantResourceAccessControl) { DARABONBA_PTR_SET_VALUE(enableTenantResourceAccessControl_, enableTenantResourceAccessControl) };


          // labelSecurity Field Functions 
          bool hasLabelSecurity() const { return this->labelSecurity_ != nullptr;};
          void deleteLabelSecurity() { this->labelSecurity_ = nullptr;};
          inline bool getLabelSecurity() const { DARABONBA_PTR_GET_DEFAULT(labelSecurity_, false) };
          inline SecurityProperties& setLabelSecurity(bool labelSecurity) { DARABONBA_PTR_SET_VALUE(labelSecurity_, labelSecurity) };


          // objectCreatorHasAccessPermission Field Functions 
          bool hasObjectCreatorHasAccessPermission() const { return this->objectCreatorHasAccessPermission_ != nullptr;};
          void deleteObjectCreatorHasAccessPermission() { this->objectCreatorHasAccessPermission_ = nullptr;};
          inline bool getObjectCreatorHasAccessPermission() const { DARABONBA_PTR_GET_DEFAULT(objectCreatorHasAccessPermission_, false) };
          inline SecurityProperties& setObjectCreatorHasAccessPermission(bool objectCreatorHasAccessPermission) { DARABONBA_PTR_SET_VALUE(objectCreatorHasAccessPermission_, objectCreatorHasAccessPermission) };


          // objectCreatorHasGrantPermission Field Functions 
          bool hasObjectCreatorHasGrantPermission() const { return this->objectCreatorHasGrantPermission_ != nullptr;};
          void deleteObjectCreatorHasGrantPermission() { this->objectCreatorHasGrantPermission_ = nullptr;};
          inline bool getObjectCreatorHasGrantPermission() const { DARABONBA_PTR_GET_DEFAULT(objectCreatorHasGrantPermission_, false) };
          inline SecurityProperties& setObjectCreatorHasGrantPermission(bool objectCreatorHasGrantPermission) { DARABONBA_PTR_SET_VALUE(objectCreatorHasGrantPermission_, objectCreatorHasGrantPermission) };


          // projectProtection Field Functions 
          bool hasProjectProtection() const { return this->projectProtection_ != nullptr;};
          void deleteProjectProtection() { this->projectProtection_ = nullptr;};
          inline const SecurityProperties::ProjectProtection & getProjectProtection() const { DARABONBA_PTR_GET_CONST(projectProtection_, SecurityProperties::ProjectProtection) };
          inline SecurityProperties::ProjectProtection getProjectProtection() { DARABONBA_PTR_GET(projectProtection_, SecurityProperties::ProjectProtection) };
          inline SecurityProperties& setProjectProtection(const SecurityProperties::ProjectProtection & projectProtection) { DARABONBA_PTR_SET_VALUE(projectProtection_, projectProtection) };
          inline SecurityProperties& setProjectProtection(SecurityProperties::ProjectProtection && projectProtection) { DARABONBA_PTR_SET_RVALUE(projectProtection_, projectProtection) };


          // usingAcl Field Functions 
          bool hasUsingAcl() const { return this->usingAcl_ != nullptr;};
          void deleteUsingAcl() { this->usingAcl_ = nullptr;};
          inline bool getUsingAcl() const { DARABONBA_PTR_GET_DEFAULT(usingAcl_, false) };
          inline SecurityProperties& setUsingAcl(bool usingAcl) { DARABONBA_PTR_SET_VALUE(usingAcl_, usingAcl) };


          // usingPolicy Field Functions 
          bool hasUsingPolicy() const { return this->usingPolicy_ != nullptr;};
          void deleteUsingPolicy() { this->usingPolicy_ = nullptr;};
          inline bool getUsingPolicy() const { DARABONBA_PTR_GET_DEFAULT(usingPolicy_, false) };
          inline SecurityProperties& setUsingPolicy(bool usingPolicy) { DARABONBA_PTR_SET_VALUE(usingPolicy_, usingPolicy) };


        protected:
          // Indicates whether download permission control is enabled.
          shared_ptr<bool> enableDownloadPrivilege_ {};
          // Indicates whether RAM resource-level access control is enabled.
          shared_ptr<bool> enableRAMResourceAccessControl_ {};
          // Indicates whether tenant resource access control is enabled.
          shared_ptr<bool> enableTenantResourceAccessControl_ {};
          // Indicates whether label-based access control is enabled.
          shared_ptr<bool> labelSecurity_ {};
          // Indicates whether the object creator has access permissions for the objects they create.
          shared_ptr<bool> objectCreatorHasAccessPermission_ {};
          // Indicates whether the object creator has grant permissions for the objects they create.
          shared_ptr<bool> objectCreatorHasGrantPermission_ {};
          // The project protection configurations and exception policies.
          shared_ptr<SecurityProperties::ProjectProtection> projectProtection_ {};
          // Indicates whether ACL authorization is enabled. A value of true indicates that it is enabled, and a value of false indicates that it is disabled.
          shared_ptr<bool> usingAcl_ {};
          // Indicates whether policy authorization is enabled. A value of true indicates that it is enabled, and a value of false indicates that it is disabled.
          shared_ptr<bool> usingPolicy_ {};
        };

        virtual bool empty() const override { return this->name_ == nullptr
        && this->project_ == nullptr && this->securityProperties_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Values& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline Values& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        // securityProperties Field Functions 
        bool hasSecurityProperties() const { return this->securityProperties_ != nullptr;};
        void deleteSecurityProperties() { this->securityProperties_ = nullptr;};
        inline const Values::SecurityProperties & getSecurityProperties() const { DARABONBA_PTR_GET_CONST(securityProperties_, Values::SecurityProperties) };
        inline Values::SecurityProperties getSecurityProperties() { DARABONBA_PTR_GET(securityProperties_, Values::SecurityProperties) };
        inline Values& setSecurityProperties(const Values::SecurityProperties & securityProperties) { DARABONBA_PTR_SET_VALUE(securityProperties_, securityProperties) };
        inline Values& setSecurityProperties(Values::SecurityProperties && securityProperties) { DARABONBA_PTR_SET_RVALUE(securityProperties_, securityProperties) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Values& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Values& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The name of the tenant resource bound to the project.
        shared_ptr<string> name_ {};
        // The name of the MaxCompute project bound to the resource.
        shared_ptr<string> project_ {};
        // The security configurations of the bound project. This field may be returned when querying projects bound to a resource.
        shared_ptr<Values::SecurityProperties> securityProperties_ {};
        // The current status of the bound project. A value of AVAILABLE indicates that the project is available.
        shared_ptr<string> status_ {};
        // The type of the returned object. The specific meaning depends on the query dimension. When projects are queried by resource, the project type is returned.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->marker_ == nullptr
        && this->maxItem_ == nullptr && this->values_ == nullptr; };
      // marker Field Functions 
      bool hasMarker() const { return this->marker_ != nullptr;};
      void deleteMarker() { this->marker_ = nullptr;};
      inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
      inline Data& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


      // maxItem Field Functions 
      bool hasMaxItem() const { return this->maxItem_ != nullptr;};
      void deleteMaxItem() { this->maxItem_ = nullptr;};
      inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
      inline Data& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


      // values Field Functions 
      bool hasValues() const { return this->values_ != nullptr;};
      void deleteValues() { this->values_ = nullptr;};
      inline const vector<Data::Values> & getValues() const { DARABONBA_PTR_GET_CONST(values_, vector<Data::Values>) };
      inline vector<Data::Values> getValues() { DARABONBA_PTR_GET(values_, vector<Data::Values>) };
      inline Data& setValues(const vector<Data::Values> & values) { DARABONBA_PTR_SET_VALUE(values_, values) };
      inline Data& setValues(vector<Data::Values> && values) { DARABONBA_PTR_SET_RVALUE(values_, values) };


    protected:
      // The pagination cursor for the next page. This field is empty when no subsequent records exist.
      shared_ptr<string> marker_ {};
      // The actual number of bindings returned on the current page.
      shared_ptr<int32_t> maxItem_ {};
      // The list of bindings on the current page.
      shared_ptr<vector<Data::Values>> values_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListTenantObjectBindingsByAsyncResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListTenantObjectBindingsByAsyncResponseBody::Data) };
    inline ListTenantObjectBindingsByAsyncResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListTenantObjectBindingsByAsyncResponseBody::Data) };
    inline ListTenantObjectBindingsByAsyncResponseBody& setData(const ListTenantObjectBindingsByAsyncResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListTenantObjectBindingsByAsyncResponseBody& setData(ListTenantObjectBindingsByAsyncResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListTenantObjectBindingsByAsyncResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListTenantObjectBindingsByAsyncResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListTenantObjectBindingsByAsyncResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTenantObjectBindingsByAsyncResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The binding query results and pagination information.
    shared_ptr<ListTenantObjectBindingsByAsyncResponseBody::Data> data_ {};
    // The error code returned when the call fails.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> errorMsg_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID, which can be used to locate server-side call logs.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
