// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSQLFILESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSQLFILESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class ListSqlFilesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSqlFilesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fuzzySqlFileName, fuzzySqlFileName_);
      DARABONBA_PTR_TO_JSON(parentId, parentId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSqlFilesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fuzzySqlFileName, fuzzySqlFileName_);
      DARABONBA_PTR_FROM_JSON(parentId, parentId_);
    };
    ListSqlFilesRequest() = default ;
    ListSqlFilesRequest(const ListSqlFilesRequest &) = default ;
    ListSqlFilesRequest(ListSqlFilesRequest &&) = default ;
    ListSqlFilesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSqlFilesRequest() = default ;
    ListSqlFilesRequest& operator=(const ListSqlFilesRequest &) = default ;
    ListSqlFilesRequest& operator=(ListSqlFilesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fuzzySqlFileName_ == nullptr
        && this->parentId_ == nullptr; };
    // fuzzySqlFileName Field Functions 
    bool hasFuzzySqlFileName() const { return this->fuzzySqlFileName_ != nullptr;};
    void deleteFuzzySqlFileName() { this->fuzzySqlFileName_ = nullptr;};
    inline string getFuzzySqlFileName() const { DARABONBA_PTR_GET_DEFAULT(fuzzySqlFileName_, "") };
    inline ListSqlFilesRequest& setFuzzySqlFileName(string fuzzySqlFileName) { DARABONBA_PTR_SET_VALUE(fuzzySqlFileName_, fuzzySqlFileName) };


    // parentId Field Functions 
    bool hasParentId() const { return this->parentId_ != nullptr;};
    void deleteParentId() { this->parentId_ = nullptr;};
    inline string getParentId() const { DARABONBA_PTR_GET_DEFAULT(parentId_, "") };
    inline ListSqlFilesRequest& setParentId(string parentId) { DARABONBA_PTR_SET_VALUE(parentId_, parentId) };


  protected:
    // The name of the query script for fuzzy matching.
    shared_ptr<string> fuzzySqlFileName_ {};
    // The ID of the parent folder.
    shared_ptr<string> parentId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
