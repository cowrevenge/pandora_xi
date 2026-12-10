/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_wrapper_10107b70.h"
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_10107bb0.h"
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_10107a80.h"

uint32_t YkWndSearchList_do_search_menu_get_string_id_shared_step_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YkWndSearchList_do_search_menu_get_string_id_shared_step(arg1, arg2, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((int32_t)t1 <= 0)
    {
        edx = t2;
        goto L_10107ba0;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper(arg1, arg3, in_eax, edx), 0u);
    t4 = machine_edx;
    if (t3 == 0u)
    {
        edx = t4;
        goto L_10107ba0;
    }
    edx = t4;
    *out_edx = edx;
    return 1u;
L_10107ba0: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
