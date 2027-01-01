/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_OnDrawPrimitive_1023d3a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "IwMenu_DrawMessageText_1023c040.h"

uint32_t CIwVerUpMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xbdu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xbdu, (*out_edx), (pnx_sp0_src - 0x34u), 8u, 0xbdu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xbeu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xbeu, (*out_edx), (pnx_sp0_src - 0x3cu), 8u, 0xbeu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xbfu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xbfu, (*out_edx), (pnx_sp0_src - 0x44u), 8u, 0xbfu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xc0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xc0u, (*out_edx), (pnx_sp0_src - 0x4cu), 8u, 0xc0u, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, pnx_sp0_src + t11 * 4u - 0x20u));
    CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_edx), (pnx_sp0_src - 0x30u), out_edx); t13 = 0u;
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-28))); t15 = 0u;
    t16 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    t17 = (IwMenu_DrawMessageText(t12, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}
