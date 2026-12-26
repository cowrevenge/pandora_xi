/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_RestoreActer_100bd5f0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiAtelBuff_StopMouth_10087e40.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"
#include "operator_delete_10311bf0.h"

void XiEvent_RestoreActer(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (4));
    t2 = xi_ld16(self + (0));
    xi_st32(self + (8), (uint32_t)(t1));
    t3 = xi_ld32(self + (604));
    xi_st16(self + (2), (uint16_t)((uint16_t)t2));
    if (t3 == 0u)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t2);
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = operator_delete(eax, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx);
        eax = t4;
    }
    xi_st32(self + (604), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        edx = xi_ld16(self + (2));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            (XiAtelBuff_KillLastAction(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x4u), out_eax), (*out_eax));
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300)) & 0xfffeffffu;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
            t8 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x10330ebcu, t5, out_eax, (uint32_t *)(uintptr_t)(out_edx));
            if ((uint8_t)t8 == 0u)
            {
                eax = t8;
            }
            else
            {
                t9 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300)) >> 8u & 0xfcu) << 8u;
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (300), (uint32_t)(t9));
                t10 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
                t11 = xi_ld16(self + (2));
                xi_st16(XI_PTR(unsigned char *, t10) + (328), (uint16_t)(0xffffu));
                *out_eax = t10;
                pnx_esp = pnx_sp0_src - 0x8u;
                t12 = (XiAtelBuff_StopMouth(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))), (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t13 = (*out_edx);
                (CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, edi), 2u, eax, edx, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (424));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (420), (uint32_t)(t14));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))) + (160))) + (2008), (uint32_t)(0x20202020u));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
                t15 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
                t16 = XiSkeletonActor_fn_100d5430(XI_CAST(struct XiSkeletonActor *, xi_ld32(XI_PTR(unsigned char *, t15) + (160))), 0u, (uint32_t *)(uintptr_t)(out_edx));
                eax = t16;
            }
        }
    }
    return;
}
