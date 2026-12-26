/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "KO_MapLocation_fn_1000a290_1000a290.h"

uint32_t CMoD3mLightmapElem_do_PopRenderTargetDefault(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (3772));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 0u, 0u);
    t3 = (*out_ecx);
    t4 = xi_ld32(self + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t4), 1u, 0u);
    t6 = (*out_edx);
    t7 = xi_ld32(self + (3772));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), 2u, 0u);
    t9 = (*out_ecx);
    t10 = xi_ld32(self + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t10), 3u, 0u);
    t12 = (*out_edx);
    *out_eax = arg2;
    t13 = (KO_MapLocation_fn_1000a290(arg1, arg2, (uint32_t)(uintptr_t)(xi_ld32(self + (3528))), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return t13;
    return 0u;
}
