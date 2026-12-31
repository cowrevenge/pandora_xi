/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqLocalTime_101c8d10.h"
#include "localtime_10314dd1.h"

uint32_t sqLocalTime(uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    if (t1 < 0x7fe81780u)
    {
        ecx = t1;
        edx = in_edx;
        esi = 0u;
    }
    else
    {
        eax = t1;
        ecx = t1;
        q2 = (uint64_t)cow_mulu(0x4dc56229u, eax - 0x4b3d3b00u);
        edx = cow_qhi(q2) >> 0x1cu;
        esi = (cow_qhi(q2) >> 0x1cu) * 0x1cu;
L_101c8d40: ;
        if (edx != 1u)
        {
            ecx = ecx - 0x34aadc80u;
            edx = edx - 1u;
            goto L_101c8d40;
        }
        ecx = ecx - 0x34aadc80u;
        edx = edx - 1u;
        arg_0x4 = (uint32_t)(ecx);
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    t3 = localtime(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, edx, esi, (pnx_sp0_src - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    t5 = esi + xi_ld32(XI_PTR(unsigned char *, t3) + (20));
    xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(t5));
    *out_edx = t4;
    return (uint32_t)(eax);
}
