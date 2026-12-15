// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEDQUERYSUMMARY_HPP_
#define ALIBABACLOUD_MODELS_SAVEDQUERYSUMMARY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/SavedQueryResource.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class SavedQuerySummary : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SavedQuerySummary& obj) { 
      DARABONBA_PTR_TO_JSON(categoryId, categoryId_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(defaultCatalog, defaultCatalog_);
      DARABONBA_PTR_TO_JSON(defaultDatabase, defaultDatabase_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(resource, resource_);
      DARABONBA_PTR_TO_JSON(type, type_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, SavedQuerySummary& obj) { 
      DARABONBA_PTR_FROM_JSON(categoryId, categoryId_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(defaultCatalog, defaultCatalog_);
      DARABONBA_PTR_FROM_JSON(defaultDatabase, defaultDatabase_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(resource, resource_);
      DARABONBA_PTR_FROM_JSON(type, type_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    SavedQuerySummary() = default ;
    SavedQuerySummary(const SavedQuerySummary &) = default ;
    SavedQuerySummary(SavedQuerySummary &&) = default ;
    SavedQuerySummary(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SavedQuerySummary() = default ;
    SavedQuerySummary& operator=(const SavedQuerySummary &) = default ;
    SavedQuerySummary& operator=(SavedQuerySummary &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->categoryId_ == nullptr
        && this->createdAt_ == nullptr && this->createdBy_ == nullptr && this->defaultCatalog_ == nullptr && this->defaultDatabase_ == nullptr && this->id_ == nullptr
        && this->name_ == nullptr && this->resource_ == nullptr && this->type_ == nullptr && this->updatedAt_ == nullptr && this->updatedBy_ == nullptr
        && this->version_ == nullptr; };
    // categoryId Field Functions 
    bool hasCategoryId() const { return this->categoryId_ != nullptr;};
    void deleteCategoryId() { this->categoryId_ = nullptr;};
    inline string getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, "") };
    inline SavedQuerySummary& setCategoryId(string categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline SavedQuerySummary& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline SavedQuerySummary& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // defaultCatalog Field Functions 
    bool hasDefaultCatalog() const { return this->defaultCatalog_ != nullptr;};
    void deleteDefaultCatalog() { this->defaultCatalog_ = nullptr;};
    inline string getDefaultCatalog() const { DARABONBA_PTR_GET_DEFAULT(defaultCatalog_, "") };
    inline SavedQuerySummary& setDefaultCatalog(string defaultCatalog) { DARABONBA_PTR_SET_VALUE(defaultCatalog_, defaultCatalog) };


    // defaultDatabase Field Functions 
    bool hasDefaultDatabase() const { return this->defaultDatabase_ != nullptr;};
    void deleteDefaultDatabase() { this->defaultDatabase_ = nullptr;};
    inline string getDefaultDatabase() const { DARABONBA_PTR_GET_DEFAULT(defaultDatabase_, "") };
    inline SavedQuerySummary& setDefaultDatabase(string defaultDatabase) { DARABONBA_PTR_SET_VALUE(defaultDatabase_, defaultDatabase) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline SavedQuerySummary& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SavedQuerySummary& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const SavedQueryResource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, SavedQueryResource) };
    inline SavedQueryResource getResource() { DARABONBA_PTR_GET(resource_, SavedQueryResource) };
    inline SavedQuerySummary& setResource(const SavedQueryResource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline SavedQuerySummary& setResource(SavedQueryResource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline SavedQuerySummary& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline SavedQuerySummary& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline SavedQuerySummary& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
    inline SavedQuerySummary& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The ID of the parent folder. Currently, only an empty string is supported, which indicates the root directory.
    // 
    // This parameter is required.
    shared_ptr<string> categoryId_ {};
    // The creation time. The value is a UNIX epoch timestamp in milliseconds, generated by the server, and remains unchanged after creation.
    // 
    // This parameter is required.
    shared_ptr<int64_t> createdAt_ {};
    // The Alibaba Cloud UID of the creator. The value is obtained by the server from the authenticated identity and remains unchanged after creation.
    // 
    // This parameter is required.
    shared_ptr<string> createdBy_ {};
    // The default catalog name, which follows the SubmitQuery operation. If the value is not null, it must be 1 to 128 Unicode characters in length and cannot consist entirely of whitespace. The value is saved as-is. When updating the catalog, you must also submit defaultDatabase or null.
    // 
    // This parameter is required.
    shared_ptr<string> defaultCatalog_ {};
    // The default database name. If the value is not null, it must be 1 to 128 Unicode characters in length and cannot consist entirely of whitespace. If defaultCatalog is null, this value must also be null.
    // 
    // This parameter is required.
    shared_ptr<string> defaultDatabase_ {};
    // The script ID. The format is sq_ followed by a 32-character lowercase hexadecimal UUID.
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // The script name. After trimming leading and trailing whitespace, the name must be 1 to 128 Unicode characters in length. It cannot contain control characters. Duplicate names are allowed.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The Data Lake Formation (DLF) query resource. You must provide both provider and spec when submitting.
    // 
    // This parameter is required.
    shared_ptr<SavedQueryResource> resource_ {};
    // The script type. The value is fixed to SQL.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
    // The last modification time. The value is a UNIX epoch timestamp in milliseconds, generated by the server.
    // 
    // This parameter is required.
    shared_ptr<int64_t> updatedAt_ {};
    // The Alibaba Cloud UID of the last modifier. The value is obtained by the server from the authenticated identity.
    // 
    // This parameter is required.
    shared_ptr<string> updatedBy_ {};
    // The script version. The initial version is 1 upon creation, and it increments after each successful update. An update request must carry the version returned from the most recent read or the last update.
    // 
    // This parameter is required.
    shared_ptr<int64_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
