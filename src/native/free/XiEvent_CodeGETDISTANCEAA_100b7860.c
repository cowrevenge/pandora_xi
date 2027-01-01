/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGETDISTANCEAA_100b7860.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_setwork_100af310.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiEvent_CodeGETDISTANCEAA(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    double d11;
    double d12;
    double d13;
    double d14;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;

    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 3u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), t2, (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 1u)
    {
        eax = t3;
        edx = t4;
        goto L_100b799b;
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(7u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    t5 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 7u, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    t7 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), t6, (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        edx = t8;
        goto L_100b799b;
    }
    edx = t8;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-40)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-40)) * 4u));
        goto L_100b799b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-40)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-44)) * 4u)) == 0u)
    {
        edx = (uint16_t)xi_ld32(pnx_sp0 + (-44));
        goto L_100b799b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-44)) * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0xcu));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x140u));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x148u));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x144u));
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u)) >> 7u & 1u))
    {
        loc_20 = edx;
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
        eax = t10;
        loc_8 = t10;
        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u));
        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u));
    }
    else
    {
        loc_20 = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0xd4u)) + 0x260u)) + 0x148u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0xd4u)) + 0x260u));
        edx = t9;
        loc_8 = t9;
        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0xd4u)) + 0x260u)) + 0x144u));
        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0xd4u)) + 0x260u)) + 0x140u));
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xd4u));
    }
    d11 = (double)(float)xi_fr(pnx_fcw, x2 - cow_bits2f(loc_20));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d11));
    d12 = (double)(float)xi_fr(pnx_fcw, x3 - x0);
    xi_stf32(pnx_sp0 + (-44), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, cow_bits2f(loc_8) - x1);
    *out_edx = edx;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d12 * d12)) + xi_fr(pnx_fcw, d11 * d11)))) * xi_ldf64(XI_PTR(unsigned char *, 0x1032a110u)));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t15));
    eax = t15;
    edx = t16;
    loc_34 = t15;
L_100b799d: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    { pnx_callee_eax = reg_eax; *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(1u, loc_34, (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xbu)));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    return;
L_100b799b: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    loc_34 = 0u;
    loc_30 = in_esi;
    goto L_100b799d;
    return;
}
