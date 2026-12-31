/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_global_state_small_10019370.h"

uint32_t call_global_state_small(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x10019381u: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10019381;
    default: break;
    }
E_10019370:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));   /* kernel32.dll!QueryPerformanceCounter */
E_10019381:
    t1 = xi_ld32(self + (96)) + xi_ld32(pnx_sp0 + (-8)) - xi_ld32(self + (80));
    t2 = xi_ld32(pnx_sp0 + (-4));
    t3 = xi_ld32(self + (84));
    t4 = xi_ld32(pnx_sp0 + (-8));
    t5 = xi_ld32(self + (80));
    t6 = xi_ld32(self + (96));
    xi_st32(self + (96), (uint32_t)(t1));
    t7 = t2 + xi_ld32(self + (100)) - t3 - (t4 < t5) + (t6 + t4 - t5 < t6);
    xi_st32(self + (100), (uint32_t)(t7));
    *out_esi = in_esi;
    *out_edx = t2 - t3 - (t4 < t5);
    return t7;
}
