/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_virtual_call_routine_101ec360.h"

void BlueMagicSetListMenu_virtual_call_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int16_t)xi_ld16(self + (28)) != arg1)
    {
        edx = in_edx;
        goto L_101ec37b;
    }
    if ((uint32_t)(int16_t)xi_ld16(self + (30)) == arg2)
    {
        eax = arg1;
        edx = (uint32_t)(int16_t)xi_ld16(self + (30));
        goto L_101ec3bb;
    }
    edx = (uint32_t)(int16_t)xi_ld16(self + (30));
L_101ec37b: ;
    xi_st16(self + (28), (uint16_t)((uint16_t)arg1));
    xi_st16(self + (30), (uint16_t)((uint16_t)arg2));
    if ((uint16_t)arg1 != 0xffffu)
    {
        *out_eax = arg1;
        *out_edx = (uint32_t)(int16_t)arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)arg1), (uint32_t)(uintptr_t)((uint32_t)(int16_t)arg2));
        t2 = (*out_edx);
        xi_st32(self + (32), (uint32_t)(t1));
        edx = t2;
    }
    else
    {
        xi_st32(self + (32), (uint32_t)(0u));
    }
    t3 = xi_ld32(self + (8));
    xi_st16(self + (44), (uint16_t)(0u));
    if (t3 == 0u)
    {
        eax = t3;
    }
    else
    {
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t4 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
L_101ec3bb: ;
    *out_edx = edx;
    return;
}
