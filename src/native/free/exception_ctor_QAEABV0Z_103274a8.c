/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103274a8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"

uint32_t exception_ctor_QAEABV0Z(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1034b4c8u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (8), (uint32_t)(t1));
    if (t2 == 0u)
    {
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(self + (4), (uint32_t)(t10));
    }
    else
    {
        eax = t1;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = fn_10317480(t3, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4 + 1u), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(in_edi));
        t8 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(t7));
        if (t7 != 0u)
        {
            eax = t7;
            ecx = t3;
            edx = t8;
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            pnx_esp = pnx_sp0_src - 0x4u;
            fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), eax, eax, in_edi, edx, (pnx_esp - 0x10u), &pnx_callee_edi);
        }
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
