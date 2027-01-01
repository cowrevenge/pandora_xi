/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fae40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnKeyDown_101fae40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "YkWndMapMain_YkWndMapMain_Close_wrapper_101fb310.h"
#include "YkWndMapMain_YkWndMapMain_edit_mark_input_101f8b90.h"
#include "YkWndMapMain_YkWndMapMain_end_marker_edit_101f8b00.h"
#include "YkWndMapMain_click_and_close_101fb2c0.h"
#include "YkWndTrack_SetRange_101fb3d0.h"
#include "YkWndTrack_Show_101fb970.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YkWndMapMain_OnKeyDown(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d23;
    double d24;
    double d29;
    double d33;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) & 0x40u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fafe3;
    }
    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 == 5u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u;
        goto L_101faedf;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = eax - 1u;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) != 7u)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
        goto L_101fae7a;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YkWndMapMain_YkWndMapMain_Close_wrapper((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101fae7a: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) == 0u) goto L_101faebf;
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101faeb2;
    }
    eax = eax - 1u;
    if (eax != 6u)
    {
        eax = eax - 6u;
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = eax - 6u;
    *out_eax = eax;
    *out_edx = in_edx;
    YkWndMapMain_YkWndMapMain_end_marker_edit(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self))); t3 = 0u;
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0u));
    *out_edx = t5;
    { pnx_callee_esi = reg_esi; YkWndImage_SetAnimeCursor(t4, 0u, (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); t6 = 0u; }
    t7 = (*out_edx);
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); t8 = (YkWndTrack_Show(reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101faeb2: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t10 = (YkWndMapMain_YkWndMapMain_edit_mark_input(XI_CAST(struct YkWndMapMain *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, (*out_edx), (pnx_sp0_src - 0xcu), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101faebf: ;
    if ((uint32_t)(int16_t)ecx == 1u)
    {
        eax = (uint32_t)(int16_t)ecx;
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = (uint32_t)(int16_t)ecx;
    if (eax == 2u)
    {
        edx = in_edx;
        goto L_101fafe3;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t13 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x50u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101faedf: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) != 7u) goto L_101faef4;
    *out_edx = in_edx;
    { pnx_callee_eax = eax; t15 = (YkWndMapMain_click_and_close((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101faef4: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        goto L_101fafc6;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101fafb9;
    }
    eax = eax - 1u;
    if (eax != 6u)
    {
        eax = eax - 6u;
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = eax - 6u;
    *out_eax = eax;
    *out_edx = in_edx;
    YkWndMapMain_YkWndMapMain_end_marker_edit(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self))); t17 = 0u;
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0u));
    { pnx_callee_esi = reg_esi; YkWndImage_SetAnimeCursor(t18, 0u, (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); }
    t20 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) + 0x20u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u));
    t22 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) + 0x20u));
    d23 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
    arg_0x4 = t20;
    *out_ecx = t20;
    *out_edx = (uint32_t)(int16_t)t22;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x1033a914u))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    t28 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    arg_0x4 = t28;
    *out_edx = t27;
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d23) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t31 = (*out_edx);
    t32 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    arg_0x4 = t32;
    *out_edx = t31;
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * d23) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d33);
    t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t35 = (*out_edx);
    YkWndTrack_SetRange(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663894u))), t34, t30, t25); t36 = 0u;
    t37 = (*out_edx);
    *out_edx = t37;
    { pnx_callee_eax = (*out_eax); t38 = (YkWndTrack_Show(reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t39 = (*out_edx);
    *out_edx = t39;
    return t38;
L_101fafb9: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t40 = (YkWndMapMain_YkWndMapMain_edit_mark_input(XI_CAST(struct YkWndMapMain *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, (*out_edx), (pnx_sp0_src - 0xcu), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t41 = (*out_edx);
    *out_edx = t41;
    return t40;
L_101fafc6: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10bu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10bu));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t42 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x10384ff4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    }
L_101fafe3: ;
    *out_edx = edx;
    return eax;
}
