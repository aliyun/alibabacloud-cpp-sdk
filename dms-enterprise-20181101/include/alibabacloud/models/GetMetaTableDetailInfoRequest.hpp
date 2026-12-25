// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMETATABLEDETAILINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMETATABLEDETAILINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class GetMetaTableDetailInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMetaTableDetailInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_TO_JSON(TableGuid, tableGuid_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, GetMetaTableDetailInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RealLoginUserUid, realLoginUserUid_);
      DARABONBA_PTR_FROM_JSON(TableGuid, tableGuid_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    GetMetaTableDetailInfoRequest() = default ;
    GetMetaTableDetailInfoRequest(const GetMetaTableDetailInfoRequest &) = default ;
    GetMetaTableDetailInfoRequest(GetMetaTableDetailInfoRequest &&) = default ;
    GetMetaTableDetailInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMetaTableDetailInfoRequest() = default ;
    GetMetaTableDetailInfoRequest& operator=(const GetMetaTableDetailInfoRequest &) = default ;
    GetMetaTableDetailInfoRequest& operator=(GetMetaTableDetailInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->realLoginUserUid_ == nullptr
        && this->tableGuid_ == nullptr && this->tid_ == nullptr; };
    // realLoginUserUid Field Functions 
    bool hasRealLoginUserUid() const { return this->realLoginUserUid_ != nullptr;};
    void deleteRealLoginUserUid() { this->realLoginUserUid_ = nullptr;};
    inline string getRealLoginUserUid() const { DARABONBA_PTR_GET_DEFAULT(realLoginUserUid_, "") };
    inline GetMetaTableDetailInfoRequest& setRealLoginUserUid(string realLoginUserUid) { DARABONBA_PTR_SET_VALUE(realLoginUserUid_, realLoginUserUid) };


    // tableGuid Field Functions 
    bool hasTableGuid() const { return this->tableGuid_ != nullptr;};
    void deleteTableGuid() { this->tableGuid_ = nullptr;};
    inline string getTableGuid() const { DARABONBA_PTR_GET_DEFAULT(tableGuid_, "") };
    inline GetMetaTableDetailInfoRequest& setTableGuid(string tableGuid) { DARABONBA_PTR_SET_VALUE(tableGuid_, tableGuid) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline GetMetaTableDetailInfoRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The user ID of the API caller.
    shared_ptr<string> realLoginUserUid_ {};
    // The GUID of the table in DMS.
    // 
    // > - For a logical database, call the [ListLogicTables](https://help.aliyun.com/document_detail/141875.html) operation and set the ReturnGuid parameter to true.
    // >
    // > - For a physical database, call the [ListTables](https://help.aliyun.com/document_detail/141878.html) operation and set the ReturnGuid parameter to true.
    // 
    // This parameter is required.
    shared_ptr<string> tableGuid_ {};
    // The tenant ID.
    // 
    // > You can find the tenant ID by hovering over your profile picture in the upper-right corner of the console. For more information, see [View tenant information](https://help.aliyun.com/document_detail/181330.html).
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
