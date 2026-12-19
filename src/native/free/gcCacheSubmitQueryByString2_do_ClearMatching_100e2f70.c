/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryByString2_do_ClearMatching_100e2f70.h"
#include "NetCellFont_ClearMatching_100e1c00.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"

uint32_t gcCacheSubmitQueryByString2_do_ClearMatching(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        edx = in_edx;
        goto L_100e2fcb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (79516)) == 0u)
    {
        edx = in_edx;
        goto L_100e2fcb;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (79516));
    *out_ecx = arg4;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, esi, 0u, 0u, 0u, 0u, 0u, arg1, 0u, arg3, arg4, arg5, 1u, in_df, in_ebp, in_ebx, in_edi, esi, in_ebp, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_10 = esi;
        goto L_100e2fc3;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_10 = esi;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (NetCellFont_ClearMatching(loc_10, arg1), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_100e2fc3: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (NetCellFont_ClearMatching(loc_10, arg1), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100e2fcb: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
