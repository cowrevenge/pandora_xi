/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018abb0 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_release_resource_1018abb0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResource_AddRef_10071e90.h"

void YmCombineWeather_YmCombineWeather_release_resource(struct o_1017de20_v3378 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1017de20_v3378 *esi;
    struct o_1017de20_v3378 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_esi;
    t1 = param_1;
    *out_edx = in_edx;
    (YmResource_AddRef((uintptr_t)t1, in_eax, (uintptr_t)t1, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    esi = t1;
    l_8.f_0 = ecx;
    l_8.f_0 = 0u;
    *out_edx = edx;
    t4 = (XI_AT(-12) YmGenerater_Stop(0u, (uintptr_t)esi, 0u, (uintptr_t)(&l_8), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    t6 = esi->f_19;
    esi->f_19 = (uint8_t)((uint8_t)(t6 | 0x80u));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)esi, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    t9 = esi->f_19;
    esi->f_19 = (uint8_t)(t9 & 0x7fu);
    l_8.f_0 = 0u;
    t10 = (XI_AT(-12) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)esi, 0u, eax, edx, &pnx_callee_eax, out_edx));
    eax = t10;
    reg_esi = l_4.f_0;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_release_resource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmCombineWeather_YmCombineWeather_release_resource((struct o_1017de20_v3378 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
