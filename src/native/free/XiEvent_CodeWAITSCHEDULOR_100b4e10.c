/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b4e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWAITSCHEDULOR_100b4e10.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

uint32_t XiEvent_CodeWAITSCHEDULOR(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t2, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t3 != 1u)
    {
        eax = t3;
        goto L_100b4ef2;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t4 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), 0u));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t5, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t6 != 1u)
    {
        eax = t6;
        goto L_100b4ef2;
    }
    eax = t6;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-12)) * 4u)) == 0u) goto L_100b4ef2;
    ebp = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-12)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u) goto L_100b4ef2;
    edx = (uint16_t)xi_ld32(pnx_sp0 + (-8));
    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, ebp) + (288)) >> 9u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (288)) >> 9u;
        goto L_100b4ef2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (288)) >> 9u;
    if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u)) goto L_100b4ef2;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t7 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, &pnx_callee_eax), 0u));
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    if ((uint8_t)arg2 == 0u)
    {
        eax = t7;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (160))) + (0));
        loc_1c = t9;
        loc_20 = t7;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(loc_1c));
        eax = t11;
    }
    else
    {
        eax = t7;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (160))) + (0));
        loc_1c = t9;
        loc_20 = t7;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (684))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(loc_1c));
        eax = t10;
    }
    if ((uint8_t)eax != 0u)
    {
        xi_st8(self + (602), (uint8_t)(1u));
    }
    if (xi_ld8(self + (602)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (602));
        goto L_100b4ef2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (602));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
L_100b4ef2: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xdu)));
    xi_st8(self + (602), (uint8_t)((uint8_t)arg1));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
