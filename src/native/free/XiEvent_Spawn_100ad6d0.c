/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_Spawn_100ad6d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_fn_100c3300_100c3300.h"
#include "XiAtelMess_list_has_tail_100c3210.h"
#include "XiEvent_Init_100c2e20.h"

void XiEvent_Spawn(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_list_singleton(in_eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (XiAtelMess_list_has_tail(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 0u)
    {
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t6 = Allocator_Generic(0x1304u, machine_eax, edx, &pnx_callee_edx);
        if (t6 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t6;
            t7 = (arg8 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104855aau));
            t8 = (arg7 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10482f40u));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t9 = XiEvent_Init(XI_CAST(unsigned char *, eax), arg2, arg3, t8, t7, arg7, arg8, arg9, 0u, eax, arg3, &pnx_callee_ecx, &pnx_callee_edx);
            eax = t9;
        }
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
        t10 = (XiAtelMess_XiAtelMess_list_singleton(eax, arg4, arg1, &pnx_callee_eax), 0u);
        t11 = machine_edx;
        *out_edx = t11;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (0)));
        (XiAtelMess_fn_100c3300(XI_CAST(struct XiAtelMess *, t10), arg1, eax, arg4, 0u, arg5, 0u, t10, 0u, machine_edx, 0u, t10, machine_edx, eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t12 = machine_edx;
        edx = t12;
    }
    *out_edx = edx;
    return;
}
