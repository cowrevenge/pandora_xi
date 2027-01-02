/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109430 */
#define XI_TYPED
#include "GNString_SubString_10109430.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_assign_substring_10109340.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uintptr_t GNString_SubString(uintptr_t self, struct o_10109430_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10109340_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10109340_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c.f_0 = in_esi;
    *out_edx = self;
    (GNString_fn_10109110((uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    if (((struct o_10109430_0 *)t1)->f_4 == 0)
    {
        edx = t1;
    }
    else
    {
        eax = (uintptr_t)((struct o_10109430_0 *)t1)->f_4;
        edx = t1;
        if (((struct o_1002c7e0_v5 *)eax)->f_4 != 0)
        {
            ecx = ((struct o_1002c7e0_v5 *)eax)->f_4;
            if (((uint16_t)arg3) != 0u)
            {
                if (((uint16_t)arg2) == 0u)
                {
                    eax = 0u;
                    edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)arg2);
                    goto L_1010946f;
                }
                eax = 0u;
                edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)arg2);
            L_10109463:;
                if (((struct o_10001240_v247 *)ecx)->f_0 == 0u)
                {
                    goto L_1010946f;
                }
                if (((uint16_t)((uint32_t)eax + 1u)) < ((uint16_t)edx))
                {
                    eax = (uint32_t)eax + 1u;
                    ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
                    goto L_10109463;
                }
                eax = (uint32_t)eax + 1u;
                ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
            L_1010946f:;
                if (((int16_t)arg3) <= 0)
                {
                    l_10.f_0 = (uintptr_t)((struct o_10109000_v5 *)ecx);
                    *out_edx = edx;
                    (XI_AT(-20) GNString__copyData((struct o_101092c0_0 *)(&l_8), (struct o_10001520_v178 *)((struct o_10109000_v5 *)ecx), 0u, eax, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
                    t3 = (*out_edx);
                    edx = t3;
                }
                else
                {
                    if (((int16_t)arg3) <= 0)
                    {
                        eax = 0u;
                        goto L_1010948a;
                    }
                    eax = 0u;
                L_1010947b:;
                    if (((struct o_10109000_v5 *)ecx)->a_0[(int32_t)((uint32_t)((int16_t)eax))] == 0u)
                    {
                        edx = (uint32_t)((int16_t)eax);
                        goto L_1010948a;
                    }
                    edx = (uint32_t)((int16_t)eax);
                    if (((int16_t)((uint32_t)eax + 1u)) < ((int16_t)arg3))
                    {
                        eax = (uint32_t)eax + 1u;
                        goto L_1010947b;
                    }
                    eax = (uint32_t)eax + 1u;
                L_1010948a:;
                    l_10.f_0 = eax;
                    l_14.f_0 = (uintptr_t)((struct o_10109000_v5 *)ecx);
                    *out_edx = edx;
                    (XI_AT(-24) GNString_assign_substring(&l_8, (struct o_10001520_v178 *)((struct o_10109000_v5 *)ecx), eax, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, out_edx));
                    t2 = (*out_edx);
                    edx = t2;
                }
            }
        }
    }
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_edx = edx;
    t4 = ((XI_AT(-20) GNString_ctor_RC8GNString((uintptr_t)arg1, (uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t5 = (*out_edx);
    (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return (uintptr_t)arg1;
    return eax;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_SubString(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) GNString_SubString((uintptr_t)(uintptr_t)(a0), (struct o_10109430_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
