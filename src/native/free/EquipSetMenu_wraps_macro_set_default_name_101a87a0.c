/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a87a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_wraps_macro_set_default_name_101a87a0.h"
#include "macro_set_default_name_101a7530.h"

void EquipSetMenu_wraps_macro_set_default_name(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg_0x4 < 0xau)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x4;
        cf = arg_0x4 < 0xau;
        of = ((arg_0x4 ^ 0xau) & (arg_0x4 ^ (uint8_t)(arg_0x4 - 0xau))) >> 7u;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 0x14u);
        { /* imul cl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
        arg_0x4 = (uint32_t)((uint8_t)eax);
        edx = in_edx;
        ebx = 0u;
        esi = 0u;
L_101a87b9: ;
        t1 = (edx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + arg_0x4);
        t2 = esi + xi_ld32(self + (4)) + 4u;
        *out_ebx = ebx;
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (macro_set_default_name(t2, t1, (uint32_t)(uintptr_t)(xi_ld32(self + (4))), 0u, in_ecx, machine_edx, esi, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t3 = machine_edx;
        if ((int32_t)(esi + 0x50u) < 1600)
        {
            edx = t3;
            ebx = ebx + 1u;
            esi = esi + 0x50u;
            goto L_101a87b9;
        }
    }
    *out_ebx = in_ebx;
    return;
}
