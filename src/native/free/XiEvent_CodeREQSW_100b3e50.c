/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeREQSW_100b3e50.h"
#include "SearchUniqueID_100b3660.h"
#include "REQSet_100b39a0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_GetReqStatus_100b36d0.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeREQSW(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3bu)) == 0u) goto L_100b3f57;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3bu));
    if (eax != 1u) goto L_100b3fa9;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-6))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-6)), t2, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 1u) goto L_100b3fa9;
    ecx = t4;
    edx = t5;
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); t7 = SearchUniqueID(t6, (*out_edx), (pnx_sp0_src - 0x1cu), out_edx); }
    t8 = (*out_edx);
    if (t7 == 0u) goto L_100b3fa9;
    edx = t8;
    edi = t7;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); t10 = SearchUniqueID(t9, (*out_edx), (pnx_sp0_src - 0x1cu), out_edx); }
    if (t10 == 0u) goto L_100b3fa9;
    eax = t10;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, edi)) * 4u)) == 0u) goto L_100b3fa9;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, edi)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax)) * 4u)) == 0u) goto L_100b3fa9;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax)) * 4u));
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u)) >> 7u & 1u)) goto L_100b3fa9;
    if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u)) goto L_100b3fa9;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ecx + 0x120u)) >= 0) goto L_100b3fa9;
    t11 = (in_ebx & 0xffffff00u) | 1u;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
    t12 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 6u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t14 = XiEvent_GetReqStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0xd4u))), t12);
    if (t14 == 0u) goto L_100b3fa9;
    eax = t14;
    ebx = xi_ld32(pnx_sp0 + (-4));
    if (eax == 0xffffffffu) goto L_100b3fa9;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)((uint8_t)ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_100b3f57: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-6))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t15 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
    t17 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-6)), t16, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t17 != 1u) goto L_100b3fa9;
    t18 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
    t19 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 6u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
    t21 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
    { pnx_callee_eax = reg_eax; t22 = REQSet(0u, XI_CAST(unsigned char *, (*out_ecx)), t18, t21, t20, t19, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (t22 == 1u) goto L_100b3fc9;
    eax = t22 - 1u;
    if (eax == 1u) goto L_100b3fd9;
L_100b3fa9: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3bu), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    return;
L_100b3fc9: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3bu), (uint8_t)(1u));
L_100b3fd9: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
}
