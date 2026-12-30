// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYPAYASYOUGOQUOTARULESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYPAYASYOUGOQUOTARULESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class QueryPayAsYouGoQuotaRuleShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryPayAsYouGoQuotaRuleShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_TO_JSON(accSubObjValues, accSubObjValuesShrink_);
      DARABONBA_PTR_TO_JSON(billTime, billTime_);
    };
    friend void from_json(const Darabonba::Json& j, QueryPayAsYouGoQuotaRuleShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_FROM_JSON(accSubObjValues, accSubObjValuesShrink_);
      DARABONBA_PTR_FROM_JSON(billTime, billTime_);
    };
    QueryPayAsYouGoQuotaRuleShrinkRequest() = default ;
    QueryPayAsYouGoQuotaRuleShrinkRequest(const QueryPayAsYouGoQuotaRuleShrinkRequest &) = default ;
    QueryPayAsYouGoQuotaRuleShrinkRequest(QueryPayAsYouGoQuotaRuleShrinkRequest &&) = default ;
    QueryPayAsYouGoQuotaRuleShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryPayAsYouGoQuotaRuleShrinkRequest() = default ;
    QueryPayAsYouGoQuotaRuleShrinkRequest& operator=(const QueryPayAsYouGoQuotaRuleShrinkRequest &) = default ;
    QueryPayAsYouGoQuotaRuleShrinkRequest& operator=(QueryPayAsYouGoQuotaRuleShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accSubObjType_ == nullptr
        && this->accSubObjValuesShrink_ == nullptr && this->billTime_ == nullptr; };
    // accSubObjType Field Functions 
    bool hasAccSubObjType() const { return this->accSubObjType_ != nullptr;};
    void deleteAccSubObjType() { this->accSubObjType_ = nullptr;};
    inline string getAccSubObjType() const { DARABONBA_PTR_GET_DEFAULT(accSubObjType_, "") };
    inline QueryPayAsYouGoQuotaRuleShrinkRequest& setAccSubObjType(string accSubObjType) { DARABONBA_PTR_SET_VALUE(accSubObjType_, accSubObjType) };


    // accSubObjValuesShrink Field Functions 
    bool hasAccSubObjValuesShrink() const { return this->accSubObjValuesShrink_ != nullptr;};
    void deleteAccSubObjValuesShrink() { this->accSubObjValuesShrink_ = nullptr;};
    inline string getAccSubObjValuesShrink() const { DARABONBA_PTR_GET_DEFAULT(accSubObjValuesShrink_, "") };
    inline QueryPayAsYouGoQuotaRuleShrinkRequest& setAccSubObjValuesShrink(string accSubObjValuesShrink) { DARABONBA_PTR_SET_VALUE(accSubObjValuesShrink_, accSubObjValuesShrink) };


    // billTime Field Functions 
    bool hasBillTime() const { return this->billTime_ != nullptr;};
    void deleteBillTime() { this->billTime_ = nullptr;};
    inline string getBillTime() const { DARABONBA_PTR_GET_DEFAULT(billTime_, "") };
    inline QueryPayAsYouGoQuotaRuleShrinkRequest& setBillTime(string billTime) { DARABONBA_PTR_SET_VALUE(billTime_, billTime) };


  protected:
    // The budget object type. Valid values:
    // 
    // - uid
    // 
    // - workSpaceId
    // 
    // - apiKeyId
    // 
    // This parameter is required.
    shared_ptr<string> accSubObjType_ {};
    // The list of budget objects.
    // 
    // - When accSubObjType is set to uid, specify the UID of the Alibaba Cloud account that initiates the request.
    // 
    // - When accSubObjType is set to workSpaceId, specify the workspace ID.
    // 
    // - When accSubObjType is set to apiKeyId, specify the API key ID.
    shared_ptr<string> accSubObjValuesShrink_ {};
    // The billing cycle. Format: yyyy-MM-dd HH:mm:ss.
    // 
    // > 
    // > - If this parameter is left empty, the current time is used by default to locate the billing cycle for rules and cumulative amounts.
    shared_ptr<string> billTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
