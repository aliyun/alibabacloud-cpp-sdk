// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASASSETSTATISTICSCOLUMNRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASASSETSTATISTICSCOLUMNRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeSasAssetStatisticsColumnResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasAssetStatisticsColumnResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(StatisticsColumn, statisticsColumn_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasAssetStatisticsColumnResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(StatisticsColumn, statisticsColumn_);
    };
    DescribeSasAssetStatisticsColumnResponseBody() = default ;
    DescribeSasAssetStatisticsColumnResponseBody(const DescribeSasAssetStatisticsColumnResponseBody &) = default ;
    DescribeSasAssetStatisticsColumnResponseBody(DescribeSasAssetStatisticsColumnResponseBody &&) = default ;
    DescribeSasAssetStatisticsColumnResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasAssetStatisticsColumnResponseBody() = default ;
    DescribeSasAssetStatisticsColumnResponseBody& operator=(const DescribeSasAssetStatisticsColumnResponseBody &) = default ;
    DescribeSasAssetStatisticsColumnResponseBody& operator=(DescribeSasAssetStatisticsColumnResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->statisticsColumn_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSasAssetStatisticsColumnResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // statisticsColumn Field Functions 
    bool hasStatisticsColumn() const { return this->statisticsColumn_ != nullptr;};
    void deleteStatisticsColumn() { this->statisticsColumn_ = nullptr;};
    inline string getStatisticsColumn() const { DARABONBA_PTR_GET_DEFAULT(statisticsColumn_, "") };
    inline DescribeSasAssetStatisticsColumnResponseBody& setStatisticsColumn(string statisticsColumn) { DARABONBA_PTR_SET_VALUE(statisticsColumn_, statisticsColumn) };


  protected:
    // Zhu Meng
    shared_ptr<string> requestId_ {};
    // Queries asset details based on the displayed columns on the Server(s) tab. The detailed information includes the server information, tag, VPC, operating system, and region.
    shared_ptr<string> statisticsColumn_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
