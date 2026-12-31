/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014db80 */
#define XI_TYPED
#include "CTkPostSubB_OnKeyDown_1014db80.h"

/* not converted yet: CTkPostSubB_wraps_assign_next_row_index */
#ifdef XI_JUDGE32
#include "CTkPostSubB_wraps_assign_next_row_index_1014db50.h"
#define CTkPostSubB_wraps_assign_next_row_index(a0, a1, a2, a3) (CTkPostSubB_wraps_assign_next_row_index)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkPostSubB_wraps_assign_next_row_index(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
uintptr_t CTkPostSubB_OnKeyDown(uint32_t pnx_entry, struct o_1014db80_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1014db80_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014db8a;
        case 2:
            self = ((struct o_1014db80_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1014db91;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1014db80_1 *)(*out_ecx));
            edx = (*out_edx);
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
            edx = (*out_edx);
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
    t1 = (uint32_t)((uint32_t)(CTkPostSubB_wraps_assign_next_row_index((uintptr_t)self, 4u, ((uint32_t)((int16_t)arg1)) - 6u, out_edx), 0u));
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
    t3 = XI_CALL_AT(-16, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x35u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = menu_holdtime_fn_10210e30(-32, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1014dc20, 3u, t3, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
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
    t7 = XI_CALL_AT(-16, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x34u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = menu_holdtime_fn_10210e30(-32, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1014dc20, 2u, t7, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1014dc11:;
E_1014dc11:;
    *out_edx = arg2;
    t11 = (uint32_t)((uint32_t)(CTkPostSubB_wraps_assign_next_row_index((uintptr_t)self, arg2, eax, out_edx), 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1014dc17:;
E_1014dc17:;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef CTkPostSubB_wraps_assign_next_row_index
#undef menu_holdtime_fn_10210e30

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkPostSubB_OnKeyDown(((a0) == 0x1014db8au ? 1u : (a0) == 0x1014db91u ? 2u : (a0) == 0x1014db9bu ? 3u : (a0) == 0x1014dba5u ? 4u : (a0) == 0x1014dba8u ? 5u : (a0) == 0x1014dbabu ? 6u : (a0) == 0x1014dbb4u ? 7u : (a0) == 0x1014dbdeu ? 8u : (a0) == 0x1014dbe7u ? 9u : (a0) == 0x1014dc11u ? 10u : (a0) == 0x1014dc17u ? 11u : 0u), (struct o_1014db80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
