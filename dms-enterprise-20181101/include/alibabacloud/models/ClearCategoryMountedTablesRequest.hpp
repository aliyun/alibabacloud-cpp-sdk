// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEARCATEGORYMOUNTEDTABLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLEARCATEGORYMOUNTEDTABLESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class ClearCategoryMountedTablesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ClearCategoryMountedTablesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
    };
    friend void from_json(const Darabonba::Json& j, ClearCategoryMountedTablesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CategoryId, categoryId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
    };
    ClearCategoryMountedTablesRequest() = default ;
    ClearCategoryMountedTablesRequest(const ClearCategoryMountedTablesRequest &) = default ;
    ClearCategoryMountedTablesRequest(ClearCategoryMountedTablesRequest &&) = default ;
    ClearCategoryMountedTablesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ClearCategoryMountedTablesRequest() = default ;
    ClearCategoryMountedTablesRequest& operator=(const ClearCategoryMountedTablesRequest &) = default ;
    ClearCategoryMountedTablesRequest& operator=(ClearCategoryMountedTablesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->categoryId_ == nullptr
        && this->dryRun_ == nullptr; };
    // categoryId Field Functions 
    bool hasCategoryId() const { return this->categoryId_ != nullptr;};
    void deleteCategoryId() { this->categoryId_ = nullptr;};
    inline int64_t getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, 0L) };
    inline ClearCategoryMountedTablesRequest& setCategoryId(int64_t categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ClearCategoryMountedTablesRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


  protected:
    // The ID of the category to be cleared. The category level is not limited. This operation only unmounts all tables under the specified category, including all its descendant categories. The category itself and its hierarchical structure remain unchanged. If the category does not exist, a 404 error is returned.
    // 
    // This parameter is required.
    shared_ptr<int64_t> categoryId_ {};
    // Specifies whether to perform a dry run. If this parameter is set to true, the system only counts the number of mount relationships and tables to be cleared without actually clearing them. Default value: false.
    shared_ptr<bool> dryRun_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
