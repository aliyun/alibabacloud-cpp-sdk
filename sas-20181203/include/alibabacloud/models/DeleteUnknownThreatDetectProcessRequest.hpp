// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEUNKNOWNTHREATDETECTPROCESSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEUNKNOWNTHREATDETECTPROCESSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DeleteUnknownThreatDetectProcessRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteUnknownThreatDetectProcessRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ProcessIdList, processIdList_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteUnknownThreatDetectProcessRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ProcessIdList, processIdList_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DeleteUnknownThreatDetectProcessRequest() = default ;
    DeleteUnknownThreatDetectProcessRequest(const DeleteUnknownThreatDetectProcessRequest &) = default ;
    DeleteUnknownThreatDetectProcessRequest(DeleteUnknownThreatDetectProcessRequest &&) = default ;
    DeleteUnknownThreatDetectProcessRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteUnknownThreatDetectProcessRequest() = default ;
    DeleteUnknownThreatDetectProcessRequest& operator=(const DeleteUnknownThreatDetectProcessRequest &) = default ;
    DeleteUnknownThreatDetectProcessRequest& operator=(DeleteUnknownThreatDetectProcessRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->processIdList_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // processIdList Field Functions 
    bool hasProcessIdList() const { return this->processIdList_ != nullptr;};
    void deleteProcessIdList() { this->processIdList_ = nullptr;};
    inline const vector<string> & getProcessIdList() const { DARABONBA_PTR_GET_CONST(processIdList_, vector<string>) };
    inline vector<string> getProcessIdList() { DARABONBA_PTR_GET(processIdList_, vector<string>) };
    inline DeleteUnknownThreatDetectProcessRequest& setProcessIdList(const vector<string> & processIdList) { DARABONBA_PTR_SET_VALUE(processIdList_, processIdList) };
    inline DeleteUnknownThreatDetectProcessRequest& setProcessIdList(vector<string> && processIdList) { DARABONBA_PTR_SET_RVALUE(processIdList_, processIdList) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DeleteUnknownThreatDetectProcessRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The list of process IDs. This parameter is required. If it is not provided, the service returns an InvalidId fault (HTTP 400), and the error message is Id must not be null idList must not be null!
    shared_ptr<vector<string>> processIdList_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account). You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
