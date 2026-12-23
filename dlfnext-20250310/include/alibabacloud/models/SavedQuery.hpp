// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEDQUERY_HPP_
#define ALIBABACLOUD_MODELS_SAVEDQUERY_HPP_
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
  class SavedQuery : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SavedQuery& obj) { 
      DARABONBA_PTR_TO_JSON(categoryId, categoryId_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(defaultCatalog, defaultCatalog_);
      DARABONBA_PTR_TO_JSON(defaultDatabase, defaultDatabase_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(resource, resource_);
      DARABONBA_PTR_TO_JSON(sql, sql_);
      DARABONBA_PTR_TO_JSON(type, type_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, SavedQuery& obj) { 
      DARABONBA_PTR_FROM_JSON(categoryId, categoryId_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(defaultCatalog, defaultCatalog_);
      DARABONBA_PTR_FROM_JSON(defaultDatabase, defaultDatabase_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(resource, resource_);
      DARABONBA_PTR_FROM_JSON(sql, sql_);
      DARABONBA_PTR_FROM_JSON(type, type_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    SavedQuery() = default ;
    SavedQuery(const SavedQuery &) = default ;
    SavedQuery(SavedQuery &&) = default ;
    SavedQuery(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SavedQuery() = default ;
    SavedQuery& operator=(const SavedQuery &) = default ;
    SavedQuery& operator=(SavedQuery &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->categoryId_ == nullptr
        && this->createdAt_ == nullptr && this->createdBy_ == nullptr && this->defaultCatalog_ == nullptr && this->defaultDatabase_ == nullptr && this->id_ == nullptr
        && this->name_ == nullptr && this->resource_ == nullptr && this->sql_ == nullptr && this->type_ == nullptr && this->updatedAt_ == nullptr
        && this->updatedBy_ == nullptr && this->version_ == nullptr; };
    // categoryId Field Functions 
    bool hasCategoryId() const { return this->categoryId_ != nullptr;};
    void deleteCategoryId() { this->categoryId_ = nullptr;};
    inline string getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, "") };
    inline SavedQuery& setCategoryId(string categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline SavedQuery& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline SavedQuery& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // defaultCatalog Field Functions 
    bool hasDefaultCatalog() const { return this->defaultCatalog_ != nullptr;};
    void deleteDefaultCatalog() { this->defaultCatalog_ = nullptr;};
    inline string getDefaultCatalog() const { DARABONBA_PTR_GET_DEFAULT(defaultCatalog_, "") };
    inline SavedQuery& setDefaultCatalog(string defaultCatalog) { DARABONBA_PTR_SET_VALUE(defaultCatalog_, defaultCatalog) };


    // defaultDatabase Field Functions 
    bool hasDefaultDatabase() const { return this->defaultDatabase_ != nullptr;};
    void deleteDefaultDatabase() { this->defaultDatabase_ = nullptr;};
    inline string getDefaultDatabase() const { DARABONBA_PTR_GET_DEFAULT(defaultDatabase_, "") };
    inline SavedQuery& setDefaultDatabase(string defaultDatabase) { DARABONBA_PTR_SET_VALUE(defaultDatabase_, defaultDatabase) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline SavedQuery& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SavedQuery& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const SavedQueryResource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, SavedQueryResource) };
    inline SavedQueryResource getResource() { DARABONBA_PTR_GET(resource_, SavedQueryResource) };
    inline SavedQuery& setResource(const SavedQueryResource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline SavedQuery& setResource(SavedQueryResource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


    // sql Field Functions 
    bool hasSql() const { return this->sql_ != nullptr;};
    void deleteSql() { this->sql_ = nullptr;};
    inline string getSql() const { DARABONBA_PTR_GET_DEFAULT(sql_, "") };
    inline SavedQuery& setSql(string sql) { DARABONBA_PTR_SET_VALUE(sql_, sql) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline SavedQuery& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline SavedQuery& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline SavedQuery& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
    inline SavedQuery& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // 归属文件夹 ID，首期仅支持空字符串，表示根目录。
    // 
    // This parameter is required.
    shared_ptr<string> categoryId_ {};
    // 创建时间，Unix epoch 毫秒，由服务端生成，创建后不变。
    // 
    // This parameter is required.
    shared_ptr<int64_t> createdAt_ {};
    // 创建者阿里云 UID，由服务端从认证身份取得，创建后不变。
    // 
    // This parameter is required.
    shared_ptr<string> createdBy_ {};
    // 默认 Catalog 名称，沿用 SubmitQuery；非 null 时为 1–128 个 Unicode 字符，不能全为空白，原样保存。更新时改变 Catalog 须同时提交 defaultDatabase 或 null。
    // 
    // This parameter is required.
    shared_ptr<string> defaultCatalog_ {};
    // 默认 Database 名称；非 null 时为 1–128 个 Unicode 字符，不能全为空白。defaultCatalog 为 null 时必须为 null。
    // 
    // This parameter is required.
    shared_ptr<string> defaultDatabase_ {};
    // 脚本 ID，格式为 sq_ 加 32 位小写十六进制 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // 脚本名称；去除两端空白后为 1–128 个 Unicode 字符，不能含控制字符，允许重名。
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // DLF 查询资源；提交时必须同时提供 provider、spec。
    // 
    // This parameter is required.
    shared_ptr<SavedQueryResource> resource_ {};
    // SQL 原文，可为空字符串、DDL、DML、多条或未完成 SQL；最多 65536 个 UTF-8 字节。保存时不解析、不执行、不去除空白。
    // 
    // This parameter is required.
    shared_ptr<string> sql_ {};
    // 脚本类型，固定为 SQL。
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
    // 最后修改时间，Unix epoch 毫秒，由服务端生成。
    // 
    // This parameter is required.
    shared_ptr<int64_t> updatedAt_ {};
    // 最后修改者阿里云 UID，由服务端从认证身份取得。
    // 
    // This parameter is required.
    shared_ptr<string> updatedBy_ {};
    // 脚本版本；创建为 1，每次成功更新递增。更新请求携带最近读取或上次更新返回的版本。
    // 
    // This parameter is required.
    shared_ptr<int64_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
