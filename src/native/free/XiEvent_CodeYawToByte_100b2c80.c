/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeYawToByte_100b2c80.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_setwork_100af310.h"
#include "enDirCli_100dd9d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiEvent_CodeYawToByte(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
    double d10;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t2, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t3 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
            if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u;
                t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
                edx = t5;
                loc_c = t5;
            }
            else
            {
                t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x154u));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
                ecx = t4;
                edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u));
                loc_c = t4;
            }
            xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_c));
            *out_ecx = ecx;
            *out_edx = edx;
            t6 = enDirCli(loc_c, 0u, (pnx_sp0_src - 0x24u), xi_as_f32(loc_c), pnx_st, pnx_top, pnx_fcw);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            d9 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t8;
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)(XI_GLOBAL(float, 0x1032d3d8u))) * (double)(XI_GLOBAL(float, 0x1032d6b4u)));
            xi_fpush(pnx_st, pnx_top, d10);
            t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t12 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
            eax = t11;
            edx = t12;
            loc_20 = t11;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
            edx = (uint16_t)xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            loc_20 = eax;
        }
        xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
        { pnx_callee_eax = reg_eax; *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(5u, loc_20, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    return;
}
