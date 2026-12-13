/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_Execute_10056c70.h"
#include "Scheduler_CreateTask_10056ce0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t Scheduler_Execute(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YmResource_AddRef((uint32_t)(uintptr_t)(self), in_eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_eax = arg3;
    *out_edx = arg1;
    t1 = (uint32_t)(uintptr_t)(Scheduler_CreateTask(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg4, arg3, (uint32_t)(uintptr_t)(self), edi, edx, esi, edi, edx, esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = in_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(void))(uintptr_t)0x100748c0u)();
    t3 = in_edx;
    *out_edx = t3;
    return esi;
    return eax;
}
