/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bab50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetGameTime_100bab50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_DisableGameTimer_1018c4f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiDateTime_fn_1018be70_1018be70.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetGameTime(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    XI_GLOBAL(uint8_t, 0x104886dau) = (uint8_t)(1u);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t3 = (XiEvent_getwork(1u, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    *out_ecx = t4;
    *out_edx = t5;
    { pnx_callee_eax = (*out_eax); t6 = (XiDateTime_fn_1018be70(t3, &pnx_callee_eax), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1065cb20u) = (uint8_t)(1u);
    *out_ecx = t7;
    *out_edx = t8;
    XiDateTime_DisableGameTimer((*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = t10;
    t11 = XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, t9), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t11))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t11));
    *out_edx = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, t11));
    t14 = Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t13, (*out_eax), (*out_edx), out_edx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_edx = t15;
    t16 = Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, (*out_eax), (*out_edx), out_edx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    *out_edx = t17;
    XiDateTime_XiDateTime_split_game_time(XI_CAST(struct XiDateTime *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t6, (pnx_sp0_src - 0x18u)); t18 = 0u;
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1eu));
    *out_edx = t19;
    t20 = XiDateTime_SetMinute(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x1eu, (pnx_sp0_src - 0x18u));
    t21 = (*out_edx);
    t22 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
    XiDateTime_SetCurrentDateTime(t22, (*out_eax), out_ecx, out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    return;
}
