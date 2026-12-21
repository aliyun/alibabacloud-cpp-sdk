// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTUSERCLAWINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTUSERCLAWINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListUserClawInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListUserClawInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClawId, clawId_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
    };
    friend void from_json(const Darabonba::Json& j, ListUserClawInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClawId, clawId_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
    };
    ListUserClawInstanceRequest() = default ;
    ListUserClawInstanceRequest(const ListUserClawInstanceRequest &) = default ;
    ListUserClawInstanceRequest(ListUserClawInstanceRequest &&) = default ;
    ListUserClawInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListUserClawInstanceRequest() = default ;
    ListUserClawInstanceRequest& operator=(const ListUserClawInstanceRequest &) = default ;
    ListUserClawInstanceRequest& operator=(ListUserClawInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clawId_ == nullptr
        && this->currentPage_ == nullptr && this->lang_ == nullptr && this->pageSize_ == nullptr && this->sourceIp_ == nullptr; };
    // clawId Field Functions 
    bool hasClawId() const { return this->clawId_ != nullptr;};
    void deleteClawId() { this->clawId_ = nullptr;};
    inline string getClawId() const { DARABONBA_PTR_GET_DEFAULT(clawId_, "") };
    inline ListUserClawInstanceRequest& setClawId(string clawId) { DARABONBA_PTR_SET_VALUE(clawId_, clawId) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListUserClawInstanceRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListUserClawInstanceRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListUserClawInstanceRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline ListUserClawInstanceRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


  protected:
    // The instance ID for exact filtering. If you do not specify this parameter, all matched instances are returned.
    shared_ptr<string> clawId_ {};
    // The page number. Default value: 1. Note: The server currently only echoes this value and does not actually paginate the list.
    shared_ptr<int32_t> currentPage_ {};
    // A reserved parameter. The current version of the server does not use this parameter. Specifying this parameter does not take effect.
    shared_ptr<string> lang_ {};
    // The number of entries to return on each page. Default value: 20. Note: The server currently only echoes this value and does not actually paginate the list. All matched instances are returned.
    shared_ptr<int32_t> pageSize_ {};
    // The source IP address of the request. You do not need to specify this parameter. The system automatically retrieves it.
    shared_ptr<string> sourceIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
