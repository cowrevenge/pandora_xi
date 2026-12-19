/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoUtilCheckSqoHeader_1027d890.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoUtilEndianTag_1027d810.h"

uint32_t sqmoUtilCheckSqoHeader(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (arg1 != 0xffffffffu) goto L_1027d8a0;
    return in_eax & 0xffffff00u;
L_1027d8a0: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-8)));
    t1 = sqmoUtilEndianTag(0u, arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_1027d8dd;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x291u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b4584u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b4684u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t6 = sq_debug_printf(0x103b4684u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return t6 & 0xffffff00u;
L_1027d8dd: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    XI_GLOBAL(uint8_t, 0x109f826au) = (uint8_t)((uint8_t)((arg1 != 2u) - 1u));
;
    *out_edx = (uint8_t)((arg1 != 2u) - 1u);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x1027d6e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t8 = pnx_gcall(0x1027d6e0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 4u, 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return (t8 & 0xffffff00u) | (uint8_t)(t8 | 0xffu);
    return eax;
}
