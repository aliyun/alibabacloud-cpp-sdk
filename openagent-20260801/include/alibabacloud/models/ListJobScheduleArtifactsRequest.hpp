// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTJOBSCHEDULEARTIFACTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTJOBSCHEDULEARTIFACTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OpenAgent20260801
{
namespace Models
{
  class ListJobScheduleArtifactsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListJobScheduleArtifactsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fileTypes, fileTypes_);
      DARABONBA_PTR_TO_JSON(keyword, keyword_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListJobScheduleArtifactsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fileTypes, fileTypes_);
      DARABONBA_PTR_FROM_JSON(keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListJobScheduleArtifactsRequest() = default ;
    ListJobScheduleArtifactsRequest(const ListJobScheduleArtifactsRequest &) = default ;
    ListJobScheduleArtifactsRequest(ListJobScheduleArtifactsRequest &&) = default ;
    ListJobScheduleArtifactsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListJobScheduleArtifactsRequest() = default ;
    ListJobScheduleArtifactsRequest& operator=(const ListJobScheduleArtifactsRequest &) = default ;
    ListJobScheduleArtifactsRequest& operator=(ListJobScheduleArtifactsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileTypes_ == nullptr
        && this->keyword_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // fileTypes Field Functions 
    bool hasFileTypes() const { return this->fileTypes_ != nullptr;};
    void deleteFileTypes() { this->fileTypes_ = nullptr;};
    inline string getFileTypes() const { DARABONBA_PTR_GET_DEFAULT(fileTypes_, "") };
    inline ListJobScheduleArtifactsRequest& setFileTypes(string fileTypes) { DARABONBA_PTR_SET_VALUE(fileTypes_, fileTypes) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListJobScheduleArtifactsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListJobScheduleArtifactsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListJobScheduleArtifactsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // Filters artifacts by file type. Separate multiple types with commas to form a union. Valid values: image (images), document (documents), spreadsheet (spreadsheets), ppt (presentations), html (web pages), code (code files), and other (others). If this parameter is not specified or is empty, no filtering by type is applied.
    shared_ptr<string> fileTypes_ {};
    // Filters artifacts by a literal substring of the actual file name. The path and source name are not matched. The maximum length is 1,024 characters. If this parameter is not specified or is an empty string, no filtering by file name is applied.
    shared_ptr<string> keyword_ {};
    // The maximum number of records to return per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor. The maximum length is 2,048 characters. Do not specify this parameter for the first query. For subsequent queries, keep the filter conditions unchanged and pass the non-empty nextToken returned in the previous response as is.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OpenAgent20260801
#endif
