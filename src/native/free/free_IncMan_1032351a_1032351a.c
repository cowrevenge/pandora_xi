/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032351a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_IncMan_1032351a_1032351a.h"

void free_IncMan_1032351a(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    t1 = xi_divs(arg2, 0x20u);
    t2 = xi_mods(arg2, 0x20u);
    t3 = xi_divs(arg2, 0x20u);
    t4 = xi_mods(arg2, 0x20u);
    t5 = arg1 + t1 * 4u;
    t6 = 1u << (0x1fu - t4 & 0x1fu);
    *out_eax = t6;
    *out_ecx = 0x1fu - t4;
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = pnx_gcall_at(pnx_esp, 0x10325e41u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(in_edi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)(t1 - 1u) >= 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = t1 - 1u;
        edi = arg1 + esi * 4u;
L_10323553: ;
        if (eax == 0u) goto L_1032356c;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = pnx_gcall_at(pnx_esp, 0x10325e41u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((int32_t)(esi - 1u) >= 0)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = esi - 1u;
            edi = edi - 4u;
            goto L_10323553;
        }
    }
L_1032356c: ;
    return;
}
