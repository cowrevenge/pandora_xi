/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLOADWAIT_100b8e90.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeLOADWAIT(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t2, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t3 != 1u) goto L_100b8f23;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u) goto L_100b8f23;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
    if (!(t4 >> 7u & 1u)) goto L_100b8f23;
    ecx = t4;
    edx = t4 >> 7u;
    if (ecx >> 9u & 1u) goto L_100b8eee;
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b8eee: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u) goto L_100b8f23;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (238)) == 3u) goto L_100b8f23;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (238));
    if (eax == 4u) goto L_100b8f23;
    if (eax == 5u) goto L_100b8f23;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = CXiSkeletonActor_IsReadCompleteBody(XI_CAST(unsigned char *, ecx), eax, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t5 != 0u) goto L_100b8f23;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100b8f23: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 5u)));
    return;
}
