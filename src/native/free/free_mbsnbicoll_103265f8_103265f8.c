/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103265f8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbsnbicoll_103265f8_103265f8.h"

uint32_t free_mbsnbicoll_103265f8(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg3 != 0u) goto L_10326605;
    return 0u;
L_10326605: ;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x103268d6u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9664u))), 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f9440u)))));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10326632;
    }
    edx = t2;
    *out_edx = edx;
    return 0x7fffffffu;
L_10326632: ;
    *out_edx = edx;
    return eax - 2u;
    return eax;
}
