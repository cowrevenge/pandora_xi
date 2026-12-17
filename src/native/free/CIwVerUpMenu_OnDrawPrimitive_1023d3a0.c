/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_OnDrawPrimitive_1023d3a0.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "IwMenu_DrawMessageText_1023c040.h"

uint32_t CIwVerUpMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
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
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-40)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0xbdu);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xbeu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0xbeu);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xbfu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0xbfu);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xc0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0xc0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t11 = xi_ld32(self + (20));
    xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t11 * 4u - 0x20u));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-40)));
    t13 = (CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), machine_edx, machine_edx, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    t15 = (CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0u);
    t16 = in_ecx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t17 = (IwMenu_DrawMessageText(t12, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t18 = machine_edx;
    *out_edx = t18;
    return t17;
    return 0u;
}
