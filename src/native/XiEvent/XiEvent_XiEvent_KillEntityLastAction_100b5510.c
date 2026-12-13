/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

uint32_t XiEvent_XiEvent_KillEntityLastAction(struct XiEvent *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-32)));
    t1 = (XiEvent_XiEvent_get_operand_value(XI_PTRP(uint32_t *, self), 1u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    t3 = XiEvent_GetActorIndex(0u, XI_PTRP(unsigned char *, self), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, (uint32_t)(uintptr_t)(self), t2, in_esi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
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
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(pnx_sp0 + (-4))) goto L_100b559f;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
    if (!(t5 >> 9u & 1u)) goto L_100b559f;
    ecx = t5;
    edx = t5 >> 9u;
    if (!(ecx >> 7u & 1u)) goto L_100b559f;
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t7 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, t6), eax, edi, machine_edx, 0u, machine_edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = machine_edx;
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
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t9 = (XiAtelBuff_KillLastAction(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))), eax, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    t11 = (CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, edi), 2u, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    eax = t11;
L_100b559f: ;
    self->ExecPointer = (uint16_t)((uint16_t)((self->ExecPointer) + 5u));
;
    self->RetFlag = (uint8_t)((uint8_t)arg1);
;
    return (eax & 0xffffff00u) | 1u;
L_100b55bc: ;
    self->RetFlag = (uint8_t)(1u);
;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
    return eax;
}
