// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASECSATTACHMSGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASECSATTACHMSGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSasEcsAttachMsgRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasEcsAttachMsgRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EcsUuID, ecsUuID_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasEcsAttachMsgRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EcsUuID, ecsUuID_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
    };
    DescribeSasEcsAttachMsgRequest() = default ;
    DescribeSasEcsAttachMsgRequest(const DescribeSasEcsAttachMsgRequest &) = default ;
    DescribeSasEcsAttachMsgRequest(DescribeSasEcsAttachMsgRequest &&) = default ;
    DescribeSasEcsAttachMsgRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasEcsAttachMsgRequest() = default ;
    DescribeSasEcsAttachMsgRequest& operator=(const DescribeSasEcsAttachMsgRequest &) = default ;
    DescribeSasEcsAttachMsgRequest& operator=(DescribeSasEcsAttachMsgRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ecsUuID_ == nullptr
        && this->lang_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr; };
    // ecsUuID Field Functions 
    bool hasEcsUuID() const { return this->ecsUuID_ != nullptr;};
    void deleteEcsUuID() { this->ecsUuID_ = nullptr;};
    inline string getEcsUuID() const { DARABONBA_PTR_GET_DEFAULT(ecsUuID_, "") };
    inline DescribeSasEcsAttachMsgRequest& setEcsUuID(string ecsUuID) { DARABONBA_PTR_SET_VALUE(ecsUuID_, ecsUuID) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeSasEcsAttachMsgRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline DescribeSasEcsAttachMsgRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline DescribeSasEcsAttachMsgRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // The UUID of the ECS asset in Security Center.
    // 
    // This parameter is required.
    shared_ptr<string> ecsUuID_ {};
    // The language of the returned information. Valid values:
    // - zh: Chinese.
    // - en: English.
    // 
    // If you do not specify this parameter or specify another value, Chinese is returned.
    shared_ptr<string> lang_ {};
    // The page number to query. Pages start from 1.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries to return on each page. Valid values: 1 to 100.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
