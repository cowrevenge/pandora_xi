/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bc060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEntityEventDir_100bc060.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEntityEventDir(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t2, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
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
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) == 0u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    t4 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t4 > 4u)
    {
        ebx = 6u;
        goto L_100bc23d;
    }
    ecx = t4;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    switch (ecx)
    {
    case 0: goto L_100bc0e3;
    case 1: goto L_100bc12d;
    case 2: goto L_100bc169;
    case 3: goto L_100bc1a5;
    case 4: goto L_100bc1bd;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100bc0e3: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, eax + 0x34u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x150u), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, eax + 0x38u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x154u), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, eax + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x158u), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x15cu), (uint32_t)(t23));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    return;
L_100bc12d: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t18 = (XiEvent_getwork(6u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t18));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t18 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x150u), (float)((float)d19));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    return;
L_100bc169: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t16 = (XiEvent_getwork(6u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t16 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x154u), (float)((float)d17));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    return;
L_100bc1a5: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t14 = (XiEvent_getwork(6u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
    ebx = 8u;
    x0 = (double)(int32_t)t14;
L_100bc225: ;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x158u), (float)((float)d15));
L_100bc23d: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)((uint16_t)ebx + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)))));
    return;
L_100bc1bd: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(6u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi + 0x260u));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t6 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, t8 + 0x150u), (float)((float)d9));
    *out_eax = t8;
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t10 = (XiEvent_getwork(8u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xau));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t10 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x154u), (float)((float)d12));
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t13 = (XiEvent_getwork(0xau, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
    ebx = 0xcu;
    x0 = (double)(int32_t)t13;
    goto L_100bc225;
    return;
}
