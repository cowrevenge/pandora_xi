/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_SetLiftSchedule_100c3d50.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "Time_Normalize_1018bc40.h"
#include "XiLiftActor_XiLiftActor_make_schedule_tag_100c3ca0.h"

uint32_t XiLiftActor_SetLiftSchedule(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax = (*out_eax);
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld32(self + (1476)) == 0u)
    {
        eax = xi_ld32(self + (1476));
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
        *out_eax = arg2;
        t1 = xi_ld32(self + (1528));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t2 = (uint32_t)(uintptr_t)(Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), arg2, eax, edx, (uint32_t *)(uintptr_t)(out_edx)));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (1524))) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (1524))) + (0));
        t4 = XiLiftActor_XiLiftActor_make_schedule_tag(t1, t1, arg1, 0u, 0u, 0u);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        *out_edx = t5;
        t6 = SqsSePlay(XI_CAST(unsigned char *, t5), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 7u, t4, 0u, 0u, edi, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t6) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
            edx = t7;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
            edx = t7;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, eax), 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, eax, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
        xi_st32(self + (1528), (uint32_t)(arg1));
        edi = xi_ld32(pnx_sp0 + (-8));
    }
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
