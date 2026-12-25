// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MOUNTTABLETOCATEGORYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MOUNTTABLETOCATEGORYRESPONSEBODY_HPP_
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
  class MountTableToCategoryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MountTableToCategoryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, MountTableToCategoryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    MountTableToCategoryResponseBody() = default ;
    MountTableToCategoryResponseBody(const MountTableToCategoryResponseBody &) = default ;
    MountTableToCategoryResponseBody(MountTableToCategoryResponseBody &&) = default ;
    MountTableToCategoryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MountTableToCategoryResponseBody() = default ;
    MountTableToCategoryResponseBody& operator=(const MountTableToCategoryResponseBody &) = default ;
    MountTableToCategoryResponseBody& operator=(MountTableToCategoryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CategoryId, categoryId_);
        DARABONBA_PTR_TO_JSON(NewlyMounted, newlyMounted_);
        DARABONBA_PTR_TO_JSON(RemovedCategoryIds, removedCategoryIds_);
        DARABONBA_PTR_TO_JSON(TableId, tableId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CategoryId, categoryId_);
        DARABONBA_PTR_FROM_JSON(NewlyMounted, newlyMounted_);
        DARABONBA_PTR_FROM_JSON(RemovedCategoryIds, removedCategoryIds_);
        DARABONBA_PTR_FROM_JSON(TableId, tableId_);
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
        && this->newlyMounted_ == nullptr && this->removedCategoryIds_ == nullptr && this->tableId_ == nullptr; };
      // categoryId Field Functions 
      bool hasCategoryId() const { return this->categoryId_ != nullptr;};
      void deleteCategoryId() { this->categoryId_ = nullptr;};
      inline int64_t getCategoryId() const { DARABONBA_PTR_GET_DEFAULT(categoryId_, 0L) };
      inline Data& setCategoryId(int64_t categoryId) { DARABONBA_PTR_SET_VALUE(categoryId_, categoryId) };


      // newlyMounted Field Functions 
      bool hasNewlyMounted() const { return this->newlyMounted_ != nullptr;};
      void deleteNewlyMounted() { this->newlyMounted_ = nullptr;};
      inline bool getNewlyMounted() const { DARABONBA_PTR_GET_DEFAULT(newlyMounted_, false) };
      inline Data& setNewlyMounted(bool newlyMounted) { DARABONBA_PTR_SET_VALUE(newlyMounted_, newlyMounted) };


      // removedCategoryIds Field Functions 
      bool hasRemovedCategoryIds() const { return this->removedCategoryIds_ != nullptr;};
      void deleteRemovedCategoryIds() { this->removedCategoryIds_ = nullptr;};
      inline const vector<int64_t> & getRemovedCategoryIds() const { DARABONBA_PTR_GET_CONST(removedCategoryIds_, vector<int64_t>) };
      inline vector<int64_t> getRemovedCategoryIds() { DARABONBA_PTR_GET(removedCategoryIds_, vector<int64_t>) };
      inline Data& setRemovedCategoryIds(const vector<int64_t> & removedCategoryIds) { DARABONBA_PTR_SET_VALUE(removedCategoryIds_, removedCategoryIds) };
      inline Data& setRemovedCategoryIds(vector<int64_t> && removedCategoryIds) { DARABONBA_PTR_SET_RVALUE(removedCategoryIds_, removedCategoryIds) };


      // tableId Field Functions 
      bool hasTableId() const { return this->tableId_ != nullptr;};
      void deleteTableId() { this->tableId_ = nullptr;};
      inline int64_t getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, 0L) };
      inline Data& setTableId(int64_t tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


    protected:
      // The ID of the category to which the table is finally mounted. This parameter is empty if the table is only unmounted and no category parameters are specified.
      shared_ptr<int64_t> categoryId_ {};
      // Indicates whether a new mount relationship is created. A value of false indicates that the relationship between the table and the target category already exists.
      shared_ptr<bool> newlyMounted_ {};
      // The IDs of the original categories from which the table is unmounted in this request. Under single-mount semantics, mounting the table to a new category automatically unmounts it from the old categories.
      shared_ptr<vector<int64_t>> removedCategoryIds_ {};
      // The table ID.
      shared_ptr<int64_t> tableId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const MountTableToCategoryResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, MountTableToCategoryResponseBody::Data) };
    inline MountTableToCategoryResponseBody::Data getData() { DARABONBA_PTR_GET(data_, MountTableToCategoryResponseBody::Data) };
    inline MountTableToCategoryResponseBody& setData(const MountTableToCategoryResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline MountTableToCategoryResponseBody& setData(MountTableToCategoryResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline MountTableToCategoryResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline MountTableToCategoryResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline MountTableToCategoryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline MountTableToCategoryResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The mount result.
    shared_ptr<MountTableToCategoryResponseBody::Data> data_ {};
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
