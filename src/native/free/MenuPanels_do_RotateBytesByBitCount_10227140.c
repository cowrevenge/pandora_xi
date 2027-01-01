/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_RotateBytesByBitCount_10227140.h"
#include "CYyIcon_CYyIcon_ctor_10026890.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"

void MenuPanels_do_RotateBytesByBitCount(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = MenuPanels_RotateBytesByBitCount(t1, 0x1fcu);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 4u;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t4));
    t6 = Mem_AllocDefault(0x7cu, (*out_edx), (pnx_sp0_src - 0x18u), &reg_ecx, out_edx);
    if (t6 == 0u) goto L_10227186;
    eax = t6;
    edi = t5;
    t7 = xi_ld32(XI_PTR(unsigned char *, edi + 0x280u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(t7)); pnx_callee_eax = (*out_eax); t9 = CYyIcon_CYyIcon_ctor(0u, XI_CAST(struct CYyIcon *, eax), t8, edi + 0x284u, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t9));
    return;
L_10227186: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    return;
}
