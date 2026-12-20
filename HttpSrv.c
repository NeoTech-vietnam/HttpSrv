#include "HttpSrv_Internal.h"

/** @brief   TRACE[NEOCAM-SWS-HttpSrv-004], TRACE[SRS_NeoCam_00003], TRACE[SRS_NeoCam_00005],
 *           TRACE[SRS_NeoCam_00006]
 *  @details Changed for the external network: the server also refuses to start when the
 *           network, join_network or forget_network port is missing, so no route can call
 *           a null port. The rest of the contract is documented in HttpSrv.h.
 */
Neo_StatusType HttpSrv_Start(const Neo_HttpPortsType *ports)
{
    if (ports == NULL_PTR || ports->page == NULL_PTR || ports->metrics == NULL_PTR ||
        ports->frame == NULL_PTR || ports->stream_next == NULL_PTR || ports->photo == NULL_PTR ||
        ports->profile == NULL_PTR || ports->select_profile == NULL_PTR || ports->release == NULL_PTR ||
        ports->stream_opened == NULL_PTR || ports->stream_frame == NULL_PTR ||
        ports->network == NULL_PTR || ports->join_network == NULL_PTR ||
        ports->forget_network == NULL_PTR) return NEO_E_PARAM;
    return HttpSrv_BackendStart(ports);
}

Neo_StatusType HttpSrv_Stop(void)
{
    return HttpSrv_BackendStop();
}
