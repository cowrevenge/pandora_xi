/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101777a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PosList_shared_step_101777a0.h"

void PosList_shared_step(unsigned char *self, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (XI_GLOBAL(uint32_t, 0x1065c4d4u));
    XI_GLOBAL(uint32_t, 0x1065c4ccu) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10621c80u) = (uint32_t)(t1);
;
    if ((int32_t)t1 >= 1800)
    {
        eax = t1;
        t2 = eax - 0x708u & 0xfffu;
        XI_GLOBAL(uint32_t, 0x10621c7cu) = (uint32_t)(t2);
;
        eax = t2;
    }
    else
    {
        eax = t1;
        XI_GLOBAL(uint32_t, 0x10621c7cu) = (uint32_t)(0u);
;
    }
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    XI_GLOBAL(uint32_t, 0x10631f1cu) = (uint32_t)(t3);
;
    edi = 0x10631f38u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
}
