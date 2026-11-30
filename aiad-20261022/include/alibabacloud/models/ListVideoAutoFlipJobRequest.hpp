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
    // 页码，从 1 开始，省略默认 1，显式 null 不合法。偏移量 (PageNumber-1)*PageSize 不得超过 2147483647。
    shared_ptr<int32_t> pageNumber_ {};
    // 每页数量，省略默认 20，显式 null 不合法。
    shared_ptr<int32_t> pageSize_ {};
    // 按任务状态筛选：CREATED、EXECUTING、FINISHED、FAILED；不区分大小写，忽略首尾空白，不传或空白查询全部。不得含控制字符。为保留后端大小写兼容性，此处不配置平台严格枚举。
    shared_ptr<string> status_ {};
    // 可选的展示错误语言，例如 zh-CN、en-US；只影响展示文案，不改变错误码或任务状态。
    shared_ptr<string> yikeLang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
