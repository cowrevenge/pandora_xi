/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e29c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"
#include "NetCellFont_ClearMatching_100e1c00.h"
#include "gcCacheCollectFriendID_100e3070.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#include "gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a_100e3130.h"

uint32_t YkWndSearchList_do_gcCacheCollectFriendID(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1369cu)) == 0u) goto L_100e2a84;
    edi = xi_ld32(XI_PTR(unsigned char *, eax + 0x1369cu));
    if ((xi_ld32(XI_PTR(unsigned char *, arg1)) >> 8u & 0x10u) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); *out_ecx = (uint32_t)(uintptr_t)(self); t1 = gcCacheCollectFriendID(arg1 + 0x6cu, 0xc8u, arg1 + 0x6cu, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t2 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, arg1 + 0x68u), (uint16_t)((uint16_t)t1));
        if ((uint16_t)t1 <= 0xc8u)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            xi_st16(XI_PTR(unsigned char *, arg1 + 0x68u), (uint16_t)(0xc8u));
        }
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg1)) & 0x1000000u) != 0u)
    {
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); t3 = gcCacheSubmitQueryByString2_do_game_touch_globals_indirect_a(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x390u, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx); }
        xi_st16(XI_PTR(unsigned char *, arg1 + 0x38cu), (uint16_t)((uint16_t)t3));
        if ((uint16_t)t3 > 0x40u)
        {
            xi_st16(XI_PTR(unsigned char *, arg1 + 0x38cu), (uint16_t)(0x40u));
        }
    }
    *out_ecx = arg4;
    *out_edx = arg3;
    { pnx_callee_eax = (*out_eax); t4 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, 0u, 0u, 0u, 0u, arg2, arg3, arg4, arg5, arg6, edi, arg1, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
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
    t7 = NetCellFont_ClearMatching(loc_10, arg1);
    return (t7 & 0xffffff00u) | 1u;
L_100e2a7c: ;
    *out_eax = eax;
    t8 = NetCellFont_ClearMatching(loc_10, arg1);
    eax = t8;
L_100e2a84: ;
    return eax & 0xffffff00u;
}
