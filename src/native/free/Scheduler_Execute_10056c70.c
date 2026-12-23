/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_Execute_10056c70.h"
#include "Scheduler_CreateTask_10056ce0.h"
#include "Task_RunAsCurrent_100748c0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t Scheduler_Execute(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmResource_AddRef((uint32_t)(uintptr_t)(self), in_eax, (uint32_t)(uintptr_t)(self), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_eax = arg3;
    *out_edx = arg1;
    t1 = (uint32_t)(uintptr_t)(Scheduler_CreateTask(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg4, arg3, edi, edx, esi, edi, esi, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (arg4 == 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
    }
    else
    {
        edx = t2;
        esi = t1;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (12))) + (12)) == 0xeu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (12))) + (12));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (12))) + (12));
            edi = xi_ld32(XI_PTR(unsigned char *, arg4) + (12));
            if (eax != 0xfu)
            {
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (28)) <= 1)
                {
                    eax = 1u;
                }
                else
                {
                    xi_st32(XI_PTR(unsigned char *, esi) + (156), (uint32_t)(0x3f333333u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (322), (uint8_t)(1u));
                    eax = 1u;
                }
            }
        }
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    (Task_RunAsCurrent(esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return esi;
    return eax;
}
