// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPLISTFILECATEGORIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SDDPLISTFILECATEGORIESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpListFileCategoriesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpListFileCategoriesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FileCategoryList, fileCategoryList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpListFileCategoriesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FileCategoryList, fileCategoryList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SddpListFileCategoriesResponseBody() = default ;
    SddpListFileCategoriesResponseBody(const SddpListFileCategoriesResponseBody &) = default ;
    SddpListFileCategoriesResponseBody(SddpListFileCategoriesResponseBody &&) = default ;
    SddpListFileCategoriesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpListFileCategoriesResponseBody() = default ;
    SddpListFileCategoriesResponseBody& operator=(const SddpListFileCategoriesResponseBody &) = default ;
    SddpListFileCategoriesResponseBody& operator=(SddpListFileCategoriesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FileCategoryList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FileCategoryList& obj) { 
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(Name, name_);
      };
      friend void from_json(const Darabonba::Json& j, FileCategoryList& obj) { 
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
      };
      FileCategoryList() = default ;
      FileCategoryList(const FileCategoryList &) = default ;
      FileCategoryList(FileCategoryList &&) = default ;
      FileCategoryList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FileCategoryList() = default ;
      FileCategoryList& operator=(const FileCategoryList &) = default ;
      FileCategoryList& operator=(FileCategoryList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->code_ == nullptr
        && this->name_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline int64_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0L) };
      inline FileCategoryList& setCode(int64_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline FileCategoryList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // The file category code. You can obtain it by calling SddpListFileCategories.
      shared_ptr<int64_t> code_ {};
      // The name of the file category.
      shared_ptr<string> name_ {};
    };

    virtual bool empty() const override { return this->fileCategoryList_ == nullptr
        && this->requestId_ == nullptr; };
    // fileCategoryList Field Functions 
    bool hasFileCategoryList() const { return this->fileCategoryList_ != nullptr;};
    void deleteFileCategoryList() { this->fileCategoryList_ = nullptr;};
    inline const vector<SddpListFileCategoriesResponseBody::FileCategoryList> & getFileCategoryList() const { DARABONBA_PTR_GET_CONST(fileCategoryList_, vector<SddpListFileCategoriesResponseBody::FileCategoryList>) };
    inline vector<SddpListFileCategoriesResponseBody::FileCategoryList> getFileCategoryList() { DARABONBA_PTR_GET(fileCategoryList_, vector<SddpListFileCategoriesResponseBody::FileCategoryList>) };
    inline SddpListFileCategoriesResponseBody& setFileCategoryList(const vector<SddpListFileCategoriesResponseBody::FileCategoryList> & fileCategoryList) { DARABONBA_PTR_SET_VALUE(fileCategoryList_, fileCategoryList) };
    inline SddpListFileCategoriesResponseBody& setFileCategoryList(vector<SddpListFileCategoriesResponseBody::FileCategoryList> && fileCategoryList) { DARABONBA_PTR_SET_RVALUE(fileCategoryList_, fileCategoryList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SddpListFileCategoriesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of file categories.
    shared_ptr<vector<SddpListFileCategoriesResponseBody::FileCategoryList>> fileCategoryList_ {};
    // The unique identifier of the request. You can use it to query call records.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
