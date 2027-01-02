/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253970 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiPng_ctor_alt_10253970.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiPng_XiPng_clear_102539e0.h"
#include "XiPng_XiPng_load_from_file_10253a40.h"

void XiPng_ctor_alt(struct o_10253970_0 *param_1, uintptr_t param_2, struct o_10253870_v50 *param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10253970_v48 *t8;
    uintptr_t t9;
    param_1->f_0 = (uintptr_t)c_1033ce54;
    XiPng_XiPng_clear((struct o_102539e0_0 *)param_1);
    t1 = (uint32_t)(*out_ecx);
    ecx = t1;
    eax = param_2;
L_10253987:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)param_1 - param_2 + 4) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_10253987;
    }
    *out_eax = (uintptr_t)param_3;
    *out_edx = (uint32_t)(((uintptr_t)(&param_1->a_4[0]) - param_2) / XI_BY(1, 8) * XI_BY(1, 4));
    t3 = (XI_AT(-12) XiPng_XiPng_load_from_file((struct o_10253a40_0 *)param_1, (uintptr_t)param_3, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_102539d5;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t6 = (XI_AT(-12) Mem_AllocDefault(0x7cu, (*out_edx), out_ecx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if (eax == 0)
    {
        goto L_102539cd;
    }
    t8 = param_1->f_204;
    *out_eax = eax;
    {
        l_8.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-20) CYyIcon_CYyIcon_ctor(0u, (struct o_10026890_1 *)eax, 0u, (struct o_10026890_3 *)t8, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_zf, (struct o_10026890_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t9;
    param_1->f_208 = (struct o_10253a00_v9 *)eax;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_102539cd:;
    param_1->f_208 = 0;
L_102539d5:;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiPng_ctor_alt((struct o_10253970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10253870_v50 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
