// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETADDONMETRICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETADDONMETRICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetAddonMetricsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAddonMetricsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(groups, groups_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAddonMetricsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(groups, groups_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetAddonMetricsResponseBody() = default ;
    GetAddonMetricsResponseBody(const GetAddonMetricsResponseBody &) = default ;
    GetAddonMetricsResponseBody(GetAddonMetricsResponseBody &&) = default ;
    GetAddonMetricsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAddonMetricsResponseBody() = default ;
    GetAddonMetricsResponseBody& operator=(const GetAddonMetricsResponseBody &) = default ;
    GetAddonMetricsResponseBody& operator=(GetAddonMetricsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Groups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Groups& obj) { 
        DARABONBA_PTR_TO_JSON(group, group_);
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(metrics, metrics_);
      };
      friend void from_json(const Darabonba::Json& j, Groups& obj) { 
        DARABONBA_PTR_FROM_JSON(group, group_);
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(metrics, metrics_);
      };
      Groups() = default ;
      Groups(const Groups &) = default ;
      Groups(Groups &&) = default ;
      Groups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Groups() = default ;
      Groups& operator=(const Groups &) = default ;
      Groups& operator=(Groups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Metrics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Metrics& obj) { 
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(labels, labels_);
          DARABONBA_PTR_TO_JSON(metric, metric_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(unit, unit_);
        };
        friend void from_json(const Darabonba::Json& j, Metrics& obj) { 
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(labels, labels_);
          DARABONBA_PTR_FROM_JSON(metric, metric_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(unit, unit_);
        };
        Metrics() = default ;
        Metrics(const Metrics &) = default ;
        Metrics(Metrics &&) = default ;
        Metrics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Metrics() = default ;
        Metrics& operator=(const Metrics &) = default ;
        Metrics& operator=(Metrics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Labels : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Labels& obj) { 
            DARABONBA_PTR_TO_JSON(description, description_);
            DARABONBA_PTR_TO_JSON(key, key_);
            DARABONBA_PTR_TO_JSON(source, source_);
          };
          friend void from_json(const Darabonba::Json& j, Labels& obj) { 
            DARABONBA_PTR_FROM_JSON(description, description_);
            DARABONBA_PTR_FROM_JSON(key, key_);
            DARABONBA_PTR_FROM_JSON(source, source_);
          };
          Labels() = default ;
          Labels(const Labels &) = default ;
          Labels(Labels &&) = default ;
          Labels(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Labels() = default ;
          Labels& operator=(const Labels &) = default ;
          Labels& operator=(Labels &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->description_ == nullptr
        && this->key_ == nullptr && this->source_ == nullptr; };
          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Labels& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // key Field Functions 
          bool hasKey() const { return this->key_ != nullptr;};
          void deleteKey() { this->key_ = nullptr;};
          inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
          inline Labels& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


          // source Field Functions 
          bool hasSource() const { return this->source_ != nullptr;};
          void deleteSource() { this->source_ = nullptr;};
          inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
          inline Labels& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


        protected:
          // The description.
          shared_ptr<string> description_ {};
          // The key of the metric label.
          shared_ptr<string> key_ {};
          // The business source.
          shared_ptr<string> source_ {};
        };

        virtual bool empty() const override { return this->description_ == nullptr
        && this->labels_ == nullptr && this->metric_ == nullptr && this->type_ == nullptr && this->unit_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Metrics& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // labels Field Functions 
        bool hasLabels() const { return this->labels_ != nullptr;};
        void deleteLabels() { this->labels_ = nullptr;};
        inline const vector<Metrics::Labels> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<Metrics::Labels>) };
        inline vector<Metrics::Labels> getLabels() { DARABONBA_PTR_GET(labels_, vector<Metrics::Labels>) };
        inline Metrics& setLabels(const vector<Metrics::Labels> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
        inline Metrics& setLabels(vector<Metrics::Labels> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


        // metric Field Functions 
        bool hasMetric() const { return this->metric_ != nullptr;};
        void deleteMetric() { this->metric_ = nullptr;};
        inline string getMetric() const { DARABONBA_PTR_GET_DEFAULT(metric_, "") };
        inline Metrics& setMetric(string metric) { DARABONBA_PTR_SET_VALUE(metric_, metric) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Metrics& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // unit Field Functions 
        bool hasUnit() const { return this->unit_ != nullptr;};
        void deleteUnit() { this->unit_ = nullptr;};
        inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
        inline Metrics& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


      protected:
        // The description.
        shared_ptr<string> description_ {};
        // The list of label definitions for the metric.
        shared_ptr<vector<Metrics::Labels>> labels_ {};
        // The name of the metric.
        shared_ptr<string> metric_ {};
        // The metric type, such as `Counter` or `Gauge`.
        shared_ptr<string> type_ {};
        // The unit.
        shared_ptr<string> unit_ {};
      };

      class Labels : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Labels& obj) { 
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(key, key_);
          DARABONBA_PTR_TO_JSON(source, source_);
        };
        friend void from_json(const Darabonba::Json& j, Labels& obj) { 
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(key, key_);
          DARABONBA_PTR_FROM_JSON(source, source_);
        };
        Labels() = default ;
        Labels(const Labels &) = default ;
        Labels(Labels &&) = default ;
        Labels(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Labels() = default ;
        Labels& operator=(const Labels &) = default ;
        Labels& operator=(Labels &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->description_ == nullptr
        && this->key_ == nullptr && this->source_ == nullptr; };
        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Labels& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Labels& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // source Field Functions 
        bool hasSource() const { return this->source_ != nullptr;};
        void deleteSource() { this->source_ = nullptr;};
        inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
        inline Labels& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      protected:
        // The description of the group label.
        shared_ptr<string> description_ {};
        // The key of the group label.
        shared_ptr<string> key_ {};
        // The source identifier of the group label. This field is returned when the source value is not empty and is omitted when the value is empty.
        shared_ptr<string> source_ {};
      };

      virtual bool empty() const override { return this->group_ == nullptr
        && this->labels_ == nullptr && this->metrics_ == nullptr; };
      // group Field Functions 
      bool hasGroup() const { return this->group_ != nullptr;};
      void deleteGroup() { this->group_ = nullptr;};
      inline string getGroup() const { DARABONBA_PTR_GET_DEFAULT(group_, "") };
      inline Groups& setGroup(string group) { DARABONBA_PTR_SET_VALUE(group_, group) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const vector<Groups::Labels> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<Groups::Labels>) };
      inline vector<Groups::Labels> getLabels() { DARABONBA_PTR_GET(labels_, vector<Groups::Labels>) };
      inline Groups& setLabels(const vector<Groups::Labels> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Groups& setLabels(vector<Groups::Labels> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // metrics Field Functions 
      bool hasMetrics() const { return this->metrics_ != nullptr;};
      void deleteMetrics() { this->metrics_ = nullptr;};
      inline const vector<Groups::Metrics> & getMetrics() const { DARABONBA_PTR_GET_CONST(metrics_, vector<Groups::Metrics>) };
      inline vector<Groups::Metrics> getMetrics() { DARABONBA_PTR_GET(metrics_, vector<Groups::Metrics>) };
      inline Groups& setMetrics(const vector<Groups::Metrics> & metrics) { DARABONBA_PTR_SET_VALUE(metrics_, metrics) };
      inline Groups& setMetrics(vector<Groups::Metrics> && metrics) { DARABONBA_PTR_SET_RVALUE(metrics_, metrics) };


    protected:
      // The name of the metric group.
      shared_ptr<string> group_ {};
      // The list of label definitions for the metric group.
      shared_ptr<vector<Groups::Labels>> labels_ {};
      // The list of metrics in the group.
      shared_ptr<vector<Groups::Metrics>> metrics_ {};
    };

    virtual bool empty() const override { return this->groups_ == nullptr
        && this->requestId_ == nullptr; };
    // groups Field Functions 
    bool hasGroups() const { return this->groups_ != nullptr;};
    void deleteGroups() { this->groups_ = nullptr;};
    inline const vector<GetAddonMetricsResponseBody::Groups> & getGroups() const { DARABONBA_PTR_GET_CONST(groups_, vector<GetAddonMetricsResponseBody::Groups>) };
    inline vector<GetAddonMetricsResponseBody::Groups> getGroups() { DARABONBA_PTR_GET(groups_, vector<GetAddonMetricsResponseBody::Groups>) };
    inline GetAddonMetricsResponseBody& setGroups(const vector<GetAddonMetricsResponseBody::Groups> & groups) { DARABONBA_PTR_SET_VALUE(groups_, groups) };
    inline GetAddonMetricsResponseBody& setGroups(vector<GetAddonMetricsResponseBody::Groups> && groups) { DARABONBA_PTR_SET_RVALUE(groups_, groups) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAddonMetricsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of metric groups for the add-on.
    shared_ptr<vector<GetAddonMetricsResponseBody::Groups>> groups_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
