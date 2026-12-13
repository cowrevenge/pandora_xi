/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameConfigMenu_ctor_10196980.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TextInputFiles_ReturnZero_10196be0.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

uint32_t FsGameConfigMenu_ctor(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10336a38u));
    *out_ecx = t1;
    *out_edx = t2;
    t3 = menu_conf3win_fn_101addc0(0x646e6977u, 0x183u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(self + (20), (uint32_t)(t3));
    *out_ecx = t4;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t6 = menu_conf3win_fn_101addc0(0x646e6977u, 0x19cu, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st32(self + (24), (uint32_t)(t6));
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t9 = menu_conf3win_fn_101addc0(0x646e6977u, 0x180u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = machine_edx;
    xi_st32(self + (28), (uint32_t)(t9));
    if (xi_ld32(self + (20)) == 0u)
    {
        ecx = t10;
        edx = t11;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
        t12 = (TextInputFiles_ReturnZero(&pnx_callee_eax), 0u);
        xi_st32(self + (20), (uint32_t)(t12));
    }
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
