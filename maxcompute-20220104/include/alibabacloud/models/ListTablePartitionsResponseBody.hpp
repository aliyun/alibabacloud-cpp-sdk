// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTABLEPARTITIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTABLEPARTITIONSRESPONSEBODY_HPP_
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
  class ListTablePartitionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTablePartitionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTablePartitionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListTablePartitionsResponseBody() = default ;
    ListTablePartitionsResponseBody(const ListTablePartitionsResponseBody &) = default ;
    ListTablePartitionsResponseBody(ListTablePartitionsResponseBody &&) = default ;
    ListTablePartitionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTablePartitionsResponseBody() = default ;
    ListTablePartitionsResponseBody& operator=(const ListTablePartitionsResponseBody &) = default ;
    ListTablePartitionsResponseBody& operator=(ListTablePartitionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(marker, marker_);
        DARABONBA_PTR_TO_JSON(maxItem, maxItem_);
        DARABONBA_PTR_TO_JSON(partitions, partitions_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(marker, marker_);
        DARABONBA_PTR_FROM_JSON(maxItem, maxItem_);
        DARABONBA_PTR_FROM_JSON(partitions, partitions_);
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
      class Partitions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Partitions& obj) { 
          DARABONBA_PTR_TO_JSON(creationTime, creationTime_);
          DARABONBA_PTR_TO_JSON(lastAccessTime, lastAccessTime_);
          DARABONBA_PTR_TO_JSON(lastDDLTime, lastDDLTime_);
          DARABONBA_PTR_TO_JSON(lastModifiedTime, lastModifiedTime_);
          DARABONBA_PTR_TO_JSON(partitionSpec, partitionSpec_);
          DARABONBA_PTR_TO_JSON(physicalSize, physicalSize_);
          DARABONBA_PTR_TO_JSON(size, size_);
        };
        friend void from_json(const Darabonba::Json& j, Partitions& obj) { 
          DARABONBA_PTR_FROM_JSON(creationTime, creationTime_);
          DARABONBA_PTR_FROM_JSON(lastAccessTime, lastAccessTime_);
          DARABONBA_PTR_FROM_JSON(lastDDLTime, lastDDLTime_);
          DARABONBA_PTR_FROM_JSON(lastModifiedTime, lastModifiedTime_);
          DARABONBA_PTR_FROM_JSON(partitionSpec, partitionSpec_);
          DARABONBA_PTR_FROM_JSON(physicalSize, physicalSize_);
          DARABONBA_PTR_FROM_JSON(size, size_);
        };
        Partitions() = default ;
        Partitions(const Partitions &) = default ;
        Partitions(Partitions &&) = default ;
        Partitions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Partitions() = default ;
        Partitions& operator=(const Partitions &) = default ;
        Partitions& operator=(Partitions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->creationTime_ == nullptr
        && this->lastAccessTime_ == nullptr && this->lastDDLTime_ == nullptr && this->lastModifiedTime_ == nullptr && this->partitionSpec_ == nullptr && this->physicalSize_ == nullptr
        && this->size_ == nullptr; };
        // creationTime Field Functions 
        bool hasCreationTime() const { return this->creationTime_ != nullptr;};
        void deleteCreationTime() { this->creationTime_ = nullptr;};
        inline int64_t getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, 0L) };
        inline Partitions& setCreationTime(int64_t creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


        // lastAccessTime Field Functions 
        bool hasLastAccessTime() const { return this->lastAccessTime_ != nullptr;};
        void deleteLastAccessTime() { this->lastAccessTime_ = nullptr;};
        inline int64_t getLastAccessTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessTime_, 0L) };
        inline Partitions& setLastAccessTime(int64_t lastAccessTime) { DARABONBA_PTR_SET_VALUE(lastAccessTime_, lastAccessTime) };


        // lastDDLTime Field Functions 
        bool hasLastDDLTime() const { return this->lastDDLTime_ != nullptr;};
        void deleteLastDDLTime() { this->lastDDLTime_ = nullptr;};
        inline int64_t getLastDDLTime() const { DARABONBA_PTR_GET_DEFAULT(lastDDLTime_, 0L) };
        inline Partitions& setLastDDLTime(int64_t lastDDLTime) { DARABONBA_PTR_SET_VALUE(lastDDLTime_, lastDDLTime) };


        // lastModifiedTime Field Functions 
        bool hasLastModifiedTime() const { return this->lastModifiedTime_ != nullptr;};
        void deleteLastModifiedTime() { this->lastModifiedTime_ = nullptr;};
        inline int64_t getLastModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(lastModifiedTime_, 0L) };
        inline Partitions& setLastModifiedTime(int64_t lastModifiedTime) { DARABONBA_PTR_SET_VALUE(lastModifiedTime_, lastModifiedTime) };


        // partitionSpec Field Functions 
        bool hasPartitionSpec() const { return this->partitionSpec_ != nullptr;};
        void deletePartitionSpec() { this->partitionSpec_ = nullptr;};
        inline string getPartitionSpec() const { DARABONBA_PTR_GET_DEFAULT(partitionSpec_, "") };
        inline Partitions& setPartitionSpec(string partitionSpec) { DARABONBA_PTR_SET_VALUE(partitionSpec_, partitionSpec) };


        // physicalSize Field Functions 
        bool hasPhysicalSize() const { return this->physicalSize_ != nullptr;};
        void deletePhysicalSize() { this->physicalSize_ = nullptr;};
        inline int64_t getPhysicalSize() const { DARABONBA_PTR_GET_DEFAULT(physicalSize_, 0L) };
        inline Partitions& setPhysicalSize(int64_t physicalSize) { DARABONBA_PTR_SET_VALUE(physicalSize_, physicalSize) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
        inline Partitions& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


      protected:
        // The creation time of the partition. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> creationTime_ {};
        // The last access time of the partition data. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> lastAccessTime_ {};
        // The last modification time of the partition metadata. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> lastDDLTime_ {};
        // The last modification time of the partition data. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> lastModifiedTime_ {};
        // The partition specification.
        shared_ptr<string> partitionSpec_ {};
        // The physical storage size of the partition, in bytes.
        shared_ptr<int64_t> physicalSize_ {};
        // The logical data size of the partition, in bytes.
        shared_ptr<int64_t> size_ {};
      };

      virtual bool empty() const override { return this->marker_ == nullptr
        && this->maxItem_ == nullptr && this->partitions_ == nullptr; };
      // marker Field Functions 
      bool hasMarker() const { return this->marker_ != nullptr;};
      void deleteMarker() { this->marker_ = nullptr;};
      inline string getMarker() const { DARABONBA_PTR_GET_DEFAULT(marker_, "") };
      inline Data& setMarker(string marker) { DARABONBA_PTR_SET_VALUE(marker_, marker) };


      // maxItem Field Functions 
      bool hasMaxItem() const { return this->maxItem_ != nullptr;};
      void deleteMaxItem() { this->maxItem_ = nullptr;};
      inline int32_t getMaxItem() const { DARABONBA_PTR_GET_DEFAULT(maxItem_, 0) };
      inline Data& setMaxItem(int32_t maxItem) { DARABONBA_PTR_SET_VALUE(maxItem_, maxItem) };


      // partitions Field Functions 
      bool hasPartitions() const { return this->partitions_ != nullptr;};
      void deletePartitions() { this->partitions_ = nullptr;};
      inline const vector<Data::Partitions> & getPartitions() const { DARABONBA_PTR_GET_CONST(partitions_, vector<Data::Partitions>) };
      inline vector<Data::Partitions> getPartitions() { DARABONBA_PTR_GET(partitions_, vector<Data::Partitions>) };
      inline Data& setPartitions(const vector<Data::Partitions> & partitions) { DARABONBA_PTR_SET_VALUE(partitions_, partitions) };
      inline Data& setPartitions(vector<Data::Partitions> && partitions) { DARABONBA_PTR_SET_RVALUE(partitions_, partitions) };


    protected:
      // The pagination cursor for the next page. An empty value indicates that there are no more pages for the current query.
      shared_ptr<string> marker_ {};
      // The number of entries returned on the current page.
      shared_ptr<int32_t> maxItem_ {};
      // The list of partitions on the current page.
      shared_ptr<vector<Data::Partitions>> partitions_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListTablePartitionsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListTablePartitionsResponseBody::Data) };
    inline ListTablePartitionsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListTablePartitionsResponseBody::Data) };
    inline ListTablePartitionsResponseBody& setData(const ListTablePartitionsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListTablePartitionsResponseBody& setData(ListTablePartitionsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTablePartitionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The table partitions and pagination information for the current page.
    shared_ptr<ListTablePartitionsResponseBody::Data> data_ {};
    // The ID of the request. You can use this ID to query request logs and troubleshoot exceptions.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
