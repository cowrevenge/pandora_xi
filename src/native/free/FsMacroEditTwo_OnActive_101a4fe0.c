/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_OnActive_101a4fe0.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"

void FsMacroEditTwo_OnActive(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (FsMacroEditOne_get_active_modifier_key(XI_CAST(uint32_t *, xi_ld32(self + (36))), (in_eax & 0xffffff00u) | (uint8_t)arg1, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        t3 = ((t1 & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t1) + 1u;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t3, 0u);
        t5 = machine_edx;
        *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((FsMacroEditTwo_refresh_lines((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u));
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return;
}
