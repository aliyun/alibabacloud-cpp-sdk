// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEMETRICDATAFORALERTPREVIEWRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEMETRICDATAFORALERTPREVIEWRESPONSEBODY_HPP_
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
  class DescribeMetricDataForAlertPreviewResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeMetricDataForAlertPreviewResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(metricList, metricList_);
      DARABONBA_ANY_TO_JSON(previewResult, previewResult_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(warnings, warnings_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeMetricDataForAlertPreviewResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(metricList, metricList_);
      DARABONBA_ANY_FROM_JSON(previewResult, previewResult_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(warnings, warnings_);
    };
    DescribeMetricDataForAlertPreviewResponseBody() = default ;
    DescribeMetricDataForAlertPreviewResponseBody(const DescribeMetricDataForAlertPreviewResponseBody &) = default ;
    DescribeMetricDataForAlertPreviewResponseBody(DescribeMetricDataForAlertPreviewResponseBody &&) = default ;
    DescribeMetricDataForAlertPreviewResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeMetricDataForAlertPreviewResponseBody() = default ;
    DescribeMetricDataForAlertPreviewResponseBody& operator=(const DescribeMetricDataForAlertPreviewResponseBody &) = default ;
    DescribeMetricDataForAlertPreviewResponseBody& operator=(DescribeMetricDataForAlertPreviewResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class MetricList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MetricList& obj) { 
        DARABONBA_ANY_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(points, points_);
      };
      friend void from_json(const Darabonba::Json& j, MetricList& obj) { 
        DARABONBA_ANY_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(points, points_);
      };
      MetricList() = default ;
      MetricList(const MetricList &) = default ;
      MetricList(MetricList &&) = default ;
      MetricList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MetricList() = default ;
      MetricList& operator=(const MetricList &) = default ;
      MetricList& operator=(MetricList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Points : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Points& obj) { 
          DARABONBA_PTR_TO_JSON(t, t_);
          DARABONBA_PTR_TO_JSON(v, v_);
        };
        friend void from_json(const Darabonba::Json& j, Points& obj) { 
          DARABONBA_PTR_FROM_JSON(t, t_);
          DARABONBA_PTR_FROM_JSON(v, v_);
        };
        Points() = default ;
        Points(const Points &) = default ;
        Points(Points &&) = default ;
        Points(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Points() = default ;
        Points& operator=(const Points &) = default ;
        Points& operator=(Points &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->t_ == nullptr
        && this->v_ == nullptr; };
        // t Field Functions 
        bool hasT() const { return this->t_ != nullptr;};
        void deleteT() { this->t_ = nullptr;};
        inline string getT() const { DARABONBA_PTR_GET_DEFAULT(t_, "") };
        inline Points& setT(string t) { DARABONBA_PTR_SET_VALUE(t_, t) };


        // v Field Functions 
        bool hasV() const { return this->v_ != nullptr;};
        void deleteV() { this->v_ = nullptr;};
        inline string getV() const { DARABONBA_PTR_GET_DEFAULT(v_, "") };
        inline Points& setV(string v) { DARABONBA_PTR_SET_VALUE(v_, v) };


      protected:
        // The timestamp of the data point in seconds, returned as a string.
        shared_ptr<string> t_ {};
        // The value in string format.
        shared_ptr<string> v_ {};
      };

      virtual bool empty() const override { return this->labels_ == nullptr
        && this->points_ == nullptr; };
      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline       const Darabonba::Json & getLabels() const { DARABONBA_GET(labels_) };
      Darabonba::Json & getLabels() { DARABONBA_GET(labels_) };
      inline MetricList& setLabels(const Darabonba::Json & labels) { DARABONBA_SET_VALUE(labels_, labels) };
      inline MetricList& setLabels(Darabonba::Json && labels) { DARABONBA_SET_RVALUE(labels_, labels) };


      // points Field Functions 
      bool hasPoints() const { return this->points_ != nullptr;};
      void deletePoints() { this->points_ = nullptr;};
      inline const vector<MetricList::Points> & getPoints() const { DARABONBA_PTR_GET_CONST(points_, vector<MetricList::Points>) };
      inline vector<MetricList::Points> getPoints() { DARABONBA_PTR_GET(points_, vector<MetricList::Points>) };
      inline MetricList& setPoints(const vector<MetricList::Points> & points) { DARABONBA_PTR_SET_VALUE(points_, points) };
      inline MetricList& setPoints(vector<MetricList::Points> && points) { DARABONBA_PTR_SET_RVALUE(points_, points) };


    protected:
      // The set of labels.
      Darabonba::Json labels_ {};
      // The list of data points.
      shared_ptr<vector<MetricList::Points>> points_ {};
    };

    virtual bool empty() const override { return this->metricList_ == nullptr
        && this->previewResult_ == nullptr && this->requestId_ == nullptr && this->warnings_ == nullptr; };
    // metricList Field Functions 
    bool hasMetricList() const { return this->metricList_ != nullptr;};
    void deleteMetricList() { this->metricList_ = nullptr;};
    inline const vector<DescribeMetricDataForAlertPreviewResponseBody::MetricList> & getMetricList() const { DARABONBA_PTR_GET_CONST(metricList_, vector<DescribeMetricDataForAlertPreviewResponseBody::MetricList>) };
    inline vector<DescribeMetricDataForAlertPreviewResponseBody::MetricList> getMetricList() { DARABONBA_PTR_GET(metricList_, vector<DescribeMetricDataForAlertPreviewResponseBody::MetricList>) };
    inline DescribeMetricDataForAlertPreviewResponseBody& setMetricList(const vector<DescribeMetricDataForAlertPreviewResponseBody::MetricList> & metricList) { DARABONBA_PTR_SET_VALUE(metricList_, metricList) };
    inline DescribeMetricDataForAlertPreviewResponseBody& setMetricList(vector<DescribeMetricDataForAlertPreviewResponseBody::MetricList> && metricList) { DARABONBA_PTR_SET_RVALUE(metricList_, metricList) };


    // previewResult Field Functions 
    bool hasPreviewResult() const { return this->previewResult_ != nullptr;};
    void deletePreviewResult() { this->previewResult_ = nullptr;};
    inline     const Darabonba::Json & getPreviewResult() const { DARABONBA_GET(previewResult_) };
    Darabonba::Json & getPreviewResult() { DARABONBA_GET(previewResult_) };
    inline DescribeMetricDataForAlertPreviewResponseBody& setPreviewResult(const Darabonba::Json & previewResult) { DARABONBA_SET_VALUE(previewResult_, previewResult) };
    inline DescribeMetricDataForAlertPreviewResponseBody& setPreviewResult(Darabonba::Json && previewResult) { DARABONBA_SET_RVALUE(previewResult_, previewResult) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeMetricDataForAlertPreviewResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // warnings Field Functions 
    bool hasWarnings() const { return this->warnings_ != nullptr;};
    void deleteWarnings() { this->warnings_ = nullptr;};
    inline const vector<string> & getWarnings() const { DARABONBA_PTR_GET_CONST(warnings_, vector<string>) };
    inline vector<string> getWarnings() { DARABONBA_PTR_GET(warnings_, vector<string>) };
    inline DescribeMetricDataForAlertPreviewResponseBody& setWarnings(const vector<string> & warnings) { DARABONBA_PTR_SET_VALUE(warnings_, warnings) };
    inline DescribeMetricDataForAlertPreviewResponseBody& setWarnings(vector<string> && warnings) { DARABONBA_PTR_SET_RVALUE(warnings_, warnings) };


  protected:
    // The list of metric data, where each element represents a time series.
    shared_ptr<vector<DescribeMetricDataForAlertPreviewResponseBody::MetricList>> metricList_ {};
    // The response body of the preview action.
    Darabonba::Json previewResult_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of warnings returned by the preview query.
    shared_ptr<vector<string>> warnings_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
