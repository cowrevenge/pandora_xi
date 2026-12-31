/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006cfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006cfa0_1006cfa0.h"
#include "fn_103134c6_103134c6.h"

uint32_t CMoProcessor_fn_1006cfa0(struct CMoProcessor *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    if ((XI_GLOBAL(uint8_t, 0x1047cd09u)) & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cd09u));
        XI_GLOBAL(uint32_t, 0x1047cef0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cd09u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047cef4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cef8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cefcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf00u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf04u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cf08u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf0cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf10u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf14u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf18u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cf1cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf20u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf24u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf28u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cf2cu) = (uint32_t)(0x3f800000u);
;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        fn_103134c6(0x1006d090u, 0u, edx, 0u, ecx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
    esi = 0x1047cef0u;
    edi = arg1 * 0x40u + (uint32_t)(uintptr_t)(self) + 0x10u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return (uint32_t)(arg1 << 6u);
}
