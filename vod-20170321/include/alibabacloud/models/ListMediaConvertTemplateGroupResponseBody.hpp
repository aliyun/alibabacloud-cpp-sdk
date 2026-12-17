// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMEDIACONVERTTEMPLATEGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMEDIACONVERTTEMPLATEGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vod20170321
{
namespace Models
{
  class ListMediaConvertTemplateGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMediaConvertTemplateGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TemplateGroupList, templateGroupList_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListMediaConvertTemplateGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TemplateGroupList, templateGroupList_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListMediaConvertTemplateGroupResponseBody() = default ;
    ListMediaConvertTemplateGroupResponseBody(const ListMediaConvertTemplateGroupResponseBody &) = default ;
    ListMediaConvertTemplateGroupResponseBody(ListMediaConvertTemplateGroupResponseBody &&) = default ;
    ListMediaConvertTemplateGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMediaConvertTemplateGroupResponseBody() = default ;
    ListMediaConvertTemplateGroupResponseBody& operator=(const ListMediaConvertTemplateGroupResponseBody &) = default ;
    ListMediaConvertTemplateGroupResponseBody& operator=(ListMediaConvertTemplateGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TemplateGroupList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TemplateGroupList& obj) { 
        DARABONBA_PTR_TO_JSON(AppId, appId_);
        DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_TO_JSON(GroupConfig, groupConfig_);
        DARABONBA_PTR_TO_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(TemplateType, templateType_);
        DARABONBA_PTR_TO_JSON(TranscodeTemplateGroupId, transcodeTemplateGroupId_);
      };
      friend void from_json(const Darabonba::Json& j, TemplateGroupList& obj) { 
        DARABONBA_PTR_FROM_JSON(AppId, appId_);
        DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
        DARABONBA_PTR_FROM_JSON(GroupConfig, groupConfig_);
        DARABONBA_PTR_FROM_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(TemplateType, templateType_);
        DARABONBA_PTR_FROM_JSON(TranscodeTemplateGroupId, transcodeTemplateGroupId_);
      };
      TemplateGroupList() = default ;
      TemplateGroupList(const TemplateGroupList &) = default ;
      TemplateGroupList(TemplateGroupList &&) = default ;
      TemplateGroupList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TemplateGroupList() = default ;
      TemplateGroupList& operator=(const TemplateGroupList &) = default ;
      TemplateGroupList& operator=(TemplateGroupList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->appId_ == nullptr
        && this->creationTime_ == nullptr && this->groupConfig_ == nullptr && this->modifyTime_ == nullptr && this->name_ == nullptr && this->templateType_ == nullptr
        && this->transcodeTemplateGroupId_ == nullptr; };
      // appId Field Functions 
      bool hasAppId() const { return this->appId_ != nullptr;};
      void deleteAppId() { this->appId_ = nullptr;};
      inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
      inline TemplateGroupList& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


      // creationTime Field Functions 
      bool hasCreationTime() const { return this->creationTime_ != nullptr;};
      void deleteCreationTime() { this->creationTime_ = nullptr;};
      inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
      inline TemplateGroupList& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


      // groupConfig Field Functions 
      bool hasGroupConfig() const { return this->groupConfig_ != nullptr;};
      void deleteGroupConfig() { this->groupConfig_ = nullptr;};
      inline string getGroupConfig() const { DARABONBA_PTR_GET_DEFAULT(groupConfig_, "") };
      inline TemplateGroupList& setGroupConfig(string groupConfig) { DARABONBA_PTR_SET_VALUE(groupConfig_, groupConfig) };


      // modifyTime Field Functions 
      bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
      void deleteModifyTime() { this->modifyTime_ = nullptr;};
      inline string getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, "") };
      inline TemplateGroupList& setModifyTime(string modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline TemplateGroupList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // templateType Field Functions 
      bool hasTemplateType() const { return this->templateType_ != nullptr;};
      void deleteTemplateType() { this->templateType_ = nullptr;};
      inline string getTemplateType() const { DARABONBA_PTR_GET_DEFAULT(templateType_, "") };
      inline TemplateGroupList& setTemplateType(string templateType) { DARABONBA_PTR_SET_VALUE(templateType_, templateType) };


      // transcodeTemplateGroupId Field Functions 
      bool hasTranscodeTemplateGroupId() const { return this->transcodeTemplateGroupId_ != nullptr;};
      void deleteTranscodeTemplateGroupId() { this->transcodeTemplateGroupId_ = nullptr;};
      inline string getTranscodeTemplateGroupId() const { DARABONBA_PTR_GET_DEFAULT(transcodeTemplateGroupId_, "") };
      inline TemplateGroupList& setTranscodeTemplateGroupId(string transcodeTemplateGroupId) { DARABONBA_PTR_SET_VALUE(transcodeTemplateGroupId_, transcodeTemplateGroupId) };


    protected:
      // The application ID. Default value: **app-1000000**. For more information, see [Multiple applications](https://help.aliyun.com/document_detail/113600.html).
      shared_ptr<string> appId_ {};
      // The creation time. The time is displayed in UTC in the yyyy-MM-ddTHH:mm:ssZ format.
      shared_ptr<string> creationTime_ {};
      // The group-level configuration.
      shared_ptr<string> groupConfig_ {};
      // The modification time. The time is displayed in UTC in the yyyy-MM-ddTHH:mm:ssZ format.
      shared_ptr<string> modifyTime_ {};
      // The name of the transcoding template group.
      shared_ptr<string> name_ {};
      // The type of the template group. Valid values:
      // - **Normal**: normal transcoding template group
      // - **VideoPackage**: video packaging template group
      shared_ptr<string> templateType_ {};
      // The ID of the transcoding template group.
      shared_ptr<string> transcodeTemplateGroupId_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->templateGroupList_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListMediaConvertTemplateGroupResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListMediaConvertTemplateGroupResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMediaConvertTemplateGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // templateGroupList Field Functions 
    bool hasTemplateGroupList() const { return this->templateGroupList_ != nullptr;};
    void deleteTemplateGroupList() { this->templateGroupList_ = nullptr;};
    inline const vector<ListMediaConvertTemplateGroupResponseBody::TemplateGroupList> & getTemplateGroupList() const { DARABONBA_PTR_GET_CONST(templateGroupList_, vector<ListMediaConvertTemplateGroupResponseBody::TemplateGroupList>) };
    inline vector<ListMediaConvertTemplateGroupResponseBody::TemplateGroupList> getTemplateGroupList() { DARABONBA_PTR_GET(templateGroupList_, vector<ListMediaConvertTemplateGroupResponseBody::TemplateGroupList>) };
    inline ListMediaConvertTemplateGroupResponseBody& setTemplateGroupList(const vector<ListMediaConvertTemplateGroupResponseBody::TemplateGroupList> & templateGroupList) { DARABONBA_PTR_SET_VALUE(templateGroupList_, templateGroupList) };
    inline ListMediaConvertTemplateGroupResponseBody& setTemplateGroupList(vector<ListMediaConvertTemplateGroupResponseBody::TemplateGroupList> && templateGroupList) { DARABONBA_PTR_SET_RVALUE(templateGroupList_, templateGroupList) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListMediaConvertTemplateGroupResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of entries returned in the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor for the next page, in the format of page_N. If this parameter is not returned, all data has been read.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of transcoding template groups.
    shared_ptr<vector<ListMediaConvertTemplateGroupResponseBody::TemplateGroupList>> templateGroupList_ {};
    // The total number of transcoding template groups that meet the query conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vod20170321
#endif
