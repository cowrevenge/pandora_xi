/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strcmpi_wrapper_101c8b80_101c8b80.h"
#include "free_strcmpi_10314060_10314060.h"

uint32_t free_strcmpi_wrapper_101c8b80(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bb7;
    }
    if (arg3 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bb7;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(free_strcmpi_10314060((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, in_eax, 0u, 0u, (uint32_t)(uintptr_t)(self), in_edx, in_esi, in_edx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101c8bb2;
    }
    ecx = t2;
    edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = free_strcmpi_10314060(XI_CAST(unsigned char *, ecx), arg1, arg3, in_eax, 0u, 0u, ecx, edx, in_esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101c8bb7;
    }
    eax = t4;
    edx = t5;
L_101c8bb2: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101c8bb7: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
