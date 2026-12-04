// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEUSERSLSPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEUSERSLSPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class DescribeUserSlsProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeUserSlsProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeUserSlsProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeUserSlsProjectResponseBody() = default ;
    DescribeUserSlsProjectResponseBody(const DescribeUserSlsProjectResponseBody &) = default ;
    DescribeUserSlsProjectResponseBody(DescribeUserSlsProjectResponseBody &&) = default ;
    DescribeUserSlsProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeUserSlsProjectResponseBody() = default ;
    DescribeUserSlsProjectResponseBody& operator=(const DescribeUserSlsProjectResponseBody &) = default ;
    DescribeUserSlsProjectResponseBody& operator=(DescribeUserSlsProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->projectName_ == nullptr
        && this->requestId_ == nullptr; };
    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline const vector<string> & getProjectName() const { DARABONBA_PTR_GET_CONST(projectName_, vector<string>) };
    inline vector<string> getProjectName() { DARABONBA_PTR_GET(projectName_, vector<string>) };
    inline DescribeUserSlsProjectResponseBody& setProjectName(const vector<string> & projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };
    inline DescribeUserSlsProjectResponseBody& setProjectName(vector<string> && projectName) { DARABONBA_PTR_SET_RVALUE(projectName_, projectName) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeUserSlsProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of Simple Log Service (SLS) project names that match the specified conditions.
    shared_ptr<vector<string>> projectName_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
