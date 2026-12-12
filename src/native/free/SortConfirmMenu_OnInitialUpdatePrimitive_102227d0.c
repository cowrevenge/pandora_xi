/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102227d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_OnInitialUpdatePrimitive_102227d0.h"

void SortConfirmMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        t1 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
        t2 = xi_ld32(self + (36)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
        t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        *out_edx = xi_ld32(self + (36));
        t4 = xi_ld32(self + (36));
        t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10119110u)(t3, t2);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        if (xi_ld32(self + (32)) != 0u)
        {
            esi = xi_ld32(self + (32));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(esi, 2u);
            t8 = machine_edx;
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return;
}
