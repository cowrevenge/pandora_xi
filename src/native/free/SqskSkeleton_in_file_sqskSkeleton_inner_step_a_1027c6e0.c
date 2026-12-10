/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_in_file_sqskSkeleton_inner_step_a_1027c6e0.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"

uint32_t SqskSkeleton_in_file_sqskSkeleton_inner_step_a(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) <= 0)
    {
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        ecx = arg1;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        esi = 0u;
        edi = eax;
L_1027c6f4: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a(XI_CAST(uint32_t *, edx), &pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = in_edx;
        if ((int32_t)t1 <= (int32_t)esi)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = eax;
        }
        if (edi != 1u)
        {
            edx = edx + 0xf8u;
            edi = edi - 1u;
            goto L_1027c6f4;
        }
    }
    return esi;
    return eax;
}
