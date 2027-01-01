/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_KillAction_1018b7c0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t XiZone_KillAction(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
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
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu));
        t1 = arg_0x4;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 7u, t1, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
        t2 = (*out_edx);
        edx = t2;
        if (arg_0x4 == 0u)
        {
            eax = arg_0x4;
        }
        else
        {
            eax = arg_0x4;
            t3 = xi_ld32(XI_PTR(unsigned char *, eax));
            if (t3 != 0u)
            {
                t4 = arg_0xc;
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
                t5 = arg_0x8;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = t5;
                { pnx_callee_eax = (*out_eax); t6 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), pnx_callee_eax); }
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
                *out_eax = eax;
                *out_edx = edx;
                t8 = Scheduler_Kill(XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-8)), xi_ld32(pnx_sp0 + (-4)), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
