/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

uint32_t XiEvent_XiEvent_KillEntityLastAction(struct XiEvent *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t2, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t3 != 1u)
    {
        eax = t3;
        goto L_100b559f;
    }
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-12)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-12)) * 4u));
        goto L_100b559f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-12)) * 4u));
    ebp = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-12)) * 4u;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax + 0x74u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x78u)) != xi_ld32(pnx_sp0 + (-4))) goto L_100b559f;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u));
    if (!(t5 >> 9u & 1u)) goto L_100b559f;
    ecx = t5;
    edx = t5 >> 9u;
    if (!(ecx >> 7u & 1u)) goto L_100b559f;
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
    *out_edx = edx;
    t7 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, t6), eax, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        goto L_100b55bc;
    }
    eax = t7;
    edx = t8;
    edi = t6;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XiAtelBuff_KillLastAction(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp))), (*out_eax), (pnx_sp0_src - 0x1cu), &pnx_callee_eax);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    t11 = CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, edi), 2u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    eax = t11;
L_100b559f: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 5u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)((uint8_t)arg1));
    return (eax & 0xffffff00u) | 1u;
L_100b55bc: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
}
