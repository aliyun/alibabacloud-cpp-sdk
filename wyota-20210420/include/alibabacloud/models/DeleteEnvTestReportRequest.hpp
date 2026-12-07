// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEENVTESTREPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEENVTESTREPORTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class DeleteEnvTestReportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteEnvTestReportRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_TO_JSON(TestId, testId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteEnvTestReportRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
      DARABONBA_PTR_FROM_JSON(TestId, testId_);
    };
    DeleteEnvTestReportRequest() = default ;
    DeleteEnvTestReportRequest(const DeleteEnvTestReportRequest &) = default ;
    DeleteEnvTestReportRequest(DeleteEnvTestReportRequest &&) = default ;
    DeleteEnvTestReportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteEnvTestReportRequest() = default ;
    DeleteEnvTestReportRequest& operator=(const DeleteEnvTestReportRequest &) = default ;
    DeleteEnvTestReportRequest& operator=(DeleteEnvTestReportRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mainBizType_ == nullptr
        && this->testId_ == nullptr; };
    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline DeleteEnvTestReportRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


    // testId Field Functions 
    bool hasTestId() const { return this->testId_ != nullptr;};
    void deleteTestId() { this->testId_ = nullptr;};
    inline string getTestId() const { DARABONBA_PTR_GET_DEFAULT(testId_, "") };
    inline DeleteEnvTestReportRequest& setTestId(string testId) { DARABONBA_PTR_SET_VALUE(testId_, testId) };


  protected:
    // The main business type.
    shared_ptr<string> mainBizType_ {};
    // The ID of the environment survey report.
    shared_ptr<string> testId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
