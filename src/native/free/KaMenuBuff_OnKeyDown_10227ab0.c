/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_OnKeyDown_10227ab0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuBuff_CancelMagic_10227eb0.h"

void KaMenuBuff_OnKeyDown(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        edx = arg_0x4;
        goto L_10227ad0;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    edx = arg_0x4;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10227ae1;
    }
    t1 = arg_0x8;
    arg_0x4 = (uint32_t)(edx);
    arg_0x8 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_10227ad0: ;
    if (xi_ld32(self + (64)) == 0u)
    {
        eax = xi_ld32(self + (64));
    }
    else
    {
        eax = xi_ld32(self + (64));
        if ((int32_t)xi_ld32(self + (48)) < (int32_t)eax)
        {
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((KaMenuBuff_CancelMagic((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
L_10227ae1: ;
    *out_edx = edx;
    return;
}
