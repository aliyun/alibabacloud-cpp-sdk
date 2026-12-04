// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPERIODICTASKSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPERIODICTASKSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListPeriodicTasksRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPeriodicTasksRequest& obj) { 
      DARABONBA_PTR_TO_JSON(marker, marker_);
      DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
      DARABONBA_PTR_TO_JSON(order, order_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(sortField, sortField_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(taskNamePrefix, taskNamePrefix_);
    };
    friend void from_json(const Darabonba::Json& j, ListPeriodicTasksRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(marker, marker_);
      DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
      DARABONBA_PTR_FROM_JSON(order, order_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(sortField, sortField_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(taskNamePrefix, taskNamePrefix_);
    };
    ListPeriodicTasksRequest() = default ;
    ListPeriodicTasksRequest(const ListPeriodicTasksRequest &) = default ;
    ListPeriodicTasksRequest(ListPeriodicTasksRequest &&) = default ;
    ListPeriodicTasksRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPeriodicTasksRequest() = default ;
    ListPeriodicTasksRequest& operator=(const ListPeriodicTasksRequest &) = default ;
    ListPeriodicTasksRequest& operator=(ListPeriodicTasksRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->marker_ == nullptr
        && this->maxItem_ == nullptr && this->order_ == nullptr && this->schema_ == nullptr && this->sortField_ == nullptr && this->status_ == nullptr
        && this->taskNamePrefix_ == nullptr; };
    // marker Field Functions 
    bool hasMarker() const { return this->marker_ != nullptr;};
    void deleteMarker() { this->marker_ = nullptr;};
    inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
    inline ListPeriodicTasksRequest& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


    // maxItem Field Functions 
    bool hasMaxItem() const { return this->maxItem_ != nullptr;};
    void deleteMaxItem() { this->maxItem_ = nullptr;};
    inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
    inline ListPeriodicTasksRequest& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline bool getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, false) };
    inline ListPeriodicTasksRequest& setOrder(bool order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline ListPeriodicTasksRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // sortField Field Functions 
    bool hasSortField() const { return this->sortField_ != nullptr;};
    void deleteSortField() { this->sortField_ = nullptr;};
    inline string getSortField() const { DARABONBA_PTR_GET_DEFAULT(sortField_, "") };
    inline ListPeriodicTasksRequest& setSortField(string sortField) { DARABONBA_PTR_SET_VALUE(sortField_, sortField) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListPeriodicTasksRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskNamePrefix Field Functions 
    bool hasTaskNamePrefix() const { return this->taskNamePrefix_ != nullptr;};
    void deleteTaskNamePrefix() { this->taskNamePrefix_ = nullptr;};
    inline string getTaskNamePrefix() const { DARABONBA_PTR_GET_DEFAULT(taskNamePrefix_, "") };
    inline ListPeriodicTasksRequest& setTaskNamePrefix(string taskNamePrefix) { DARABONBA_PTR_SET_VALUE(taskNamePrefix_, taskNamePrefix) };


  protected:
    shared_ptr<string> marker_ {};
    shared_ptr<int32_t> maxItem_ {};
    shared_ptr<bool> order_ {};
    shared_ptr<string> schema_ {};
    shared_ptr<string> sortField_ {};
    shared_ptr<string> status_ {};
    shared_ptr<string> taskNamePrefix_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
