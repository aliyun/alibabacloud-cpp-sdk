// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPROGRESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETPROGRESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetProgressResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetProgressResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetProgressResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetProgressResponseBody() = default ;
    GetProgressResponseBody(const GetProgressResponseBody &) = default ;
    GetProgressResponseBody(GetProgressResponseBody &&) = default ;
    GetProgressResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetProgressResponseBody() = default ;
    GetProgressResponseBody& operator=(const GetProgressResponseBody &) = default ;
    GetProgressResponseBody& operator=(GetProgressResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(objectList, objectList_);
        DARABONBA_PTR_TO_JSON(pageNum, pageNum_);
        DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(objectList, objectList_);
        DARABONBA_PTR_FROM_JSON(pageNum, pageNum_);
        DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(total, total_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ObjectList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ObjectList& obj) { 
          DARABONBA_PTR_TO_JSON(partitionDone, partitionDone_);
          DARABONBA_PTR_TO_JSON(partitionTodo, partitionTodo_);
          DARABONBA_PTR_TO_JSON(sizeDone, sizeDone_);
          DARABONBA_PTR_TO_JSON(sizeTodo, sizeTodo_);
          DARABONBA_PTR_TO_JSON(sourceId, sourceId_);
          DARABONBA_PTR_TO_JSON(sourceName, sourceName_);
          DARABONBA_PTR_TO_JSON(taskDoing, taskDoing_);
          DARABONBA_PTR_TO_JSON(taskDone, taskDone_);
          DARABONBA_PTR_TO_JSON(taskTodo, taskTodo_);
        };
        friend void from_json(const Darabonba::Json& j, ObjectList& obj) { 
          DARABONBA_PTR_FROM_JSON(partitionDone, partitionDone_);
          DARABONBA_PTR_FROM_JSON(partitionTodo, partitionTodo_);
          DARABONBA_PTR_FROM_JSON(sizeDone, sizeDone_);
          DARABONBA_PTR_FROM_JSON(sizeTodo, sizeTodo_);
          DARABONBA_PTR_FROM_JSON(sourceId, sourceId_);
          DARABONBA_PTR_FROM_JSON(sourceName, sourceName_);
          DARABONBA_PTR_FROM_JSON(taskDoing, taskDoing_);
          DARABONBA_PTR_FROM_JSON(taskDone, taskDone_);
          DARABONBA_PTR_FROM_JSON(taskTodo, taskTodo_);
        };
        ObjectList() = default ;
        ObjectList(const ObjectList &) = default ;
        ObjectList(ObjectList &&) = default ;
        ObjectList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ObjectList() = default ;
        ObjectList& operator=(const ObjectList &) = default ;
        ObjectList& operator=(ObjectList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->partitionDone_ == nullptr
        && this->partitionTodo_ == nullptr && this->sizeDone_ == nullptr && this->sizeTodo_ == nullptr && this->sourceId_ == nullptr && this->sourceName_ == nullptr
        && this->taskDoing_ == nullptr && this->taskDone_ == nullptr && this->taskTodo_ == nullptr; };
        // partitionDone Field Functions 
        bool hasPartitionDone() const { return this->partitionDone_ != nullptr;};
        void deletePartitionDone() { this->partitionDone_ = nullptr;};
        inline int64_t getPartitionDone() const { DARABONBA_PTR_GET_DEFAULT(partitionDone_, 0L) };
        inline ObjectList& setPartitionDone(int64_t partitionDone) { DARABONBA_PTR_SET_VALUE(partitionDone_, partitionDone) };


        // partitionTodo Field Functions 
        bool hasPartitionTodo() const { return this->partitionTodo_ != nullptr;};
        void deletePartitionTodo() { this->partitionTodo_ = nullptr;};
        inline int64_t getPartitionTodo() const { DARABONBA_PTR_GET_DEFAULT(partitionTodo_, 0L) };
        inline ObjectList& setPartitionTodo(int64_t partitionTodo) { DARABONBA_PTR_SET_VALUE(partitionTodo_, partitionTodo) };


        // sizeDone Field Functions 
        bool hasSizeDone() const { return this->sizeDone_ != nullptr;};
        void deleteSizeDone() { this->sizeDone_ = nullptr;};
        inline int64_t getSizeDone() const { DARABONBA_PTR_GET_DEFAULT(sizeDone_, 0L) };
        inline ObjectList& setSizeDone(int64_t sizeDone) { DARABONBA_PTR_SET_VALUE(sizeDone_, sizeDone) };


        // sizeTodo Field Functions 
        bool hasSizeTodo() const { return this->sizeTodo_ != nullptr;};
        void deleteSizeTodo() { this->sizeTodo_ = nullptr;};
        inline int64_t getSizeTodo() const { DARABONBA_PTR_GET_DEFAULT(sizeTodo_, 0L) };
        inline ObjectList& setSizeTodo(int64_t sizeTodo) { DARABONBA_PTR_SET_VALUE(sizeTodo_, sizeTodo) };


        // sourceId Field Functions 
        bool hasSourceId() const { return this->sourceId_ != nullptr;};
        void deleteSourceId() { this->sourceId_ = nullptr;};
        inline int64_t getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, 0L) };
        inline ObjectList& setSourceId(int64_t sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


        // sourceName Field Functions 
        bool hasSourceName() const { return this->sourceName_ != nullptr;};
        void deleteSourceName() { this->sourceName_ = nullptr;};
        inline string getSourceName() const { DARABONBA_PTR_GET_DEFAULT(sourceName_, "") };
        inline ObjectList& setSourceName(string sourceName) { DARABONBA_PTR_SET_VALUE(sourceName_, sourceName) };


        // taskDoing Field Functions 
        bool hasTaskDoing() const { return this->taskDoing_ != nullptr;};
        void deleteTaskDoing() { this->taskDoing_ = nullptr;};
        inline int64_t getTaskDoing() const { DARABONBA_PTR_GET_DEFAULT(taskDoing_, 0L) };
        inline ObjectList& setTaskDoing(int64_t taskDoing) { DARABONBA_PTR_SET_VALUE(taskDoing_, taskDoing) };


        // taskDone Field Functions 
        bool hasTaskDone() const { return this->taskDone_ != nullptr;};
        void deleteTaskDone() { this->taskDone_ = nullptr;};
        inline int64_t getTaskDone() const { DARABONBA_PTR_GET_DEFAULT(taskDone_, 0L) };
        inline ObjectList& setTaskDone(int64_t taskDone) { DARABONBA_PTR_SET_VALUE(taskDone_, taskDone) };


        // taskTodo Field Functions 
        bool hasTaskTodo() const { return this->taskTodo_ != nullptr;};
        void deleteTaskTodo() { this->taskTodo_ = nullptr;};
        inline int64_t getTaskTodo() const { DARABONBA_PTR_GET_DEFAULT(taskTodo_, 0L) };
        inline ObjectList& setTaskTodo(int64_t taskTodo) { DARABONBA_PTR_SET_VALUE(taskTodo_, taskTodo) };


      protected:
        // The number of migrated partitions.
        shared_ptr<int64_t> partitionDone_ {};
        // The number of partitions pending migration.
        shared_ptr<int64_t> partitionTodo_ {};
        // The amount of migrated data, in bytes.
        shared_ptr<int64_t> sizeDone_ {};
        // The amount of data pending migration, in bytes.
        shared_ptr<int64_t> sizeTodo_ {};
        // The ID of the data source.
        shared_ptr<int64_t> sourceId_ {};
        // The name of the data source.
        shared_ptr<string> sourceName_ {};
        // The number of running migration tasks.
        shared_ptr<int64_t> taskDoing_ {};
        // The number of completed migration tasks.
        shared_ptr<int64_t> taskDone_ {};
        // The number of pending or failed migration tasks.
        shared_ptr<int64_t> taskTodo_ {};
      };

      virtual bool empty() const override { return this->objectList_ == nullptr
        && this->pageNum_ == nullptr && this->pageSize_ == nullptr && this->total_ == nullptr; };
      // objectList Field Functions 
      bool hasObjectList() const { return this->objectList_ != nullptr;};
      void deleteObjectList() { this->objectList_ = nullptr;};
      inline const vector<Data::ObjectList> & getObjectList() const { DARABONBA_PTR_GET_CONST(objectList_, vector<Data::ObjectList>) };
      inline vector<Data::ObjectList> getObjectList() { DARABONBA_PTR_GET(objectList_, vector<Data::ObjectList>) };
      inline Data& setObjectList(const vector<Data::ObjectList> & objectList) { DARABONBA_PTR_SET_VALUE(objectList_, objectList) };
      inline Data& setObjectList(vector<Data::ObjectList> && objectList) { DARABONBA_PTR_SET_RVALUE(objectList_, objectList) };


      // pageNum Field Functions 
      bool hasPageNum() const { return this->pageNum_ != nullptr;};
      void deletePageNum() { this->pageNum_ = nullptr;};
      inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
      inline Data& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
      inline Data& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The list of migration progress for each data source.
      shared_ptr<vector<Data::ObjectList>> objectList_ {};
      // The current page number.
      shared_ptr<int32_t> pageNum_ {};
      // The number of data sources returned on the current page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of data sources that meet the query conditions.
      shared_ptr<int32_t> total_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetProgressResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetProgressResponseBody::Data) };
    inline GetProgressResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetProgressResponseBody::Data) };
    inline GetProgressResponseBody& setData(const GetProgressResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetProgressResponseBody& setData(GetProgressResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetProgressResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The paging query results.
    shared_ptr<GetProgressResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
