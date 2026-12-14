// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_WORKORDER20210510_HPP_
#define ALIBABACLOUD_WORKORDER20210510_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Workorder20210510Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Workorder20210510.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Workorder20210510
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @param request CloseTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseTicketResponse
       */
      Models::CloseTicketResponse closeTicketWithOptions(const Models::CloseTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request CloseTicketRequest
       * @return CloseTicketResponse
       */
      Models::CloseTicketResponse closeTicket(const Models::CloseTicketRequest &request);

      /**
       * @param request CreateTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicketWithOptions(const Models::CreateTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request CreateTicketRequest
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicket(const Models::CreateTicketRequest &request);

      /**
       * @param request GetMessageTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMessageTagResponse
       */
      Models::GetMessageTagResponse getMessageTagWithOptions(const Models::GetMessageTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetMessageTagRequest
       * @return GetMessageTagResponse
       */
      Models::GetMessageTagResponse getMessageTag(const Models::GetMessageTagRequest &request);

      /**
       * @param request ListCategoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCategoriesResponse
       */
      Models::ListCategoriesResponse listCategoriesWithOptions(const Models::ListCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request ListCategoriesRequest
       * @return ListCategoriesResponse
       */
      Models::ListCategoriesResponse listCategories(const Models::ListCategoriesRequest &request);

      /**
       * @param request ListProductsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProductsResponse
       */
      Models::ListProductsResponse listProductsWithOptions(const Models::ListProductsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request ListProductsRequest
       * @return ListProductsResponse
       */
      Models::ListProductsResponse listProducts(const Models::ListProductsRequest &request);

      /**
       * @param request ListTicketNotesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTicketNotesResponse
       */
      Models::ListTicketNotesResponse listTicketNotesWithOptions(const Models::ListTicketNotesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request ListTicketNotesRequest
       * @return ListTicketNotesResponse
       */
      Models::ListTicketNotesResponse listTicketNotes(const Models::ListTicketNotesRequest &request);

      /**
       * @param request ListTicketsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTicketsResponse
       */
      Models::ListTicketsResponse listTicketsWithOptions(const Models::ListTicketsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request ListTicketsRequest
       * @return ListTicketsResponse
       */
      Models::ListTicketsResponse listTickets(const Models::ListTicketsRequest &request);

      /**
       * @param request ReplyTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplyTicketResponse
       */
      Models::ReplyTicketResponse replyTicketWithOptions(const Models::ReplyTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request ReplyTicketRequest
       * @return ReplyTicketResponse
       */
      Models::ReplyTicketResponse replyTicket(const Models::ReplyTicketRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Workorder20210510
#endif
