// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSUBTASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSUBTASKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AISC20260101
{
namespace Models
{
  class ListSubTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSubTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSubTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListSubTasksResponseBody() = default ;
    ListSubTasksResponseBody(const ListSubTasksResponseBody &) = default ;
    ListSubTasksResponseBody(ListSubTasksResponseBody &&) = default ;
    ListSubTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSubTasksResponseBody() = default ;
    ListSubTasksResponseBody& operator=(const ListSubTasksResponseBody &) = default ;
    ListSubTasksResponseBody& operator=(ListSubTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline string getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, "") };
      inline PageInfo& setCount(string count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of entries displayed on the current page.
      shared_ptr<string> count_ {};
      // The current page number.
      shared_ptr<int32_t> currentPage_ {};
      // The page size.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of records in the query result.
      shared_ptr<int32_t> totalCount_ {};
    };

    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AgentName, agentName_);
        DARABONBA_PTR_TO_JSON(FileHash, fileHash_);
        DARABONBA_PTR_TO_JSON(GmtTaskFinished, gmtTaskFinished_);
        DARABONBA_PTR_TO_JSON(GmtTaskStart, gmtTaskStart_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Target, target_);
        DARABONBA_PTR_TO_JSON(TaskResultMessage, taskResultMessage_);
        DARABONBA_PTR_TO_JSON(TaskStatus, taskStatus_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
        DARABONBA_PTR_FROM_JSON(FileHash, fileHash_);
        DARABONBA_PTR_FROM_JSON(GmtTaskFinished, gmtTaskFinished_);
        DARABONBA_PTR_FROM_JSON(GmtTaskStart, gmtTaskStart_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Target, target_);
        DARABONBA_PTR_FROM_JSON(TaskResultMessage, taskResultMessage_);
        DARABONBA_PTR_FROM_JSON(TaskStatus, taskStatus_);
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
      class TaskResultMessage : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TaskResultMessage& obj) { 
          DARABONBA_PTR_TO_JSON(FullCheckResult, fullCheckResult_);
          DARABONBA_PTR_TO_JSON(SkillCheckResult, skillCheckResult_);
        };
        friend void from_json(const Darabonba::Json& j, TaskResultMessage& obj) { 
          DARABONBA_PTR_FROM_JSON(FullCheckResult, fullCheckResult_);
          DARABONBA_PTR_FROM_JSON(SkillCheckResult, skillCheckResult_);
        };
        TaskResultMessage() = default ;
        TaskResultMessage(const TaskResultMessage &) = default ;
        TaskResultMessage(TaskResultMessage &&) = default ;
        TaskResultMessage(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TaskResultMessage() = default ;
        TaskResultMessage& operator=(const TaskResultMessage &) = default ;
        TaskResultMessage& operator=(TaskResultMessage &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class SkillCheckResult : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SkillCheckResult& obj) { 
            DARABONBA_PTR_TO_JSON(EnReportUrl, enReportUrl_);
            DARABONBA_PTR_TO_JSON(EnRiskName, enRiskName_);
            DARABONBA_PTR_TO_JSON(RiskInfo, riskInfo_);
            DARABONBA_PTR_TO_JSON(Score, score_);
            DARABONBA_PTR_TO_JSON(ZhReportUrl, zhReportUrl_);
          };
          friend void from_json(const Darabonba::Json& j, SkillCheckResult& obj) { 
            DARABONBA_PTR_FROM_JSON(EnReportUrl, enReportUrl_);
            DARABONBA_PTR_FROM_JSON(EnRiskName, enRiskName_);
            DARABONBA_PTR_FROM_JSON(RiskInfo, riskInfo_);
            DARABONBA_PTR_FROM_JSON(Score, score_);
            DARABONBA_PTR_FROM_JSON(ZhReportUrl, zhReportUrl_);
          };
          SkillCheckResult() = default ;
          SkillCheckResult(const SkillCheckResult &) = default ;
          SkillCheckResult(SkillCheckResult &&) = default ;
          SkillCheckResult(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SkillCheckResult() = default ;
          SkillCheckResult& operator=(const SkillCheckResult &) = default ;
          SkillCheckResult& operator=(SkillCheckResult &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RiskInfo : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RiskInfo& obj) { 
              DARABONBA_PTR_TO_JSON(Ext, ext_);
              DARABONBA_PTR_TO_JSON(Path, path_);
              DARABONBA_PTR_TO_JSON(ResultType, resultType_);
            };
            friend void from_json(const Darabonba::Json& j, RiskInfo& obj) { 
              DARABONBA_PTR_FROM_JSON(Ext, ext_);
              DARABONBA_PTR_FROM_JSON(Path, path_);
              DARABONBA_PTR_FROM_JSON(ResultType, resultType_);
            };
            RiskInfo() = default ;
            RiskInfo(const RiskInfo &) = default ;
            RiskInfo(RiskInfo &&) = default ;
            RiskInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RiskInfo() = default ;
            RiskInfo& operator=(const RiskInfo &) = default ;
            RiskInfo& operator=(RiskInfo &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Ext : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Ext& obj) { 
                DARABONBA_PTR_TO_JSON(Config, config_);
                DARABONBA_PTR_TO_JSON(Guardrail, guardrail_);
                DARABONBA_PTR_TO_JSON(Sensitive, sensitive_);
                DARABONBA_PTR_TO_JSON(Virus, virus_);
              };
              friend void from_json(const Darabonba::Json& j, Ext& obj) { 
                DARABONBA_PTR_FROM_JSON(Config, config_);
                DARABONBA_PTR_FROM_JSON(Guardrail, guardrail_);
                DARABONBA_PTR_FROM_JSON(Sensitive, sensitive_);
                DARABONBA_PTR_FROM_JSON(Virus, virus_);
              };
              Ext() = default ;
              Ext(const Ext &) = default ;
              Ext(Ext &&) = default ;
              Ext(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Ext() = default ;
              Ext& operator=(const Ext &) = default ;
              Ext& operator=(Ext &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Virus : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Virus& obj) { 
                  DARABONBA_PTR_TO_JSON(Ext, ext_);
                  DARABONBA_PTR_TO_JSON(Score, score_);
                  DARABONBA_PTR_TO_JSON(Type, type_);
                };
                friend void from_json(const Darabonba::Json& j, Virus& obj) { 
                  DARABONBA_PTR_FROM_JSON(Ext, ext_);
                  DARABONBA_PTR_FROM_JSON(Score, score_);
                  DARABONBA_PTR_FROM_JSON(Type, type_);
                };
                Virus() = default ;
                Virus(const Virus &) = default ;
                Virus(Virus &&) = default ;
                Virus(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Virus() = default ;
                Virus& operator=(const Virus &) = default ;
                Virus& operator=(Virus &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->ext_ == nullptr
        && this->score_ == nullptr && this->type_ == nullptr; };
                // ext Field Functions 
                bool hasExt() const { return this->ext_ != nullptr;};
                void deleteExt() { this->ext_ = nullptr;};
                inline string getExt() const { DARABONBA_PTR_GET_DEFAULT(ext_, "") };
                inline Virus& setExt(string ext) { DARABONBA_PTR_SET_VALUE(ext_, ext) };


                // score Field Functions 
                bool hasScore() const { return this->score_ != nullptr;};
                void deleteScore() { this->score_ = nullptr;};
                inline int32_t getScore() const { DARABONBA_PTR_GET_DEFAULT(score_, 0) };
                inline Virus& setScore(int32_t score) { DARABONBA_PTR_SET_VALUE(score_, score) };


                // type Field Functions 
                bool hasType() const { return this->type_ != nullptr;};
                void deleteType() { this->type_ = nullptr;};
                inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
                inline Virus& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


              protected:
                // The extended information field, which is a reserved parameter.
                shared_ptr<string> ext_ {};
                // The risk score. The maximum score is 100.
                shared_ptr<int32_t> score_ {};
                // The virus type.
                shared_ptr<string> type_ {};
              };

              class Sensitive : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Sensitive& obj) { 
                  DARABONBA_PTR_TO_JSON(Detail, detail_);
                };
                friend void from_json(const Darabonba::Json& j, Sensitive& obj) { 
                  DARABONBA_PTR_FROM_JSON(Detail, detail_);
                };
                Sensitive() = default ;
                Sensitive(const Sensitive &) = default ;
                Sensitive(Sensitive &&) = default ;
                Sensitive(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Sensitive() = default ;
                Sensitive& operator=(const Sensitive &) = default ;
                Sensitive& operator=(Sensitive &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class Detail : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const Detail& obj) { 
                    DARABONBA_PTR_TO_JSON(Desc, desc_);
                    DARABONBA_PTR_TO_JSON(Result, result_);
                  };
                  friend void from_json(const Darabonba::Json& j, Detail& obj) { 
                    DARABONBA_PTR_FROM_JSON(Desc, desc_);
                    DARABONBA_PTR_FROM_JSON(Result, result_);
                  };
                  Detail() = default ;
                  Detail(const Detail &) = default ;
                  Detail(Detail &&) = default ;
                  Detail(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~Detail() = default ;
                  Detail& operator=(const Detail &) = default ;
                  Detail& operator=(Detail &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->desc_ == nullptr
        && this->result_ == nullptr; };
                  // desc Field Functions 
                  bool hasDesc() const { return this->desc_ != nullptr;};
                  void deleteDesc() { this->desc_ = nullptr;};
                  inline string getDesc() const { DARABONBA_PTR_GET_DEFAULT(desc_, "") };
                  inline Detail& setDesc(string desc) { DARABONBA_PTR_SET_VALUE(desc_, desc) };


                  // result Field Functions 
                  bool hasResult() const { return this->result_ != nullptr;};
                  void deleteResult() { this->result_ = nullptr;};
                  inline const vector<string> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<string>) };
                  inline vector<string> getResult() { DARABONBA_PTR_GET(result_, vector<string>) };
                  inline Detail& setResult(const vector<string> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
                  inline Detail& setResult(vector<string> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


                protected:
                  // The description.
                  shared_ptr<string> desc_ {};
                  // The list of sensitive information.
                  shared_ptr<vector<string>> result_ {};
                };

                virtual bool empty() const override { return this->detail_ == nullptr; };
                // detail Field Functions 
                bool hasDetail() const { return this->detail_ != nullptr;};
                void deleteDetail() { this->detail_ = nullptr;};
                inline const vector<Sensitive::Detail> & getDetail() const { DARABONBA_PTR_GET_CONST(detail_, vector<Sensitive::Detail>) };
                inline vector<Sensitive::Detail> getDetail() { DARABONBA_PTR_GET(detail_, vector<Sensitive::Detail>) };
                inline Sensitive& setDetail(const vector<Sensitive::Detail> & detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };
                inline Sensitive& setDetail(vector<Sensitive::Detail> && detail) { DARABONBA_PTR_SET_RVALUE(detail_, detail) };


              protected:
                // The list of risk details.
                shared_ptr<vector<Sensitive::Detail>> detail_ {};
              };

              class Guardrail : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Guardrail& obj) { 
                  DARABONBA_PTR_TO_JSON(Detail, detail_);
                  DARABONBA_PTR_TO_JSON(Suggestion, suggestion_);
                };
                friend void from_json(const Darabonba::Json& j, Guardrail& obj) { 
                  DARABONBA_PTR_FROM_JSON(Detail, detail_);
                  DARABONBA_PTR_FROM_JSON(Suggestion, suggestion_);
                };
                Guardrail() = default ;
                Guardrail(const Guardrail &) = default ;
                Guardrail(Guardrail &&) = default ;
                Guardrail(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Guardrail() = default ;
                Guardrail& operator=(const Guardrail &) = default ;
                Guardrail& operator=(Guardrail &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class Detail : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const Detail& obj) { 
                    DARABONBA_PTR_TO_JSON(Level, level_);
                    DARABONBA_PTR_TO_JSON(Result, result_);
                    DARABONBA_PTR_TO_JSON(Suggestion, suggestion_);
                    DARABONBA_PTR_TO_JSON(Type, type_);
                  };
                  friend void from_json(const Darabonba::Json& j, Detail& obj) { 
                    DARABONBA_PTR_FROM_JSON(Level, level_);
                    DARABONBA_PTR_FROM_JSON(Result, result_);
                    DARABONBA_PTR_FROM_JSON(Suggestion, suggestion_);
                    DARABONBA_PTR_FROM_JSON(Type, type_);
                  };
                  Detail() = default ;
                  Detail(const Detail &) = default ;
                  Detail(Detail &&) = default ;
                  Detail(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~Detail() = default ;
                  Detail& operator=(const Detail &) = default ;
                  Detail& operator=(Detail &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  class Result : public Darabonba::Model {
                  public:
                    friend void to_json(Darabonba::Json& j, const Result& obj) { 
                      DARABONBA_PTR_TO_JSON(Confidence, confidence_);
                      DARABONBA_PTR_TO_JSON(Description, description_);
                      DARABONBA_PTR_TO_JSON(Label, label_);
                      DARABONBA_PTR_TO_JSON(Level, level_);
                    };
                    friend void from_json(const Darabonba::Json& j, Result& obj) { 
                      DARABONBA_PTR_FROM_JSON(Confidence, confidence_);
                      DARABONBA_PTR_FROM_JSON(Description, description_);
                      DARABONBA_PTR_FROM_JSON(Label, label_);
                      DARABONBA_PTR_FROM_JSON(Level, level_);
                    };
                    Result() = default ;
                    Result(const Result &) = default ;
                    Result(Result &&) = default ;
                    Result(const Darabonba::Json & obj) { from_json(obj, *this); };
                    virtual ~Result() = default ;
                    Result& operator=(const Result &) = default ;
                    Result& operator=(Result &&) = default ;
                    virtual void validate() const override {
                    };
                    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                    virtual bool empty() const override { return this->confidence_ == nullptr
        && this->description_ == nullptr && this->label_ == nullptr && this->level_ == nullptr; };
                    // confidence Field Functions 
                    bool hasConfidence() const { return this->confidence_ != nullptr;};
                    void deleteConfidence() { this->confidence_ = nullptr;};
                    inline float getConfidence() const { DARABONBA_PTR_GET_DEFAULT(confidence_, 0.0) };
                    inline Result& setConfidence(float confidence) { DARABONBA_PTR_SET_VALUE(confidence_, confidence) };


                    // description Field Functions 
                    bool hasDescription() const { return this->description_ != nullptr;};
                    void deleteDescription() { this->description_ = nullptr;};
                    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
                    inline Result& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


                    // label Field Functions 
                    bool hasLabel() const { return this->label_ != nullptr;};
                    void deleteLabel() { this->label_ = nullptr;};
                    inline string getLabel() const { DARABONBA_PTR_GET_DEFAULT(label_, "") };
                    inline Result& setLabel(string label) { DARABONBA_PTR_SET_VALUE(label_, label) };


                    // level Field Functions 
                    bool hasLevel() const { return this->level_ != nullptr;};
                    void deleteLevel() { this->level_ = nullptr;};
                    inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
                    inline Result& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


                  protected:
                    // The confidence level. Valid values: 0 to 100.
                    shared_ptr<float> confidence_ {};
                    // The result description.
                    shared_ptr<string> description_ {};
                    // The label information.
                    shared_ptr<string> label_ {};
                    // The risk level. Valid values:
                    // 
                    // - **high**: High risk.
                    // - **medium**: Medium risk.
                    // - **low**: Low risk.
                    // - **none**: No risk.
                    shared_ptr<string> level_ {};
                  };

                  virtual bool empty() const override { return this->level_ == nullptr
        && this->result_ == nullptr && this->suggestion_ == nullptr && this->type_ == nullptr; };
                  // level Field Functions 
                  bool hasLevel() const { return this->level_ != nullptr;};
                  void deleteLevel() { this->level_ = nullptr;};
                  inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
                  inline Detail& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


                  // result Field Functions 
                  bool hasResult() const { return this->result_ != nullptr;};
                  void deleteResult() { this->result_ = nullptr;};
                  inline const vector<Detail::Result> & getResult() const { DARABONBA_PTR_GET_CONST(result_, vector<Detail::Result>) };
                  inline vector<Detail::Result> getResult() { DARABONBA_PTR_GET(result_, vector<Detail::Result>) };
                  inline Detail& setResult(const vector<Detail::Result> & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
                  inline Detail& setResult(vector<Detail::Result> && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


                  // suggestion Field Functions 
                  bool hasSuggestion() const { return this->suggestion_ != nullptr;};
                  void deleteSuggestion() { this->suggestion_ = nullptr;};
                  inline string getSuggestion() const { DARABONBA_PTR_GET_DEFAULT(suggestion_, "") };
                  inline Detail& setSuggestion(string suggestion) { DARABONBA_PTR_SET_VALUE(suggestion_, suggestion) };


                  // type Field Functions 
                  bool hasType() const { return this->type_ != nullptr;};
                  void deleteType() { this->type_ = nullptr;};
                  inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
                  inline Detail& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


                protected:
                  // The risk level. Valid values:
                  // 
                  // - **high**: High risk.
                  // - **medium**: Medium risk.
                  // - **low**: Low risk.
                  // - **none**: No risk.
                  shared_ptr<string> level_ {};
                  // The list of result details.
                  shared_ptr<vector<Detail::Result>> result_ {};
                  // The handling suggestion.
                  shared_ptr<string> suggestion_ {};
                  // The risk type.
                  shared_ptr<string> type_ {};
                };

                virtual bool empty() const override { return this->detail_ == nullptr
        && this->suggestion_ == nullptr; };
                // detail Field Functions 
                bool hasDetail() const { return this->detail_ != nullptr;};
                void deleteDetail() { this->detail_ = nullptr;};
                inline const vector<Guardrail::Detail> & getDetail() const { DARABONBA_PTR_GET_CONST(detail_, vector<Guardrail::Detail>) };
                inline vector<Guardrail::Detail> getDetail() { DARABONBA_PTR_GET(detail_, vector<Guardrail::Detail>) };
                inline Guardrail& setDetail(const vector<Guardrail::Detail> & detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };
                inline Guardrail& setDetail(vector<Guardrail::Detail> && detail) { DARABONBA_PTR_SET_RVALUE(detail_, detail) };


                // suggestion Field Functions 
                bool hasSuggestion() const { return this->suggestion_ != nullptr;};
                void deleteSuggestion() { this->suggestion_ = nullptr;};
                inline string getSuggestion() const { DARABONBA_PTR_GET_DEFAULT(suggestion_, "") };
                inline Guardrail& setSuggestion(string suggestion) { DARABONBA_PTR_SET_VALUE(suggestion_, suggestion) };


              protected:
                // The list of risk details.
                shared_ptr<vector<Guardrail::Detail>> detail_ {};
                // The handling suggestion.
                shared_ptr<string> suggestion_ {};
              };

              class Config : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Config& obj) { 
                  DARABONBA_PTR_TO_JSON(Detail, detail_);
                };
                friend void from_json(const Darabonba::Json& j, Config& obj) { 
                  DARABONBA_PTR_FROM_JSON(Detail, detail_);
                };
                Config() = default ;
                Config(const Config &) = default ;
                Config(Config &&) = default ;
                Config(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Config() = default ;
                Config& operator=(const Config &) = default ;
                Config& operator=(Config &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class Detail : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const Detail& obj) { 
                    DARABONBA_PTR_TO_JSON(Content, content_);
                    DARABONBA_PTR_TO_JSON(Description, description_);
                    DARABONBA_PTR_TO_JSON(ItemName, itemName_);
                    DARABONBA_PTR_TO_JSON(Line, line_);
                  };
                  friend void from_json(const Darabonba::Json& j, Detail& obj) { 
                    DARABONBA_PTR_FROM_JSON(Content, content_);
                    DARABONBA_PTR_FROM_JSON(Description, description_);
                    DARABONBA_PTR_FROM_JSON(ItemName, itemName_);
                    DARABONBA_PTR_FROM_JSON(Line, line_);
                  };
                  Detail() = default ;
                  Detail(const Detail &) = default ;
                  Detail(Detail &&) = default ;
                  Detail(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~Detail() = default ;
                  Detail& operator=(const Detail &) = default ;
                  Detail& operator=(Detail &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->content_ == nullptr
        && this->description_ == nullptr && this->itemName_ == nullptr && this->line_ == nullptr; };
                  // content Field Functions 
                  bool hasContent() const { return this->content_ != nullptr;};
                  void deleteContent() { this->content_ = nullptr;};
                  inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
                  inline Detail& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


                  // description Field Functions 
                  bool hasDescription() const { return this->description_ != nullptr;};
                  void deleteDescription() { this->description_ = nullptr;};
                  inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
                  inline Detail& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


                  // itemName Field Functions 
                  bool hasItemName() const { return this->itemName_ != nullptr;};
                  void deleteItemName() { this->itemName_ = nullptr;};
                  inline string getItemName() const { DARABONBA_PTR_GET_DEFAULT(itemName_, "") };
                  inline Detail& setItemName(string itemName) { DARABONBA_PTR_SET_VALUE(itemName_, itemName) };


                  // line Field Functions 
                  bool hasLine() const { return this->line_ != nullptr;};
                  void deleteLine() { this->line_ = nullptr;};
                  inline string getLine() const { DARABONBA_PTR_GET_DEFAULT(line_, "") };
                  inline Detail& setLine(string line) { DARABONBA_PTR_SET_VALUE(line_, line) };


                protected:
                  // The matched content.
                  shared_ptr<string> content_ {};
                  // The description.
                  shared_ptr<string> description_ {};
                  // The name of the check item.
                  shared_ptr<string> itemName_ {};
                  // The line number of the matched content.
                  shared_ptr<string> line_ {};
                };

                virtual bool empty() const override { return this->detail_ == nullptr; };
                // detail Field Functions 
                bool hasDetail() const { return this->detail_ != nullptr;};
                void deleteDetail() { this->detail_ = nullptr;};
                inline const vector<Config::Detail> & getDetail() const { DARABONBA_PTR_GET_CONST(detail_, vector<Config::Detail>) };
                inline vector<Config::Detail> getDetail() { DARABONBA_PTR_GET(detail_, vector<Config::Detail>) };
                inline Config& setDetail(const vector<Config::Detail> & detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };
                inline Config& setDetail(vector<Config::Detail> && detail) { DARABONBA_PTR_SET_RVALUE(detail_, detail) };


              protected:
                // The list of risk details.
                shared_ptr<vector<Config::Detail>> detail_ {};
              };

              virtual bool empty() const override { return this->config_ == nullptr
        && this->guardrail_ == nullptr && this->sensitive_ == nullptr && this->virus_ == nullptr; };
              // config Field Functions 
              bool hasConfig() const { return this->config_ != nullptr;};
              void deleteConfig() { this->config_ = nullptr;};
              inline const Ext::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, Ext::Config) };
              inline Ext::Config getConfig() { DARABONBA_PTR_GET(config_, Ext::Config) };
              inline Ext& setConfig(const Ext::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
              inline Ext& setConfig(Ext::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


              // guardrail Field Functions 
              bool hasGuardrail() const { return this->guardrail_ != nullptr;};
              void deleteGuardrail() { this->guardrail_ = nullptr;};
              inline const Ext::Guardrail & getGuardrail() const { DARABONBA_PTR_GET_CONST(guardrail_, Ext::Guardrail) };
              inline Ext::Guardrail getGuardrail() { DARABONBA_PTR_GET(guardrail_, Ext::Guardrail) };
              inline Ext& setGuardrail(const Ext::Guardrail & guardrail) { DARABONBA_PTR_SET_VALUE(guardrail_, guardrail) };
              inline Ext& setGuardrail(Ext::Guardrail && guardrail) { DARABONBA_PTR_SET_RVALUE(guardrail_, guardrail) };


              // sensitive Field Functions 
              bool hasSensitive() const { return this->sensitive_ != nullptr;};
              void deleteSensitive() { this->sensitive_ = nullptr;};
              inline const Ext::Sensitive & getSensitive() const { DARABONBA_PTR_GET_CONST(sensitive_, Ext::Sensitive) };
              inline Ext::Sensitive getSensitive() { DARABONBA_PTR_GET(sensitive_, Ext::Sensitive) };
              inline Ext& setSensitive(const Ext::Sensitive & sensitive) { DARABONBA_PTR_SET_VALUE(sensitive_, sensitive) };
              inline Ext& setSensitive(Ext::Sensitive && sensitive) { DARABONBA_PTR_SET_RVALUE(sensitive_, sensitive) };


              // virus Field Functions 
              bool hasVirus() const { return this->virus_ != nullptr;};
              void deleteVirus() { this->virus_ = nullptr;};
              inline const vector<Ext::Virus> & getVirus() const { DARABONBA_PTR_GET_CONST(virus_, vector<Ext::Virus>) };
              inline vector<Ext::Virus> getVirus() { DARABONBA_PTR_GET(virus_, vector<Ext::Virus>) };
              inline Ext& setVirus(const vector<Ext::Virus> & virus) { DARABONBA_PTR_SET_VALUE(virus_, virus) };
              inline Ext& setVirus(vector<Ext::Virus> && virus) { DARABONBA_PTR_SET_RVALUE(virus_, virus) };


            protected:
              // The configuration check risk.
              shared_ptr<Ext::Config> config_ {};
              // The security guardrail detection risk.
              shared_ptr<Ext::Guardrail> guardrail_ {};
              // The sensitive information risk.
              shared_ptr<Ext::Sensitive> sensitive_ {};
              // The virus detection risk.
              shared_ptr<vector<Ext::Virus>> virus_ {};
            };

            virtual bool empty() const override { return this->ext_ == nullptr
        && this->path_ == nullptr && this->resultType_ == nullptr; };
            // ext Field Functions 
            bool hasExt() const { return this->ext_ != nullptr;};
            void deleteExt() { this->ext_ = nullptr;};
            inline const RiskInfo::Ext & getExt() const { DARABONBA_PTR_GET_CONST(ext_, RiskInfo::Ext) };
            inline RiskInfo::Ext getExt() { DARABONBA_PTR_GET(ext_, RiskInfo::Ext) };
            inline RiskInfo& setExt(const RiskInfo::Ext & ext) { DARABONBA_PTR_SET_VALUE(ext_, ext) };
            inline RiskInfo& setExt(RiskInfo::Ext && ext) { DARABONBA_PTR_SET_RVALUE(ext_, ext) };


            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline RiskInfo& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


            // resultType Field Functions 
            bool hasResultType() const { return this->resultType_ != nullptr;};
            void deleteResultType() { this->resultType_ = nullptr;};
            inline string getResultType() const { DARABONBA_PTR_GET_DEFAULT(resultType_, "") };
            inline RiskInfo& setResultType(string resultType) { DARABONBA_PTR_SET_VALUE(resultType_, resultType) };


          protected:
            // The list of file check risks.
            shared_ptr<RiskInfo::Ext> ext_ {};
            // The file path.
            shared_ptr<string> path_ {};
            // The result type of the check. Valid values:
            // - **0**: No risk.
            // - **1**: Risk detected.
            shared_ptr<string> resultType_ {};
          };

          virtual bool empty() const override { return this->enReportUrl_ == nullptr
        && this->enRiskName_ == nullptr && this->riskInfo_ == nullptr && this->score_ == nullptr && this->zhReportUrl_ == nullptr; };
          // enReportUrl Field Functions 
          bool hasEnReportUrl() const { return this->enReportUrl_ != nullptr;};
          void deleteEnReportUrl() { this->enReportUrl_ = nullptr;};
          inline string getEnReportUrl() const { DARABONBA_PTR_GET_DEFAULT(enReportUrl_, "") };
          inline SkillCheckResult& setEnReportUrl(string enReportUrl) { DARABONBA_PTR_SET_VALUE(enReportUrl_, enReportUrl) };


          // enRiskName Field Functions 
          bool hasEnRiskName() const { return this->enRiskName_ != nullptr;};
          void deleteEnRiskName() { this->enRiskName_ = nullptr;};
          inline string getEnRiskName() const { DARABONBA_PTR_GET_DEFAULT(enRiskName_, "") };
          inline SkillCheckResult& setEnRiskName(string enRiskName) { DARABONBA_PTR_SET_VALUE(enRiskName_, enRiskName) };


          // riskInfo Field Functions 
          bool hasRiskInfo() const { return this->riskInfo_ != nullptr;};
          void deleteRiskInfo() { this->riskInfo_ = nullptr;};
          inline const vector<SkillCheckResult::RiskInfo> & getRiskInfo() const { DARABONBA_PTR_GET_CONST(riskInfo_, vector<SkillCheckResult::RiskInfo>) };
          inline vector<SkillCheckResult::RiskInfo> getRiskInfo() { DARABONBA_PTR_GET(riskInfo_, vector<SkillCheckResult::RiskInfo>) };
          inline SkillCheckResult& setRiskInfo(const vector<SkillCheckResult::RiskInfo> & riskInfo) { DARABONBA_PTR_SET_VALUE(riskInfo_, riskInfo) };
          inline SkillCheckResult& setRiskInfo(vector<SkillCheckResult::RiskInfo> && riskInfo) { DARABONBA_PTR_SET_RVALUE(riskInfo_, riskInfo) };


          // score Field Functions 
          bool hasScore() const { return this->score_ != nullptr;};
          void deleteScore() { this->score_ = nullptr;};
          inline int32_t getScore() const { DARABONBA_PTR_GET_DEFAULT(score_, 0) };
          inline SkillCheckResult& setScore(int32_t score) { DARABONBA_PTR_SET_VALUE(score_, score) };


          // zhReportUrl Field Functions 
          bool hasZhReportUrl() const { return this->zhReportUrl_ != nullptr;};
          void deleteZhReportUrl() { this->zhReportUrl_ = nullptr;};
          inline string getZhReportUrl() const { DARABONBA_PTR_GET_DEFAULT(zhReportUrl_, "") };
          inline SkillCheckResult& setZhReportUrl(string zhReportUrl) { DARABONBA_PTR_SET_VALUE(zhReportUrl_, zhReportUrl) };


        protected:
          // The temporary download URL for the English report of the Skill package.
          shared_ptr<string> enReportUrl_ {};
          // The English risk name of the Skill package.
          shared_ptr<string> enRiskName_ {};
          // The file check risk information.
          shared_ptr<vector<SkillCheckResult::RiskInfo>> riskInfo_ {};
          // The check score of the Skill package.
          shared_ptr<int32_t> score_ {};
          // The temporary download URL for the Chinese report of the Skill package.
          shared_ptr<string> zhReportUrl_ {};
        };

        class FullCheckResult : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const FullCheckResult& obj) { 
            DARABONBA_PTR_TO_JSON(AssetScan, assetScan_);
            DARABONBA_PTR_TO_JSON(HealthCheck, healthCheck_);
            DARABONBA_PTR_TO_JSON(McpCheck, mcpCheck_);
            DARABONBA_PTR_TO_JSON(MemoryCheck, memoryCheck_);
            DARABONBA_PTR_TO_JSON(SessionCheck, sessionCheck_);
            DARABONBA_PTR_TO_JSON(SkillCheck, skillCheck_);
            DARABONBA_PTR_TO_JSON(VulScan, vulScan_);
          };
          friend void from_json(const Darabonba::Json& j, FullCheckResult& obj) { 
            DARABONBA_PTR_FROM_JSON(AssetScan, assetScan_);
            DARABONBA_PTR_FROM_JSON(HealthCheck, healthCheck_);
            DARABONBA_PTR_FROM_JSON(McpCheck, mcpCheck_);
            DARABONBA_PTR_FROM_JSON(MemoryCheck, memoryCheck_);
            DARABONBA_PTR_FROM_JSON(SessionCheck, sessionCheck_);
            DARABONBA_PTR_FROM_JSON(SkillCheck, skillCheck_);
            DARABONBA_PTR_FROM_JSON(VulScan, vulScan_);
          };
          FullCheckResult() = default ;
          FullCheckResult(const FullCheckResult &) = default ;
          FullCheckResult(FullCheckResult &&) = default ;
          FullCheckResult(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~FullCheckResult() = default ;
          FullCheckResult& operator=(const FullCheckResult &) = default ;
          FullCheckResult& operator=(FullCheckResult &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class VulScan : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const VulScan& obj) { 
              DARABONBA_PTR_TO_JSON(Message, message_);
              DARABONBA_PTR_TO_JSON(Percent, percent_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
            };
            friend void from_json(const Darabonba::Json& j, VulScan& obj) { 
              DARABONBA_PTR_FROM_JSON(Message, message_);
              DARABONBA_PTR_FROM_JSON(Percent, percent_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
            };
            VulScan() = default ;
            VulScan(const VulScan &) = default ;
            VulScan(VulScan &&) = default ;
            VulScan(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~VulScan() = default ;
            VulScan& operator=(const VulScan &) = default ;
            VulScan& operator=(VulScan &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->message_ == nullptr
        && this->percent_ == nullptr && this->status_ == nullptr && this->strategyId_ == nullptr; };
            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline VulScan& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // percent Field Functions 
            bool hasPercent() const { return this->percent_ != nullptr;};
            void deletePercent() { this->percent_ = nullptr;};
            inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
            inline VulScan& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline VulScan& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // strategyId Field Functions 
            bool hasStrategyId() const { return this->strategyId_ != nullptr;};
            void deleteStrategyId() { this->strategyId_ = nullptr;};
            inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
            inline VulScan& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


          protected:
            // The result description of the check item, such as the cause of failure, the cause of skipping, or the delivered policy ID.
            shared_ptr<string> message_ {};
            // The progress percentage of the check item. Valid values: 0 to 100. This field is not used in the current version.
            shared_ptr<int32_t> percent_ {};
            // The status of the check item. Valid values: init, running, success, failed, timeout, and skipped.
            shared_ptr<string> status_ {};
            // The policy ID corresponding to the check item. This field is used only by the health check item.
            shared_ptr<int64_t> strategyId_ {};
          };

          class SkillCheck : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const SkillCheck& obj) { 
              DARABONBA_PTR_TO_JSON(Message, message_);
              DARABONBA_PTR_TO_JSON(Percent, percent_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
            };
            friend void from_json(const Darabonba::Json& j, SkillCheck& obj) { 
              DARABONBA_PTR_FROM_JSON(Message, message_);
              DARABONBA_PTR_FROM_JSON(Percent, percent_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
            };
            SkillCheck() = default ;
            SkillCheck(const SkillCheck &) = default ;
            SkillCheck(SkillCheck &&) = default ;
            SkillCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~SkillCheck() = default ;
            SkillCheck& operator=(const SkillCheck &) = default ;
            SkillCheck& operator=(SkillCheck &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->message_ == nullptr
        && this->percent_ == nullptr && this->status_ == nullptr && this->strategyId_ == nullptr; };
            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline SkillCheck& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // percent Field Functions 
            bool hasPercent() const { return this->percent_ != nullptr;};
            void deletePercent() { this->percent_ = nullptr;};
            inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
            inline SkillCheck& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline SkillCheck& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // strategyId Field Functions 
            bool hasStrategyId() const { return this->strategyId_ != nullptr;};
            void deleteStrategyId() { this->strategyId_ = nullptr;};
            inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
            inline SkillCheck& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


          protected:
            // The result description of the check item, such as the cause of failure, the cause of skipping, or the delivered policy ID.
            shared_ptr<string> message_ {};
            // The progress percentage of the check item. Valid values: 0 to 100. This field is not used in the current version.
            shared_ptr<int32_t> percent_ {};
            // The status of the check item. Valid values: init, running, success, failed, timeout, and skipped.
            shared_ptr<string> status_ {};
            // The policy ID corresponding to the check item. This field is used only by the health check item.
            shared_ptr<int64_t> strategyId_ {};
          };

          class SessionCheck : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const SessionCheck& obj) { 
              DARABONBA_PTR_TO_JSON(Message, message_);
              DARABONBA_PTR_TO_JSON(Percent, percent_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
            };
            friend void from_json(const Darabonba::Json& j, SessionCheck& obj) { 
              DARABONBA_PTR_FROM_JSON(Message, message_);
              DARABONBA_PTR_FROM_JSON(Percent, percent_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
            };
            SessionCheck() = default ;
            SessionCheck(const SessionCheck &) = default ;
            SessionCheck(SessionCheck &&) = default ;
            SessionCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~SessionCheck() = default ;
            SessionCheck& operator=(const SessionCheck &) = default ;
            SessionCheck& operator=(SessionCheck &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->message_ == nullptr
        && this->percent_ == nullptr && this->status_ == nullptr && this->strategyId_ == nullptr; };
            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline SessionCheck& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // percent Field Functions 
            bool hasPercent() const { return this->percent_ != nullptr;};
            void deletePercent() { this->percent_ = nullptr;};
            inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
            inline SessionCheck& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline SessionCheck& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // strategyId Field Functions 
            bool hasStrategyId() const { return this->strategyId_ != nullptr;};
            void deleteStrategyId() { this->strategyId_ = nullptr;};
            inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
            inline SessionCheck& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


          protected:
            // The result description of the check item, such as the cause of failure, the cause of skipping, or the delivered policy ID.
            shared_ptr<string> message_ {};
            // The progress percentage of the check item. Valid values: 0 to 100. This field is not used in the current version.
            shared_ptr<int32_t> percent_ {};
            // The status of the check item. Valid values: init, running, success, failed, timeout, and skipped.
            shared_ptr<string> status_ {};
            // The policy ID corresponding to the check item. This field is used only by the health check item.
            shared_ptr<int64_t> strategyId_ {};
          };

          class MemoryCheck : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const MemoryCheck& obj) { 
              DARABONBA_PTR_TO_JSON(Message, message_);
              DARABONBA_PTR_TO_JSON(Percent, percent_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
            };
            friend void from_json(const Darabonba::Json& j, MemoryCheck& obj) { 
              DARABONBA_PTR_FROM_JSON(Message, message_);
              DARABONBA_PTR_FROM_JSON(Percent, percent_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
            };
            MemoryCheck() = default ;
            MemoryCheck(const MemoryCheck &) = default ;
            MemoryCheck(MemoryCheck &&) = default ;
            MemoryCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~MemoryCheck() = default ;
            MemoryCheck& operator=(const MemoryCheck &) = default ;
            MemoryCheck& operator=(MemoryCheck &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->message_ == nullptr
        && this->percent_ == nullptr && this->status_ == nullptr && this->strategyId_ == nullptr; };
            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline MemoryCheck& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // percent Field Functions 
            bool hasPercent() const { return this->percent_ != nullptr;};
            void deletePercent() { this->percent_ = nullptr;};
            inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
            inline MemoryCheck& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline MemoryCheck& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // strategyId Field Functions 
            bool hasStrategyId() const { return this->strategyId_ != nullptr;};
            void deleteStrategyId() { this->strategyId_ = nullptr;};
            inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
            inline MemoryCheck& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


          protected:
            // The result description of the check item, such as the cause of failure, the cause of skipping, or the delivered policy ID.
            shared_ptr<string> message_ {};
            // The progress percentage of the check item. Valid values: 0 to 100. This field is not used in the current version.
            shared_ptr<int32_t> percent_ {};
            // The status of the check item. Valid values: init, running, success, failed, timeout, and skipped.
            shared_ptr<string> status_ {};
            // The policy ID corresponding to the check item. This field is used only by the health check item.
            shared_ptr<int64_t> strategyId_ {};
          };

          class McpCheck : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const McpCheck& obj) { 
              DARABONBA_PTR_TO_JSON(Message, message_);
              DARABONBA_PTR_TO_JSON(Percent, percent_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
            };
            friend void from_json(const Darabonba::Json& j, McpCheck& obj) { 
              DARABONBA_PTR_FROM_JSON(Message, message_);
              DARABONBA_PTR_FROM_JSON(Percent, percent_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
            };
            McpCheck() = default ;
            McpCheck(const McpCheck &) = default ;
            McpCheck(McpCheck &&) = default ;
            McpCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~McpCheck() = default ;
            McpCheck& operator=(const McpCheck &) = default ;
            McpCheck& operator=(McpCheck &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->message_ == nullptr
        && this->percent_ == nullptr && this->status_ == nullptr && this->strategyId_ == nullptr; };
            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline McpCheck& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // percent Field Functions 
            bool hasPercent() const { return this->percent_ != nullptr;};
            void deletePercent() { this->percent_ = nullptr;};
            inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
            inline McpCheck& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline McpCheck& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // strategyId Field Functions 
            bool hasStrategyId() const { return this->strategyId_ != nullptr;};
            void deleteStrategyId() { this->strategyId_ = nullptr;};
            inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
            inline McpCheck& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


          protected:
            // The result description of the check item, such as the cause of failure, the cause of skipping, or the delivered policy ID.
            shared_ptr<string> message_ {};
            // The progress percentage of the check item. Valid values: 0 to 100. This field is not used in the current version.
            shared_ptr<int32_t> percent_ {};
            // The status of the check item. Valid values: init, running, success, failed, timeout, and skipped.
            shared_ptr<string> status_ {};
            // The policy ID corresponding to the check item. This field is used only by the health check item.
            shared_ptr<int64_t> strategyId_ {};
          };

          class HealthCheck : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const HealthCheck& obj) { 
              DARABONBA_PTR_TO_JSON(Message, message_);
              DARABONBA_PTR_TO_JSON(Percent, percent_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
            };
            friend void from_json(const Darabonba::Json& j, HealthCheck& obj) { 
              DARABONBA_PTR_FROM_JSON(Message, message_);
              DARABONBA_PTR_FROM_JSON(Percent, percent_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
            };
            HealthCheck() = default ;
            HealthCheck(const HealthCheck &) = default ;
            HealthCheck(HealthCheck &&) = default ;
            HealthCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~HealthCheck() = default ;
            HealthCheck& operator=(const HealthCheck &) = default ;
            HealthCheck& operator=(HealthCheck &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->message_ == nullptr
        && this->percent_ == nullptr && this->status_ == nullptr && this->strategyId_ == nullptr; };
            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline HealthCheck& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // percent Field Functions 
            bool hasPercent() const { return this->percent_ != nullptr;};
            void deletePercent() { this->percent_ = nullptr;};
            inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
            inline HealthCheck& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline HealthCheck& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // strategyId Field Functions 
            bool hasStrategyId() const { return this->strategyId_ != nullptr;};
            void deleteStrategyId() { this->strategyId_ = nullptr;};
            inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
            inline HealthCheck& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


          protected:
            // The result description of the check item, such as the cause of failure, the cause of skipping, or the delivered policy ID.
            shared_ptr<string> message_ {};
            // The progress percentage of the check item. Valid values: 0 to 100. This field is not used in the current version.
            shared_ptr<int32_t> percent_ {};
            // The status of the check item. Valid values: init, running, success, failed, timeout, and skipped.
            shared_ptr<string> status_ {};
            // The policy ID corresponding to the check item. This field is used only by the health check item.
            shared_ptr<int64_t> strategyId_ {};
          };

          class AssetScan : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const AssetScan& obj) { 
              DARABONBA_PTR_TO_JSON(Message, message_);
              DARABONBA_PTR_TO_JSON(Percent, percent_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(StrategyId, strategyId_);
            };
            friend void from_json(const Darabonba::Json& j, AssetScan& obj) { 
              DARABONBA_PTR_FROM_JSON(Message, message_);
              DARABONBA_PTR_FROM_JSON(Percent, percent_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(StrategyId, strategyId_);
            };
            AssetScan() = default ;
            AssetScan(const AssetScan &) = default ;
            AssetScan(AssetScan &&) = default ;
            AssetScan(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~AssetScan() = default ;
            AssetScan& operator=(const AssetScan &) = default ;
            AssetScan& operator=(AssetScan &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->message_ == nullptr
        && this->percent_ == nullptr && this->status_ == nullptr && this->strategyId_ == nullptr; };
            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline AssetScan& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // percent Field Functions 
            bool hasPercent() const { return this->percent_ != nullptr;};
            void deletePercent() { this->percent_ = nullptr;};
            inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
            inline AssetScan& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline AssetScan& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // strategyId Field Functions 
            bool hasStrategyId() const { return this->strategyId_ != nullptr;};
            void deleteStrategyId() { this->strategyId_ = nullptr;};
            inline int64_t getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, 0L) };
            inline AssetScan& setStrategyId(int64_t strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


          protected:
            // The result description of the check item, such as the cause of failure, the cause of skipping, or the delivered policy ID.
            shared_ptr<string> message_ {};
            // The progress percentage of the check item. Valid values: 0 to 100. This field is not used in the current version.
            shared_ptr<int32_t> percent_ {};
            // The status of the check item. Valid values: init, running, success, failed, timeout, and skipped.
            shared_ptr<string> status_ {};
            // The policy ID corresponding to the check item. This field is used only by the health check item.
            shared_ptr<int64_t> strategyId_ {};
          };

          virtual bool empty() const override { return this->assetScan_ == nullptr
        && this->healthCheck_ == nullptr && this->mcpCheck_ == nullptr && this->memoryCheck_ == nullptr && this->sessionCheck_ == nullptr && this->skillCheck_ == nullptr
        && this->vulScan_ == nullptr; };
          // assetScan Field Functions 
          bool hasAssetScan() const { return this->assetScan_ != nullptr;};
          void deleteAssetScan() { this->assetScan_ = nullptr;};
          inline const FullCheckResult::AssetScan & getAssetScan() const { DARABONBA_PTR_GET_CONST(assetScan_, FullCheckResult::AssetScan) };
          inline FullCheckResult::AssetScan getAssetScan() { DARABONBA_PTR_GET(assetScan_, FullCheckResult::AssetScan) };
          inline FullCheckResult& setAssetScan(const FullCheckResult::AssetScan & assetScan) { DARABONBA_PTR_SET_VALUE(assetScan_, assetScan) };
          inline FullCheckResult& setAssetScan(FullCheckResult::AssetScan && assetScan) { DARABONBA_PTR_SET_RVALUE(assetScan_, assetScan) };


          // healthCheck Field Functions 
          bool hasHealthCheck() const { return this->healthCheck_ != nullptr;};
          void deleteHealthCheck() { this->healthCheck_ = nullptr;};
          inline const FullCheckResult::HealthCheck & getHealthCheck() const { DARABONBA_PTR_GET_CONST(healthCheck_, FullCheckResult::HealthCheck) };
          inline FullCheckResult::HealthCheck getHealthCheck() { DARABONBA_PTR_GET(healthCheck_, FullCheckResult::HealthCheck) };
          inline FullCheckResult& setHealthCheck(const FullCheckResult::HealthCheck & healthCheck) { DARABONBA_PTR_SET_VALUE(healthCheck_, healthCheck) };
          inline FullCheckResult& setHealthCheck(FullCheckResult::HealthCheck && healthCheck) { DARABONBA_PTR_SET_RVALUE(healthCheck_, healthCheck) };


          // mcpCheck Field Functions 
          bool hasMcpCheck() const { return this->mcpCheck_ != nullptr;};
          void deleteMcpCheck() { this->mcpCheck_ = nullptr;};
          inline const FullCheckResult::McpCheck & getMcpCheck() const { DARABONBA_PTR_GET_CONST(mcpCheck_, FullCheckResult::McpCheck) };
          inline FullCheckResult::McpCheck getMcpCheck() { DARABONBA_PTR_GET(mcpCheck_, FullCheckResult::McpCheck) };
          inline FullCheckResult& setMcpCheck(const FullCheckResult::McpCheck & mcpCheck) { DARABONBA_PTR_SET_VALUE(mcpCheck_, mcpCheck) };
          inline FullCheckResult& setMcpCheck(FullCheckResult::McpCheck && mcpCheck) { DARABONBA_PTR_SET_RVALUE(mcpCheck_, mcpCheck) };


          // memoryCheck Field Functions 
          bool hasMemoryCheck() const { return this->memoryCheck_ != nullptr;};
          void deleteMemoryCheck() { this->memoryCheck_ = nullptr;};
          inline const FullCheckResult::MemoryCheck & getMemoryCheck() const { DARABONBA_PTR_GET_CONST(memoryCheck_, FullCheckResult::MemoryCheck) };
          inline FullCheckResult::MemoryCheck getMemoryCheck() { DARABONBA_PTR_GET(memoryCheck_, FullCheckResult::MemoryCheck) };
          inline FullCheckResult& setMemoryCheck(const FullCheckResult::MemoryCheck & memoryCheck) { DARABONBA_PTR_SET_VALUE(memoryCheck_, memoryCheck) };
          inline FullCheckResult& setMemoryCheck(FullCheckResult::MemoryCheck && memoryCheck) { DARABONBA_PTR_SET_RVALUE(memoryCheck_, memoryCheck) };


          // sessionCheck Field Functions 
          bool hasSessionCheck() const { return this->sessionCheck_ != nullptr;};
          void deleteSessionCheck() { this->sessionCheck_ = nullptr;};
          inline const FullCheckResult::SessionCheck & getSessionCheck() const { DARABONBA_PTR_GET_CONST(sessionCheck_, FullCheckResult::SessionCheck) };
          inline FullCheckResult::SessionCheck getSessionCheck() { DARABONBA_PTR_GET(sessionCheck_, FullCheckResult::SessionCheck) };
          inline FullCheckResult& setSessionCheck(const FullCheckResult::SessionCheck & sessionCheck) { DARABONBA_PTR_SET_VALUE(sessionCheck_, sessionCheck) };
          inline FullCheckResult& setSessionCheck(FullCheckResult::SessionCheck && sessionCheck) { DARABONBA_PTR_SET_RVALUE(sessionCheck_, sessionCheck) };


          // skillCheck Field Functions 
          bool hasSkillCheck() const { return this->skillCheck_ != nullptr;};
          void deleteSkillCheck() { this->skillCheck_ = nullptr;};
          inline const FullCheckResult::SkillCheck & getSkillCheck() const { DARABONBA_PTR_GET_CONST(skillCheck_, FullCheckResult::SkillCheck) };
          inline FullCheckResult::SkillCheck getSkillCheck() { DARABONBA_PTR_GET(skillCheck_, FullCheckResult::SkillCheck) };
          inline FullCheckResult& setSkillCheck(const FullCheckResult::SkillCheck & skillCheck) { DARABONBA_PTR_SET_VALUE(skillCheck_, skillCheck) };
          inline FullCheckResult& setSkillCheck(FullCheckResult::SkillCheck && skillCheck) { DARABONBA_PTR_SET_RVALUE(skillCheck_, skillCheck) };


          // vulScan Field Functions 
          bool hasVulScan() const { return this->vulScan_ != nullptr;};
          void deleteVulScan() { this->vulScan_ = nullptr;};
          inline const FullCheckResult::VulScan & getVulScan() const { DARABONBA_PTR_GET_CONST(vulScan_, FullCheckResult::VulScan) };
          inline FullCheckResult::VulScan getVulScan() { DARABONBA_PTR_GET(vulScan_, FullCheckResult::VulScan) };
          inline FullCheckResult& setVulScan(const FullCheckResult::VulScan & vulScan) { DARABONBA_PTR_SET_VALUE(vulScan_, vulScan) };
          inline FullCheckResult& setVulScan(FullCheckResult::VulScan && vulScan) { DARABONBA_PTR_SET_RVALUE(vulScan_, vulScan) };


        protected:
          // The result of the asset scanning check item.
          shared_ptr<FullCheckResult::AssetScan> assetScan_ {};
          // The result of the health check item.
          shared_ptr<FullCheckResult::HealthCheck> healthCheck_ {};
          // The result of the MCP detection check item. If the detector is not integrated, the result defaults to success.
          shared_ptr<FullCheckResult::McpCheck> mcpCheck_ {};
          // The result of the memory check item. If the detector is not connected, the result defaults to success.
          shared_ptr<FullCheckResult::MemoryCheck> memoryCheck_ {};
          // The result of the session check item. If the detector is not connected, the result defaults to success.
          shared_ptr<FullCheckResult::SessionCheck> sessionCheck_ {};
          // The result of the Skill file check item.
          shared_ptr<FullCheckResult::SkillCheck> skillCheck_ {};
          // The result of the vulnerability scanning check item.
          shared_ptr<FullCheckResult::VulScan> vulScan_ {};
        };

        virtual bool empty() const override { return this->fullCheckResult_ == nullptr
        && this->skillCheckResult_ == nullptr; };
        // fullCheckResult Field Functions 
        bool hasFullCheckResult() const { return this->fullCheckResult_ != nullptr;};
        void deleteFullCheckResult() { this->fullCheckResult_ = nullptr;};
        inline const TaskResultMessage::FullCheckResult & getFullCheckResult() const { DARABONBA_PTR_GET_CONST(fullCheckResult_, TaskResultMessage::FullCheckResult) };
        inline TaskResultMessage::FullCheckResult getFullCheckResult() { DARABONBA_PTR_GET(fullCheckResult_, TaskResultMessage::FullCheckResult) };
        inline TaskResultMessage& setFullCheckResult(const TaskResultMessage::FullCheckResult & fullCheckResult) { DARABONBA_PTR_SET_VALUE(fullCheckResult_, fullCheckResult) };
        inline TaskResultMessage& setFullCheckResult(TaskResultMessage::FullCheckResult && fullCheckResult) { DARABONBA_PTR_SET_RVALUE(fullCheckResult_, fullCheckResult) };


        // skillCheckResult Field Functions 
        bool hasSkillCheckResult() const { return this->skillCheckResult_ != nullptr;};
        void deleteSkillCheckResult() { this->skillCheckResult_ = nullptr;};
        inline const TaskResultMessage::SkillCheckResult & getSkillCheckResult() const { DARABONBA_PTR_GET_CONST(skillCheckResult_, TaskResultMessage::SkillCheckResult) };
        inline TaskResultMessage::SkillCheckResult getSkillCheckResult() { DARABONBA_PTR_GET(skillCheckResult_, TaskResultMessage::SkillCheckResult) };
        inline TaskResultMessage& setSkillCheckResult(const TaskResultMessage::SkillCheckResult & skillCheckResult) { DARABONBA_PTR_SET_VALUE(skillCheckResult_, skillCheckResult) };
        inline TaskResultMessage& setSkillCheckResult(TaskResultMessage::SkillCheckResult && skillCheckResult) { DARABONBA_PTR_SET_RVALUE(skillCheckResult_, skillCheckResult) };


      protected:
        // The check result of the full check task, which provides the status and description for each check item.
        shared_ptr<TaskResultMessage::FullCheckResult> fullCheckResult_ {};
        // The Skill check task result.
        shared_ptr<TaskResultMessage::SkillCheckResult> skillCheckResult_ {};
      };

      virtual bool empty() const override { return this->agentName_ == nullptr
        && this->fileHash_ == nullptr && this->gmtTaskFinished_ == nullptr && this->gmtTaskStart_ == nullptr && this->id_ == nullptr && this->target_ == nullptr
        && this->taskResultMessage_ == nullptr && this->taskStatus_ == nullptr; };
      // agentName Field Functions 
      bool hasAgentName() const { return this->agentName_ != nullptr;};
      void deleteAgentName() { this->agentName_ = nullptr;};
      inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
      inline Data& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


      // fileHash Field Functions 
      bool hasFileHash() const { return this->fileHash_ != nullptr;};
      void deleteFileHash() { this->fileHash_ = nullptr;};
      inline string getFileHash() const { DARABONBA_PTR_GET_DEFAULT(fileHash_, "") };
      inline Data& setFileHash(string fileHash) { DARABONBA_PTR_SET_VALUE(fileHash_, fileHash) };


      // gmtTaskFinished Field Functions 
      bool hasGmtTaskFinished() const { return this->gmtTaskFinished_ != nullptr;};
      void deleteGmtTaskFinished() { this->gmtTaskFinished_ = nullptr;};
      inline int64_t getGmtTaskFinished() const { DARABONBA_PTR_GET_DEFAULT(gmtTaskFinished_, 0L) };
      inline Data& setGmtTaskFinished(int64_t gmtTaskFinished) { DARABONBA_PTR_SET_VALUE(gmtTaskFinished_, gmtTaskFinished) };


      // gmtTaskStart Field Functions 
      bool hasGmtTaskStart() const { return this->gmtTaskStart_ != nullptr;};
      void deleteGmtTaskStart() { this->gmtTaskStart_ = nullptr;};
      inline int64_t getGmtTaskStart() const { DARABONBA_PTR_GET_DEFAULT(gmtTaskStart_, 0L) };
      inline Data& setGmtTaskStart(int64_t gmtTaskStart) { DARABONBA_PTR_SET_VALUE(gmtTaskStart_, gmtTaskStart) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Data& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // target Field Functions 
      bool hasTarget() const { return this->target_ != nullptr;};
      void deleteTarget() { this->target_ = nullptr;};
      inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
      inline Data& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


      // taskResultMessage Field Functions 
      bool hasTaskResultMessage() const { return this->taskResultMessage_ != nullptr;};
      void deleteTaskResultMessage() { this->taskResultMessage_ = nullptr;};
      inline const Data::TaskResultMessage & getTaskResultMessage() const { DARABONBA_PTR_GET_CONST(taskResultMessage_, Data::TaskResultMessage) };
      inline Data::TaskResultMessage getTaskResultMessage() { DARABONBA_PTR_GET(taskResultMessage_, Data::TaskResultMessage) };
      inline Data& setTaskResultMessage(const Data::TaskResultMessage & taskResultMessage) { DARABONBA_PTR_SET_VALUE(taskResultMessage_, taskResultMessage) };
      inline Data& setTaskResultMessage(Data::TaskResultMessage && taskResultMessage) { DARABONBA_PTR_SET_RVALUE(taskResultMessage_, taskResultMessage) };


      // taskStatus Field Functions 
      bool hasTaskStatus() const { return this->taskStatus_ != nullptr;};
      void deleteTaskStatus() { this->taskStatus_ = nullptr;};
      inline string getTaskStatus() const { DARABONBA_PTR_GET_DEFAULT(taskStatus_, "") };
      inline Data& setTaskStatus(string taskStatus) { DARABONBA_PTR_SET_VALUE(taskStatus_, taskStatus) };


    protected:
      // The display name of the agent. It is parsed from the application information based on the subtask target. This field is empty if the application record is missing.
      shared_ptr<string> agentName_ {};
      // The hash value of the uploaded file.
      shared_ptr<string> fileHash_ {};
      // The timestamp in milliseconds when the subtask finishes. This field is empty if the subtask has not finished.
      shared_ptr<int64_t> gmtTaskFinished_ {};
      // The timestamp in milliseconds when the subtask starts. This field is empty if the subtask has not started.
      shared_ptr<int64_t> gmtTaskStart_ {};
      // The task ID.
      shared_ptr<int64_t> id_ {};
      // The detection target.
      shared_ptr<string> target_ {};
      // The task result message.
      shared_ptr<Data::TaskResultMessage> taskResultMessage_ {};
      // The task status.
      shared_ptr<string> taskStatus_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListSubTasksResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListSubTasksResponseBody::Data>) };
    inline vector<ListSubTasksResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListSubTasksResponseBody::Data>) };
    inline ListSubTasksResponseBody& setData(const vector<ListSubTasksResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListSubTasksResponseBody& setData(vector<ListSubTasksResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListSubTasksResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListSubTasksResponseBody::PageInfo) };
    inline ListSubTasksResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListSubTasksResponseBody::PageInfo) };
    inline ListSubTasksResponseBody& setPageInfo(const ListSubTasksResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListSubTasksResponseBody& setPageInfo(ListSubTasksResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSubTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of task results.
    shared_ptr<vector<ListSubTasksResponseBody::Data>> data_ {};
    // The pagination information.
    shared_ptr<ListSubTasksResponseBody::PageInfo> pageInfo_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AISC20260101
#endif
