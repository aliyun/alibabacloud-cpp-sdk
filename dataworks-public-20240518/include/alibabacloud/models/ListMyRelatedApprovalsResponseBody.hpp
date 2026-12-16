// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMYRELATEDAPPROVALSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMYRELATEDAPPROVALSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListMyRelatedApprovalsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMyRelatedApprovalsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListMyRelatedApprovalsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListMyRelatedApprovalsResponseBody() = default ;
    ListMyRelatedApprovalsResponseBody(const ListMyRelatedApprovalsResponseBody &) = default ;
    ListMyRelatedApprovalsResponseBody(ListMyRelatedApprovalsResponseBody &&) = default ;
    ListMyRelatedApprovalsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMyRelatedApprovalsResponseBody() = default ;
    ListMyRelatedApprovalsResponseBody& operator=(const ListMyRelatedApprovalsResponseBody &) = default ;
    ListMyRelatedApprovalsResponseBody& operator=(ListMyRelatedApprovalsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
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
      class DataItem : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataItem& obj) { 
          DARABONBA_PTR_TO_JSON(ApplicationTime, applicationTime_);
          DARABONBA_PTR_TO_JSON(Contents, contents_);
          DARABONBA_PTR_TO_JSON(DefSchema, defSchema_);
          DARABONBA_PTR_TO_JSON(ProcessInstanceId, processInstanceId_);
          DARABONBA_PTR_TO_JSON(Reason, reason_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
          DARABONBA_PTR_FROM_JSON(ApplicationTime, applicationTime_);
          DARABONBA_PTR_FROM_JSON(Contents, contents_);
          DARABONBA_PTR_FROM_JSON(DefSchema, defSchema_);
          DARABONBA_PTR_FROM_JSON(ProcessInstanceId, processInstanceId_);
          DARABONBA_PTR_FROM_JSON(Reason, reason_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        DataItem() = default ;
        DataItem(const DataItem &) = default ;
        DataItem(DataItem &&) = default ;
        DataItem(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataItem() = default ;
        DataItem& operator=(const DataItem &) = default ;
        DataItem& operator=(DataItem &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Contents : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Contents& obj) { 
            DARABONBA_PTR_TO_JSON(AccessTypes, accessTypes_);
            DARABONBA_PTR_TO_JSON(AuthMethod, authMethod_);
            DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
            DARABONBA_PTR_TO_JSON(DefSchema, defSchema_);
            DARABONBA_PTR_TO_JSON(ExpirationTime, expirationTime_);
            DARABONBA_PTR_TO_JSON(FinalAccessTypes, finalAccessTypes_);
            DARABONBA_PTR_TO_JSON(Grantee, grantee_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(ProcessInstanceId, processInstanceId_);
            DARABONBA_PTR_TO_JSON(Resource, resource_);
            DARABONBA_PTR_TO_JSON(ResourceName, resourceName_);
            DARABONBA_PTR_TO_JSON(Status, status_);
            DARABONBA_PTR_TO_JSON(TenantId, tenantId_);
            DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
          };
          friend void from_json(const Darabonba::Json& j, Contents& obj) { 
            DARABONBA_PTR_FROM_JSON(AccessTypes, accessTypes_);
            DARABONBA_PTR_FROM_JSON(AuthMethod, authMethod_);
            DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
            DARABONBA_PTR_FROM_JSON(DefSchema, defSchema_);
            DARABONBA_PTR_FROM_JSON(ExpirationTime, expirationTime_);
            DARABONBA_PTR_FROM_JSON(FinalAccessTypes, finalAccessTypes_);
            DARABONBA_PTR_FROM_JSON(Grantee, grantee_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(ProcessInstanceId, processInstanceId_);
            DARABONBA_PTR_FROM_JSON(Resource, resource_);
            DARABONBA_PTR_FROM_JSON(ResourceName, resourceName_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
            DARABONBA_PTR_FROM_JSON(TenantId, tenantId_);
            DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
          };
          Contents() = default ;
          Contents(const Contents &) = default ;
          Contents(Contents &&) = default ;
          Contents(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Contents() = default ;
          Contents& operator=(const Contents &) = default ;
          Contents& operator=(Contents &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Resource : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Resource& obj) { 
              DARABONBA_PTR_TO_JSON(DefSchema, defSchema_);
              DARABONBA_PTR_TO_JSON(DefVersion, defVersion_);
              DARABONBA_ANY_TO_JSON(MetaData, metaData_);
            };
            friend void from_json(const Darabonba::Json& j, Resource& obj) { 
              DARABONBA_PTR_FROM_JSON(DefSchema, defSchema_);
              DARABONBA_PTR_FROM_JSON(DefVersion, defVersion_);
              DARABONBA_ANY_FROM_JSON(MetaData, metaData_);
            };
            Resource() = default ;
            Resource(const Resource &) = default ;
            Resource(Resource &&) = default ;
            Resource(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Resource() = default ;
            Resource& operator=(const Resource &) = default ;
            Resource& operator=(Resource &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->defSchema_ == nullptr
        && this->defVersion_ == nullptr && this->metaData_ == nullptr; };
            // defSchema Field Functions 
            bool hasDefSchema() const { return this->defSchema_ != nullptr;};
            void deleteDefSchema() { this->defSchema_ = nullptr;};
            inline string getDefSchema() const { DARABONBA_PTR_GET_DEFAULT(defSchema_, "") };
            inline Resource& setDefSchema(string defSchema) { DARABONBA_PTR_SET_VALUE(defSchema_, defSchema) };


            // defVersion Field Functions 
            bool hasDefVersion() const { return this->defVersion_ != nullptr;};
            void deleteDefVersion() { this->defVersion_ = nullptr;};
            inline string getDefVersion() const { DARABONBA_PTR_GET_DEFAULT(defVersion_, "") };
            inline Resource& setDefVersion(string defVersion) { DARABONBA_PTR_SET_VALUE(defVersion_, defVersion) };


            // metaData Field Functions 
            bool hasMetaData() const { return this->metaData_ != nullptr;};
            void deleteMetaData() { this->metaData_ = nullptr;};
            inline             const Darabonba::Json & getMetaData() const { DARABONBA_GET(metaData_) };
            Darabonba::Json & getMetaData() { DARABONBA_GET(metaData_) };
            inline Resource& setMetaData(const Darabonba::Json & metaData) { DARABONBA_SET_VALUE(metaData_, metaData) };
            inline Resource& setMetaData(Darabonba::Json && metaData) { DARABONBA_SET_RVALUE(metaData_, metaData) };


          protected:
            // The ResourceSchema.name that the resource parsing depends on.
            shared_ptr<string> defSchema_ {};
            // The ResourceSchema.version that the resource parsing depends on.
            shared_ptr<string> defVersion_ {};
            // The resource metadata. The data content is constrained by ResourceSchema.
            Darabonba::Json metaData_ {};
          };

          class Grantee : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Grantee& obj) { 
              DARABONBA_PTR_TO_JSON(PrincipalId, principalId_);
              DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
            };
            friend void from_json(const Darabonba::Json& j, Grantee& obj) { 
              DARABONBA_PTR_FROM_JSON(PrincipalId, principalId_);
              DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
            };
            Grantee() = default ;
            Grantee(const Grantee &) = default ;
            Grantee(Grantee &&) = default ;
            Grantee(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Grantee() = default ;
            Grantee& operator=(const Grantee &) = default ;
            Grantee& operator=(Grantee &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->principalId_ == nullptr
        && this->principalType_ == nullptr; };
            // principalId Field Functions 
            bool hasPrincipalId() const { return this->principalId_ != nullptr;};
            void deletePrincipalId() { this->principalId_ = nullptr;};
            inline string getPrincipalId() const { DARABONBA_PTR_GET_DEFAULT(principalId_, "") };
            inline Grantee& setPrincipalId(string principalId) { DARABONBA_PTR_SET_VALUE(principalId_, principalId) };


            // principalType Field Functions 
            bool hasPrincipalType() const { return this->principalType_ != nullptr;};
            void deletePrincipalType() { this->principalType_ = nullptr;};
            inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
            inline Grantee& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


          protected:
            // The principal ID.
            // 
            // Note: The semantics vary based on the principal type:
            // 
            // - RamUser: DataWorks user ID.
            // - RamRole: DataWorks user ID starting with "ROLE_".
            // - DataworksTenantMember: DataWorks user ID.
            // - DataworksTenantRole: DataWorks tenant role code.
            // - DataworksProjectRole: DataWorks workspace role code.
            // - DataworksProjectMember: DataWorks user ID.
            // - DlfRole: DlfNext role name.
            shared_ptr<string> principalId_ {};
            // The principal type. Valid values:
            // 
            // - RamRole
            // - RamUser
            // - DataworksTenantMember
            // - DataworksTenantRole
            // - DataworksProjectMember
            // - DataworksProjectRole
            // - DlfRole
            shared_ptr<string> principalType_ {};
          };

          virtual bool empty() const override { return this->accessTypes_ == nullptr
        && this->authMethod_ == nullptr && this->createTime_ == nullptr && this->defSchema_ == nullptr && this->expirationTime_ == nullptr && this->finalAccessTypes_ == nullptr
        && this->grantee_ == nullptr && this->id_ == nullptr && this->processInstanceId_ == nullptr && this->resource_ == nullptr && this->resourceName_ == nullptr
        && this->status_ == nullptr && this->tenantId_ == nullptr && this->updateTime_ == nullptr; };
          // accessTypes Field Functions 
          bool hasAccessTypes() const { return this->accessTypes_ != nullptr;};
          void deleteAccessTypes() { this->accessTypes_ = nullptr;};
          inline const vector<string> & getAccessTypes() const { DARABONBA_PTR_GET_CONST(accessTypes_, vector<string>) };
          inline vector<string> getAccessTypes() { DARABONBA_PTR_GET(accessTypes_, vector<string>) };
          inline Contents& setAccessTypes(const vector<string> & accessTypes) { DARABONBA_PTR_SET_VALUE(accessTypes_, accessTypes) };
          inline Contents& setAccessTypes(vector<string> && accessTypes) { DARABONBA_PTR_SET_RVALUE(accessTypes_, accessTypes) };


          // authMethod Field Functions 
          bool hasAuthMethod() const { return this->authMethod_ != nullptr;};
          void deleteAuthMethod() { this->authMethod_ = nullptr;};
          inline string getAuthMethod() const { DARABONBA_PTR_GET_DEFAULT(authMethod_, "") };
          inline Contents& setAuthMethod(string authMethod) { DARABONBA_PTR_SET_VALUE(authMethod_, authMethod) };


          // createTime Field Functions 
          bool hasCreateTime() const { return this->createTime_ != nullptr;};
          void deleteCreateTime() { this->createTime_ = nullptr;};
          inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
          inline Contents& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


          // defSchema Field Functions 
          bool hasDefSchema() const { return this->defSchema_ != nullptr;};
          void deleteDefSchema() { this->defSchema_ = nullptr;};
          inline string getDefSchema() const { DARABONBA_PTR_GET_DEFAULT(defSchema_, "") };
          inline Contents& setDefSchema(string defSchema) { DARABONBA_PTR_SET_VALUE(defSchema_, defSchema) };


          // expirationTime Field Functions 
          bool hasExpirationTime() const { return this->expirationTime_ != nullptr;};
          void deleteExpirationTime() { this->expirationTime_ = nullptr;};
          inline int64_t getExpirationTime() const { DARABONBA_PTR_GET_DEFAULT(expirationTime_, 0L) };
          inline Contents& setExpirationTime(int64_t expirationTime) { DARABONBA_PTR_SET_VALUE(expirationTime_, expirationTime) };


          // finalAccessTypes Field Functions 
          bool hasFinalAccessTypes() const { return this->finalAccessTypes_ != nullptr;};
          void deleteFinalAccessTypes() { this->finalAccessTypes_ = nullptr;};
          inline const vector<string> & getFinalAccessTypes() const { DARABONBA_PTR_GET_CONST(finalAccessTypes_, vector<string>) };
          inline vector<string> getFinalAccessTypes() { DARABONBA_PTR_GET(finalAccessTypes_, vector<string>) };
          inline Contents& setFinalAccessTypes(const vector<string> & finalAccessTypes) { DARABONBA_PTR_SET_VALUE(finalAccessTypes_, finalAccessTypes) };
          inline Contents& setFinalAccessTypes(vector<string> && finalAccessTypes) { DARABONBA_PTR_SET_RVALUE(finalAccessTypes_, finalAccessTypes) };


          // grantee Field Functions 
          bool hasGrantee() const { return this->grantee_ != nullptr;};
          void deleteGrantee() { this->grantee_ = nullptr;};
          inline const Contents::Grantee & getGrantee() const { DARABONBA_PTR_GET_CONST(grantee_, Contents::Grantee) };
          inline Contents::Grantee getGrantee() { DARABONBA_PTR_GET(grantee_, Contents::Grantee) };
          inline Contents& setGrantee(const Contents::Grantee & grantee) { DARABONBA_PTR_SET_VALUE(grantee_, grantee) };
          inline Contents& setGrantee(Contents::Grantee && grantee) { DARABONBA_PTR_SET_RVALUE(grantee_, grantee) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline Contents& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // processInstanceId Field Functions 
          bool hasProcessInstanceId() const { return this->processInstanceId_ != nullptr;};
          void deleteProcessInstanceId() { this->processInstanceId_ = nullptr;};
          inline string getProcessInstanceId() const { DARABONBA_PTR_GET_DEFAULT(processInstanceId_, "") };
          inline Contents& setProcessInstanceId(string processInstanceId) { DARABONBA_PTR_SET_VALUE(processInstanceId_, processInstanceId) };


          // resource Field Functions 
          bool hasResource() const { return this->resource_ != nullptr;};
          void deleteResource() { this->resource_ = nullptr;};
          inline const Contents::Resource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, Contents::Resource) };
          inline Contents::Resource getResource() { DARABONBA_PTR_GET(resource_, Contents::Resource) };
          inline Contents& setResource(const Contents::Resource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
          inline Contents& setResource(Contents::Resource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


          // resourceName Field Functions 
          bool hasResourceName() const { return this->resourceName_ != nullptr;};
          void deleteResourceName() { this->resourceName_ = nullptr;};
          inline string getResourceName() const { DARABONBA_PTR_GET_DEFAULT(resourceName_, "") };
          inline Contents& setResourceName(string resourceName) { DARABONBA_PTR_SET_VALUE(resourceName_, resourceName) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline Contents& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // tenantId Field Functions 
          bool hasTenantId() const { return this->tenantId_ != nullptr;};
          void deleteTenantId() { this->tenantId_ = nullptr;};
          inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
          inline Contents& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


          // updateTime Field Functions 
          bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
          void deleteUpdateTime() { this->updateTime_ = nullptr;};
          inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
          inline Contents& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


        protected:
          // The resource operation permissions requested in the application.
          shared_ptr<vector<string>> accessTypes_ {};
          // The authorization method.
          shared_ptr<string> authMethod_ {};
          // The creation time of the application content. The value is a UNIX timestamp in milliseconds.
          shared_ptr<int64_t> createTime_ {};
          // The resource type.
          shared_ptr<string> defSchema_ {};
          // The expiration time of the permissions. The value is a UNIX timestamp in milliseconds.
          shared_ptr<int64_t> expirationTime_ {};
          // The resource operation permissions that are finally approved.
          shared_ptr<vector<string>> finalAccessTypes_ {};
          // The grantee.
          shared_ptr<Contents::Grantee> grantee_ {};
          // The unique identifier of the application content.
          shared_ptr<string> id_ {};
          // The ID of the approval workflow instance for the application.
          shared_ptr<string> processInstanceId_ {};
          // The resource declaration.
          shared_ptr<Contents::Resource> resource_ {};
          // The least privilege resource type.
          shared_ptr<string> resourceName_ {};
          // Filters by approval status. Valid values:
          // 
          // - WaitApproval: pending approval
          // - Confirmed: pending authorization
          // - RejectApproval: rejected
          // - AuthorizeSucceed: authorized
          // - AuthorizeFailed: authorization failed
          // - Deleted: deleted
          // - Canceled: withdrawn
          shared_ptr<string> status_ {};
          // The tenant ID.
          shared_ptr<string> tenantId_ {};
          // The update time of the application content. The value is a UNIX timestamp in milliseconds.
          shared_ptr<int64_t> updateTime_ {};
        };

        virtual bool empty() const override { return this->applicationTime_ == nullptr
        && this->contents_ == nullptr && this->defSchema_ == nullptr && this->processInstanceId_ == nullptr && this->reason_ == nullptr && this->status_ == nullptr; };
        // applicationTime Field Functions 
        bool hasApplicationTime() const { return this->applicationTime_ != nullptr;};
        void deleteApplicationTime() { this->applicationTime_ = nullptr;};
        inline int64_t getApplicationTime() const { DARABONBA_PTR_GET_DEFAULT(applicationTime_, 0L) };
        inline DataItem& setApplicationTime(int64_t applicationTime) { DARABONBA_PTR_SET_VALUE(applicationTime_, applicationTime) };


        // contents Field Functions 
        bool hasContents() const { return this->contents_ != nullptr;};
        void deleteContents() { this->contents_ = nullptr;};
        inline const vector<DataItem::Contents> & getContents() const { DARABONBA_PTR_GET_CONST(contents_, vector<DataItem::Contents>) };
        inline vector<DataItem::Contents> getContents() { DARABONBA_PTR_GET(contents_, vector<DataItem::Contents>) };
        inline DataItem& setContents(const vector<DataItem::Contents> & contents) { DARABONBA_PTR_SET_VALUE(contents_, contents) };
        inline DataItem& setContents(vector<DataItem::Contents> && contents) { DARABONBA_PTR_SET_RVALUE(contents_, contents) };


        // defSchema Field Functions 
        bool hasDefSchema() const { return this->defSchema_ != nullptr;};
        void deleteDefSchema() { this->defSchema_ = nullptr;};
        inline string getDefSchema() const { DARABONBA_PTR_GET_DEFAULT(defSchema_, "") };
        inline DataItem& setDefSchema(string defSchema) { DARABONBA_PTR_SET_VALUE(defSchema_, defSchema) };


        // processInstanceId Field Functions 
        bool hasProcessInstanceId() const { return this->processInstanceId_ != nullptr;};
        void deleteProcessInstanceId() { this->processInstanceId_ = nullptr;};
        inline string getProcessInstanceId() const { DARABONBA_PTR_GET_DEFAULT(processInstanceId_, "") };
        inline DataItem& setProcessInstanceId(string processInstanceId) { DARABONBA_PTR_SET_VALUE(processInstanceId_, processInstanceId) };


        // reason Field Functions 
        bool hasReason() const { return this->reason_ != nullptr;};
        void deleteReason() { this->reason_ = nullptr;};
        inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
        inline DataItem& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline DataItem& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The time when the application was initiated.
        // 
        // The value is a 13-digit number, such as `1779695088000`.
        shared_ptr<int64_t> applicationTime_ {};
        // The application content.
        shared_ptr<vector<DataItem::Contents>> contents_ {};
        // The resource type.
        shared_ptr<string> defSchema_ {};
        // The process instance ID.
        shared_ptr<string> processInstanceId_ {};
        // The reason for the application.
        shared_ptr<string> reason_ {};
        // Filters by approval status. Valid values:
        // 
        // - WaitApproval: pending approval
        // - Confirmed: pending authorization
        // - RejectApproval: rejected
        // - AuthorizeSucceed: authorized
        // - AuthorizeFailed: authorization failed
        // - Deleted: deleted
        // - Canceled: withdrawn
        shared_ptr<string> status_ {};
      };

      virtual bool empty() const override { return this->data_ == nullptr
        && this->hasMore_ == nullptr && this->nextToken_ == nullptr && this->pageSize_ == nullptr; };
      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<Data::DataItem> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Data::DataItem>) };
      inline vector<Data::DataItem> getData() { DARABONBA_PTR_GET(data_, vector<Data::DataItem>) };
      inline Data& setData(const vector<Data::DataItem> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Data& setData(vector<Data::DataItem> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    protected:
      // The application ticket details.
      shared_ptr<vector<Data::DataItem>> data_ {};
      // Indicates whether more data exists.
      shared_ptr<bool> hasMore_ {};
      // The pagination token.
      shared_ptr<string> nextToken_ {};
      // The number of entries per page. Default value: 10. Maximum value: 200.
      shared_ptr<int32_t> pageSize_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListMyRelatedApprovalsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListMyRelatedApprovalsResponseBody::Data) };
    inline ListMyRelatedApprovalsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListMyRelatedApprovalsResponseBody::Data) };
    inline ListMyRelatedApprovalsResponseBody& setData(const ListMyRelatedApprovalsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListMyRelatedApprovalsResponseBody& setData(ListMyRelatedApprovalsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMyRelatedApprovalsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The paginated results.
    shared_ptr<ListMyRelatedApprovalsResponseBody::Data> data_ {};
    // The API request ID, generated as a UUID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
