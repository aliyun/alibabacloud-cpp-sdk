// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTABLEPARTITIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTABLEPARTITIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListTablePartitionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTablePartitionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(marker, marker_);
      DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
      DARABONBA_PTR_TO_JSON(partitionSpec, partitionSpec_);
      DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
    };
    friend void from_json(const Darabonba::Json& j, ListTablePartitionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(marker, marker_);
      DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
      DARABONBA_PTR_FROM_JSON(partitionSpec, partitionSpec_);
      DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
    };
    ListTablePartitionsRequest() = default ;
    ListTablePartitionsRequest(const ListTablePartitionsRequest &) = default ;
    ListTablePartitionsRequest(ListTablePartitionsRequest &&) = default ;
    ListTablePartitionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTablePartitionsRequest() = default ;
    ListTablePartitionsRequest& operator=(const ListTablePartitionsRequest &) = default ;
    ListTablePartitionsRequest& operator=(ListTablePartitionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->marker_ == nullptr
        && this->maxItem_ == nullptr && this->partitionSpec_ == nullptr && this->schemaName_ == nullptr; };
    // marker Field Functions 
    bool hasMarker() const { return this->marker_ != nullptr;};
    void deleteMarker() { this->marker_ = nullptr;};
    inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
    inline ListTablePartitionsRequest& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


    // maxItem Field Functions 
    bool hasMaxItem() const { return this->maxItem_ != nullptr;};
    void deleteMaxItem() { this->maxItem_ = nullptr;};
    inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
    inline ListTablePartitionsRequest& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


    // partitionSpec Field Functions 
    bool hasPartitionSpec() const { return this->partitionSpec_ != nullptr;};
    void deletePartitionSpec() { this->partitionSpec_ = nullptr;};
    inline string getPartitionSpec() const { DARABONBA_PTR_GET_DEFAULT(partitionSpec_, "") };
    inline ListTablePartitionsRequest& setPartitionSpec(string partitionSpec) { DARABONBA_PTR_SET_VALUE(partitionSpec_, partitionSpec) };


    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline ListTablePartitionsRequest& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


  protected:
    // The pagination cursor. Pass the marker from the previous response to query the next page.
    shared_ptr<string> marker_ {};
    // The maximum number of entries to return per page. Default value: 10.
    shared_ptr<int32_t> maxItem_ {};
    // The partition specification.
    shared_ptr<string> partitionSpec_ {};
    // The name of the target schema.
    shared_ptr<string> schemaName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
