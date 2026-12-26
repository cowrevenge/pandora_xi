/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnKey_10149750.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkPersonaMainSubB_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 5u) goto L_101497f3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CTkPersonaMainSubB_wraps_GetCurPos_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u)));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_10149771;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10149771: ;
    if (xi_ld8(self + (80)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (80));
        goto L_10149792;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(CTkPersonaMainSubB_wraps_GetCurPos_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u)));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_wraps_GetCurPos((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t6), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_10149792: ;
    if (xi_ld8(self + (82)) == 0u) goto L_101497d8;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_do_wraps_GetCurPos_a_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_esi, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        edx = t11;
        goto L_101497ba;
    }
    edx = t11;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = (uint32_t)(uintptr_t)(CTkPersonaMainSubB_do_wraps_GetCurPos_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        edx = t14;
        goto L_101497ba;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15 & 0xffffff00u;
L_101497ba: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371998u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371998u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t18), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    *out_edx = t21;
    return (t20 & 0xffffff00u) | 1u;
L_101497d8: ;
    *out_edx = edx;
    t22 = (XI_GLOBAL(uint32_t, 0x10578158u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t22), 0xb2u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0xb2u, 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (YmSePlayBeep(XI_CAST(unsigned char *, t24), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    *out_edx = t27;
    return t26 & 0xffffff00u;
L_101497f3: ;
    if ((uint16_t)arg1 != 6u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        edx = in_edx;
        goto L_1014981f;
    }
    if (xi_ld8(self + (80)) != 0u)
    {
        eax = (((in_eax & 0xffff0000u) | (uint16_t)arg1) & 0xffffff00u) | xi_ld8(self + (80));
        goto L_10149816;
    }
    t28 = xi_ld32(self + (8));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t29 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t28, 1u, t28, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_edx);
    *out_edx = t30;
    return t29 & 0xffffff00u;
L_10149816: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t31 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_wraps_GetCurPos((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
L_1014981f: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
