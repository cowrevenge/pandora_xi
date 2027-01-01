/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeEMOT_100b7c40.h"
#include "event_play_emote_100a0b60.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeEMOT(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t2, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t3 != 1u) goto L_100b7cb7;
    t4 = xi_ld32(pnx_sp0 + (-8));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t4 * 4u)) == 0u) goto L_100b7cb7;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t4 * 4u));
    edx = (uint16_t)t4;
    edi = t4;
    if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 9u & 1u)) goto L_100b7cb7;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 9u;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x1bcu)) != 0u) goto L_100b7cc5;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t5 = (XiEvent_getwork(5u, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)((int32_t)t5 >> 8u)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint8_t)t5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); pnx_callee_eax = (*out_eax); (event_play_emote(edi, (uint8_t)t5, (uint32_t)((int32_t)t5 >> 8u), 0u, 1u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
L_100b7cb7: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    return;
L_100b7cc5: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
}
