// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_IGNOREIDCPROBESCANRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_IGNOREIDCPROBESCANRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class IgnoreIdcProbeScanResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IgnoreIdcProbeScanResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IgnoreAction, ignoreAction_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(ScanResultIds, scanResultIds_);
    };
    friend void from_json(const Darabonba::Json& j, IgnoreIdcProbeScanResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IgnoreAction, ignoreAction_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(ScanResultIds, scanResultIds_);
    };
    IgnoreIdcProbeScanResultRequest() = default ;
    IgnoreIdcProbeScanResultRequest(const IgnoreIdcProbeScanResultRequest &) = default ;
    IgnoreIdcProbeScanResultRequest(IgnoreIdcProbeScanResultRequest &&) = default ;
    IgnoreIdcProbeScanResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IgnoreIdcProbeScanResultRequest() = default ;
    IgnoreIdcProbeScanResultRequest& operator=(const IgnoreIdcProbeScanResultRequest &) = default ;
    IgnoreIdcProbeScanResultRequest& operator=(IgnoreIdcProbeScanResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ignoreAction_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->scanResultIds_ == nullptr; };
    // ignoreAction Field Functions 
    bool hasIgnoreAction() const { return this->ignoreAction_ != nullptr;};
    void deleteIgnoreAction() { this->ignoreAction_ = nullptr;};
    inline int32_t getIgnoreAction() const { DARABONBA_PTR_GET_DEFAULT(ignoreAction_, 0) };
    inline IgnoreIdcProbeScanResultRequest& setIgnoreAction(int32_t ignoreAction) { DARABONBA_PTR_SET_VALUE(ignoreAction_, ignoreAction) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline IgnoreIdcProbeScanResultRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // scanResultIds Field Functions 
    bool hasScanResultIds() const { return this->scanResultIds_ != nullptr;};
    void deleteScanResultIds() { this->scanResultIds_ = nullptr;};
    inline string getScanResultIds() const { DARABONBA_PTR_GET_DEFAULT(scanResultIds_, "") };
    inline IgnoreIdcProbeScanResultRequest& setScanResultIds(string scanResultIds) { DARABONBA_PTR_SET_VALUE(scanResultIds_, scanResultIds) };


  protected:
    // Specifies the operation to perform. Valid values:
    // - **1**: Whitelist.
    // - **2**: Ignore.
    // 
    // This parameter is required.
    shared_ptr<int32_t> ignoreAction_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > Invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The IDs of the scan results. Separate multiple IDs with commas (,).
    // 
    // > Call the [DescribeIdcProbeScanResultList](~~DescribeIdcProbeScanResultList~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> scanResultIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
