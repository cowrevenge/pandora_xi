/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_RotateBytesByBitCount_10227140.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"

void MenuPanels_do_RotateBytesByBitCount(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (MenuPanels_RotateBytesByBitCount(t1, 0x1fcu), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(self + (0)) + 4u;
    t5 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(t4));
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = Mem_AllocDefault(0x7cu, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    if (t6 == 0u) goto L_10227186;
    eax = t6;
    edi = t5;
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (640));
    t8 = xi_ld32(self + (12));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = CYyIcon_CYyIcon_ctor(eax, XI_CAST(struct CYyIcon *, t8), edi + 0x284u, t7, 0u, edi, (*out_edx), 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(self + (8), (uint32_t)(t9));
    return;
L_10227186: ;
    xi_st32(self + (8), (uint32_t)(0u));
    return;
}
