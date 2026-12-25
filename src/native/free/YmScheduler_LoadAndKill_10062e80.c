/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_LoadAndKill_10062e80.h"
#include "ResourceIter_FindOrStartTask_10073d80.h"
#include "Scheduler_Kill_10056ef0.h"
#include "SqsSePlay_10072290.h"

void YmScheduler_LoadAndKill(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t1 = (ResourceIter_FindOrStartTask((uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg1, 1u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x0u;
        t3 = SqsSePlay(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 7u, arg2, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = pnx_sp0_src - 0x0u;
            t5 = (Scheduler_Kill(XI_CAST(unsigned char *, t4), arg3, arg4, 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
            eax = t5;
        }
    }
    return;
}
