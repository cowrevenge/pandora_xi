/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102b3fe0_102b3fe0.h"
#include "sqIOReadItems_10292420.h"

uint32_t fn_102b3fe0(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, 4u, 1u, arg2, 0u, in_edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t4 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 4u, 4u, 1u, arg2, 0u, t3, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t7 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 8u, 4u, 1u, arg2, 0u, t6, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) != 1u)
    {
        ecx = t8;
        edx = t9;
        esi = t1 + t4 + t7;
    }
    else
    {
        edx = t9;
        esi = t1 + t4 + t7;
        *out_ecx = arg1 + 0xcu;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t10 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0xcu, 4u, 1u, arg2, 0u, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        *out_ecx = t11;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
        t12 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x10u, 4u, 1u, arg2, 0u, arg1 + 0x10u, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
        esi = esi + t10 + t12;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t15 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x14u, 4u, 1u, arg2, 0u, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != 1u)
    {
        edx = t17;
        esi = esi + t15;
    }
    else
    {
        ecx = t16;
        edx = t17;
        esi = esi + t15;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t18 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x18u, 4u, 1u, arg2, 0u, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
        t21 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x1cu, 4u, 1u, arg2, 0u, t20, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_edx);
        edx = t22;
        esi = esi + t18 + t21;
    }
    *out_edx = edx;
    return esi;
    return 0u;
}
