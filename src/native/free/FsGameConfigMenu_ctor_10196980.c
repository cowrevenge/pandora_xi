/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameConfigMenu_ctor_10196980.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TextInputFiles_ReturnZero_10196be0.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

uint32_t FsGameConfigMenu_ctor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10336a38u));
    *out_ecx = t1;
    *out_edx = t2;
    t3 = menu_conf3win_fn_101addc0(0x646e6977u, 0x183u, ecx, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t3));
    *out_ecx = t4;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = menu_conf3win_fn_101addc0(0x646e6977u, 0x19cu, ecx, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(self + (24), (uint32_t)(t6));
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = menu_conf3win_fn_101addc0(0x646e6977u, 0x180u, ecx, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(self + (28), (uint32_t)(t9));
    if (xi_ld32(self + (20)) == 0u)
    {
        ecx = t10;
        edx = t11;
        pnx_esp = pnx_sp0_src - 0x14u;
        t12 = (TextInputFiles_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
        xi_st32(self + (20), (uint32_t)(t12));
    }
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
