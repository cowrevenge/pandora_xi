/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ce70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_InitRotationMatrices_1006ce70.h"
#include "Pool_InitSlots_1006ce40.h"
#include "fn_103134c6_103134c6.h"

void CMoProcessor_InitRotationMatrices(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint8_t, 0x1047cf31u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cf31u)));
        XI_GLOBAL(uint32_t, 0x1047cc80u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cf31u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047cc84u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc88u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc8cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc90u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc94u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cc98u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cc9cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cca0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cca4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cca8u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047ccacu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccb0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccb4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccb8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047ccbcu) = (uint32_t)(0x3f800000u);
;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = fn_103134c6(0x1006cf90u, eax, edx, eax, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    esi = 0x1047cc80u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x810u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x1047cc80u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x850u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x1047cc80u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x890u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x1047cc80u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8d0u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    Pool_InitSlots((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
}
