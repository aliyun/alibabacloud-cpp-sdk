// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETIMAGESCANNUMINPERIODREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETIMAGESCANNUMINPERIODREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetImageScanNumInPeriodRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetImageScanNumInPeriodRequest& obj) { 
      DARABONBA_PTR_TO_JSON(PastDay, pastDay_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, GetImageScanNumInPeriodRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(PastDay, pastDay_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    GetImageScanNumInPeriodRequest() = default ;
    GetImageScanNumInPeriodRequest(const GetImageScanNumInPeriodRequest &) = default ;
    GetImageScanNumInPeriodRequest(GetImageScanNumInPeriodRequest &&) = default ;
    GetImageScanNumInPeriodRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetImageScanNumInPeriodRequest() = default ;
    GetImageScanNumInPeriodRequest& operator=(const GetImageScanNumInPeriodRequest &) = default ;
    GetImageScanNumInPeriodRequest& operator=(GetImageScanNumInPeriodRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pastDay_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // pastDay Field Functions 
    bool hasPastDay() const { return this->pastDay_ != nullptr;};
    void deletePastDay() { this->pastDay_ = nullptr;};
    inline string getPastDay() const { DARABONBA_PTR_GET_DEFAULT(pastDay_, "") };
    inline GetImageScanNumInPeriodRequest& setPastDay(string pastDay) { DARABONBA_PTR_SET_VALUE(pastDay_, pastDay) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline GetImageScanNumInPeriodRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The number of days to query.
    // 
    // This parameter is required.
    shared_ptr<string> pastDay_ {};
    // The ID of the member accounts in the resource folder. This is an Alibaba Cloud account.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
