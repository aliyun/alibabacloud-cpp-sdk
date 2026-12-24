// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COUNTALERTRULESBYFIELDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_COUNTALERTRULESBYFIELDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CountAlertRulesByFieldsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CountAlertRulesByFieldsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, CountAlertRulesByFieldsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    CountAlertRulesByFieldsResponseBody() = default ;
    CountAlertRulesByFieldsResponseBody(const CountAlertRulesByFieldsResponseBody &) = default ;
    CountAlertRulesByFieldsResponseBody(CountAlertRulesByFieldsResponseBody &&) = default ;
    CountAlertRulesByFieldsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CountAlertRulesByFieldsResponseBody() = default ;
    CountAlertRulesByFieldsResponseBody& operator=(const CountAlertRulesByFieldsResponseBody &) = default ;
    CountAlertRulesByFieldsResponseBody& operator=(CountAlertRulesByFieldsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const map<string, Darabonba::Json> & getData() const { DARABONBA_PTR_GET_CONST(data_, map<string, Darabonba::Json>) };
    inline map<string, Darabonba::Json> getData() { DARABONBA_PTR_GET(data_, map<string, Darabonba::Json>) };
    inline CountAlertRulesByFieldsResponseBody& setData(const map<string, Darabonba::Json> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CountAlertRulesByFieldsResponseBody& setData(map<string, Darabonba::Json> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CountAlertRulesByFieldsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline string getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, "") };
    inline CountAlertRulesByFieldsResponseBody& setTotalCount(string totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The key is the name of the field used for grouping.
    shared_ptr<map<string, Darabonba::Json>> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of rules that meet the query conditions.
    shared_ptr<string> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
