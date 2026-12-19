/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012d7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDbAccount_OnDestroyPrimitive_1012d7f0.h"
#include "XiTextInputContext_getString_101c5e50.h"

void CTkDbAccount_OnDestroyPrimitive(unsigned char *self, uint32_t in_eax, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (312));
    xi_st8(self + (20), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = XiTextInputContext_getString(XI_CAST(unsigned char *, t1), 0u, 0u, in_eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16u);
L_1012d809: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        edx = edx + 1u;
        goto L_1012d809;
    }
    eax = eax + 1u;
    edx = edx + 1u;
    t5 = xi_ld32(self + (316));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = XiTextInputContext_getString(XI_CAST(unsigned char *, t5), 0u, 0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    eax = t6;
    ecx = t7;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x36u);
L_1012d822: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        edx = edx + 1u;
        goto L_1012d822;
    }
    eax = eax + 1u;
    edx = edx + 1u;
    t9 = xi_ld32(self + (320));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = XiTextInputContext_getString(XI_CAST(unsigned char *, t9), 0u, 0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x56u);
L_1012d83b: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t12));
    if ((uint8_t)t12 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t12;
        edx = edx + 1u;
        goto L_1012d83b;
    }
    eax = eax + 1u;
    edx = edx + 1u;
    t13 = xi_ld32(self + (324));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = XiTextInputContext_getString(XI_CAST(unsigned char *, t13), 0u, 0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x76u);
L_1012d854: ;
    t16 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t16));
    if ((uint8_t)t16 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t16;
        edx = edx + 1u;
        goto L_1012d854;
    }
    eax = eax + 1u;
    edx = edx + 1u;
    if (xi_ld32(self + (312)) != 0u)
    {
        ecx = xi_ld32(self + (312));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    t20 = xi_ld32(self + (316));
    xi_st32(self + (312), (uint32_t)(0u));
    if (t20 != 0u)
    {
        ecx = t20;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t21 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    t24 = xi_ld32(self + (320));
    xi_st32(self + (316), (uint32_t)(0u));
    if (t24 != 0u)
    {
        ecx = t24;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
    t28 = xi_ld32(self + (324));
    xi_st32(self + (320), (uint32_t)(0u));
    if (t28 != 0u)
    {
        ecx = t28;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t29 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t30 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
    xi_st32(self + (324), (uint32_t)(0u));
    *out_edx = edx;
    return;
}
