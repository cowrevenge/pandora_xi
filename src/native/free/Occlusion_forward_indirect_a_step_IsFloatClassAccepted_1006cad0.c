/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006cad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Occlusion_forward_indirect_a_step_IsFloatClassAccepted_1006cad0.h"

uint32_t Occlusion_forward_indirect_a_step_IsFloatClassAccepted(uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t2 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_esi));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1006cae6;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_1006cae6: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = eax;
    *out_ecx = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(in_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        eax = t5;
        ecx = t6;
        goto L_1006caf8;
    }
    eax = t5;
    edx = t7;
    *out_edx = edx;
    return eax;
L_1006caf8: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_1006cb0a;
    }
    eax = t9;
    edx = t11;
    *out_edx = edx;
    return eax;
L_1006cb0a: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = t12;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(in_esi));
    t14 = (*out_edx);
    *out_edx = t14;
    return (t13 & 0xffffff00u) | (uint8_t)t13 != 0u;
    return eax;
}
