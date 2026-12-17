// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESDGSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESDGSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ens20171110
{
namespace Models
{
  class DescribeSDGShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSDGShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SDGIds, SDGIdsShrink_);
      DARABONBA_PTR_TO_JSON(SameDiskId, sameDiskId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSDGShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SDGIds, SDGIdsShrink_);
      DARABONBA_PTR_FROM_JSON(SameDiskId, sameDiskId_);
    };
    DescribeSDGShrinkRequest() = default ;
    DescribeSDGShrinkRequest(const DescribeSDGShrinkRequest &) = default ;
    DescribeSDGShrinkRequest(DescribeSDGShrinkRequest &&) = default ;
    DescribeSDGShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSDGShrinkRequest() = default ;
    DescribeSDGShrinkRequest& operator=(const DescribeSDGShrinkRequest &) = default ;
    DescribeSDGShrinkRequest& operator=(DescribeSDGShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->SDGIdsShrink_ == nullptr && this->sameDiskId_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeSDGShrinkRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeSDGShrinkRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // SDGIdsShrink Field Functions 
    bool hasSDGIdsShrink() const { return this->SDGIdsShrink_ != nullptr;};
    void deleteSDGIdsShrink() { this->SDGIdsShrink_ = nullptr;};
    inline string getSDGIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(SDGIdsShrink_, "") };
    inline DescribeSDGShrinkRequest& setSDGIdsShrink(string SDGIdsShrink) { DARABONBA_PTR_SET_VALUE(SDGIdsShrink_, SDGIdsShrink) };


    // sameDiskId Field Functions 
    bool hasSameDiskId() const { return this->sameDiskId_ != nullptr;};
    void deleteSameDiskId() { this->sameDiskId_ = nullptr;};
    inline bool getSameDiskId() const { DARABONBA_PTR_GET_DEFAULT(sameDiskId_, false) };
    inline DescribeSDGShrinkRequest& setSameDiskId(bool sameDiskId) { DARABONBA_PTR_SET_VALUE(sameDiskId_, sameDiskId) };


  protected:
    // The page number of the paging query.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page for the paging query.
    // 
    // Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The IDs of the SDGs to query. By default, all SDGs are queried.
    shared_ptr<string> SDGIdsShrink_ {};
    // Specifies whether to query SDGs that use the same base disk as the specified SDG.
    // 
    // Valid values:
    // 
    // - **true**: Queries SDGs that use the same base disk. In this case, you must specify only one SDG ID in SDGIds.
    // - **false** (default): Does not filter by base disk and queries based on SDGIds.
    shared_ptr<bool> sameDiskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ens20171110
#endif
