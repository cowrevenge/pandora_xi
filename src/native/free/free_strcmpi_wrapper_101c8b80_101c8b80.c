/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strcmpi_wrapper_101c8b80_101c8b80.h"

uint32_t free_strcmpi_wrapper_101c8b80(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10314060u)(arg1, arg2, in_edi, in_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101c8bb2;
    }
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10314060u)(arg1, arg3, in_edi, in_esi);
    t5 = machine_edx;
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
