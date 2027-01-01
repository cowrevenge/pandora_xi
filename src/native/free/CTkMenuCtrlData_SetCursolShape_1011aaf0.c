/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011aaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkDrawCtrlCursol_ShapeCalc_10119f20.h"
#include "CTkMenuCursol_set_shape_10119f00.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

uint32_t CTkMenuCtrlData_SetCursolShape(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = eax;
        loc_8 = in_esi;
        goto L_1011ab40;
    }
    loc_4 = eax;
    loc_8 = in_esi;
L_1011ab04: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t3 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax)) == 2u)
    {
        ecx = eax;
        goto L_1011ab27;
    }
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1011ab04;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return eax;
L_1011ab27: ;
    t5 = arg3;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    t6 = arg2;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t7 = arg1;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    *out_edx = t7;
    t8 = CTkMenuCursol_set_shape(XI_CAST(uint32_t *, ecx), t7, t6, t5, t6);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    t11 = CTkDrawCtrlCursol_ShapeCalc(XI_CAST(unsigned char *, ecx), eax, (*out_edx), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    eax = t11;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1011ab40: ;
    *out_esi = loc_8;
    return eax;
}
