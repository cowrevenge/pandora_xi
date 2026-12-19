/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeStopEntityAction_100b7070.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_IdleDefMotion_1008da00.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"

void XiEvent_CodeStopEntityAction(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-28)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t2, esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t3 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            edx = (uint16_t)xi_ld32(pnx_sp0 + (-8));
            esi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u;
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                (XiAtelBuff_KillLastAction(XI_CAST(unsigned char *, ecx), eax, &pnx_callee_eax), 0u);
                t4 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
                t6 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (420), (uint32_t)(t5));
                (XiAtelBuff_IdleDefMotion(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), t5, esi, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10330ebcu));
                t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))), 0x10330ebcu, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                if ((uint8_t)t7 != 0u)
                {
                    edi = t5;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))) + (1992), (uint32_t)(edi));
                    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160));
                    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    xi_st32(XI_PTR(unsigned char *, t8) + (2008), (uint32_t)(0x20202020u));
                    *out_ebx = (uint32_t)(uintptr_t)(self);
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    XiSkeletonActor_fn_100d5430(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (160))), 0u, (uint32_t *)(uintptr_t)(out_edx));
                }
            }
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 9u)));
    *out_ebx = in_ebx;
    return;
}
