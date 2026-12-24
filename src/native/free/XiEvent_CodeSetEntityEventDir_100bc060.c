/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bc060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEntityEventDir_100bc060.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEntityEventDir(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
double d12;
    double d15;
    double d17;
    double d19;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t2, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t3 == 0u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (212)) == 0u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    t4 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t4 > 4u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    ecx = t4;
    edx = xi_ld32(self + (32));
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x100bc24cu + ecx * 4u));
    switch (t5 - XI_RD)
    {
    case 0x100bc0e3u: goto L_100bc0e3;
    case 0x100bc12du: goto L_100bc12d;
    case 0x100bc169u: goto L_100bc169;
    case 0x100bc1a5u: goto L_100bc1a5;
    case 0x100bc1bdu: goto L_100bc1bd;
    default: XI_TRAP(0x100bc0dcu, "switch");
    }
    return;
L_100bc0e3: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (336), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, eax) + (56));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (340), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (344), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (348), (uint32_t)(t23));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    return;
L_100bc12d: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t18 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t18));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t18 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (336), (float)((float)d19));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    return;
L_100bc169: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t16 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (340), (float)((float)d17));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    return;
L_100bc1a5: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t14 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
    ebx = 8u;
    x0 = (double)(int32_t)t14;
L_100bc225: ;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (344), (float)((float)d15));
L_100bc23d: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)((uint16_t)ebx + xi_ld16(self + (598)))));
    return;
L_100bc1bd: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t6 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (608));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t6 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, t8) + (336), (float)((float)d9));
    *out_eax = t8;
    *out_edx = t7;
    t10 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xau));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t10 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (608))) + (340), (float)((float)d12));
    t13 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
    ebx = 0xcu;
    x0 = (double)(int32_t)t13;
    goto L_100bc225;
}
