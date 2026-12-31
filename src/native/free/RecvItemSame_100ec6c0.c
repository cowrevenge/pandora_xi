/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvItemSame_100ec6c0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gcZoneFlgOrSet_100fc180.h"

uint32_t RecvItemSame(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) == 1u) goto L_100ec6e0;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104652), (uint32_t)(t1));
    return (t1 & 0xffffff00u) | 1u;
L_100ec6e0: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    gcZoneFlgOrSet(0x800u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = KmItem_fn_100fc160();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((t4 & 0x200000u) == 0u)
    {
        ecx = t5;
        edx = t6;
        pnx_esp = pnx_sp0_src - 0x4u;
        gcZoneFlgOrSet(0x200000u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104648)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104648), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    t9 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t9) + (104652), (uint32_t)(t8));
    *out_edx = t8;
    return (t9 & 0xffffff00u) | 1u;
    return 0u;
}
