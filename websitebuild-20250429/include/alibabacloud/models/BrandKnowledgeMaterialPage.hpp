// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEMATERIALPAGE_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEMATERIALPAGE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgeMaterial.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeMaterialPage : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeMaterialPage& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPageNum, currentPageNum_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(TotalItemNum, totalItemNum_);
      DARABONBA_PTR_TO_JSON(TotalPageNum, totalPageNum_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeMaterialPage& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPageNum, currentPageNum_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(TotalItemNum, totalItemNum_);
      DARABONBA_PTR_FROM_JSON(TotalPageNum, totalPageNum_);
    };
    BrandKnowledgeMaterialPage() = default ;
    BrandKnowledgeMaterialPage(const BrandKnowledgeMaterialPage &) = default ;
    BrandKnowledgeMaterialPage(BrandKnowledgeMaterialPage &&) = default ;
    BrandKnowledgeMaterialPage(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeMaterialPage() = default ;
    BrandKnowledgeMaterialPage& operator=(const BrandKnowledgeMaterialPage &) = default ;
    BrandKnowledgeMaterialPage& operator=(BrandKnowledgeMaterialPage &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentPageNum_ == nullptr
        && this->data_ == nullptr && this->pageSize_ == nullptr && this->totalItemNum_ == nullptr && this->totalPageNum_ == nullptr; };
    // currentPageNum Field Functions 
    bool hasCurrentPageNum() const { return this->currentPageNum_ != nullptr;};
    void deleteCurrentPageNum() { this->currentPageNum_ = nullptr;};
    inline int32_t getCurrentPageNum() const { DARABONBA_PTR_GET_DEFAULT(currentPageNum_, 0) };
    inline BrandKnowledgeMaterialPage& setCurrentPageNum(int32_t currentPageNum) { DARABONBA_PTR_SET_VALUE(currentPageNum_, currentPageNum) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<BrandKnowledgeMaterial> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<BrandKnowledgeMaterial>) };
    inline vector<BrandKnowledgeMaterial> getData() { DARABONBA_PTR_GET(data_, vector<BrandKnowledgeMaterial>) };
    inline BrandKnowledgeMaterialPage& setData(const vector<BrandKnowledgeMaterial> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline BrandKnowledgeMaterialPage& setData(vector<BrandKnowledgeMaterial> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline BrandKnowledgeMaterialPage& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // totalItemNum Field Functions 
    bool hasTotalItemNum() const { return this->totalItemNum_ != nullptr;};
    void deleteTotalItemNum() { this->totalItemNum_ = nullptr;};
    inline int32_t getTotalItemNum() const { DARABONBA_PTR_GET_DEFAULT(totalItemNum_, 0) };
    inline BrandKnowledgeMaterialPage& setTotalItemNum(int32_t totalItemNum) { DARABONBA_PTR_SET_VALUE(totalItemNum_, totalItemNum) };


    // totalPageNum Field Functions 
    bool hasTotalPageNum() const { return this->totalPageNum_ != nullptr;};
    void deleteTotalPageNum() { this->totalPageNum_ = nullptr;};
    inline int32_t getTotalPageNum() const { DARABONBA_PTR_GET_DEFAULT(totalPageNum_, 0) };
    inline BrandKnowledgeMaterialPage& setTotalPageNum(int32_t totalPageNum) { DARABONBA_PTR_SET_VALUE(totalPageNum_, totalPageNum) };


  protected:
    // The current page number, starting from 1.
    shared_ptr<int32_t> currentPageNum_ {};
    // The list of records on the current page.
    shared_ptr<vector<BrandKnowledgeMaterial>> data_ {};
    // The maximum number of records returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The total count of matching records.
    shared_ptr<int32_t> totalItemNum_ {};
    // The total page count for matching records.
    shared_ptr<int32_t> totalPageNum_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
