// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MOUNTTABLETOCATEGORYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MOUNTTABLETOCATEGORYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class MountTableToCategoryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MountTableToCategoryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_TO_JSON(CategoryPath, categoryPath_);
      DARABONBA_PTR_TO_JSON(CreateMissingCategory, createMissingCategory_);
      DARABONBA_PTR_TO_JSON(DbId, dbId_);
      DARABONBA_PTR_TO_JSON(ParentCategoryId, parentCategoryId_);
      DARABONBA_PTR_TO_JSON(TableName, tableName_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, MountTableToCategoryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_FROM_JSON(CategoryPath, categoryPath_);
      DARABONBA_PTR_FROM_JSON(CreateMissingCategory, createMissingCategory_);
      DARABONBA_PTR_FROM_JSON(DbId, dbId_);
      DARABONBA_PTR_FROM_JSON(ParentCategoryId, parentCategoryId_);
      DARABONBA_PTR_FROM_JSON(TableName, tableName_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    MountTableToCategoryRequest() = default ;
    MountTableToCategoryRequest(const MountTableToCategoryRequest &) = default ;
    MountTableToCategoryRequest(MountTableToCategoryRequest &&) = default ;
    MountTableToCategoryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MountTableToCategoryRequest() = default ;
    MountTableToCategoryRequest& operator=(const MountTableToCategoryRequest &) = default ;
    MountTableToCategoryRequest& operator=(MountTableToCategoryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->categoryId_ == nullptr
        && this->categoryPath_ == nullptr && this->createMissingCategory_ == nullptr && this->dbId_ == nullptr && this->parentCategoryId_ == nullptr && this->tableName_ == nullptr
        && this->tid_ == nullptr; };
    // categoryId Field Functions 
    bool hasCategoryId() const { return this->categoryId_ != nullptr;};
    void deleteCategoryId() { this->categoryId_ = nullptr;};
    inline int64_t getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, 0L) };
    inline MountTableToCategoryRequest& setCategoryId(int64_t categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


    // categoryPath Field Functions 
    bool hasCategoryPath() const { return this->categoryPath_ != nullptr;};
    void deleteCategoryPath() { this->categoryPath_ = nullptr;};
    inline string getCategoryPath() const { DARABONBA_PTR_GET_DEFAULT(categoryPath_, "") };
    inline MountTableToCategoryRequest& setCategoryPath(string categoryPath) { DARABONBA_PTR_SET_VALUE(categoryPath_, categoryPath) };


    // createMissingCategory Field Functions 
    bool hasCreateMissingCategory() const { return this->createMissingCategory_ != nullptr;};
    void deleteCreateMissingCategory() { this->createMissingCategory_ = nullptr;};
    inline bool getCreateMissingCategory() const { DARABONBA_PTR_GET_DEFAULT(createMissingCategory_, false) };
    inline MountTableToCategoryRequest& setCreateMissingCategory(bool createMissingCategory) { DARABONBA_PTR_SET_VALUE(createMissingCategory_, createMissingCategory) };


    // dbId Field Functions 
    bool hasDbId() const { return this->dbId_ != nullptr;};
    void deleteDbId() { this->dbId_ = nullptr;};
    inline string getDbId() const { DARABONBA_PTR_GET_DEFAULT(dbId_, "") };
    inline MountTableToCategoryRequest& setDbId(string dbId) { DARABONBA_PTR_SET_VALUE(dbId_, dbId) };


    // parentCategoryId Field Functions 
    bool hasParentCategoryId() const { return this->parentCategoryId_ != nullptr;};
    void deleteParentCategoryId() { this->parentCategoryId_ = nullptr;};
    inline int64_t getParentCategoryId() const { DARABONBA_PTR_GET_DEFAULT(parentCategoryId_, 0L) };
    inline MountTableToCategoryRequest& setParentCategoryId(int64_t parentCategoryId) { DARABONBA_PTR_SET_VALUE(parentCategoryId_, parentCategoryId) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline MountTableToCategoryRequest& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline MountTableToCategoryRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The ID of the target leaf category. This parameter and CategoryPath are mutually exclusive, and CategoryId takes precedence. You can call the ListAssetCategories operation to query the ID. If neither CategoryId nor CategoryPath is specified, the table is only unmounted from its existing categories.
    shared_ptr<int64_t> categoryId_ {};
    // The path of the target category. Separate levels with forward slashes (/). The system locates existing categories level by level, up to four levels deep. The final category must be a leaf category.
    shared_ptr<string> categoryPath_ {};
    // Specifies whether to create the categories in the CategoryPath level by level if they do not exist. Default value: false. If this parameter is set to false and the categories do not exist, a 404 error is returned to prevent accidental creation of categories due to incorrect paths.
    shared_ptr<bool> createMissingCategory_ {};
    // The database ID. You can call the [ListDatabases](https://help.aliyun.com/document_detail/141873.html) operation to obtain the database ID.
    // 
    // This parameter is required.
    shared_ptr<string> dbId_ {};
    // The ID of the starting parent category for CategoryPath. If you leave this parameter empty, the search starts from the root category.
    shared_ptr<int64_t> parentCategoryId_ {};
    // The table name.
    // 
    // This parameter is required.
    shared_ptr<string> tableName_ {};
    // The tenant ID. You can obtain the tenant ID by moving the pointer over the profile picture in the upper-right corner of the console. For more information, see [View tenant information](https://help.aliyun.com/document_detail/181330.html).
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
