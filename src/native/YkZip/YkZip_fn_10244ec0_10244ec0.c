/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244ec0 */
#define XI_TYPED
#include "YkZip_fn_10244ec0_10244ec0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkZipSubB_OnKeyDown_set_member_helper_10245050.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t YkZip_fn_10244ec0(uint32_t arg1, uint32_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10244efe;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_10244ed3;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_10244f2d;
    }
L_10244ed3:;
    t1 = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = (XI_AT(-8) YmSePlayWindowSelect((void **)t4, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t7)->f_2c = 0x11u;
    *out_edx = t7;
    return t6;
L_10244efe:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10244f31;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_10244f2d;
    }
    eax = ((uint32_t)((int16_t)arg2)) - 2u;
    esi = 1u;
L_10244f0e:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10388888), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = YkZipSubB_OnKeyDown_set_member_helper((struct o_10245050_0 *)(*((struct o_10164b80_v107 **)&g_10668c78.a_0[0].p_410)), esi);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10244f2d:;
    *out_edx = edx;
    return (uint32_t)eax;
L_10244f31:;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    esi = 0u;
    goto L_10244f0e;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_fn_10244ec0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkZip_fn_10244ec0((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
