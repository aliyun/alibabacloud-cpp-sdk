// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBETHIRDAPPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBETHIRDAPPSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class DescribeThirdAppsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeThirdAppsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppKeys, appKeys_);
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeThirdAppsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppKeys, appKeys_);
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
    };
    DescribeThirdAppsRequest() = default ;
    DescribeThirdAppsRequest(const DescribeThirdAppsRequest &) = default ;
    DescribeThirdAppsRequest(DescribeThirdAppsRequest &&) = default ;
    DescribeThirdAppsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeThirdAppsRequest() = default ;
    DescribeThirdAppsRequest& operator=(const DescribeThirdAppsRequest &) = default ;
    DescribeThirdAppsRequest& operator=(DescribeThirdAppsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appKeys_ == nullptr
        && this->businessChannel_ == nullptr && this->name_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr; };
    // appKeys Field Functions 
    bool hasAppKeys() const { return this->appKeys_ != nullptr;};
    void deleteAppKeys() { this->appKeys_ = nullptr;};
    inline const vector<string> & getAppKeys() const { DARABONBA_PTR_GET_CONST(appKeys_, vector<string>) };
    inline vector<string> getAppKeys() { DARABONBA_PTR_GET(appKeys_, vector<string>) };
    inline DescribeThirdAppsRequest& setAppKeys(const vector<string> & appKeys) { DARABONBA_PTR_SET_VALUE(appKeys_, appKeys) };
    inline DescribeThirdAppsRequest& setAppKeys(vector<string> && appKeys) { DARABONBA_PTR_SET_RVALUE(appKeys_, appKeys) };


    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline DescribeThirdAppsRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeThirdAppsRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeThirdAppsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeThirdAppsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // The list of identifiers used to filter third-party applications.
    shared_ptr<vector<string>> appKeys_ {};
    // The business channel.
    shared_ptr<string> businessChannel_ {};
    // The name used to filter third-party applications.
    shared_ptr<string> name_ {};
    // The page number to query.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of records to return on each page.
    shared_ptr<int32_t> pageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
