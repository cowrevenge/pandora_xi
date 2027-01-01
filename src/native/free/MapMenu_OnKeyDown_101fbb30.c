/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MapMenu_OnKeyDown_101fbb30.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "YkWndMapMain_Close_101fa420.h"
#include "YkWndMapMain_DisableMarkEdit_101f8a00.h"
#include "YkWndTrack_YkWndTrack_DestroyMenu_101fb950.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"
#include "YkWndTrack_YkWndTrack_wraps_CloseDrawMenu_101fb9a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcTrackingStartSet_100f93c0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t MapMenu_OnKeyDown(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t8;
    uint32_t t9;

    if ((uint16_t)arg_0x4 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fbc63;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101fbbf4;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        edx = in_edx;
        goto L_101fbc53;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x10663894u));
    xi_st16(XI_PTR(unsigned char *, t1 + 0x70u), (uint16_t)(0xffffu));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x64u), (uint8_t)(1u));
    (YkWndTrack_YkWndTrack_wraps_CloseDrawMenu((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t3 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t4 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    arg_0x4 = t2;
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
    d6 = (double)(float)xi_fr(pnx_fcw, d5 + d5);
    d7 = (double)(float)xi_fr(pnx_fcw, d5 * (double)(XI_GLOBAL(float, 0x1032a3a0u)));
    t8 = (XI_GLOBAL(uint32_t, 0x10663888u));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(cow_f2bits(d7))); xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_f2bits(d6))); YkWndMapMain_DisableMarkEdit(XI_CAST(unsigned char *, t8), t3 - t4, (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx); }
    t9 = (*out_ecx);
    t10 = (XI_GLOBAL(uint32_t, 0x10663888u));
    xi_st16(XI_PTR(unsigned char *, t10 + 0x16u), (uint16_t)(7u));
    *out_edx = t10;
    t11 = (get_font_by_index(9u, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    { pnx_callee_esi = reg_esi; YkWndImage_SetAnimeCursor((XI_GLOBAL(uint32_t, 0x10663888u)), t11, (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 8u));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t14, 0u, t13, out_edx);
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t15;
    t17 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t16, 1u, t16, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_101fbbf4: ;
    *out_edx = in_edx;
    t19 = (XI_GLOBAL(uint32_t, 0x10663894u));
    t20 = YkWndTrack_YkWndTrack_GetCurEntry(XI_CAST(struct YkWndTrack *, t19), (pnx_sp0_src - 0x8u), out_ecx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        edx = t22;
        goto L_101fbc53;
    }
    eax = t20;
    ecx = t21;
    t23 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    *out_ecx = ecx;
    *out_edx = t23;
    t24 = gcTrackingStartSet(XI_CAST(unsigned char *, (*out_ecx)), t23, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((uint8_t)t24 != 0u)
    {
        eax = t24;
        edx = t26;
        goto L_101fbc2c;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    *out_edx = edx;
    YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t27 = (*out_edx);
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t27;
    t29 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t28, 1u, t28, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t30 = (*out_edx);
    *out_edx = t30;
    return t29;
L_101fbc2c: ;
    *out_eax = eax;
    *out_edx = edx;
    t31 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038502cu, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = YkWndTrack_YkWndTrack_DestroyMenu((*out_eax), (pnx_sp0_src - 0x8u), out_edx, (XI_GLOBAL(uint32_t, 0x10663894u)));
    t34 = (*out_edx);
    *out_edx = t34;
    (YkWndMapMain_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))), t33, (*out_edx), (pnx_sp0_src - 0xcu), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t35 = (*out_edx);
    edx = t35;
L_101fbc53: ;
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    t37 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t36, 1u, t36, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
L_101fbc63: ;
    *out_edx = edx;
    return eax;
}
