/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000da80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1000da80_1000da80.h"
#include "fn_10312eed_10312eed.h"
#include "operator_delete_10311bf0.h"

void fn_1000da80(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    if ((int32_t)xi_ld32(self + (4)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
        ebp = (XI_GLOBAL(uint32_t, 0x103294a8u));
        edi = 0u;
L_1000da95: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(self + (0))))) + (4));
        *out_eax = xi_ld32(self + (0));
        t2 = xi_ld32(self + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(self + (0))));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(ebp))(t1, t1);
        t5 = in_ecx;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(ebp))(t5, t6);
        t8 = in_ecx;
        t9 = machine_edx;
        operator_delete(t3, in_eax);
        t10 = in_ecx;
        t11 = machine_edx;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (4)))
        {
            edx = t11;
            edi = edi + 1u;
            goto L_1000da95;
        }
        ecx = t10;
        edx = t11;
    }
    t12 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    (fn_10312eed(XI_CAST(unsigned char *, ecx), t12, in_eax, ebp, 0u, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
