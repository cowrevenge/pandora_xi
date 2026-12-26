/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGetEntityPos_100b2b90.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_setwork_100af310.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiEvent_CodeGetEntityPos(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
double d11;
    double d17;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    pnx_esp = pnx_sp0_src - 0x24u;
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t2, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_ecx);
    if ((uint8_t)t3 == 1u)
    {
        ecx = t4;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
            if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608))) + (324));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608))) + (328));
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608))) + (320));
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608));
            }
            xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(edx));
            loc_c = ecx;
            loc_8 = edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
            edx = (uint16_t)xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
            loc_c = eax;
            loc_8 = eax;
            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
        }
        *out_edx = edx;
        d5 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329cd8u)));
        xi_fpush(pnx_st, pnx_top, d5);
        pnx_esp = pnx_sp0_src - 0x1cu;
        t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
        *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 5u, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edx = t10;
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
        *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 7u, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_edx = t16;
        d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
        xi_fpush(pnx_st, pnx_top, d17);
        t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
        (XiEvent_setwork((uint32_t)(uintptr_t)(self), 9u, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xbu)));
    return;
}
