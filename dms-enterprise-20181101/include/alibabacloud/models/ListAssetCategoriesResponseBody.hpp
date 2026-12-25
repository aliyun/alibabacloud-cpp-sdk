// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTASSETCATEGORIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTASSETCATEGORIESRESPONSEBODY_HPP_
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
  class ListAssetCategoriesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAssetCategoriesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListAssetCategoriesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListAssetCategoriesResponseBody() = default ;
    ListAssetCategoriesResponseBody(const ListAssetCategoriesResponseBody &) = default ;
    ListAssetCategoriesResponseBody(ListAssetCategoriesResponseBody &&) = default ;
    ListAssetCategoriesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAssetCategoriesResponseBody() = default ;
    ListAssetCategoriesResponseBody& operator=(const ListAssetCategoriesResponseBody &) = default ;
    ListAssetCategoriesResponseBody& operator=(ListAssetCategoriesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Children, children_);
        DARABONBA_PTR_TO_JSON(Depth, depth_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Path, path_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Children, children_);
        DARABONBA_PTR_FROM_JSON(Depth, depth_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Path, path_);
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
      class Children : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Children& obj) { 
          DARABONBA_PTR_TO_JSON(Children, children_);
          DARABONBA_PTR_TO_JSON(Depth, depth_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Path, path_);
        };
        friend void from_json(const Darabonba::Json& j, Children& obj) { 
          DARABONBA_PTR_FROM_JSON(Children, children_);
          DARABONBA_PTR_FROM_JSON(Depth, depth_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Path, path_);
        };
        Children() = default ;
        Children(const Children &) = default ;
        Children(Children &&) = default ;
        Children(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Children() = default ;
        Children& operator=(const Children &) = default ;
        Children& operator=(Children &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ChildrenItem : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ChildrenItem& obj) { 
            DARABONBA_PTR_TO_JSON(Children, children_);
            DARABONBA_PTR_TO_JSON(Depth, depth_);
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Path, path_);
          };
          friend void from_json(const Darabonba::Json& j, ChildrenItem& obj) { 
            DARABONBA_PTR_FROM_JSON(Children, children_);
            DARABONBA_PTR_FROM_JSON(Depth, depth_);
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Path, path_);
          };
          ChildrenItem() = default ;
          ChildrenItem(const ChildrenItem &) = default ;
          ChildrenItem(ChildrenItem &&) = default ;
          ChildrenItem(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ChildrenItem() = default ;
          ChildrenItem& operator=(const ChildrenItem &) = default ;
          ChildrenItem& operator=(ChildrenItem &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Children : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Children& obj) { 
              DARABONBA_PTR_TO_JSON(Depth, depth_);
              DARABONBA_PTR_TO_JSON(Description, description_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Path, path_);
            };
            friend void from_json(const Darabonba::Json& j, Children& obj) { 
              DARABONBA_PTR_FROM_JSON(Depth, depth_);
              DARABONBA_PTR_FROM_JSON(Description, description_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Path, path_);
            };
            Children() = default ;
            Children(const Children &) = default ;
            Children(Children &&) = default ;
            Children(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Children() = default ;
            Children& operator=(const Children &) = default ;
            Children& operator=(Children &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->depth_ == nullptr
        && this->description_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->path_ == nullptr; };
            // depth Field Functions 
            bool hasDepth() const { return this->depth_ != nullptr;};
            void deleteDepth() { this->depth_ = nullptr;};
            inline int32_t getDepth() const { DARABONBA_PTR_GET_DEFAULT(depth_, 0) };
            inline Children& setDepth(int32_t depth) { DARABONBA_PTR_SET_VALUE(depth_, depth) };


            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline Children& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
            inline Children& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Children& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline Children& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          protected:
            // The level relative to the query starting point (starting from 1).
            shared_ptr<int32_t> depth_ {};
            // The folder description.
            shared_ptr<string> description_ {};
            // The folder ID.
            shared_ptr<int64_t> id_ {};
            // The folder name.
            shared_ptr<string> name_ {};
            // The folder path from the query starting point.
            shared_ptr<string> path_ {};
          };

          virtual bool empty() const override { return this->children_ == nullptr
        && this->depth_ == nullptr && this->description_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->path_ == nullptr; };
          // children Field Functions 
          bool hasChildren() const { return this->children_ != nullptr;};
          void deleteChildren() { this->children_ = nullptr;};
          inline const vector<ChildrenItem::Children> & getChildren() const { DARABONBA_PTR_GET_CONST(children_, vector<ChildrenItem::Children>) };
          inline vector<ChildrenItem::Children> getChildren() { DARABONBA_PTR_GET(children_, vector<ChildrenItem::Children>) };
          inline ChildrenItem& setChildren(const vector<ChildrenItem::Children> & children) { DARABONBA_PTR_SET_VALUE(children_, children) };
          inline ChildrenItem& setChildren(vector<ChildrenItem::Children> && children) { DARABONBA_PTR_SET_RVALUE(children_, children) };


          // depth Field Functions 
          bool hasDepth() const { return this->depth_ != nullptr;};
          void deleteDepth() { this->depth_ = nullptr;};
          inline int32_t getDepth() const { DARABONBA_PTR_GET_DEFAULT(depth_, 0) };
          inline ChildrenItem& setDepth(int32_t depth) { DARABONBA_PTR_SET_VALUE(depth_, depth) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline ChildrenItem& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
          inline ChildrenItem& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline ChildrenItem& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline ChildrenItem& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        protected:
          // The list of subfolders.
          shared_ptr<vector<ChildrenItem::Children>> children_ {};
          // The level relative to the query starting point (starting from 1).
          shared_ptr<int32_t> depth_ {};
          // The folder description.
          shared_ptr<string> description_ {};
          // The folder ID.
          shared_ptr<int64_t> id_ {};
          // The folder name.
          shared_ptr<string> name_ {};
          // The folder path from the query starting point.
          shared_ptr<string> path_ {};
        };

        virtual bool empty() const override { return this->children_ == nullptr
        && this->depth_ == nullptr && this->description_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->path_ == nullptr; };
        // children Field Functions 
        bool hasChildren() const { return this->children_ != nullptr;};
        void deleteChildren() { this->children_ = nullptr;};
        inline const vector<Children::ChildrenItem> & getChildren() const { DARABONBA_PTR_GET_CONST(children_, vector<Children::ChildrenItem>) };
        inline vector<Children::ChildrenItem> getChildren() { DARABONBA_PTR_GET(children_, vector<Children::ChildrenItem>) };
        inline Children& setChildren(const vector<Children::ChildrenItem> & children) { DARABONBA_PTR_SET_VALUE(children_, children) };
        inline Children& setChildren(vector<Children::ChildrenItem> && children) { DARABONBA_PTR_SET_RVALUE(children_, children) };


        // depth Field Functions 
        bool hasDepth() const { return this->depth_ != nullptr;};
        void deleteDepth() { this->depth_ = nullptr;};
        inline int32_t getDepth() const { DARABONBA_PTR_GET_DEFAULT(depth_, 0) };
        inline Children& setDepth(int32_t depth) { DARABONBA_PTR_SET_VALUE(depth_, depth) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Children& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline Children& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Children& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline Children& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


      protected:
        // The list of subfolders.
        shared_ptr<vector<Children::ChildrenItem>> children_ {};
        // The level relative to the query starting point (starting from 1).
        shared_ptr<int32_t> depth_ {};
        // The folder description.
        shared_ptr<string> description_ {};
        // The folder ID.
        shared_ptr<int64_t> id_ {};
        // The folder name.
        shared_ptr<string> name_ {};
        // The folder path from the query starting point.
        shared_ptr<string> path_ {};
      };

      virtual bool empty() const override { return this->children_ == nullptr
        && this->depth_ == nullptr && this->description_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->path_ == nullptr; };
      // children Field Functions 
      bool hasChildren() const { return this->children_ != nullptr;};
      void deleteChildren() { this->children_ = nullptr;};
      inline const vector<Data::Children> & getChildren() const { DARABONBA_PTR_GET_CONST(children_, vector<Data::Children>) };
      inline vector<Data::Children> getChildren() { DARABONBA_PTR_GET(children_, vector<Data::Children>) };
      inline Data& setChildren(const vector<Data::Children> & children) { DARABONBA_PTR_SET_VALUE(children_, children) };
      inline Data& setChildren(vector<Data::Children> && children) { DARABONBA_PTR_SET_RVALUE(children_, children) };


      // depth Field Functions 
      bool hasDepth() const { return this->depth_ != nullptr;};
      void deleteDepth() { this->depth_ = nullptr;};
      inline int32_t getDepth() const { DARABONBA_PTR_GET_DEFAULT(depth_, 0) };
      inline Data& setDepth(int32_t depth) { DARABONBA_PTR_SET_VALUE(depth_, depth) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Data& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // path Field Functions 
      bool hasPath() const { return this->path_ != nullptr;};
      void deletePath() { this->path_ = nullptr;};
      inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
      inline Data& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    protected:
      // The list of subfolders.
      shared_ptr<vector<Data::Children>> children_ {};
      // The level relative to the query starting point (starting from 1).
      shared_ptr<int32_t> depth_ {};
      // The folder description.
      shared_ptr<string> description_ {};
      // The folder ID.
      shared_ptr<int64_t> id_ {};
      // The folder name.
      shared_ptr<string> name_ {};
      // The folder path from the query starting point.
      shared_ptr<string> path_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListAssetCategoriesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListAssetCategoriesResponseBody::Data>) };
    inline vector<ListAssetCategoriesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListAssetCategoriesResponseBody::Data>) };
    inline ListAssetCategoriesResponseBody& setData(const vector<ListAssetCategoriesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAssetCategoriesResponseBody& setData(vector<ListAssetCategoriesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListAssetCategoriesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline ListAssetCategoriesResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAssetCategoriesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAssetCategoriesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The folder tree (up to 4 levels).
    shared_ptr<vector<ListAssetCategoriesResponseBody::Data>> data_ {};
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
