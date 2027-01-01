/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeReqSet_100b3930.h"
#include "REQSet_100b39a0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeReqSet(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-6))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-6)), t2, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t3 != 1u) goto L_100b3991;
    t4 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    { pnx_callee_eax = reg_eax; t8 = REQSet(0u, XI_CAST(unsigned char *, (*out_ecx)), t4, t7, t6, t5, reg_edi, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (t8 != 2u) goto L_100b3991;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100b3991: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    return;
}
