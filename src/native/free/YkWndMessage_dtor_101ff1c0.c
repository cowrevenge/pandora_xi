/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_dtor_101ff1c0.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"
#include "operator_delete_10311bf0.h"

void YkWndMessage_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033abe0u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        t2 = (YkWndMessage_YkWndMessage_SaveInputString(XI_CAST(struct YkWndMessage *, (uint32_t)(uintptr_t)(self)), 0u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663abcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663abcu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t4)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663abcu) = (uint32_t)(0u);
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663ac0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663ac0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t7)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663ac0u) = (uint32_t)(0u);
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
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)))), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663ac4u) = (uint32_t)(0u);
        ecx = t9;
        edx = t10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x200u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x200u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x200u));
        *out_eax = eax;
        *out_edx = edx;
        t11 = operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x200u), (uint32_t)(0u));
        eax = t11;
        edx = t12;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10333360u));
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}
