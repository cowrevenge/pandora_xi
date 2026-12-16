/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_Execute_P7XiActorP7XiActorP15YmS_10056bb0.h"
#include "Scheduler_CreateTask_10056ce0.h"
#include "Task_RunAsCurrent_100748c0.h"
#include "YmResource_AddRef_10071e90.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YmScheduler_Execute_P7XiActorP7XiActorP15YmS(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((YmResource_AddRef((uint32_t)(uintptr_t)(self), in_eax, (uint32_t)(uintptr_t)(self), machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (arg3 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        ebx = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        if (xi_ld8(XI_PTR(unsigned char *, arg3) + (322)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (322));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (322));
            d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156));
            if (d4 == (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
            }
            else
            {
                t5 = xi_ld32(self + (124));
                eax = t5;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t5, 0u) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156))) * (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
            }
        }
        ebx = xi_ld32(XI_PTR(unsigned char *, arg3) + (144));
    }
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    *out_edx = arg1;
    t7 = (uint32_t)(uintptr_t)(Scheduler_CreateTask(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, ebx, t6, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, edi, edx, in_esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t8 = machine_edx;
    if (arg3 == 0u)
    {
        eax = t7;
        edx = t8;
        edi = t7;
    }
    else
    {
        eax = t7;
        edx = t8;
        edi = t7;
        t9 = xi_ld8(XI_PTR(unsigned char *, arg3) + (324));
        xi_st8(XI_PTR(unsigned char *, edi) + (324), (uint8_t)((uint8_t)t9));
        if (xi_ld8(XI_PTR(unsigned char *, arg3) + (322)) == 0u)
        {
            eax = ((eax | t9) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (322));
        }
        else
        {
            eax = ((eax | t9) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (322));
            d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156));
            xi_stf32(XI_PTR(unsigned char *, edi) + (156), (uint32_t)((float)d10));
            xi_st8(XI_PTR(unsigned char *, edi) + (322), (uint8_t)(1u));
        }
    }
    if (edi != 0u)
    {
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        (Task_RunAsCurrent(edi, edx), 0u);
    }
    return edi;
    return eax;
}
