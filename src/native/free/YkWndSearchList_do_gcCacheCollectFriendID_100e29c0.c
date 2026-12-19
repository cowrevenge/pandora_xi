/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e29c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"
#include "NetCellFont_ClearMatching_100e1c00.h"
#include "gcCacheCollectFriendID_100e3070.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#include "gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a_100e3130.h"

uint32_t YkWndSearchList_do_gcCacheCollectFriendID(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e2a84;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (79516)) == 0u) goto L_100e2a84;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (79516));
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = gcCacheCollectFriendID(0u, arg1 + 0x6cu, arg1 + 0x6cu, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, arg1) + (104), (uint16_t)((uint16_t)t1));
        if ((uint16_t)t1 <= 0xc8u)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            xi_st16(XI_PTR(unsigned char *, arg1) + (104), (uint16_t)(0xc8u));
        }
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x1000000u) != 0u)
    {
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t3 = gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a(XI_CAST(unsigned char *, 0u), arg1 + 0x390u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st16(XI_PTR(unsigned char *, arg1) + (908), (uint16_t)((uint16_t)t3));
        if ((uint16_t)t3 > 0x40u)
        {
            xi_st16(XI_PTR(unsigned char *, arg1) + (908), (uint16_t)(0x40u));
        }
    }
    *out_ecx = arg4;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t4 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, edi, arg1, 0u, 0u, 0u, 0u, 0u, arg2, arg3, arg4, arg5, arg6, in_df, in_ebp, in_ebx, edi, in_esi, in_ebp, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_10 = edi;
        goto L_100e2a7c;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    loc_10 = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (NetCellFont_ClearMatching(loc_10, arg1), 0u);
    return (t7 & 0xffffff00u) | 1u;
L_100e2a7c: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (NetCellFont_ClearMatching(loc_10, arg1), 0u);
    eax = t8;
L_100e2a84: ;
    return eax & 0xffffff00u;
    return eax;
}
