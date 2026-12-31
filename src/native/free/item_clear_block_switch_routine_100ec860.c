/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_clear_block_switch_routine_100ec860.h"
#include "send_clear_block_small_100ed430.h"

uint32_t item_clear_block_switch_routine(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) > 9u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_100ec94b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100ec980u + xi_ld8(XI_PTR(unsigned char *, 0x100ec994u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100ec880u: goto L_100ec880;
    case 0x100ec8afu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100ec994u + eax)); goto L_100ec8af;
    case 0x100ec8fbu: goto L_100ec8fb;
    case 0x100ec92au: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100ec994u + eax)); goto L_100ec92a;
    case 0x100ec94bu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100ec994u + eax)); edx = in_edx; goto L_100ec94b;
    default: XI_TRAP(0x100ec879u, "switch");
    }
    return 0;
L_100ec880: ;
    t8 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t8) + (103696), (uint32_t)(2u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103707), (uint8_t)(1u));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103700), (uint32_t)(t9));
    *out_edx = t8;
    return (t9 & 0xffffff00u) | 1u;
L_100ec8af: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103696), (uint32_t)(6u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103707), (uint8_t)(1u));
    t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x194c0u;
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103700), (uint32_t)(t7));
    *out_edx = t6;
    return (t7 & 0xffffff00u) | 1u;
L_100ec8fb: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103696), (uint32_t)(5u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103707), (uint8_t)(1u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103700), (uint32_t)(t5));
    return (t5 & 0xffffff00u) | 1u;
L_100ec92a: ;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t3) + (103696), (uint32_t)(8u));
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, t4) + (103707), (uint8_t)(1u));
    eax = t4;
    ecx = t2;
    edx = t3;
L_100ec94b: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103696), (uint32_t)(7u));
    t10 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, t10) + (103707), (uint8_t)(1u));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103700), (uint32_t)(t11));
    *out_edx = t10;
    return (t11 & 0xffffff00u) | 1u;
    return eax;
}
