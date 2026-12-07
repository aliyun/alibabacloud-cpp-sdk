// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEUSERSBASICINFOBYWYIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEUSERSBASICINFOBYWYIDREQUEST_HPP_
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
  class DescribeUsersBasicInfoByWyIdRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeUsersBasicInfoByWyIdRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(WyIds, wyIds_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeUsersBasicInfoByWyIdRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(WyIds, wyIds_);
    };
    DescribeUsersBasicInfoByWyIdRequest() = default ;
    DescribeUsersBasicInfoByWyIdRequest(const DescribeUsersBasicInfoByWyIdRequest &) = default ;
    DescribeUsersBasicInfoByWyIdRequest(DescribeUsersBasicInfoByWyIdRequest &&) = default ;
    DescribeUsersBasicInfoByWyIdRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeUsersBasicInfoByWyIdRequest() = default ;
    DescribeUsersBasicInfoByWyIdRequest& operator=(const DescribeUsersBasicInfoByWyIdRequest &) = default ;
    DescribeUsersBasicInfoByWyIdRequest& operator=(DescribeUsersBasicInfoByWyIdRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->wyIds_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline DescribeUsersBasicInfoByWyIdRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // wyIds Field Functions 
    bool hasWyIds() const { return this->wyIds_ != nullptr;};
    void deleteWyIds() { this->wyIds_ = nullptr;};
    inline const vector<string> & getWyIds() const { DARABONBA_PTR_GET_CONST(wyIds_, vector<string>) };
    inline vector<string> getWyIds() { DARABONBA_PTR_GET(wyIds_, vector<string>) };
    inline DescribeUsersBasicInfoByWyIdRequest& setWyIds(const vector<string> & wyIds) { DARABONBA_PTR_SET_VALUE(wyIds_, wyIds) };
    inline DescribeUsersBasicInfoByWyIdRequest& setWyIds(vector<string> && wyIds) { DARABONBA_PTR_SET_RVALUE(wyIds_, wyIds) };


  protected:
    // The Wuying business channel used for the request.
    shared_ptr<string> businessChannel_ {};
    // The list of Wuying account IDs to query.
    shared_ptr<vector<string>> wyIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
