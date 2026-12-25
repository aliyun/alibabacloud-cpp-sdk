// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCATEGORYMOUNTEDTABLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCATEGORYMOUNTEDTABLESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class ListCategoryMountedTablesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCategoryMountedTablesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_TO_JSON(DbId, dbId_);
      DARABONBA_PTR_TO_JSON(Offset, offset_);
      DARABONBA_PTR_TO_JSON(Size, size_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, ListCategoryMountedTablesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_FROM_JSON(DbId, dbId_);
      DARABONBA_PTR_FROM_JSON(Offset, offset_);
      DARABONBA_PTR_FROM_JSON(Size, size_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    ListCategoryMountedTablesRequest() = default ;
    ListCategoryMountedTablesRequest(const ListCategoryMountedTablesRequest &) = default ;
    ListCategoryMountedTablesRequest(ListCategoryMountedTablesRequest &&) = default ;
    ListCategoryMountedTablesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCategoryMountedTablesRequest() = default ;
    ListCategoryMountedTablesRequest& operator=(const ListCategoryMountedTablesRequest &) = default ;
    ListCategoryMountedTablesRequest& operator=(ListCategoryMountedTablesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->categoryId_ == nullptr
        && this->dbId_ == nullptr && this->offset_ == nullptr && this->size_ == nullptr && this->tid_ == nullptr; };
    // categoryId Field Functions 
    bool hasCategoryId() const { return this->categoryId_ != nullptr;};
    void deleteCategoryId() { this->categoryId_ = nullptr;};
    inline int64_t getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, 0L) };
    inline ListCategoryMountedTablesRequest& setCategoryId(int64_t categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


    // dbId Field Functions 
    bool hasDbId() const { return this->dbId_ != nullptr;};
    void deleteDbId() { this->dbId_ = nullptr;};
    inline int32_t getDbId() const { DARABONBA_PTR_GET_DEFAULT(dbId_, 0) };
    inline ListCategoryMountedTablesRequest& setDbId(int32_t dbId) { DARABONBA_PTR_SET_VALUE(dbId_, dbId) };


    // offset Field Functions 
    bool hasOffset() const { return this->offset_ != nullptr;};
    void deleteOffset() { this->offset_ = nullptr;};
    inline int32_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0) };
    inline ListCategoryMountedTablesRequest& setOffset(int32_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


    // size Field Functions 
    bool hasSize() const { return this->size_ != nullptr;};
    void deleteSize() { this->size_ = nullptr;};
    inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
    inline ListCategoryMountedTablesRequest& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline ListCategoryMountedTablesRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The category ID. Typically, set this parameter to L1. The response recursively includes all mounted tables under this category and its descendant categories.
    // 
    // This parameter is required.
    shared_ptr<int64_t> categoryId_ {};
    // The database ID used to filter results. This parameter is optional.
    shared_ptr<int32_t> dbId_ {};
    // The pagination offset. Default value: 0.
    shared_ptr<int32_t> offset_ {};
    // The number of entries per page. Default value: 100. Maximum value: 500.
    shared_ptr<int32_t> size_ {};
    // The tenant ID.
    // > Move the pointer over the profile picture in the upper-right corner of the console to view the tenant ID. For more information, see [View tenant information](https://help.aliyun.com/document_detail/181330.html).
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
