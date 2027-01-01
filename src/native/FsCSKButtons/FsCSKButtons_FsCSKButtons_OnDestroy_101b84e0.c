/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b84e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_FsCSKButtons_OnDestroy_101b84e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t FsCSKButtons_FsCSKButtons_OnDestroy(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_eax = 0u;
    *out_edx = in_edx;
    t2 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t1), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101b8529;
    }
    edx = t3;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = edx;
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - 0x9du;
L_101b8529: ;
    *out_eax = eax;
    *out_edx = edx;
    t5 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x105781e0u))), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        goto L_101b8558;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781e0u)) + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - 0x9du;
L_101b8558: ;
    *out_edx = edx;
    return 0x114u;
}
