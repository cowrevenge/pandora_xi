/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_SetAction_1018b770.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t XiZone_SetAction(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 7u, arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
        t1 = (*out_edx);
        if (arg1 == 0u)
        {
            eax = arg1;
            edx = t1;
        }
        else
        {
            edx = t1;
            if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
            {
                eax = arg1;
            }
            else
            {
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
                *out_edx = arg2;
                { pnx_callee_eax = reg_eax; t2 = (YmResourceFile_fn_10072fb0(arg1, &pnx_callee_eax), pnx_callee_eax); }
                t3 = (*out_edx);
                *out_edx = t3;
                t4 = Scheduler_Execute(XI_CAST(unsigned char *, t2), 0u, arg2, arg3, 0u, t2, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
