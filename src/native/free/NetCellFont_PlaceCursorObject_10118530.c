/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_InitDrawRect_10234630.h"

void NetCellFont_PlaceCursorObject(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (136)) != 0u)
    {
        eax = xi_ld32(self + (136));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_10118551;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x2cu, in_eax, in_edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (MenuPanels_InitDrawRect(XI_CAST(uint32_t *, xi_ld32(self + (136))), eax, ecx, t5, t4, (uint32_t)(int16_t)arg1), 0u);
    return;
L_10118591: ;
    t7 = (uint32_t)(int16_t)xi_ld16(self + (64)) - ecx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t8 = (MenuPanels_InitDrawRect(XI_CAST(uint32_t *, xi_ld32(self + (136))), eax, ecx, t7, (uint32_t)(int16_t)edx, (uint32_t)(int16_t)arg1), 0u);
    eax = t8;
L_101185b1: ;
    return;
}
