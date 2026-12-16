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

void CTkMenuMng_fn_1015dd90(struct CTkMenuMng *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d11;
    double d13;
    uint32_t eax;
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
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t3 = CTkMenuMng_HaveActiveWindow(XI_PTRP(unsigned char *, self), &pnx_callee_ecx);
    if ((uint8_t)t3 == 0u) goto L_1015de4b;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) != 2u) goto L_1015de4b;
    if ((self->m_pCurMCD) == 0u) goto L_1015de4b;
    ecx = (self->m_pCurMCD);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u) goto L_1015de4b;
    edx = t5;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, (self->m_pCurMCD)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, 0u, (uint32_t)(uintptr_t)((self->m_pCurMCD)), 0u, machine_edx, 0u, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), eax, 0u, in_df, eax, in_ebp, in_ebx, ecx, in_edi, machine_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_edi, machine_edx, in_esi, eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(9u));
    CTkMenuMng_OnKeyDown(XI_PTRP(unsigned char *, self), 9u, t8, t8, &pnx_callee_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1015de13: ;
    if ((int16_t)(uintptr_t)(self->field_0xb0) <= 30) goto L_1015de2b;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1du));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_OnKeyDown(XI_PTRP(unsigned char *, self), 0x1du, edx, edx, &pnx_callee_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_1015de2b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    t12 = (uint32_t)(int16_t)(uintptr_t)(self->field_0xb0);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    d13 = xi_fr(pnx_fcw, d11 + (double)(int32_t)t12);
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    self->field_0xb0 = (uint16_t)((uint16_t)t14);
;
L_1015de4b: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
}
