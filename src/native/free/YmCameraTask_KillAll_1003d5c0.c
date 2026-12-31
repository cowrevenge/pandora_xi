/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003d5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_KillAll_1003d5c0.h"

void YmCameraTask_KillAll(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408)) == 0u) goto L_1003d5ed;
    eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408));
L_1003d5d0: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (t2 != 0x1032ab34u)
    {
        eax = t2;
    }
    else
    {
        edx = t3;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
        eax = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        goto L_1003d5d0;
    }
L_1003d5ed: ;
    return;
}
