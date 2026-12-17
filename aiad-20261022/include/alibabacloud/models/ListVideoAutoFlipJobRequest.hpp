// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTVIDEOAUTOFLIPJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTVIDEOAUTOFLIPJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class ListVideoAutoFlipJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListVideoAutoFlipJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(YikeLang, yikeLang_);
    };
    friend void from_json(const Darabonba::Json& j, ListVideoAutoFlipJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(YikeLang, yikeLang_);
    };
    ListVideoAutoFlipJobRequest() = default ;
    ListVideoAutoFlipJobRequest(const ListVideoAutoFlipJobRequest &) = default ;
    ListVideoAutoFlipJobRequest(ListVideoAutoFlipJobRequest &&) = default ;
    ListVideoAutoFlipJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListVideoAutoFlipJobRequest() = default ;
    ListVideoAutoFlipJobRequest& operator=(const ListVideoAutoFlipJobRequest &) = default ;
    ListVideoAutoFlipJobRequest& operator=(ListVideoAutoFlipJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->status_ == nullptr && this->yikeLang_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListVideoAutoFlipJobRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListVideoAutoFlipJobRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListVideoAutoFlipJobRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // yikeLang Field Functions 
    bool hasYikeLang() const { return this->yikeLang_ != nullptr;};
    void deleteYikeLang() { this->yikeLang_ = nullptr;};
    inline string getYikeLang() const { DARABONBA_PTR_GET_DEFAULT(yikeLang_, "") };
    inline ListVideoAutoFlipJobRequest& setYikeLang(string yikeLang) { DARABONBA_PTR_SET_VALUE(yikeLang_, yikeLang) };


  protected:
    // The page number. Pages start from 1. Default value: 1. An explicit null value is invalid. The offset, which is calculated by using the formula (PageNumber - 1) × PageSize, cannot exceed 2147483647. Minimum value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Default value: 20. An explicit null value is invalid. Valid values: 1 to 100.
    shared_ptr<int32_t> pageSize_ {};
    // Filters tasks by status. Valid values: CREATED, EXECUTING, FINISHED, and FAILED. The value is case-insensitive, and leading and trailing spaces are ignored. If you do not specify this parameter or leave it empty, all tasks are queried. The value cannot contain control characters and can be up to 32 characters in length.
    shared_ptr<string> status_ {};
    // The optional language for displaying error messages, such as zh-CN or en-US. This parameter only affects the displayed text and does not change the error code or task status.
    shared_ptr<string> yikeLang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
