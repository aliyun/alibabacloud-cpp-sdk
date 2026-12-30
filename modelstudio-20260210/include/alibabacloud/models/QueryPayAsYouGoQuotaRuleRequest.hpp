// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYPAYASYOUGOQUOTARULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYPAYASYOUGOQUOTARULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class QueryPayAsYouGoQuotaRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryPayAsYouGoQuotaRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_TO_JSON(accSubObjValues, accSubObjValues_);
      DARABONBA_PTR_TO_JSON(billTime, billTime_);
    };
    friend void from_json(const Darabonba::Json& j, QueryPayAsYouGoQuotaRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_FROM_JSON(accSubObjValues, accSubObjValues_);
      DARABONBA_PTR_FROM_JSON(billTime, billTime_);
    };
    QueryPayAsYouGoQuotaRuleRequest() = default ;
    QueryPayAsYouGoQuotaRuleRequest(const QueryPayAsYouGoQuotaRuleRequest &) = default ;
    QueryPayAsYouGoQuotaRuleRequest(QueryPayAsYouGoQuotaRuleRequest &&) = default ;
    QueryPayAsYouGoQuotaRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryPayAsYouGoQuotaRuleRequest() = default ;
    QueryPayAsYouGoQuotaRuleRequest& operator=(const QueryPayAsYouGoQuotaRuleRequest &) = default ;
    QueryPayAsYouGoQuotaRuleRequest& operator=(QueryPayAsYouGoQuotaRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accSubObjType_ == nullptr
        && this->accSubObjValues_ == nullptr && this->billTime_ == nullptr; };
    // accSubObjType Field Functions 
    bool hasAccSubObjType() const { return this->accSubObjType_ != nullptr;};
    void deleteAccSubObjType() { this->accSubObjType_ = nullptr;};
    inline string getAccSubObjType() const { DARABONBA_PTR_GET_DEFAULT(accSubObjType_, "") };
    inline QueryPayAsYouGoQuotaRuleRequest& setAccSubObjType(string accSubObjType) { DARABONBA_PTR_SET_VALUE(accSubObjType_, accSubObjType) };


    // accSubObjValues Field Functions 
    bool hasAccSubObjValues() const { return this->accSubObjValues_ != nullptr;};
    void deleteAccSubObjValues() { this->accSubObjValues_ = nullptr;};
    inline const vector<string> & getAccSubObjValues() const { DARABONBA_PTR_GET_CONST(accSubObjValues_, vector<string>) };
    inline vector<string> getAccSubObjValues() { DARABONBA_PTR_GET(accSubObjValues_, vector<string>) };
    inline QueryPayAsYouGoQuotaRuleRequest& setAccSubObjValues(const vector<string> & accSubObjValues) { DARABONBA_PTR_SET_VALUE(accSubObjValues_, accSubObjValues) };
    inline QueryPayAsYouGoQuotaRuleRequest& setAccSubObjValues(vector<string> && accSubObjValues) { DARABONBA_PTR_SET_RVALUE(accSubObjValues_, accSubObjValues) };


    // billTime Field Functions 
    bool hasBillTime() const { return this->billTime_ != nullptr;};
    void deleteBillTime() { this->billTime_ = nullptr;};
    inline string getBillTime() const { DARABONBA_PTR_GET_DEFAULT(billTime_, "") };
    inline QueryPayAsYouGoQuotaRuleRequest& setBillTime(string billTime) { DARABONBA_PTR_SET_VALUE(billTime_, billTime) };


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
    shared_ptr<vector<string>> accSubObjValues_ {};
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
