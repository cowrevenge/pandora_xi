/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10277910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdAnisoSetNumDrawTris_10277910.h"
#include "sq_debug_printf_102858b0.h"

void sqsdAnisoSetNumDrawTris(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)arg2 > 0) goto L_1027793c;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    sq_debug_printf(0x103b3758u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    esi = 1u;
L_10277962: ;
L_10277965: ;
    t7 = esi * 2u - 2u | (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) & 0xfffffff9u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(t7));
    return;
L_1027793c: ;
    if ((int32_t)arg2 <= 4)
    {
        esi = arg2;
        goto L_10277965;
    }
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t4 = sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    sq_debug_printf(0x103b36f8u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    esi = 4u;
    goto L_10277962;
}
