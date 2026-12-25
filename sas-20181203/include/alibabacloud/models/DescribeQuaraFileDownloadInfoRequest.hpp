// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEQUARAFILEDOWNLOADINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEQUARAFILEDOWNLOADINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeQuaraFileDownloadInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeQuaraFileDownloadInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(From, from_);
      DARABONBA_PTR_TO_JSON(QuaraFileId, quaraFileId_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeQuaraFileDownloadInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(From, from_);
      DARABONBA_PTR_FROM_JSON(QuaraFileId, quaraFileId_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DescribeQuaraFileDownloadInfoRequest() = default ;
    DescribeQuaraFileDownloadInfoRequest(const DescribeQuaraFileDownloadInfoRequest &) = default ;
    DescribeQuaraFileDownloadInfoRequest(DescribeQuaraFileDownloadInfoRequest &&) = default ;
    DescribeQuaraFileDownloadInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeQuaraFileDownloadInfoRequest() = default ;
    DescribeQuaraFileDownloadInfoRequest& operator=(const DescribeQuaraFileDownloadInfoRequest &) = default ;
    DescribeQuaraFileDownloadInfoRequest& operator=(DescribeQuaraFileDownloadInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->from_ == nullptr
        && this->quaraFileId_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline DescribeQuaraFileDownloadInfoRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // quaraFileId Field Functions 
    bool hasQuaraFileId() const { return this->quaraFileId_ != nullptr;};
    void deleteQuaraFileId() { this->quaraFileId_ = nullptr;};
    inline int32_t getQuaraFileId() const { DARABONBA_PTR_GET_DEFAULT(quaraFileId_, 0) };
    inline DescribeQuaraFileDownloadInfoRequest& setQuaraFileId(int32_t quaraFileId) { DARABONBA_PTR_SET_VALUE(quaraFileId_, quaraFileId) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeQuaraFileDownloadInfoRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The source identifier of the request. Set the value to sas.
    shared_ptr<string> from_ {};
    // The ID of the quarantined file. If you do not specify this parameter, calling the RollbackSuspEventQuaraFile operation does not cancel the quarantine of the file in the quarantine box, which means the call does not take effect. You can call the [DescribeSuspEventQuaraFiles](~~DescribeSuspEventQuaraFiles~~) operation to obtain the ID of the quarantined file, which is the value of the Id parameter. The QuaraFileId parameter depends on the following prerequisites: (1) The Security Center agent is installed on the ECS instance and is online. (2) The agent detects a malicious file and generates a security alert. (3) The alert is quarantined by calling the HandleSecurityEvents operation with the OperationCode parameter set to quara. (4) The QuaraFileId is obtained by calling the DescribeSuspEventQuaraFiles operation. Note: This parameter is actually required. If it is not provided, the API returns error code -101 (400) with the message "The ID of the file to roll back is not provided."
    shared_ptr<int32_t> quaraFileId_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
