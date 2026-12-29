// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEUUIDVULNUMCLASSIFYSTATISTICRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEUUIDVULNUMCLASSIFYSTATISTICRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/DataValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeUuidVulNumClassifyStatisticResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeUuidVulNumClassifyStatisticResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeUuidVulNumClassifyStatisticResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeUuidVulNumClassifyStatisticResponseBody() = default ;
    DescribeUuidVulNumClassifyStatisticResponseBody(const DescribeUuidVulNumClassifyStatisticResponseBody &) = default ;
    DescribeUuidVulNumClassifyStatisticResponseBody(DescribeUuidVulNumClassifyStatisticResponseBody &&) = default ;
    DescribeUuidVulNumClassifyStatisticResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeUuidVulNumClassifyStatisticResponseBody() = default ;
    DescribeUuidVulNumClassifyStatisticResponseBody& operator=(const DescribeUuidVulNumClassifyStatisticResponseBody &) = default ;
    DescribeUuidVulNumClassifyStatisticResponseBody& operator=(DescribeUuidVulNumClassifyStatisticResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const map<string, DataValue> & getData() const { DARABONBA_PTR_GET_CONST(data_, map<string, DataValue>) };
    inline map<string, DataValue> getData() { DARABONBA_PTR_GET(data_, map<string, DataValue>) };
    inline DescribeUuidVulNumClassifyStatisticResponseBody& setData(const map<string, DataValue> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeUuidVulNumClassifyStatisticResponseBody& setData(map<string, DataValue> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeUuidVulNumClassifyStatisticResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The vulnerability statistics returned based on the unique identifiers of assets. The keys of the map are the server UUIDs or image IDs specified in the request.
    shared_ptr<map<string, DataValue>> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
