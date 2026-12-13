/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_RotateBytesByBitCount_10227140.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"

void MenuPanels_do_RotateBytesByBitCount(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (MenuPanels_RotateBytesByBitCount(t1, 0x1fcu), 0u);
    t3 = machine_edx;
    t4 = xi_ld32(self + (0)) + 4u;
    t5 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t6 = (Mem_AllocDefault(0x7cu, 0u, 0u, &pnx_callee_edx), 0u);
    if (t6 == 0u) goto L_10227186;
    eax = t6;
    edi = t5;
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (640));
    t8 = xi_ld32(self + (12));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10026890u)(t8, edi + 0x284u, t7);
    xi_st32(self + (8), (uint32_t)(t9));
    return;
L_10227186: ;
    xi_st32(self + (8), (uint32_t)(0u));
    return;
}
