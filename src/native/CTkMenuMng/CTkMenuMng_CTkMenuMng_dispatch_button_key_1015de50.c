/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015de50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_dispatch_button_key_1015de50.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkMenuMng_CTkMenuMng_dispatch_button_key(struct CTkMenuMng *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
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
    if ((self->m_pCurMCD) == 0u) goto L_1015dec7;
    ecx = (self->m_pCurMCD);
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (77)) != 2u) goto L_1015dec7;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (134)) != 0u) goto L_1015dec7;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t3 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_sp0_src - 0x1cu), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int16_t)t3 <= 0)
    {
        eax = t3;
        ecx = t4;
        goto L_1015deb4;
    }
    eax = t3;
    edx = t5;
    if ((uint16_t)eax != xi_ld16(XI_PTR(unsigned char *, (self->m_pCurMCD)) + (76))) goto L_1015dec7;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
    pnx_esp = pnx_sp0_src - 0x10u;
    CTkMenuMng_OnKeyDown(XI_PTRP(unsigned char *, self), 5u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    self->field_0xb0 = (uint16_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return (uint32_t)(eax);
L_1015deb4: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (135)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        pnx_esp = pnx_sp0_src - 0x10u;
        (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
L_1015dec7: ;
    self->field_0xb0 = (uint16_t)(0u);
;
    return (uint32_t)(eax);
}
