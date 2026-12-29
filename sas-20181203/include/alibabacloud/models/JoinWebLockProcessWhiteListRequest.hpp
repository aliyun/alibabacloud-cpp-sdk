// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_JOINWEBLOCKPROCESSWHITELISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_JOINWEBLOCKPROCESSWHITELISTREQUEST_HPP_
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
  class JoinWebLockProcessWhiteListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const JoinWebLockProcessWhiteListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ProcessPaths, processPaths_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Uuids, uuids_);
    };
    friend void from_json(const Darabonba::Json& j, JoinWebLockProcessWhiteListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ProcessPaths, processPaths_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Uuids, uuids_);
    };
    JoinWebLockProcessWhiteListRequest() = default ;
    JoinWebLockProcessWhiteListRequest(const JoinWebLockProcessWhiteListRequest &) = default ;
    JoinWebLockProcessWhiteListRequest(JoinWebLockProcessWhiteListRequest &&) = default ;
    JoinWebLockProcessWhiteListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~JoinWebLockProcessWhiteListRequest() = default ;
    JoinWebLockProcessWhiteListRequest& operator=(const JoinWebLockProcessWhiteListRequest &) = default ;
    JoinWebLockProcessWhiteListRequest& operator=(JoinWebLockProcessWhiteListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->processPaths_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->uuids_ == nullptr; };
    // processPaths Field Functions 
    bool hasProcessPaths() const { return this->processPaths_ != nullptr;};
    void deleteProcessPaths() { this->processPaths_ = nullptr;};
    inline const vector<string> & getProcessPaths() const { DARABONBA_PTR_GET_CONST(processPaths_, vector<string>) };
    inline vector<string> getProcessPaths() { DARABONBA_PTR_GET(processPaths_, vector<string>) };
    inline JoinWebLockProcessWhiteListRequest& setProcessPaths(const vector<string> & processPaths) { DARABONBA_PTR_SET_VALUE(processPaths_, processPaths) };
    inline JoinWebLockProcessWhiteListRequest& setProcessPaths(vector<string> && processPaths) { DARABONBA_PTR_SET_RVALUE(processPaths_, processPaths) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline JoinWebLockProcessWhiteListRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // uuids Field Functions 
    bool hasUuids() const { return this->uuids_ != nullptr;};
    void deleteUuids() { this->uuids_ = nullptr;};
    inline string getUuids() const { DARABONBA_PTR_GET_DEFAULT(uuids_, "") };
    inline JoinWebLockProcessWhiteListRequest& setUuids(string uuids) { DARABONBA_PTR_SET_VALUE(uuids_, uuids) };


  protected:
    // The list of process paths.
    // 
    // This parameter is required. If it is not provided, the service returns HTTP 400, error code -101, and the error message "illegal parameter, param is processPath".
    // 
    // Note: The required flag in the schema is set to false, which is inconsistent with the actual behavior. You must provide this parameter when you call the operation.
    shared_ptr<vector<string>> processPaths_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The UUIDs of the servers to be added to the tamper-proofing process whitelist. Separate multiple UUIDs with commas (,).
    // 
    // This parameter is required. If it is not provided, the service returns HTTP 400, error code -101, and the error message "illegal parameter, param is uuids".
    // 
    // Note: The required flag in the schema is set to false, which is inconsistent with the actual behavior. You must provide this parameter when you call the operation.
    shared_ptr<string> uuids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
