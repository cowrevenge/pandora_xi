/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103149e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103149e0_103149e0.h"
#include "free_getptd_1031a04d_1031a04d.h"

uint32_t fn_103149e0(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (uint32_t)(uintptr_t)(free_getptd_1031a04d((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, in_edx, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (20)) * 0x343fdu + 0x269ec3u;
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(t3));
    *out_edx = t2;
    return t3 >> 0x10u & 0x7fffu;
    return 0u;
}
