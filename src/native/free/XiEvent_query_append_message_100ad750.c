/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_query_append_message_100ad750.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_fn_100c3300_100c3300.h"
#include "XiAtelMess_list_has_tail_100c3210.h"
#include "XiEvent_Init_100c2e20.h"

void XiEvent_query_append_message(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_list_singleton(in_eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiAtelMess_list_has_tail(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t6 = Allocator_Generic(0x1304u, machine_eax, edx, (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            eax = 0u;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            t9 = (ecx & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104855aau));
            t10 = (edx & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10482f40u));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t11 = XiEvent_Init(XI_CAST(unsigned char *, eax), arg1, 0u, t10, t9, 0u, 0u, 0u, 0u, eax, t10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t12 = (*out_ecx);
            eax = t11;
            ecx = t12;
        }
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
        t13 = (XiAtelMess_XiAtelMess_list_singleton(eax, ecx, arg2, &pnx_callee_eax), 0u);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (0)));
        (XiAtelMess_fn_100c3300(XI_CAST(struct XiAtelMess *, t13), 0x103d3c84u, eax, arg2, 1u, 0u, 0u, t13, 0u, edx, 0u, eax, edx, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    return;
}
