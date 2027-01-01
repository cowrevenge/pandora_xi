/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b71e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeStopOwnAction_100b71e0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_IdleDefMotion_1008da00.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"

void XiEvent_CodeStopOwnAction(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, param_1 + 2u));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u)) >> 9u & 1u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u)) >> 9u;
            *out_eax = eax;
            *out_edx = edx;
            t1 = XiAtelBuff_KillLastAction(XI_CAST(unsigned char *, ecx), (*out_eax), (pnx_sp0_src - 0xcu), &pnx_callee_eax);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
            *out_eax = eax;
            t3 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, param_1), 1u, &pnx_callee_eax), pnx_callee_eax);
            eax = t3;
            t4 = xi_ld16(XI_PTR(unsigned char *, param_1 + 2u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t4 * 4u)) + 0x1a4u), (uint32_t)(eax));
            *out_edx = xi_ld16(XI_PTR(unsigned char *, param_1 + 2u));
            t5 = xi_ld16(XI_PTR(unsigned char *, param_1 + 2u));
            (XiAtelBuff_IdleDefMotion(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t5 * 4u))), t4, (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t6 = (*out_edx);
            edx = t6;
            edi = eax;
            *out_eax = xi_ld16(XI_PTR(unsigned char *, param_1 + 2u));
            t7 = xi_ld16(XI_PTR(unsigned char *, param_1 + 2u));
            t8 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t7 * 4u)) + 0xa0u))), 0x10330ebcu, edx, &pnx_callee_eax, out_edx);
            eax = t8;
            if ((uint8_t)eax != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u)) + 0xa0u)) + 0x7c8u), (uint32_t)(edi));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u)) + 0xa0u)) + 0x7d8u), (uint32_t)(0x20202020u));
                XiSkeletonActor_fn_100d5430(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u)) + 0xa0u))), 0u, out_edx);
            }
        }
    }
    t9 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0x256u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x256u), (uint16_t)((uint16_t)(t9 + 5u)));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}
