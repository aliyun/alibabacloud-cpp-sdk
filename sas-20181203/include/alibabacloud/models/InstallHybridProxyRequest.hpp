// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INSTALLHYBRIDPROXYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INSTALLHYBRIDPROXYREQUEST_HPP_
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
  class InstallHybridProxyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InstallHybridProxyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_TO_JSON(InstallCode, installCode_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(YundunUuids, yundunUuids_);
    };
    friend void from_json(const Darabonba::Json& j, InstallHybridProxyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_FROM_JSON(InstallCode, installCode_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(YundunUuids, yundunUuids_);
    };
    InstallHybridProxyRequest() = default ;
    InstallHybridProxyRequest(const InstallHybridProxyRequest &) = default ;
    InstallHybridProxyRequest(InstallHybridProxyRequest &&) = default ;
    InstallHybridProxyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InstallHybridProxyRequest() = default ;
    InstallHybridProxyRequest& operator=(const InstallHybridProxyRequest &) = default ;
    InstallHybridProxyRequest& operator=(InstallHybridProxyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterName_ == nullptr
        && this->installCode_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->yundunUuids_ == nullptr; };
    // clusterName Field Functions 
    bool hasClusterName() const { return this->clusterName_ != nullptr;};
    void deleteClusterName() { this->clusterName_ = nullptr;};
    inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
    inline InstallHybridProxyRequest& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


    // installCode Field Functions 
    bool hasInstallCode() const { return this->installCode_ != nullptr;};
    void deleteInstallCode() { this->installCode_ = nullptr;};
    inline string getInstallCode() const { DARABONBA_PTR_GET_DEFAULT(installCode_, "") };
    inline InstallHybridProxyRequest& setInstallCode(string installCode) { DARABONBA_PTR_SET_VALUE(installCode_, installCode) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline InstallHybridProxyRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // yundunUuids Field Functions 
    bool hasYundunUuids() const { return this->yundunUuids_ != nullptr;};
    void deleteYundunUuids() { this->yundunUuids_ = nullptr;};
    inline const vector<string> & getYundunUuids() const { DARABONBA_PTR_GET_CONST(yundunUuids_, vector<string>) };
    inline vector<string> getYundunUuids() { DARABONBA_PTR_GET(yundunUuids_, vector<string>) };
    inline InstallHybridProxyRequest& setYundunUuids(const vector<string> & yundunUuids) { DARABONBA_PTR_SET_VALUE(yundunUuids_, yundunUuids) };
    inline InstallHybridProxyRequest& setYundunUuids(vector<string> && yundunUuids) { DARABONBA_PTR_SET_RVALUE(yundunUuids_, yundunUuids) };


  protected:
    // The name of the cluster.
    // 
    // This parameter is required. If it is not provided, the service returns HTTP 400 with the error message Illegal parameter.
    shared_ptr<string> clusterName_ {};
    // The client installation code.
    // 
    // This parameter is required. If it is not provided, the service returns HTTP 400 with the error message Illegal parameter.
    shared_ptr<string> installCode_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The list of UUIDs for the proxy machines.
    // 
    // This parameter is required. If it is not provided, the service returns HTTP 400 with the error message Illegal parameter.
    shared_ptr<vector<string>> yundunUuids_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
