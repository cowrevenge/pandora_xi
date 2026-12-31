/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_LiftMove_100c3cf0.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "XiLiftActor_XiLiftActor_make_schedule_tag_100c3ca0.h"

uint32_t XiLiftActor_LiftMove(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax = 0u;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld32(self + (1476)) == 0u)
    {
        eax = xi_ld32(self + (1476));
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        t1 = xi_ld32(self + (1528));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (1524))) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (1524))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
        t3 = XiLiftActor_XiLiftActor_make_schedule_tag(t1, t1, arg1, 0u, 0u, 0u);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_edx = t4;
        t5 = SqsSePlay(XI_CAST(unsigned char *, t4), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 7u, t3, 0u, 0u, edi, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t5) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
            edx = t6;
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
                pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, eax), 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, eax, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
                eax = t7;
            }
        }
        xi_st32(self + (1528), (uint32_t)(arg1));
        edi = xi_ld32(pnx_sp0 + (-8));
    }
    *out_edi = edi;
    return (uint32_t)(eax);
}
