/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102409a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywin_OnDrawPrimitive_102409a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t menu_lobbywin_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d10;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_2c_f;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    double x0;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036c19cu));
    *out_edx = in_edx;
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = t2;
    t4 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t3), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t5;
    }
    else
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1));
        edx = t5;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x134u));
        d7 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        if (!(d7 < (double)(XI_GLOBAL(float, 0x1033cb1cu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x1033cb1cu)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x1033cb1cu)), (*pnx_top), 0u, in_fswx);
            d8 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            d9 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f7d70a4u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
            d10 = (double)(float)xi_fr(pnx_fcw, d9 + d9);
            xi_stf32(pnx_sp0 + (-44), (float)((float)d10));
            t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
            if (!(d8 < (double)(XI_GLOBAL(float, 0x10329a08u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
                edx = t11;
                loc_2c_f = d10;
                loc_30 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)(XI_GLOBAL(float, 0x1033cb18u)));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx);
                edx = t11;
                loc_2c_f = d10;
                loc_30 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))) * (double)(XI_GLOBAL(float, 0x1032ae60u)));
            }
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t13 = (*out_edx);
            t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - t12;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
            *out_edx = t13;
            { pnx_callee_eax = reg_eax; t15 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, edi), 0x3f7d70a4u, 0x80808080u, 0u, 0u, t14, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), xi_as_f32(xi_ld32(pnx_sp0 + (-44))), xi_as_f32(0x3f7d70a4u), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
    *out_edx = edx;
    return eax;
}
