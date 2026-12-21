// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESAEMSGBYPODLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESAEMSGBYPODLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSaeMsgByPodListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSaeMsgByPodListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PodIdList, podIdList_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSaeMsgByPodListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PodIdList, podIdList_);
    };
    DescribeSaeMsgByPodListRequest() = default ;
    DescribeSaeMsgByPodListRequest(const DescribeSaeMsgByPodListRequest &) = default ;
    DescribeSaeMsgByPodListRequest(DescribeSaeMsgByPodListRequest &&) = default ;
    DescribeSaeMsgByPodListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSaeMsgByPodListRequest() = default ;
    DescribeSaeMsgByPodListRequest& operator=(const DescribeSaeMsgByPodListRequest &) = default ;
    DescribeSaeMsgByPodListRequest& operator=(DescribeSaeMsgByPodListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr
        && this->podIdList_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeSaeMsgByPodListRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // podIdList Field Functions 
    bool hasPodIdList() const { return this->podIdList_ != nullptr;};
    void deletePodIdList() { this->podIdList_ = nullptr;};
    inline const vector<string> & getPodIdList() const { DARABONBA_PTR_GET_CONST(podIdList_, vector<string>) };
    inline vector<string> getPodIdList() { DARABONBA_PTR_GET(podIdList_, vector<string>) };
    inline DescribeSaeMsgByPodListRequest& setPodIdList(const vector<string> & podIdList) { DARABONBA_PTR_SET_VALUE(podIdList_, podIdList) };
    inline DescribeSaeMsgByPodListRequest& setPodIdList(vector<string> && podIdList) { DARABONBA_PTR_SET_RVALUE(podIdList_, podIdList) };


  protected:
    // The message language. Valid values:
    // - zh: Chinese.
    // - en: English.
    // 
    // Default value: zh.
    shared_ptr<string> lang_ {};
    // The list of pod UIDs of the SAE instances to query. You can specify up to 50 pod UIDs.
    shared_ptr<vector<string>> podIdList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
