// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLEARCATEGORYMOUNTEDTABLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CLEARCATEGORYMOUNTEDTABLESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class ClearCategoryMountedTablesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ClearCategoryMountedTablesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ClearCategoryMountedTablesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ClearCategoryMountedTablesResponseBody() = default ;
    ClearCategoryMountedTablesResponseBody(const ClearCategoryMountedTablesResponseBody &) = default ;
    ClearCategoryMountedTablesResponseBody(ClearCategoryMountedTablesResponseBody &&) = default ;
    ClearCategoryMountedTablesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ClearCategoryMountedTablesResponseBody() = default ;
    ClearCategoryMountedTablesResponseBody& operator=(const ClearCategoryMountedTablesResponseBody &) = default ;
    ClearCategoryMountedTablesResponseBody& operator=(ClearCategoryMountedTablesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CategoryId, categoryId_);
        DARABONBA_PTR_TO_JSON(CategoryName, categoryName_);
        DARABONBA_PTR_TO_JSON(ClearedRelationCount, clearedRelationCount_);
        DARABONBA_PTR_TO_JSON(ClearedTableCount, clearedTableCount_);
        DARABONBA_PTR_TO_JSON(ClearedTableIds, clearedTableIds_);
        DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
        DARABONBA_PTR_TO_JSON(ScannedCategoryCount, scannedCategoryCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CategoryId, categoryId_);
        DARABONBA_PTR_FROM_JSON(CategoryName, categoryName_);
        DARABONBA_PTR_FROM_JSON(ClearedRelationCount, clearedRelationCount_);
        DARABONBA_PTR_FROM_JSON(ClearedTableCount, clearedTableCount_);
        DARABONBA_PTR_FROM_JSON(ClearedTableIds, clearedTableIds_);
        DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
        DARABONBA_PTR_FROM_JSON(ScannedCategoryCount, scannedCategoryCount_);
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
      virtual bool empty() const override { return this->categoryId_ == nullptr
        && this->categoryName_ == nullptr && this->clearedRelationCount_ == nullptr && this->clearedTableCount_ == nullptr && this->clearedTableIds_ == nullptr && this->dryRun_ == nullptr
        && this->scannedCategoryCount_ == nullptr; };
      // categoryId Field Functions 
      bool hasCategoryId() const { return this->categoryId_ != nullptr;};
      void deleteCategoryId() { this->categoryId_ = nullptr;};
      inline int64_t getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, 0L) };
      inline Data& setCategoryId(int64_t categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


      // categoryName Field Functions 
      bool hasCategoryName() const { return this->categoryName_ != nullptr;};
      void deleteCategoryName() { this->categoryName_ = nullptr;};
      inline string getCategoryName() const { DARABONBA_PTR_GET_DEFAULT(categoryName_, "") };
      inline Data& setCategoryName(string categoryName) { DARABONBA_PTR_SET_VALUE(categoryName_, categoryName) };


      // clearedRelationCount Field Functions 
      bool hasClearedRelationCount() const { return this->clearedRelationCount_ != nullptr;};
      void deleteClearedRelationCount() { this->clearedRelationCount_ = nullptr;};
      inline int32_t getClearedRelationCount() const { DARABONBA_PTR_GET_DEFAULT(clearedRelationCount_, 0) };
      inline Data& setClearedRelationCount(int32_t clearedRelationCount) { DARABONBA_PTR_SET_VALUE(clearedRelationCount_, clearedRelationCount) };


      // clearedTableCount Field Functions 
      bool hasClearedTableCount() const { return this->clearedTableCount_ != nullptr;};
      void deleteClearedTableCount() { this->clearedTableCount_ = nullptr;};
      inline int32_t getClearedTableCount() const { DARABONBA_PTR_GET_DEFAULT(clearedTableCount_, 0) };
      inline Data& setClearedTableCount(int32_t clearedTableCount) { DARABONBA_PTR_SET_VALUE(clearedTableCount_, clearedTableCount) };


      // clearedTableIds Field Functions 
      bool hasClearedTableIds() const { return this->clearedTableIds_ != nullptr;};
      void deleteClearedTableIds() { this->clearedTableIds_ = nullptr;};
      inline const vector<int64_t> & getClearedTableIds() const { DARABONBA_PTR_GET_CONST(clearedTableIds_, vector<int64_t>) };
      inline vector<int64_t> getClearedTableIds() { DARABONBA_PTR_GET(clearedTableIds_, vector<int64_t>) };
      inline Data& setClearedTableIds(const vector<int64_t> & clearedTableIds) { DARABONBA_PTR_SET_VALUE(clearedTableIds_, clearedTableIds) };
      inline Data& setClearedTableIds(vector<int64_t> && clearedTableIds) { DARABONBA_PTR_SET_RVALUE(clearedTableIds_, clearedTableIds) };


      // dryRun Field Functions 
      bool hasDryRun() const { return this->dryRun_ != nullptr;};
      void deleteDryRun() { this->dryRun_ = nullptr;};
      inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
      inline Data& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


      // scannedCategoryCount Field Functions 
      bool hasScannedCategoryCount() const { return this->scannedCategoryCount_ != nullptr;};
      void deleteScannedCategoryCount() { this->scannedCategoryCount_ = nullptr;};
      inline int32_t getScannedCategoryCount() const { DARABONBA_PTR_GET_DEFAULT(scannedCategoryCount_, 0) };
      inline Data& setScannedCategoryCount(int32_t scannedCategoryCount) { DARABONBA_PTR_SET_VALUE(scannedCategoryCount_, scannedCategoryCount) };


    protected:
      // The ID of the cleared category.
      shared_ptr<int64_t> categoryId_ {};
      // The name of the cleared category.
      shared_ptr<string> categoryName_ {};
      // The number of mount relationships cleared. If DryRun is set to true, this value indicates the number of mount relationships that will be cleared.
      shared_ptr<int32_t> clearedRelationCount_ {};
      // The number of affected tables after deduplication.
      shared_ptr<int32_t> clearedTableCount_ {};
      // The sample IDs of the affected tables. A maximum of 200 IDs are returned.
      shared_ptr<vector<int64_t>> clearedTableIds_ {};
      // Indicates whether the dry run mode is enabled.
      shared_ptr<bool> dryRun_ {};
      // The number of categories scanned in this operation, including the specified category and all its descendant categories.
      shared_ptr<int32_t> scannedCategoryCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ClearCategoryMountedTablesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ClearCategoryMountedTablesResponseBody::Data) };
    inline ClearCategoryMountedTablesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ClearCategoryMountedTablesResponseBody::Data) };
    inline ClearCategoryMountedTablesResponseBody& setData(const ClearCategoryMountedTablesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ClearCategoryMountedTablesResponseBody& setData(ClearCategoryMountedTablesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ClearCategoryMountedTablesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline ClearCategoryMountedTablesResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ClearCategoryMountedTablesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ClearCategoryMountedTablesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The clearing results.
    // 
    // This parameter is required.
    shared_ptr<ClearCategoryMountedTablesResponseBody::Data> data_ {};
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The error message.
    shared_ptr<string> errorMessage_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // - **true**: The request is successful.
    // - **false**: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
