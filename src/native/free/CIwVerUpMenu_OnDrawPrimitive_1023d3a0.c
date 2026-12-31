/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_OnDrawPrimitive_1023d3a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "IwMenu_DrawMessageText_1023c040.h"

uint32_t CIwVerUpMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xbdu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbdu, 0u, pnx_esp, 8u, 0xbdu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xbeu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x28u;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbeu, 0u, pnx_esp, 8u, 0xbeu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xbfu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x30u;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbfu, 0u, pnx_esp, 8u, 0xbfu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xc0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    pnx_esp = pnx_sp0_src - 0x38u;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xc0u, 0u, pnx_esp, 8u, 0xc0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t11 = xi_ld32(self + (20));
    xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + t11 * 4u - 0x20u));
    pnx_esp = pnx_sp0_src - 0x40u;
    t13 = (CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_edx), (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    t15 = (CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0u);
    t16 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    pnx_esp = pnx_sp0_src - 0x28u;
    t17 = (IwMenu_DrawMessageText(t12, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), in_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
    return 0u;
}
