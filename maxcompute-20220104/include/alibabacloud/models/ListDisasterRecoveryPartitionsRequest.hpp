// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYPARTITIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDISASTERRECOVERYPARTITIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListDisasterRecoveryPartitionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDisasterRecoveryPartitionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(partitionName, partitionName_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
    };
    friend void from_json(const Darabonba::Json& j, ListDisasterRecoveryPartitionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(partitionName, partitionName_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
    };
    ListDisasterRecoveryPartitionsRequest() = default ;
    ListDisasterRecoveryPartitionsRequest(const ListDisasterRecoveryPartitionsRequest &) = default ;
    ListDisasterRecoveryPartitionsRequest(ListDisasterRecoveryPartitionsRequest &&) = default ;
    ListDisasterRecoveryPartitionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDisasterRecoveryPartitionsRequest() = default ;
    ListDisasterRecoveryPartitionsRequest& operator=(const ListDisasterRecoveryPartitionsRequest &) = default ;
    ListDisasterRecoveryPartitionsRequest& operator=(ListDisasterRecoveryPartitionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->partitionName_ == nullptr && this->region_ == nullptr && this->schemaName_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListDisasterRecoveryPartitionsRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListDisasterRecoveryPartitionsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // partitionName Field Functions 
    bool hasPartitionName() const { return this->partitionName_ != nullptr;};
    void deletePartitionName() { this->partitionName_ = nullptr;};
    inline string getPartitionName() const { DARABONBA_PTR_GET_DEFAULT(partitionName_, "") };
    inline ListDisasterRecoveryPartitionsRequest& setPartitionName(string partitionName) { DARABONBA_PTR_SET_VALUE(partitionName_, partitionName) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ListDisasterRecoveryPartitionsRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline ListDisasterRecoveryPartitionsRequest& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


  protected:
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The maximum number of partitions to return per page. Default value: 10. The value must be greater than 0. If the value exceeds 50, 50 is used.
    shared_ptr<int64_t> pageSize_ {};
    // The full partition name for exact filtering. To query all matching partitions under the table, omit this parameter.
    shared_ptr<string> partitionName_ {};
    // The region ID. If omitted, the region of the current request is used.
    shared_ptr<string> region_ {};
    // The schema name for exact filtering. To query all matching schemas, omit this parameter.
    shared_ptr<string> schemaName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
