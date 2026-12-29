// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYJENKINSIMAGEREGISTRYPERSISTENCEDAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYJENKINSIMAGEREGISTRYPERSISTENCEDAYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class QueryJenkinsImageRegistryPersistenceDayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryJenkinsImageRegistryPersistenceDayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
    };
    friend void from_json(const Darabonba::Json& j, QueryJenkinsImageRegistryPersistenceDayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
    };
    QueryJenkinsImageRegistryPersistenceDayRequest() = default ;
    QueryJenkinsImageRegistryPersistenceDayRequest(const QueryJenkinsImageRegistryPersistenceDayRequest &) = default ;
    QueryJenkinsImageRegistryPersistenceDayRequest(QueryJenkinsImageRegistryPersistenceDayRequest &&) = default ;
    QueryJenkinsImageRegistryPersistenceDayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryJenkinsImageRegistryPersistenceDayRequest() = default ;
    QueryJenkinsImageRegistryPersistenceDayRequest& operator=(const QueryJenkinsImageRegistryPersistenceDayRequest &) = default ;
    QueryJenkinsImageRegistryPersistenceDayRequest& operator=(QueryJenkinsImageRegistryPersistenceDayRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->sourceIp_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline QueryJenkinsImageRegistryPersistenceDayRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline QueryJenkinsImageRegistryPersistenceDayRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


  protected:
    // The ID of the member accounts in the resource folder (Alibaba Cloud account). You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
