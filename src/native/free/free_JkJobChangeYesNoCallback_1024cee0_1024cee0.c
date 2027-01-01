/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024cee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_JkJobChangeYesNoCallback_1024cee0_1024cee0.h"
#include "StDancer_SetJobLock_102518b0.h"
#include "fn_10312031_10312031.h"
#include "gcMyroomJobChangeSet_100f0f30.h"

uint32_t free_JkJobChangeYesNoCallback_1024cee0(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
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

    if ((uint8_t)arg2 == 0u)
    {
        t6 = (XI_GLOBAL(uint32_t, 0x106693fcu));
        XI_GLOBAL(uint32_t, 0x10669130u) = (uint32_t)(4u);
        if (t6 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = t6;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            StDancer_SetJobLock(XI_CAST(unsigned char *, ecx), 0u, in_edx, (pnx_sp0_src - 0x18u));
            t7 = (*out_edx);
            edx = t7;
        }
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xbbcu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10350958u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(0xbbcu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10350958u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t1 = (*out_ecx);
        t2 = (*out_edx);
        t3 = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1066913cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
        t4 = (t2 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669138u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        XI_GLOBAL(uint32_t, 0x10669130u) = (uint32_t)(2u);
        *out_edx = t4;
        gcMyroomJobChangeSet(XI_CAST(unsigned char *, (*out_ecx)), t4, t3, (*out_edx), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u));
        goto L_1024cf5f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783ecu)) + 8u));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x34u)) | 1u;
    xi_st32(XI_PTR(unsigned char *, eax + 0x34u), (uint32_t)(t8));
    XI_GLOBAL(uint8_t, 0x106218e6u) = (uint8_t)(1u);
    *out_edx = t8;
    return eax;
L_1024cf5f: ;
    XI_GLOBAL(uint8_t, 0x106218e6u) = (uint8_t)(1u);
    *out_edx = edx;
    return eax;
}
