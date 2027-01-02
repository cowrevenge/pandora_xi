/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014db80 */
#define XI_TYPED
#include "CTkPostSubB_OnKeyDown_1014db80.h"
#include "CTkPostSubB_wraps_assign_next_row_index_1014db50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t CTkPostSubB_OnKeyDown(uint32_t pnx_entry, struct o_1014db80_1 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1014db80_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_1014db8a;
        case 2:
            self = ((struct o_1014db80_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_1014db91;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1014db80_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1014db9b;
        case 4:
            self = ((struct o_1014db80_1 *)(*out_ecx));
            goto E_1014dba5;
        case 5:
            self = ((struct o_1014db80_1 *)(*out_ecx));
            goto E_1014dba8;
        case 6:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1014db80_1 *)(*out_ecx));
            goto E_1014dbab;
        case 7:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1014db80_1 *)(*out_ecx));
            goto E_1014dbb4;
        case 8:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1014db80_1 *)(*out_ecx));
            goto E_1014dbde;
        case 9:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1014db80_1 *)(*out_ecx));
            goto E_1014dbe7;
        case 10:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1014db80_1 *)(*out_ecx));
            goto E_1014dc11;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1014dc17;
        default:
            break;
    }
E_1014db80:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1014db9b;
    }
E_1014db8a:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_1014dc17;
    }
E_1014db91:;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(CTkPostSubB_wraps_assign_next_row_index((struct o_1014db50_0 *)self, 4u, ((uint32_t)((int16_t)arg1)) - 6u, out_edx), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1014db9b:;
E_1014db9b:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_1014dc11;
    }
E_1014dba5:;
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_1014dbde;
    }
E_1014dba8:;
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = arg2;
        goto L_1014dc17;
    }
E_1014dbab:;
    if (g_10664520 == 0)
    {
        eax = g_10664520;
        goto L_1014dc11;
    }
    eax = g_10664520;
E_1014dbb4:;
    *out_eax = eax;
    *out_edx = arg2;
    t3 = StringPageDestroyAll(0, 0x35u, 0u, 9u, 0x35u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1014dc20, 3u, t3, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1014dbde:;
E_1014dbde:;
    if (g_10664520 == 0)
    {
        eax = g_10664520;
        goto L_1014dc11;
    }
    eax = g_10664520;
E_1014dbe7:;
    *out_eax = eax;
    *out_edx = arg2;
    t7 = StringPageDestroyAll(0, 0x34u, 0u, 9u, 0x34u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1014dc20, 2u, t7, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1014dc11:;
E_1014dc11:;
    *out_edx = arg2;
    t11 = (uint32_t)((uint32_t)(CTkPostSubB_wraps_assign_next_row_index((struct o_1014db50_0 *)self, arg2, eax, out_edx), 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1014dc17:;
E_1014dc17:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CTkPostSubB_OnKeyDown(((a0) == 0x1014db8au ? 1u : (a0) == 0x1014db91u ? 2u : (a0) == 0x1014db9bu ? 3u : (a0) == 0x1014dba5u ? 4u : (a0) == 0x1014dba8u ? 5u : (a0) == 0x1014dbabu ? 6u : (a0) == 0x1014dbb4u ? 7u : (a0) == 0x1014dbdeu ? 8u : (a0) == 0x1014dbe7u ? 9u : (a0) == 0x1014dc11u ? 10u : (a0) == 0x1014dc17u ? 11u : 0u), (struct o_1014db80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
