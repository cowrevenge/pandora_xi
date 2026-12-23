/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100940f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_reset_place_and_weather_100940f0.h"
#include "XiEvent_set_area_weather_100940b0.h"
#include "XiZone_SetPlaceCode_1018b8c0.h"
#include "XiZone_SetTreeState1BC_1018b5e0.h"
#include "XiZone_UpdateTree_101889e0.h"

void XiEvent_reset_place_and_weather(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (444)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (444));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (444));
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiZone_SetPlaceCode(XI_CAST(uint32_t *, ecx), 0xffffffffu), 0u);
        t2 = (*out_edx);
        t3 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        (XiZone_SetTreeState1BC(XI_CAST(unsigned char *, t3), 1u, 0u, t2, (pnx_esp - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    t6 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485fe0u));
    *out_esi = esi;
    *out_eax = t6;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (XiEvent_set_area_weather(XI_CAST(unsigned char *, ecx), t6, 0u, 0u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        pnx_esp = pnx_sp0_src - 0x4u;
        t9 = (XiZone_UpdateTree(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    if (esi != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = (XiZone_SetPlaceCode(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0xffffffffu), 0u);
        t12 = (*out_edx);
        (XiZone_SetTreeState1BC(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), esi, 0u, t12, (pnx_esp - 0x8u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    *out_esi = in_esi;
    return;
}
