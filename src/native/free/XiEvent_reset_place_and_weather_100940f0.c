/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100940f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_reset_place_and_weather_100940f0.h"
#include "XiZone_SetPlaceCode_1018b8c0.h"
#include "XiZone_UpdateTree_101889e0.h"

void XiEvent_reset_place_and_weather(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (XiZone_SetPlaceCode(XI_CAST(uint32_t *, ecx), 0xffffffffu), 0u);
        t2 = machine_edx;
        t3 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1018b5e0u)(1u);
        t4 = in_ecx;
        t5 = machine_edx;
        ecx = t4;
        edx = t5;
    }
    t6 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485fe0u));
    *out_esi = esi;
    *out_eax = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100940b0u)(t6);
    t8 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = (XiZone_UpdateTree(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
    }
    if (esi != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = (XiZone_SetPlaceCode(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0xffffffffu), 0u);
        t12 = machine_edx;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1018b5e0u)(esi);
    }
    *out_esi = in_esi;
    return;
}
