/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "heap_get_largest_free_10029150.h"
#include "MemBlock_FindLargestFreeSize_100289f0.h"

void heap_get_largest_free(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (arg1 > 6u) goto L_100291ea;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10029200u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10029164u: goto L_10029164;
    case 0x1002917au: goto L_1002917a;
    case 0x10029190u: goto L_10029190;
    case 0x100291a7u: goto L_100291a7;
    case 0x100291bdu: goto L_100291bd;
    case 0x100291d3u: goto L_100291d3;
    case 0x100291eau: goto L_100291ea;
    default: XI_TRAP(0x1002915du, "switch");
    }
    return;
L_10029164: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MemBlock_FindLargestFreeSize((XI_GLOBAL(uint32_t, 0x104570b4u)), (XI_GLOBAL(uint32_t, 0x104570b8u)), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return;
L_1002917a: ;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570b8u));
    t9 = (XI_GLOBAL(uint32_t, 0x104570b8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MemBlock_FindLargestFreeSize((XI_GLOBAL(uint32_t, 0x104570b4u)), t9, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_10029190: ;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570bcu));
    t7 = (XI_GLOBAL(uint32_t, 0x104570bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MemBlock_FindLargestFreeSize(t7, (XI_GLOBAL(uint32_t, 0x104570c0u)), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_100291a7: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MemBlock_FindLargestFreeSize((XI_GLOBAL(uint32_t, 0x104570bcu)), (XI_GLOBAL(uint32_t, 0x104570c0u)), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_100291bd: ;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570d0u));
    t4 = (XI_GLOBAL(uint32_t, 0x104570d0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MemBlock_FindLargestFreeSize((XI_GLOBAL(uint32_t, 0x104570ccu)), t4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_100291d3: ;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104570d4u));
    t2 = (XI_GLOBAL(uint32_t, 0x104570d4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MemBlock_FindLargestFreeSize(t2, (XI_GLOBAL(uint32_t, 0x104570d8u)), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_100291ea: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MemBlock_FindLargestFreeSize((XI_GLOBAL(uint32_t, 0x104570c4u)), (XI_GLOBAL(uint32_t, 0x104570c8u)), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return;
}
