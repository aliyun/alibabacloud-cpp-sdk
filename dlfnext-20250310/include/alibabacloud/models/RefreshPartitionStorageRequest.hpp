// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHPARTITIONSTORAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REFRESHPARTITIONSTORAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class RefreshPartitionStorageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshPartitionStorageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(partitionName, partitionName_);
    };
    friend void from_json(const Darabonba::Json& j, RefreshPartitionStorageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(partitionName, partitionName_);
    };
    RefreshPartitionStorageRequest() = default ;
    RefreshPartitionStorageRequest(const RefreshPartitionStorageRequest &) = default ;
    RefreshPartitionStorageRequest(RefreshPartitionStorageRequest &&) = default ;
    RefreshPartitionStorageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshPartitionStorageRequest() = default ;
    RefreshPartitionStorageRequest& operator=(const RefreshPartitionStorageRequest &) = default ;
    RefreshPartitionStorageRequest& operator=(RefreshPartitionStorageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->partitionName_ == nullptr; };
    // partitionName Field Functions 
    bool hasPartitionName() const { return this->partitionName_ != nullptr;};
    void deletePartitionName() { this->partitionName_ = nullptr;};
    inline string getPartitionName() const { DARABONBA_PTR_GET_DEFAULT(partitionName_, "") };
    inline RefreshPartitionStorageRequest& setPartitionName(string partitionName) { DARABONBA_PTR_SET_VALUE(partitionName_, partitionName) };


  protected:
    // 要核查的一个分区名，例如 dt=2026-12-01/hour=09。
    // 
    // This parameter is required.
    shared_ptr<string> partitionName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
