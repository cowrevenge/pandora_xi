/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029cb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqSQOReadHeader_1029cb00.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqSQOReadHeader(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    XI_GLOBAL(uint8_t, 0x109f8269u) = (uint8_t)(0u);
;
    if (arg1 != 0u) goto L_1029cb16;
    return in_eax & 0xffffff00u;
L_1029cb16: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall(0x1029cc00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        goto L_1029cb53;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x96u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc7fcu));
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
L_1029cb53: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    XI_GLOBAL(uint8_t, 0x109f826au) = (uint8_t)((uint8_t)((arg1 != 2u) - 1u));
;
    *out_ecx = ecx;
    *out_edx = (uint8_t)((arg1 != 2u) - 1u);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t7 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 4u, 1u, (uint32_t)(uintptr_t)(arg1));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 1u)
    {
        edx = t9;
        goto L_1029cba8;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x9fu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc7fcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t10 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc7e8u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t13 = sq_debug_printf(0x103bc7e8u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return t13 & 0xffffff00u;
L_1029cba8: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_ecx = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t14 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), 4u, 1u, (uint32_t)(uintptr_t)(arg1));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 1u)
    {
        eax = t14;
        edx = t16;
        goto L_1029cbe5;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xa0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc7fcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t17 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc7e8u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t20 = sq_debug_printf(0x103bc7e8u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return t20 & 0xffffff00u;
L_1029cbe5: ;
    t21 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint8_t, 0x109f8269u) = (uint8_t)(xi_ld8(pnx_sp0 + (-4)) & 1u);
;
    *out_esi = t21;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
