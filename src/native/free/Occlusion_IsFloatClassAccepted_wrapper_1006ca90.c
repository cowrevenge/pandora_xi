/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ca90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Occlusion_IsFloatClassAccepted_wrapper_1006ca90.h"

uint32_t Occlusion_IsFloatClassAccepted_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t2 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_esi));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        goto L_1006caa6;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_1006caa6: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_ecx = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(in_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        ecx = t6;
        goto L_1006cab8;
    }
    eax = t5;
    edx = t7;
    *out_edx = edx;
    return eax;
L_1006cab8: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_esi));
    t10 = (*out_edx);
    *out_edx = t10;
    return (t9 & 0xffffff00u) | (uint8_t)t9 != 0u;
    return eax;
}
