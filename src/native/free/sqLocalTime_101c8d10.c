/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqLocalTime_101c8d10.h"

void sqLocalTime(uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall(0x10314dd1u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t4 = machine_edx;
    t5 = esi + xi_ld32(XI_PTR(unsigned char *, t3) + (20));
    xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(t5));
    *out_edx = t4;
    return;
}
