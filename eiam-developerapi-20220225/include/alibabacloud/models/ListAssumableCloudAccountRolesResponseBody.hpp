// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSUMABLECLOUDACCOUNTROLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTASSUMABLECLOUDACCOUNTROLESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EiamDeveloperapi20220225
{
namespace Models
{
  class ListAssumableCloudAccountRolesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssumableCloudAccountRolesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(entities, entities_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAssumableCloudAccountRolesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(entities, entities_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListAssumableCloudAccountRolesResponseBody() = default ;
    ListAssumableCloudAccountRolesResponseBody(const ListAssumableCloudAccountRolesResponseBody &) = default ;
    ListAssumableCloudAccountRolesResponseBody(ListAssumableCloudAccountRolesResponseBody &&) = default ;
    ListAssumableCloudAccountRolesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssumableCloudAccountRolesResponseBody() = default ;
    ListAssumableCloudAccountRolesResponseBody& operator=(const ListAssumableCloudAccountRolesResponseBody &) = default ;
    ListAssumableCloudAccountRolesResponseBody& operator=(ListAssumableCloudAccountRolesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Entities : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Entities& obj) { 
        DARABONBA_PTR_TO_JSON(cloudAccountDescription, cloudAccountDescription_);
        DARABONBA_PTR_TO_JSON(cloudAccountId, cloudAccountId_);
        DARABONBA_PTR_TO_JSON(cloudAccountName, cloudAccountName_);
        DARABONBA_PTR_TO_JSON(cloudAccountRoleDescription, cloudAccountRoleDescription_);
        DARABONBA_PTR_TO_JSON(cloudAccountRoleExternalId, cloudAccountRoleExternalId_);
        DARABONBA_PTR_TO_JSON(cloudAccountRoleId, cloudAccountRoleId_);
        DARABONBA_PTR_TO_JSON(cloudAccountRoleName, cloudAccountRoleName_);
        DARABONBA_PTR_TO_JSON(cloudAccountVendorType, cloudAccountVendorType_);
        DARABONBA_PTR_TO_JSON(cloudPermissionTemplateDescription, cloudPermissionTemplateDescription_);
        DARABONBA_PTR_TO_JSON(cloudPermissionTemplateId, cloudPermissionTemplateId_);
        DARABONBA_PTR_TO_JSON(cloudPermissionTemplateName, cloudPermissionTemplateName_);
        DARABONBA_PTR_TO_JSON(createdByPermissionTemplate, createdByPermissionTemplate_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Entities& obj) { 
        DARABONBA_PTR_FROM_JSON(cloudAccountDescription, cloudAccountDescription_);
        DARABONBA_PTR_FROM_JSON(cloudAccountId, cloudAccountId_);
        DARABONBA_PTR_FROM_JSON(cloudAccountName, cloudAccountName_);
        DARABONBA_PTR_FROM_JSON(cloudAccountRoleDescription, cloudAccountRoleDescription_);
        DARABONBA_PTR_FROM_JSON(cloudAccountRoleExternalId, cloudAccountRoleExternalId_);
        DARABONBA_PTR_FROM_JSON(cloudAccountRoleId, cloudAccountRoleId_);
        DARABONBA_PTR_FROM_JSON(cloudAccountRoleName, cloudAccountRoleName_);
        DARABONBA_PTR_FROM_JSON(cloudAccountVendorType, cloudAccountVendorType_);
        DARABONBA_PTR_FROM_JSON(cloudPermissionTemplateDescription, cloudPermissionTemplateDescription_);
        DARABONBA_PTR_FROM_JSON(cloudPermissionTemplateId, cloudPermissionTemplateId_);
        DARABONBA_PTR_FROM_JSON(cloudPermissionTemplateName, cloudPermissionTemplateName_);
        DARABONBA_PTR_FROM_JSON(createdByPermissionTemplate, createdByPermissionTemplate_);
        DARABONBA_PTR_FROM_JSON(status, status_);
      };
      Entities() = default ;
      Entities(const Entities &) = default ;
      Entities(Entities &&) = default ;
      Entities(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Entities() = default ;
      Entities& operator=(const Entities &) = default ;
      Entities& operator=(Entities &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cloudAccountDescription_ == nullptr
        && this->cloudAccountId_ == nullptr && this->cloudAccountName_ == nullptr && this->cloudAccountRoleDescription_ == nullptr && this->cloudAccountRoleExternalId_ == nullptr && this->cloudAccountRoleId_ == nullptr
        && this->cloudAccountRoleName_ == nullptr && this->cloudAccountVendorType_ == nullptr && this->cloudPermissionTemplateDescription_ == nullptr && this->cloudPermissionTemplateId_ == nullptr && this->cloudPermissionTemplateName_ == nullptr
        && this->createdByPermissionTemplate_ == nullptr && this->status_ == nullptr; };
      // cloudAccountDescription Field Functions 
      bool hasCloudAccountDescription() const { return this->cloudAccountDescription_ != nullptr;};
      void deleteCloudAccountDescription() { this->cloudAccountDescription_ = nullptr;};
      inline string getCloudAccountDescription() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountDescription_, "") };
      inline Entities& setCloudAccountDescription(string cloudAccountDescription) { DARABONBA_PTR_SET_VALUE(cloudAccountDescription_, cloudAccountDescription) };


      // cloudAccountId Field Functions 
      bool hasCloudAccountId() const { return this->cloudAccountId_ != nullptr;};
      void deleteCloudAccountId() { this->cloudAccountId_ = nullptr;};
      inline string getCloudAccountId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountId_, "") };
      inline Entities& setCloudAccountId(string cloudAccountId) { DARABONBA_PTR_SET_VALUE(cloudAccountId_, cloudAccountId) };


      // cloudAccountName Field Functions 
      bool hasCloudAccountName() const { return this->cloudAccountName_ != nullptr;};
      void deleteCloudAccountName() { this->cloudAccountName_ = nullptr;};
      inline string getCloudAccountName() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountName_, "") };
      inline Entities& setCloudAccountName(string cloudAccountName) { DARABONBA_PTR_SET_VALUE(cloudAccountName_, cloudAccountName) };


      // cloudAccountRoleDescription Field Functions 
      bool hasCloudAccountRoleDescription() const { return this->cloudAccountRoleDescription_ != nullptr;};
      void deleteCloudAccountRoleDescription() { this->cloudAccountRoleDescription_ = nullptr;};
      inline string getCloudAccountRoleDescription() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountRoleDescription_, "") };
      inline Entities& setCloudAccountRoleDescription(string cloudAccountRoleDescription) { DARABONBA_PTR_SET_VALUE(cloudAccountRoleDescription_, cloudAccountRoleDescription) };


      // cloudAccountRoleExternalId Field Functions 
      bool hasCloudAccountRoleExternalId() const { return this->cloudAccountRoleExternalId_ != nullptr;};
      void deleteCloudAccountRoleExternalId() { this->cloudAccountRoleExternalId_ = nullptr;};
      inline string getCloudAccountRoleExternalId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountRoleExternalId_, "") };
      inline Entities& setCloudAccountRoleExternalId(string cloudAccountRoleExternalId) { DARABONBA_PTR_SET_VALUE(cloudAccountRoleExternalId_, cloudAccountRoleExternalId) };


      // cloudAccountRoleId Field Functions 
      bool hasCloudAccountRoleId() const { return this->cloudAccountRoleId_ != nullptr;};
      void deleteCloudAccountRoleId() { this->cloudAccountRoleId_ = nullptr;};
      inline string getCloudAccountRoleId() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountRoleId_, "") };
      inline Entities& setCloudAccountRoleId(string cloudAccountRoleId) { DARABONBA_PTR_SET_VALUE(cloudAccountRoleId_, cloudAccountRoleId) };


      // cloudAccountRoleName Field Functions 
      bool hasCloudAccountRoleName() const { return this->cloudAccountRoleName_ != nullptr;};
      void deleteCloudAccountRoleName() { this->cloudAccountRoleName_ = nullptr;};
      inline string getCloudAccountRoleName() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountRoleName_, "") };
      inline Entities& setCloudAccountRoleName(string cloudAccountRoleName) { DARABONBA_PTR_SET_VALUE(cloudAccountRoleName_, cloudAccountRoleName) };


      // cloudAccountVendorType Field Functions 
      bool hasCloudAccountVendorType() const { return this->cloudAccountVendorType_ != nullptr;};
      void deleteCloudAccountVendorType() { this->cloudAccountVendorType_ = nullptr;};
      inline string getCloudAccountVendorType() const { DARABONBA_PTR_GET_DEFAULT(cloudAccountVendorType_, "") };
      inline Entities& setCloudAccountVendorType(string cloudAccountVendorType) { DARABONBA_PTR_SET_VALUE(cloudAccountVendorType_, cloudAccountVendorType) };


      // cloudPermissionTemplateDescription Field Functions 
      bool hasCloudPermissionTemplateDescription() const { return this->cloudPermissionTemplateDescription_ != nullptr;};
      void deleteCloudPermissionTemplateDescription() { this->cloudPermissionTemplateDescription_ = nullptr;};
      inline string getCloudPermissionTemplateDescription() const { DARABONBA_PTR_GET_DEFAULT(cloudPermissionTemplateDescription_, "") };
      inline Entities& setCloudPermissionTemplateDescription(string cloudPermissionTemplateDescription) { DARABONBA_PTR_SET_VALUE(cloudPermissionTemplateDescription_, cloudPermissionTemplateDescription) };


      // cloudPermissionTemplateId Field Functions 
      bool hasCloudPermissionTemplateId() const { return this->cloudPermissionTemplateId_ != nullptr;};
      void deleteCloudPermissionTemplateId() { this->cloudPermissionTemplateId_ = nullptr;};
      inline string getCloudPermissionTemplateId() const { DARABONBA_PTR_GET_DEFAULT(cloudPermissionTemplateId_, "") };
      inline Entities& setCloudPermissionTemplateId(string cloudPermissionTemplateId) { DARABONBA_PTR_SET_VALUE(cloudPermissionTemplateId_, cloudPermissionTemplateId) };


      // cloudPermissionTemplateName Field Functions 
      bool hasCloudPermissionTemplateName() const { return this->cloudPermissionTemplateName_ != nullptr;};
      void deleteCloudPermissionTemplateName() { this->cloudPermissionTemplateName_ = nullptr;};
      inline string getCloudPermissionTemplateName() const { DARABONBA_PTR_GET_DEFAULT(cloudPermissionTemplateName_, "") };
      inline Entities& setCloudPermissionTemplateName(string cloudPermissionTemplateName) { DARABONBA_PTR_SET_VALUE(cloudPermissionTemplateName_, cloudPermissionTemplateName) };


      // createdByPermissionTemplate Field Functions 
      bool hasCreatedByPermissionTemplate() const { return this->createdByPermissionTemplate_ != nullptr;};
      void deleteCreatedByPermissionTemplate() { this->createdByPermissionTemplate_ = nullptr;};
      inline bool getCreatedByPermissionTemplate() const { DARABONBA_PTR_GET_DEFAULT(createdByPermissionTemplate_, false) };
      inline Entities& setCreatedByPermissionTemplate(bool createdByPermissionTemplate) { DARABONBA_PTR_SET_VALUE(createdByPermissionTemplate_, createdByPermissionTemplate) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Entities& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The description of the managed cloud account. This field is empty if the description is not configured or obtained.
      shared_ptr<string> cloudAccountDescription_ {};
      // The ID of the managed cloud account in IDaaS. This is different from the account identifier assigned by the cloud provider.
      shared_ptr<string> cloudAccountId_ {};
      // The name of the managed cloud account configured in IDaaS. This field is empty if the name is not obtained.
      shared_ptr<string> cloudAccountName_ {};
      // The description of the cloud role itself, which is independent of the permission template description. This field is empty if the description is not configured or obtained.
      shared_ptr<string> cloudAccountRoleDescription_ {};
      // The unique identifier of the role on the cloud provider side. For Alibaba Cloud RAM roles, the role ARN is returned. Pass this value as is when exchanging for temporary access credentials.
      shared_ptr<string> cloudAccountRoleExternalId_ {};
      // The ID of the cloud role in IDaaS. This field is used for deduplication during merged queries.
      shared_ptr<string> cloudAccountRoleId_ {};
      // The name of the cloud role.
      shared_ptr<string> cloudAccountRoleName_ {};
      // The cloud provider to which the cloud account belongs. For example, alibaba_cloud indicates Alibaba Cloud, aws indicates AWS, and tencent_cloud indicates Tencent Cloud.
      shared_ptr<string> cloudAccountVendorType_ {};
      // The description of the permission template associated with the role. This field is empty if the description is not configured or obtained.
      shared_ptr<string> cloudPermissionTemplateDescription_ {};
      // The ID of the permission template associated with the role. This field is empty if no template is associated or the association information is not obtained. An associated template does not mean that the current principal obtained authorization through this template.
      shared_ptr<string> cloudPermissionTemplateId_ {};
      // The name of the permission template associated with the role. This field is empty if no template is associated or the name is not obtained.
      shared_ptr<string> cloudPermissionTemplateName_ {};
      // Specifies whether the role is created by a permission template. true indicates that the role is created by a template, and false indicates that it is not. If this field is not returned or is empty, the creation method is unknown. This field cannot be used to determine how the current principal obtained the authorization.
      shared_ptr<bool> createdByPermissionTemplate_ {};
      // The status of the cloud role. enabled indicates that the role is enabled, and disabled indicates that the role is disabled. Disabled roles may appear in the list but cannot be used for credential exchange.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->entities_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->totalCount_ == nullptr; };
    // entities Field Functions 
    bool hasEntities() const { return this->entities_ != nullptr;};
    void deleteEntities() { this->entities_ = nullptr;};
    inline const vector<ListAssumableCloudAccountRolesResponseBody::Entities> & getEntities() const { DARABONBA_PTR_GET_CONST(entities_, vector<ListAssumableCloudAccountRolesResponseBody::Entities>) };
    inline vector<ListAssumableCloudAccountRolesResponseBody::Entities> getEntities() { DARABONBA_PTR_GET(entities_, vector<ListAssumableCloudAccountRolesResponseBody::Entities>) };
    inline ListAssumableCloudAccountRolesResponseBody& setEntities(const vector<ListAssumableCloudAccountRolesResponseBody::Entities> & entities) { DARABONBA_PTR_SET_VALUE(entities_, entities) };
    inline ListAssumableCloudAccountRolesResponseBody& setEntities(vector<ListAssumableCloudAccountRolesResponseBody::Entities> && entities) { DARABONBA_PTR_SET_RVALUE(entities_, entities) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline ListAssumableCloudAccountRolesResponseBody& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAssumableCloudAccountRolesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListAssumableCloudAccountRolesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of cloud roles on the current page. An empty array is returned if no matching roles are found.
    shared_ptr<vector<ListAssumableCloudAccountRolesResponseBody::Entities>> entities_ {};
    // The maximum number of roles to return per page. The actual number of roles returned on the current page is subject to the length of entities.
    shared_ptr<int64_t> maxResults_ {};
    // The pagination token for the next page. If this field is empty or not returned, it indicates that the last page has been reached.
    shared_ptr<string> nextToken_ {};
    // The total number of records that meet the query conditions. For merged queries, this is the number of deduplicated roles.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EiamDeveloperapi20220225
#endif
