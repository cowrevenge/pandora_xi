/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_IsDefaultAssinCallback_10196f30_10196f30.h"

void free_IsDefaultAssinCallback_10196f30(uint32_t arg2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_10196f5b;
    }
    if ((XI_GLOBAL(uint32_t, 0x10662770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662770u));
        goto L_10196f5b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10662770u));
    if ((XI_GLOBAL(uint32_t, 0x10662774u)) == 0u) goto L_10196f5b;
    ecx = (XI_GLOBAL(uint32_t, 0x10662774u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662770u)) + (0));
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662770u)) + (0))) + (72))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662770u))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662770u)) + (0))))); return;
L_10196f5b: ;
    return;
}
