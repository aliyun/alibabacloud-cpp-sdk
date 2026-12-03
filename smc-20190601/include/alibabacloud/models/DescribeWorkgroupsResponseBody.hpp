// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEWORKGROUPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEWORKGROUPSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Smc20190601
{
namespace Models
{
  class DescribeWorkgroupsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeWorkgroupsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(Workgroups, workgroups_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeWorkgroupsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(Workgroups, workgroups_);
    };
    DescribeWorkgroupsResponseBody() = default ;
    DescribeWorkgroupsResponseBody(const DescribeWorkgroupsResponseBody &) = default ;
    DescribeWorkgroupsResponseBody(DescribeWorkgroupsResponseBody &&) = default ;
    DescribeWorkgroupsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeWorkgroupsResponseBody() = default ;
    DescribeWorkgroupsResponseBody& operator=(const DescribeWorkgroupsResponseBody &) = default ;
    DescribeWorkgroupsResponseBody& operator=(DescribeWorkgroupsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Workgroups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Workgroups& obj) { 
        DARABONBA_PTR_TO_JSON(Workgroup, workgroup_);
      };
      friend void from_json(const Darabonba::Json& j, Workgroups& obj) { 
        DARABONBA_PTR_FROM_JSON(Workgroup, workgroup_);
      };
      Workgroups() = default ;
      Workgroups(const Workgroups &) = default ;
      Workgroups(Workgroups &&) = default ;
      Workgroups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Workgroups() = default ;
      Workgroups& operator=(const Workgroups &) = default ;
      Workgroups& operator=(Workgroups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Workgroup : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Workgroup& obj) { 
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Tags, tags_);
          DARABONBA_PTR_TO_JSON(Warnings, warnings_);
          DARABONBA_PTR_TO_JSON(WorkgroupId, workgroupId_);
        };
        friend void from_json(const Darabonba::Json& j, Workgroup& obj) { 
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Tags, tags_);
          DARABONBA_PTR_FROM_JSON(Warnings, warnings_);
          DARABONBA_PTR_FROM_JSON(WorkgroupId, workgroupId_);
        };
        Workgroup() = default ;
        Workgroup(const Workgroup &) = default ;
        Workgroup(Workgroup &&) = default ;
        Workgroup(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Workgroup() = default ;
        Workgroup& operator=(const Workgroup &) = default ;
        Workgroup& operator=(Workgroup &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Warnings : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Warnings& obj) { 
            DARABONBA_PTR_TO_JSON(Warning, warning_);
          };
          friend void from_json(const Darabonba::Json& j, Warnings& obj) { 
            DARABONBA_PTR_FROM_JSON(Warning, warning_);
          };
          Warnings() = default ;
          Warnings(const Warnings &) = default ;
          Warnings(Warnings &&) = default ;
          Warnings(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Warnings() = default ;
          Warnings& operator=(const Warnings &) = default ;
          Warnings& operator=(Warnings &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Warning : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Warning& obj) { 
              DARABONBA_PTR_TO_JSON(SourceIds, sourceIds_);
              DARABONBA_PTR_TO_JSON(WarningType, warningType_);
            };
            friend void from_json(const Darabonba::Json& j, Warning& obj) { 
              DARABONBA_PTR_FROM_JSON(SourceIds, sourceIds_);
              DARABONBA_PTR_FROM_JSON(WarningType, warningType_);
            };
            Warning() = default ;
            Warning(const Warning &) = default ;
            Warning(Warning &&) = default ;
            Warning(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Warning() = default ;
            Warning& operator=(const Warning &) = default ;
            Warning& operator=(Warning &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class SourceIds : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const SourceIds& obj) { 
                DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
              };
              friend void from_json(const Darabonba::Json& j, SourceIds& obj) { 
                DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
              };
              SourceIds() = default ;
              SourceIds(const SourceIds &) = default ;
              SourceIds(SourceIds &&) = default ;
              SourceIds(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~SourceIds() = default ;
              SourceIds& operator=(const SourceIds &) = default ;
              SourceIds& operator=(SourceIds &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->sourceId_ == nullptr; };
              // sourceId Field Functions 
              bool hasSourceId() const { return this->sourceId_ != nullptr;};
              void deleteSourceId() { this->sourceId_ = nullptr;};
              inline const vector<string> & getSourceId() const { DARABONBA_PTR_GET_CONST(sourceId_, vector<string>) };
              inline vector<string> getSourceId() { DARABONBA_PTR_GET(sourceId_, vector<string>) };
              inline SourceIds& setSourceId(const vector<string> & sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };
              inline SourceIds& setSourceId(vector<string> && sourceId) { DARABONBA_PTR_SET_RVALUE(sourceId_, sourceId) };


            protected:
              shared_ptr<vector<string>> sourceId_ {};
            };

            virtual bool empty() const override { return this->sourceIds_ == nullptr
        && this->warningType_ == nullptr; };
            // sourceIds Field Functions 
            bool hasSourceIds() const { return this->sourceIds_ != nullptr;};
            void deleteSourceIds() { this->sourceIds_ = nullptr;};
            inline const Warning::SourceIds & getSourceIds() const { DARABONBA_PTR_GET_CONST(sourceIds_, Warning::SourceIds) };
            inline Warning::SourceIds getSourceIds() { DARABONBA_PTR_GET(sourceIds_, Warning::SourceIds) };
            inline Warning& setSourceIds(const Warning::SourceIds & sourceIds) { DARABONBA_PTR_SET_VALUE(sourceIds_, sourceIds) };
            inline Warning& setSourceIds(Warning::SourceIds && sourceIds) { DARABONBA_PTR_SET_RVALUE(sourceIds_, sourceIds) };


            // warningType Field Functions 
            bool hasWarningType() const { return this->warningType_ != nullptr;};
            void deleteWarningType() { this->warningType_ = nullptr;};
            inline string getWarningType() const { DARABONBA_PTR_GET_DEFAULT(warningType_, "") };
            inline Warning& setWarningType(string warningType) { DARABONBA_PTR_SET_VALUE(warningType_, warningType) };


          protected:
            shared_ptr<Warning::SourceIds> sourceIds_ {};
            shared_ptr<string> warningType_ {};
          };

          virtual bool empty() const override { return this->warning_ == nullptr; };
          // warning Field Functions 
          bool hasWarning() const { return this->warning_ != nullptr;};
          void deleteWarning() { this->warning_ = nullptr;};
          inline const vector<Warnings::Warning> & getWarning() const { DARABONBA_PTR_GET_CONST(warning_, vector<Warnings::Warning>) };
          inline vector<Warnings::Warning> getWarning() { DARABONBA_PTR_GET(warning_, vector<Warnings::Warning>) };
          inline Warnings& setWarning(const vector<Warnings::Warning> & warning) { DARABONBA_PTR_SET_VALUE(warning_, warning) };
          inline Warnings& setWarning(vector<Warnings::Warning> && warning) { DARABONBA_PTR_SET_RVALUE(warning_, warning) };


        protected:
          shared_ptr<vector<Warnings::Warning>> warning_ {};
        };

        class Tags : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Tags& obj) { 
            DARABONBA_PTR_TO_JSON(Tag, tag_);
          };
          friend void from_json(const Darabonba::Json& j, Tags& obj) { 
            DARABONBA_PTR_FROM_JSON(Tag, tag_);
          };
          Tags() = default ;
          Tags(const Tags &) = default ;
          Tags(Tags &&) = default ;
          Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Tags() = default ;
          Tags& operator=(const Tags &) = default ;
          Tags& operator=(Tags &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Tag : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Tag& obj) { 
              DARABONBA_PTR_TO_JSON(Key, key_);
              DARABONBA_PTR_TO_JSON(Value, value_);
            };
            friend void from_json(const Darabonba::Json& j, Tag& obj) { 
              DARABONBA_PTR_FROM_JSON(Key, key_);
              DARABONBA_PTR_FROM_JSON(Value, value_);
            };
            Tag() = default ;
            Tag(const Tag &) = default ;
            Tag(Tag &&) = default ;
            Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Tag() = default ;
            Tag& operator=(const Tag &) = default ;
            Tag& operator=(Tag &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
            // key Field Functions 
            bool hasKey() const { return this->key_ != nullptr;};
            void deleteKey() { this->key_ = nullptr;};
            inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
            inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


            // value Field Functions 
            bool hasValue() const { return this->value_ != nullptr;};
            void deleteValue() { this->value_ = nullptr;};
            inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
            inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


          protected:
            shared_ptr<string> key_ {};
            shared_ptr<string> value_ {};
          };

          virtual bool empty() const override { return this->tag_ == nullptr; };
          // tag Field Functions 
          bool hasTag() const { return this->tag_ != nullptr;};
          void deleteTag() { this->tag_ = nullptr;};
          inline const vector<Tags::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<Tags::Tag>) };
          inline vector<Tags::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<Tags::Tag>) };
          inline Tags& setTag(const vector<Tags::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
          inline Tags& setTag(vector<Tags::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


        protected:
          shared_ptr<vector<Tags::Tag>> tag_ {};
        };

        virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->status_ == nullptr && this->tags_ == nullptr && this->warnings_ == nullptr && this->workgroupId_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Workgroup& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Workgroup& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Workgroup& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // tags Field Functions 
        bool hasTags() const { return this->tags_ != nullptr;};
        void deleteTags() { this->tags_ = nullptr;};
        inline const Workgroup::Tags & getTags() const { DARABONBA_PTR_GET_CONST(tags_, Workgroup::Tags) };
        inline Workgroup::Tags getTags() { DARABONBA_PTR_GET(tags_, Workgroup::Tags) };
        inline Workgroup& setTags(const Workgroup::Tags & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
        inline Workgroup& setTags(Workgroup::Tags && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


        // warnings Field Functions 
        bool hasWarnings() const { return this->warnings_ != nullptr;};
        void deleteWarnings() { this->warnings_ = nullptr;};
        inline const Workgroup::Warnings & getWarnings() const { DARABONBA_PTR_GET_CONST(warnings_, Workgroup::Warnings) };
        inline Workgroup::Warnings getWarnings() { DARABONBA_PTR_GET(warnings_, Workgroup::Warnings) };
        inline Workgroup& setWarnings(const Workgroup::Warnings & warnings) { DARABONBA_PTR_SET_VALUE(warnings_, warnings) };
        inline Workgroup& setWarnings(Workgroup::Warnings && warnings) { DARABONBA_PTR_SET_RVALUE(warnings_, warnings) };


        // workgroupId Field Functions 
        bool hasWorkgroupId() const { return this->workgroupId_ != nullptr;};
        void deleteWorkgroupId() { this->workgroupId_ = nullptr;};
        inline string getWorkgroupId() const { DARABONBA_PTR_GET_DEFAULT(workgroupId_, "") };
        inline Workgroup& setWorkgroupId(string workgroupId) { DARABONBA_PTR_SET_VALUE(workgroupId_, workgroupId) };


      protected:
        shared_ptr<string> description_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> status_ {};
        shared_ptr<Workgroup::Tags> tags_ {};
        shared_ptr<Workgroup::Warnings> warnings_ {};
        shared_ptr<string> workgroupId_ {};
      };

      virtual bool empty() const override { return this->workgroup_ == nullptr; };
      // workgroup Field Functions 
      bool hasWorkgroup() const { return this->workgroup_ != nullptr;};
      void deleteWorkgroup() { this->workgroup_ = nullptr;};
      inline const vector<Workgroups::Workgroup> & getWorkgroup() const { DARABONBA_PTR_GET_CONST(workgroup_, vector<Workgroups::Workgroup>) };
      inline vector<Workgroups::Workgroup> getWorkgroup() { DARABONBA_PTR_GET(workgroup_, vector<Workgroups::Workgroup>) };
      inline Workgroups& setWorkgroup(const vector<Workgroups::Workgroup> & workgroup) { DARABONBA_PTR_SET_VALUE(workgroup_, workgroup) };
      inline Workgroups& setWorkgroup(vector<Workgroups::Workgroup> && workgroup) { DARABONBA_PTR_SET_RVALUE(workgroup_, workgroup) };


    protected:
      shared_ptr<vector<Workgroups::Workgroup>> workgroup_ {};
    };

    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr && this->workgroups_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeWorkgroupsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeWorkgroupsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeWorkgroupsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeWorkgroupsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // workgroups Field Functions 
    bool hasWorkgroups() const { return this->workgroups_ != nullptr;};
    void deleteWorkgroups() { this->workgroups_ = nullptr;};
    inline const DescribeWorkgroupsResponseBody::Workgroups & getWorkgroups() const { DARABONBA_PTR_GET_CONST(workgroups_, DescribeWorkgroupsResponseBody::Workgroups) };
    inline DescribeWorkgroupsResponseBody::Workgroups getWorkgroups() { DARABONBA_PTR_GET(workgroups_, DescribeWorkgroupsResponseBody::Workgroups) };
    inline DescribeWorkgroupsResponseBody& setWorkgroups(const DescribeWorkgroupsResponseBody::Workgroups & workgroups) { DARABONBA_PTR_SET_VALUE(workgroups_, workgroups) };
    inline DescribeWorkgroupsResponseBody& setWorkgroups(DescribeWorkgroupsResponseBody::Workgroups && workgroups) { DARABONBA_PTR_SET_RVALUE(workgroups_, workgroups) };


  protected:
    // The page number of the workgroup list.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page for a paged query. Maximum value: 50. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of workgroups.
    shared_ptr<int32_t> totalCount_ {};
    shared_ptr<DescribeWorkgroupsResponseBody::Workgroups> workgroups_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif
