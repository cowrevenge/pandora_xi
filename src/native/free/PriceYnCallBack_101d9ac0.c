/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9ac0 */
#define XI_TYPED
#include "PriceYnCallBack_101d9ac0.h"
#include "PriceYnCallBack_step_gcItemIndex_101d7330.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
uint32_t PriceYnCallBack(uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        t1 = (in_edx & 0xffff0000u) | ((struct o_100eafc0_v8 *)arg1)->f_0;
        t2 = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_100eafc0_v8 *)arg1)->f_2;
        *out_edx = t1;
        t3 = (XI_AT(-20) PriceYnCallBack_step_gcItemIndex((void *)g_10663444, g_10663464, t2, t1, g_1037edd4.f_0, reg_edi, (uint32_t)(*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    ((struct o_101d9640_0 *)g_10663440)->f_4 = (uint8_t)0u;
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        {
            reg_ecx = ecx;
            t5 = ((uint32_t)CTkHelp_SetHelpString(-12, (*out_eax), 0u, 2u, &reg_ecx, out_edx));
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString

/* the judge's shim includes this file and calls it with 32-bit words */
#define PriceYnCallBack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) PriceYnCallBack((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
