/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryByString2_100e2d00.h"
#include "FFWCaBuildQueryExInfo2_10106fd0.h"
#include "NetCellFont_ClearMatching_100e1c00.h"
#include "gcCacheGetLocalWorkArea_wrapper_b_100e19a0.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t gcCacheSubmitQueryByString2(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100e2d12u: eax = (*out_eax); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100e2d12;
    case 0x100e2d20u: eax = (*out_eax); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100e2d20;
    case 0x100e2d2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100e2d2f;
    case 0x100e2d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100e2d4b;
    case 0x100e2d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100e2d54;
    case 0x100e2d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_100e2d57;
    case 0x100e2d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2d71;
    case 0x100e2d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2d7b;
    case 0x100e2d95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2d95;
    case 0x100e2d9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2d9f;
    case 0x100e2db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2db9;
    case 0x100e2dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2dc3;
    case 0x100e2dcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2dcb;
    case 0x100e2dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100e2dd0;
    case 0x100e2e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100e2e1f;
    case 0x100e2e2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100e2e2f;
    case 0x100e2e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100e2e37;
    default: break;
    }
E_100e2d00:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ebx = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100e2e37;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e2d12:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (79516)) == 0u)
    {
        ebx = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100e2e37;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (79516));
E_100e2d20:
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-28)));
    t1 = (gcCacheGetLocalWorkArea_wrapper_b((uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (t1 == 0u)
    {
        eax = t1;
        ebx = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_100e2e37;
    }
    esi = t1;
E_100e2d2f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100e2d54:
        ebx = 0xffffffffu;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100e2d4b:
        ebx = (in_ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (246608));
    }
E_100e2d57:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t2 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17)), 0u, 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    if ((uint8_t)t2 == 0u)
    {
        ecx = t3;
    }
    else
    {
E_100e2d71:
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
        ecx = t4;
    }
E_100e2d7b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t5 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17)), 0u, 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
    }
    else
    {
E_100e2d95:
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
        edx = t7;
    }
E_100e2d9f:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t8 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-17)), 0u, 3u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        edx = t9;
    }
    else
    {
E_100e2db9:
        t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
        edx = xi_ld32(pnx_sp0 + (-16));
    }
E_100e2dc3:
    if (arg1 != 0u)
    {
        eax = arg1;
    }
    else
    {
E_100e2dcb:
        eax = 0x103d3c84u;
    }
E_100e2dd0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x100e3130u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100e3070u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (FFWCaBuildQueryExInfo2(esi, eax, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, 0u, 0x100e3070u, 0x100e3130u, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    *out_eax = arg2;
    *out_ecx = arg4;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-64)));
    t11 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, edi, esi, 0u, 0u, 0u, 0u, 0u, arg2, arg3, arg4, arg5, arg6, in_df, in_ebp, ebx, edi, esi, in_ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    if (t11 == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t14;
        loc_24 = edi;
        loc_20 = esi;
        goto L_100e2e2f;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = t14;
    loc_24 = edi;
    loc_20 = esi;
E_100e2e1f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-28)));
    t15 = (NetCellFont_ClearMatching(loc_24, loc_20), 0u);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return (t15 & 0xffffff00u) | 1u;
L_100e2e2f: ;
E_100e2e2f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t16 = (NetCellFont_ClearMatching(loc_24, loc_20), 0u);
    eax = t16;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_100e2e37: ;
E_100e2e37:
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    return eax & 0xffffff00u;
    return eax;
}
