/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_in_file_sqskSkeleton_a_1027c720.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"

uint32_t SqskSkeleton_in_file_sqskSkeleton_a(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        goto L_1027c72e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    return eax;
L_1027c72e: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (SqMem_AllocZeroed(eax, 4u, 0x103b40ecu, 0x2f4u, eax, ecx, edi, edx, 0u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) <= 0)
    {
        edx = 0u;
        ebx = t1;
    }
    else
    {
        ecx = t2;
        ebx = t1;
        edx = 0u;
        edi = 0u;
L_1027c752: ;
        t3 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t4 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a(XI_CAST(uint32_t *, t3), &pnx_callee_eax), 0u);
        t5 = in_ecx;
        t6 = in_edx;
        xi_st32(XI_PTR(unsigned char *, ebx + t6 * 4u), (uint32_t)(t4));
        if ((int32_t)(t6 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))
        {
            ecx = t5;
            edx = t6 + 1u;
            edi = edi + 0xf8u;
            goto L_1027c752;
        }
        edx = t6 + 1u;
    }
    *out_edx = edx;
    return ebx;
    return eax;
}
