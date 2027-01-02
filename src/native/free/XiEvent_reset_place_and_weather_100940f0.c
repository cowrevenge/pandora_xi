/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100940f0 */
#define XI_TYPED
#include "XiEvent_reset_place_and_weather_100940f0.h"
#include "XiEvent_set_area_weather_100940b0.h"
#include "XiZone_SetPlaceCode_1018b8c0.h"
#include "XiZone_SetTreeState1BC_1018b5e0.h"
#include "XiZone_UpdateTree_101889e0.h"

void XiEvent_reset_place_and_weather(uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1bc == 0)
    {
        ecx = g_1065cb04;
        edx = in_edx;
        esi = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1bc;
    }
    else
    {
        ecx = g_1065cb04;
        esi = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1bc;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (uint32_t)XiZone_SetPlaceCode((struct o_1018b8c0_0 *)ecx, 0xffffffffu);
        t2 = (*out_edx);
        t3 = g_1065cb04;
        (XI_AT(-12) XiZone_SetTreeState1BC((struct o_1018b5e0_0 *)t3, 1u, reg_edi, t2, &pnx_callee_edi, out_edx));
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        ecx = (uintptr_t)t4;
        edx = t5;
    }
    t6 = (uint16_t)g_10485fe0.f_0_4;
    *out_esi = esi;
    *out_eax = t6;
    *out_edx = edx;
    t7 = (uint32_t)(XI_AT(-12) XiEvent_set_area_weather(((void *)ecx), t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), out_ecx, out_edx));
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        t9 = ((XI_AT(-8) XiZone_UpdateTree((struct o_101889e0_0 *)g_1065cb04, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    if (esi != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t11 = (uint32_t)XiZone_SetPlaceCode((struct o_1018b8c0_0 *)g_1065cb04, 0xffffffffu);
        t12 = (*out_edx);
        (XI_AT(-12) XiZone_SetTreeState1BC((struct o_1018b5e0_0 *)g_1065cb04, esi, reg_edi, t12, &pnx_callee_edi, out_edx));
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_reset_place_and_weather(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiEvent_reset_place_and_weather((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
