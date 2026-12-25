/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_InitDrawRect_10234630.h"

void NetCellFont_PlaceCursorObject(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (136)) != 0u)
    {
        eax = xi_ld32(self + (136));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10118551;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x2cu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (136), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101185b1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_10118551: ;
    if ((uint16_t)arg2 != 0xffffu)
    {
        eax = (uint32_t)(int16_t)(xi_ld16(self + (62)) - 8u);
        ecx = (uint32_t)(int16_t)xi_ld16(self + (60));
        edx = (edx & 0xffff0000u) | (uint16_t)arg2;
        goto L_10118591;
    }
    eax = (uint32_t)(int16_t)(xi_ld16(self + (62)) - 8u);
    ecx = (uint32_t)(int16_t)xi_ld16(self + (60));
    t4 = (uint32_t)(int16_t)xi_ld16(self + (88));
    t5 = (uint32_t)(int16_t)xi_ld16(self + (64)) - ecx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (MenuPanels_InitDrawRect(XI_CAST(uint32_t *, xi_ld32(self + (136))), eax, ecx, t5, t4, (uint32_t)(int16_t)arg1), 0u);
    return;
L_10118591: ;
    t7 = (uint32_t)(int16_t)xi_ld16(self + (64)) - ecx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (MenuPanels_InitDrawRect(XI_CAST(uint32_t *, xi_ld32(self + (136))), eax, ecx, t7, (uint32_t)(int16_t)edx, (uint32_t)(int16_t)arg1), 0u);
    eax = t8;
L_101185b1: ;
    return;
}
