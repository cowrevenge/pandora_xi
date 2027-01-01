/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGetEntityPos_100b2b90.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_setwork_100af310.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiEvent_CodeGetEntityPos(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t2, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    if ((uint8_t)t3 == 1u)
    {
        ecx = t4;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
            if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x144u));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x148u));
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x140u));
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u));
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
        t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
        *out_edx = t7;
        { pnx_callee_eax = reg_eax; *out_ecx = (uint32_t)(uintptr_t)(self); t8 = (XiEvent_setwork(5u, t6, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edx = t10;
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
        *out_edx = t13;
        { pnx_callee_eax = reg_eax; *out_ecx = (uint32_t)(uintptr_t)(self); t14 = (XiEvent_setwork(7u, t12, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_edx = t16;
        d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
        xi_fpush(pnx_st, pnx_top, d17);
        t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
        { pnx_callee_eax = reg_eax; *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(9u, t18, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xbu)));
    return;
}
