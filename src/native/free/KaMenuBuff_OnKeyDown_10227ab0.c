/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_OnKeyDown_10227ab0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaMenuBuff_CancelMagic_10227eb0.h"

void KaMenuBuff_OnKeyDown(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(self), edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)((KaMenuBuff_CancelMagic((uint32_t)(uintptr_t)(self), eax, edx), 0u));
            t3 = in_edx;
            eax = t2;
            edx = t3;
        }
    }
L_10227ae1: ;
    *out_edx = edx;
    return;
}
