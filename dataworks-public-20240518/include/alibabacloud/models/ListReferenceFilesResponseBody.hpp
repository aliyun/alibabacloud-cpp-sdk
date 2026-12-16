// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTREFERENCEFILESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTREFERENCEFILESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListReferenceFilesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListReferenceFilesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListReferenceFilesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListReferenceFilesResponseBody() = default ;
    ListReferenceFilesResponseBody(const ListReferenceFilesResponseBody &) = default ;
    ListReferenceFilesResponseBody(ListReferenceFilesResponseBody &&) = default ;
    ListReferenceFilesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListReferenceFilesResponseBody() = default ;
    ListReferenceFilesResponseBody& operator=(const ListReferenceFilesResponseBody &) = default ;
    ListReferenceFilesResponseBody& operator=(ListReferenceFilesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(ReferenceFiles, referenceFiles_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(ReferenceFiles, referenceFiles_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
      class ReferenceFiles : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ReferenceFiles& obj) { 
          DARABONBA_PTR_TO_JSON(ContentUrl, contentUrl_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(FileName, fileName_);
          DARABONBA_PTR_TO_JSON(FileSize, fileSize_);
          DARABONBA_PTR_TO_JSON(ModifyTime, modifyTime_);
          DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
          DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(UploadingStatus, uploadingStatus_);
        };
        friend void from_json(const Darabonba::Json& j, ReferenceFiles& obj) { 
          DARABONBA_PTR_FROM_JSON(ContentUrl, contentUrl_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(FileName, fileName_);
          DARABONBA_PTR_FROM_JSON(FileSize, fileSize_);
          DARABONBA_PTR_FROM_JSON(ModifyTime, modifyTime_);
          DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
          DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(UploadingStatus, uploadingStatus_);
        };
        ReferenceFiles() = default ;
        ReferenceFiles(const ReferenceFiles &) = default ;
        ReferenceFiles(ReferenceFiles &&) = default ;
        ReferenceFiles(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ReferenceFiles() = default ;
        ReferenceFiles& operator=(const ReferenceFiles &) = default ;
        ReferenceFiles& operator=(ReferenceFiles &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->contentUrl_ == nullptr
        && this->createTime_ == nullptr && this->fileName_ == nullptr && this->fileSize_ == nullptr && this->modifyTime_ == nullptr && this->objectId_ == nullptr
        && this->projectId_ == nullptr && this->regionId_ == nullptr && this->uploadingStatus_ == nullptr; };
        // contentUrl Field Functions 
        bool hasContentUrl() const { return this->contentUrl_ != nullptr;};
        void deleteContentUrl() { this->contentUrl_ = nullptr;};
        inline string getContentUrl() const { DARABONBA_PTR_GET_DEFAULT(contentUrl_, "") };
        inline ReferenceFiles& setContentUrl(string contentUrl) { DARABONBA_PTR_SET_VALUE(contentUrl_, contentUrl) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
        inline ReferenceFiles& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // fileName Field Functions 
        bool hasFileName() const { return this->fileName_ != nullptr;};
        void deleteFileName() { this->fileName_ = nullptr;};
        inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
        inline ReferenceFiles& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


        // fileSize Field Functions 
        bool hasFileSize() const { return this->fileSize_ != nullptr;};
        void deleteFileSize() { this->fileSize_ = nullptr;};
        inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
        inline ReferenceFiles& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


        // modifyTime Field Functions 
        bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
        void deleteModifyTime() { this->modifyTime_ = nullptr;};
        inline int64_t getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, 0L) };
        inline ReferenceFiles& setModifyTime(int64_t modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


        // objectId Field Functions 
        bool hasObjectId() const { return this->objectId_ != nullptr;};
        void deleteObjectId() { this->objectId_ = nullptr;};
        inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
        inline ReferenceFiles& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


        // projectId Field Functions 
        bool hasProjectId() const { return this->projectId_ != nullptr;};
        void deleteProjectId() { this->projectId_ = nullptr;};
        inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
        inline ReferenceFiles& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline ReferenceFiles& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // uploadingStatus Field Functions 
        bool hasUploadingStatus() const { return this->uploadingStatus_ != nullptr;};
        void deleteUploadingStatus() { this->uploadingStatus_ = nullptr;};
        inline string getUploadingStatus() const { DARABONBA_PTR_GET_DEFAULT(uploadingStatus_, "") };
        inline ReferenceFiles& setUploadingStatus(string uploadingStatus) { DARABONBA_PTR_SET_VALUE(uploadingStatus_, uploadingStatus) };


      protected:
        // The temporary HTTPS download URL returned by the detail query. The URL is valid for 5 minutes. This parameter may be empty if the file is not uploaded successfully.
        shared_ptr<string> contentUrl_ {};
        // The creation time. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> createTime_ {};
        // The name of the reference file in the object, excluding the directory.
        shared_ptr<string> fileName_ {};
        // The actual size of the file in bytes.
        shared_ptr<int64_t> fileSize_ {};
        // The modification time. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> modifyTime_ {};
        // The ID of the node or workflow.
        shared_ptr<string> objectId_ {};
        // The ID of the workspace.
        shared_ptr<int64_t> projectId_ {};
        // The region ID.
        shared_ptr<string> regionId_ {};
        // The upload status. Valid values: Uploading (processing), Uploaded (succeeded), and Failed (failed).
        shared_ptr<string> uploadingStatus_ {};
      };

      virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->referenceFiles_ == nullptr && this->totalCount_ == nullptr; };
      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
      inline Data& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // referenceFiles Field Functions 
      bool hasReferenceFiles() const { return this->referenceFiles_ != nullptr;};
      void deleteReferenceFiles() { this->referenceFiles_ = nullptr;};
      inline const vector<Data::ReferenceFiles> & getReferenceFiles() const { DARABONBA_PTR_GET_CONST(referenceFiles_, vector<Data::ReferenceFiles>) };
      inline vector<Data::ReferenceFiles> getReferenceFiles() { DARABONBA_PTR_GET(referenceFiles_, vector<Data::ReferenceFiles>) };
      inline Data& setReferenceFiles(const vector<Data::ReferenceFiles> & referenceFiles) { DARABONBA_PTR_SET_VALUE(referenceFiles_, referenceFiles) };
      inline Data& setReferenceFiles(vector<Data::ReferenceFiles> && referenceFiles) { DARABONBA_PTR_SET_RVALUE(referenceFiles_, referenceFiles) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline Data& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The current page number.
      shared_ptr<int32_t> pageNumber_ {};
      // The current page size.
      shared_ptr<int32_t> pageSize_ {};
      // The list of reference files.
      shared_ptr<vector<Data::ReferenceFiles>> referenceFiles_ {};
      // The total number of reference files.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListReferenceFilesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListReferenceFilesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListReferenceFilesResponseBody::Data) };
    inline ListReferenceFilesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListReferenceFilesResponseBody::Data) };
    inline ListReferenceFilesResponseBody& setData(const ListReferenceFilesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListReferenceFilesResponseBody& setData(ListReferenceFilesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListReferenceFilesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListReferenceFilesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The BFF response code. The string value `200` indicates success.
    shared_ptr<string> code_ {};
    // The pagination result of the reference files.
    shared_ptr<ListReferenceFilesResponseBody::Data> data_ {};
    // The BFF response message. This parameter may be empty if the request is successful.
    shared_ptr<string> message_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
