/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_dtor_101ff1c0.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"
#include "operator_delete_10311bf0.h"

void YkWndMessage_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    t1 = xi_ld32(self + (28));
    xi_st32(self + (0), (uint32_t)(0x1033abe0u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((YkWndMessage_YkWndMessage_SaveInputString((struct YkWndMessage *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663abcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663abcu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663abcu) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663ac0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663ac0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663ac0u) = (uint32_t)(0u);
;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663ac4u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663ac4u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663ac4u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663ac4u) = (uint32_t)(0u);
;
        ecx = t9;
        edx = t10;
    }
    if (xi_ld32(self + (512)) == 0u)
    {
        eax = xi_ld32(self + (512));
    }
    else
    {
        eax = xi_ld32(self + (512));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t11 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t12 = (*out_edx);
        xi_st32(self + (512), (uint32_t)(0u));
        eax = t11;
        edx = t12;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
