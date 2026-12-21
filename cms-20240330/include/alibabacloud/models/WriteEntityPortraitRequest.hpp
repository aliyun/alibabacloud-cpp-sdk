// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WRITEENTITYPORTRAITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_WRITEENTITYPORTRAITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class WriteEntityPortraitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WriteEntityPortraitRequest& obj) { 
      DARABONBA_PTR_TO_JSON(content, content_);
      DARABONBA_PTR_TO_JSON(dimension, dimension_);
      DARABONBA_PTR_TO_JSON(docSlug, docSlug_);
      DARABONBA_PTR_TO_JSON(kind, kind_);
      DARABONBA_PTR_TO_JSON(occurredAt, occurredAt_);
      DARABONBA_PTR_TO_JSON(source, source_);
      DARABONBA_PTR_TO_JSON(syncIngest, syncIngest_);
      DARABONBA_PTR_TO_JSON(title, title_);
    };
    friend void from_json(const Darabonba::Json& j, WriteEntityPortraitRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(content, content_);
      DARABONBA_PTR_FROM_JSON(dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(docSlug, docSlug_);
      DARABONBA_PTR_FROM_JSON(kind, kind_);
      DARABONBA_PTR_FROM_JSON(occurredAt, occurredAt_);
      DARABONBA_PTR_FROM_JSON(source, source_);
      DARABONBA_PTR_FROM_JSON(syncIngest, syncIngest_);
      DARABONBA_PTR_FROM_JSON(title, title_);
    };
    WriteEntityPortraitRequest() = default ;
    WriteEntityPortraitRequest(const WriteEntityPortraitRequest &) = default ;
    WriteEntityPortraitRequest(WriteEntityPortraitRequest &&) = default ;
    WriteEntityPortraitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WriteEntityPortraitRequest() = default ;
    WriteEntityPortraitRequest& operator=(const WriteEntityPortraitRequest &) = default ;
    WriteEntityPortraitRequest& operator=(WriteEntityPortraitRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->content_ == nullptr
        && this->dimension_ == nullptr && this->docSlug_ == nullptr && this->kind_ == nullptr && this->occurredAt_ == nullptr && this->source_ == nullptr
        && this->syncIngest_ == nullptr && this->title_ == nullptr; };
    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline WriteEntityPortraitRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
    inline WriteEntityPortraitRequest& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // docSlug Field Functions 
    bool hasDocSlug() const { return this->docSlug_ != nullptr;};
    void deleteDocSlug() { this->docSlug_ = nullptr;};
    inline string getDocSlug() const { DARABONBA_PTR_GET_DEFAULT(docSlug_, "") };
    inline WriteEntityPortraitRequest& setDocSlug(string docSlug) { DARABONBA_PTR_SET_VALUE(docSlug_, docSlug) };


    // kind Field Functions 
    bool hasKind() const { return this->kind_ != nullptr;};
    void deleteKind() { this->kind_ = nullptr;};
    inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
    inline WriteEntityPortraitRequest& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


    // occurredAt Field Functions 
    bool hasOccurredAt() const { return this->occurredAt_ != nullptr;};
    void deleteOccurredAt() { this->occurredAt_ = nullptr;};
    inline string getOccurredAt() const { DARABONBA_PTR_GET_DEFAULT(occurredAt_, "") };
    inline WriteEntityPortraitRequest& setOccurredAt(string occurredAt) { DARABONBA_PTR_SET_VALUE(occurredAt_, occurredAt) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline WriteEntityPortraitRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // syncIngest Field Functions 
    bool hasSyncIngest() const { return this->syncIngest_ != nullptr;};
    void deleteSyncIngest() { this->syncIngest_ = nullptr;};
    inline bool getSyncIngest() const { DARABONBA_PTR_GET_DEFAULT(syncIngest_, false) };
    inline WriteEntityPortraitRequest& setSyncIngest(bool syncIngest) { DARABONBA_PTR_SET_VALUE(syncIngest_, syncIngest) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline WriteEntityPortraitRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The inspection raw text or architecture description.
    // 
    // This parameter is required.
    shared_ptr<string> content_ {};
    // The cognitive dimension identifier. Valid values: user_input, infrastructure, compute, workload, delivery, dependency, security, resilience, and observability.
    // 
    // This parameter is required.
    shared_ptr<string> dimension_ {};
    // The stable name of the architecture document within the dimension. This parameter is required for arch and returns a 422 error if missing. This parameter is ignored when inspection is passed.
    shared_ptr<string> docSlug_ {};
    // The material type. inspection indicates inspection raw text, and arch indicates architecture documents.
    // 
    // This parameter is required.
    shared_ptr<string> kind_ {};
    // The inspection occurrence time in UTC. This parameter is used only for inspection. If not specified, the current server time is used. This parameter is ignored when arch is passed.
    shared_ptr<string> occurredAt_ {};
    // The source of the architecture document, such as gitops, wiki, or manual. This parameter is used only for arch. Default value: manual. This parameter is ignored when inspection is passed.
    shared_ptr<string> source_ {};
    // Retained for compatibility. Architecture fact extraction is always completed before this call returns, and summary refresh starts immediately. This field no longer delays these two steps. Default value: false. When a 200 status code is returned, the summary is usually not yet fully written.
    shared_ptr<bool> syncIngest_ {};
    // The title of the architecture document. This parameter is used only for arch and is ignored when inspection is passed.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
