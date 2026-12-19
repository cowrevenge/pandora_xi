/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_query_player_by_name_1007c740.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaInitQueryInfo_10103ec0.h"
#include "FFWCaSetQueryName_10107690.h"
#include "fn_10312090_10312090.h"
#include "gcCacheTerminate_100e2990.h"
#include "player_name_normalize_case_101c8ef0.h"

uint32_t cmd_query_player_by_name(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if (arg1 != 0u) goto L_1007c751;
    return arg1 & 0xffffff00u;
L_1007c751: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x1047d230u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-104)));
    t1 = fn_10312090(0x1047d230u, arg1, 0x10u, arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x1047d230u));
    XI_GLOBAL(uint8_t, 0x1047d23fu) = (uint8_t)(0u);
;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));
    (player_name_normalize_case(t2, 0u), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
    (FFWCaInitQueryInfo((uint32_t)(uintptr_t)(pnx_sp0 + (-104))), 0u);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-124)));
    (FFWCaClrQueryZone(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))), &pnx_callee_eax), 0u);
    t7 = (*out_ecx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x1047d230u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-128)));
    (FFWCaSetQueryName((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), 0x1047d230u, &pnx_callee_eax), 0u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x1047d230u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = arg2;
    t9 = (gcCacheTerminate((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), 0u, 3u, arg2, 0x1047d230u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return t9;
    return 0u;
}
