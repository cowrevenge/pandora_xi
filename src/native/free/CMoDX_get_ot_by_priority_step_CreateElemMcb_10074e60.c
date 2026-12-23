/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_get_ot_by_priority_step_CreateElemMcb_10074e60.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t CMoDX_get_ot_by_priority_step_CreateElemMcb(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10074e8eu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074e8e;
    case 0x10074e91u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074e91;
    case 0x10074e9bu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074e9b;
    case 0x10074ea1u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074ea1;
    case 0x10074ea9u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074ea9;
    case 0x10074eafu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074eaf;
    default: break;
    }
E_10074e60:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (3416))) + (12));
    t2 = xi_ld32(self + (3416));
    xi_st32(self + (3416), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t2), in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(arg1));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t3));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (12)) == 0u)
    {
        ecx = t3;
    }
    else
    {
        ecx = t3;
        edx = xi_ld32(XI_PTR(unsigned char *, t3) + (12));
E_10074e8e:
        xi_st32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)(ecx));
    }
E_10074e91:
    if (xi_ld32(self + (3404)) != arg1)
    {
        edx = xi_ld32(self + (3404));
    }
    else
    {
        edx = xi_ld32(self + (3404));
E_10074e9b:
        xi_st32(self + (3420), (uint32_t)(ecx));
    }
E_10074ea1:
    if (edx == xi_ld32(self + (3412)))
    {
E_10074ea9:
        xi_st32(self + (3412), (uint32_t)(ecx));
    }
E_10074eaf:
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(arg2));
    t5 = xi_ld32(self + (3396)) + 1u;
    xi_st32(self + (3396), (uint32_t)(t5));
    *out_esi = in_esi;
    return ecx;
    return 0u;
}
