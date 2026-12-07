// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBETHIRDAPPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBETHIRDAPPSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/ThirdApp.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class DescribeThirdAppsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeThirdAppsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Apps, apps_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeThirdAppsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Apps, apps_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeThirdAppsResponseBody() = default ;
    DescribeThirdAppsResponseBody(const DescribeThirdAppsResponseBody &) = default ;
    DescribeThirdAppsResponseBody(DescribeThirdAppsResponseBody &&) = default ;
    DescribeThirdAppsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeThirdAppsResponseBody() = default ;
    DescribeThirdAppsResponseBody& operator=(const DescribeThirdAppsResponseBody &) = default ;
    DescribeThirdAppsResponseBody& operator=(DescribeThirdAppsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->apps_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // apps Field Functions 
    bool hasApps() const { return this->apps_ != nullptr;};
    void deleteApps() { this->apps_ = nullptr;};
    inline const vector<ThirdApp> & getApps() const { DARABONBA_PTR_GET_CONST(apps_, vector<ThirdApp>) };
    inline vector<ThirdApp> getApps() { DARABONBA_PTR_GET(apps_, vector<ThirdApp>) };
    inline DescribeThirdAppsResponseBody& setApps(const vector<ThirdApp> & apps) { DARABONBA_PTR_SET_VALUE(apps_, apps) };
    inline DescribeThirdAppsResponseBody& setApps(vector<ThirdApp> && apps) { DARABONBA_PTR_SET_RVALUE(apps_, apps) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeThirdAppsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeThirdAppsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of third-party applications that meet the query conditions.
    shared_ptr<vector<ThirdApp>> apps_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of records that meet the query conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
