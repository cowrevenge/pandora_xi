/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103158c1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cinit_103158c1_103158c1.h"
#include "free_initterm_103159e5_103159e5.h"

void free_cinit_103158c1(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x103cffacu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffacu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103cffacu));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = (free_initterm_103159e5(0u, XI_CAST(unsigned char *, ecx), 0x1034f210u, 0x1034f224u, (*out_eax), edx, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    (free_initterm_103159e5(0u, XI_CAST(unsigned char *, t5), 0x1034f000u, 0x1034f20cu, (*out_eax), t6, in_esi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
