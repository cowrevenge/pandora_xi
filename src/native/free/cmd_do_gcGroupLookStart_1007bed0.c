/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007bed0 */
#define XI_TYPED
#include "cmd_do_gcGroupLookStart_1007bed0.h"
#include "Actor_CompareNames_1008b2b0.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t cmd_do_gcGroupLookStart(void *self, struct o_1002a3b0_v477 *arg1, uintptr_t arg2, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_1007bf08;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1007bf08;
    }
    ecx = (uintptr_t)t2;
    edx = t3;
    esi = t1;
L_1007beea:;
    *out_eax = (uintptr_t)(((unsigned char *)((struct o_1007bed0_v14 *)esi) + 2));
    t4 = (XI_AT(-24) Actor_CompareNames(0u, (uintptr_t)((void *)ecx), (uintptr_t)(((unsigned char *)((struct o_1007bed0_v14 *)esi) + 2)), arg1, 1u, in_cf, in_df, (*out_eax), reg_ebp, reg_edi, edx, reg_esi, (struct o_1002a3b0_v477 *)reg_edi, (struct o_100574a0_v143 *)reg_esi, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        goto L_1007bf0d;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (XI_AT(-12) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        ecx = t8;
        edx = t9;
        esi = t7;
        goto L_1007beea;
    }
    eax = t7;
L_1007bf08:;
    return (uint32_t)eax & 0xffffff00u;
L_1007bf0d:;
    t10 = ((struct o_1007bed0_v14 *)esi)->f_14;
    ((struct o_100033c0_v18 *)arg2)->f_4 = t10;
    t11 = ((struct o_1007bed0_v14 *)esi)->f_18;
    ((struct o_100033c0_v18 *)arg2)->f_0 = t11;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_do_gcGroupLookStart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) cmd_do_gcGroupLookStart((void *)(uintptr_t)(a0), (struct o_1002a3b0_v477 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
