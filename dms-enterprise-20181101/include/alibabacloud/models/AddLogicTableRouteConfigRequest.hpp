// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDLOGICTABLEROUTECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDLOGICTABLEROUTECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class AddLogicTableRouteConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddLogicTableRouteConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RouteExpr, routeExpr_);
      DARABONBA_PTR_TO_JSON(RouteKey, routeKey_);
      DARABONBA_PTR_TO_JSON(TableId, tableId_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, AddLogicTableRouteConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RouteExpr, routeExpr_);
      DARABONBA_PTR_FROM_JSON(RouteKey, routeKey_);
      DARABONBA_PTR_FROM_JSON(TableId, tableId_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    AddLogicTableRouteConfigRequest() = default ;
    AddLogicTableRouteConfigRequest(const AddLogicTableRouteConfigRequest &) = default ;
    AddLogicTableRouteConfigRequest(AddLogicTableRouteConfigRequest &&) = default ;
    AddLogicTableRouteConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddLogicTableRouteConfigRequest() = default ;
    AddLogicTableRouteConfigRequest& operator=(const AddLogicTableRouteConfigRequest &) = default ;
    AddLogicTableRouteConfigRequest& operator=(AddLogicTableRouteConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->routeExpr_ == nullptr
        && this->routeKey_ == nullptr && this->tableId_ == nullptr && this->tid_ == nullptr; };
    // routeExpr Field Functions 
    bool hasRouteExpr() const { return this->routeExpr_ != nullptr;};
    void deleteRouteExpr() { this->routeExpr_ = nullptr;};
    inline string getRouteExpr() const { DARABONBA_PTR_GET_DEFAULT(routeExpr_, "") };
    inline AddLogicTableRouteConfigRequest& setRouteExpr(string routeExpr) { DARABONBA_PTR_SET_VALUE(routeExpr_, routeExpr) };


    // routeKey Field Functions 
    bool hasRouteKey() const { return this->routeKey_ != nullptr;};
    void deleteRouteKey() { this->routeKey_ = nullptr;};
    inline string getRouteKey() const { DARABONBA_PTR_GET_DEFAULT(routeKey_, "") };
    inline AddLogicTableRouteConfigRequest& setRouteKey(string routeKey) { DARABONBA_PTR_SET_VALUE(routeKey_, routeKey) };


    // tableId Field Functions 
    bool hasTableId() const { return this->tableId_ != nullptr;};
    void deleteTableId() { this->tableId_ = nullptr;};
    inline int64_t getTableId() const { DARABONBA_PTR_GET_DEFAULT(tableId_, 0L) };
    inline AddLogicTableRouteConfigRequest& setTableId(int64_t tableId) { DARABONBA_PTR_SET_VALUE(tableId_, tableId) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline AddLogicTableRouteConfigRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The expression of the routing algorithm. You can refer to the DMS documentation to configure the routing algorithm expression. For more information, see [Routing algorithm configuration](https://help.aliyun.com/document_detail/107594.html).
    // 
    // This parameter is required.
    shared_ptr<string> routeExpr_ {};
    // The unique key of the routing algorithm.
    // > - You can define a custom route algorithm unique key without any format constraints.
    // > - The unique keys of routing algorithm configurations under the same logical table must be unique.
    // 
    // This parameter is required.
    shared_ptr<string> routeKey_ {};
    // The ID of the table in the logical database. You can call the [ListLogicTables](https://help.aliyun.com/document_detail/141875.html) operation to obtain the value of this parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> tableId_ {};
    // The tenant ID. You can call the [GetUserActiveTenant](https://help.aliyun.com/document_detail/198073.html) operation to obtain the value of this parameter.
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
