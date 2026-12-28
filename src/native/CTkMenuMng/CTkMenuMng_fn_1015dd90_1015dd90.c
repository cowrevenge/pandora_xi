/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_1015dd90_1015dd90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CTkMenuMng_fn_1015dd90(struct CTkMenuMng *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d11;
    double d13;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
        edx = t2;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t3 = CTkMenuMng_HaveActiveWindow(XI_PTRP(unsigned char *, self), (uint32_t *)(uintptr_t)(out_ecx));
    if ((uint8_t)t3 == 0u) goto L_1015de4b;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) != 2u) goto L_1015de4b;
    if ((self->m_pCurMCD) == 0u) goto L_1015de4b;
    ecx = (self->m_pCurMCD);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u) goto L_1015de4b;
    edx = t5;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, (self->m_pCurMCD)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_ebp, in_ebx, in_edi, (*out_edx), 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    if ((int16_t)t6 <= 0) goto L_1015de4b;
    eax = t6;
    edx = t7;
    if (xi_ld16(XI_PTR(unsigned char *, (self->m_pCurMCD)) + (76)) == (uint16_t)eax)
    {
        ecx = (self->m_pCurMCD);
        goto L_1015de13;
    }
    ecx = (self->m_pCurMCD);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), eax, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), eax, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(9u));
    CTkMenuMng_OnKeyDown(XI_PTRP(unsigned char *, self), 9u, 0u, 0u, 0u, 0u, 0u, 0u, t8, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return (uint32_t)(eax);
L_1015de13: ;
    if ((int16_t)(uintptr_t)(self->field_0xb0) <= 30) goto L_1015de2b;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1du));
    pnx_esp = pnx_sp0_src - 0xcu;
    CTkMenuMng_OnKeyDown(XI_PTRP(unsigned char *, self), 0x1du, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return (uint32_t)(eax);
L_1015de2b: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    t12 = (uint32_t)(int16_t)(uintptr_t)(self->field_0xb0);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    d13 = xi_fr(pnx_fcw, d11 + (double)(int32_t)t12);
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    self->field_0xb0 = (uint16_t)((uint16_t)t14);
;
L_1015de4b: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return (uint32_t)(eax);
}
