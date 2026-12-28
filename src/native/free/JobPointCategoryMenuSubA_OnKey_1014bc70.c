/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014bc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_OnKey_1014bc70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk_1014c0f0.h"
#include "JobPointCategoryMenuSubA_do_GetCurPos_1014bd60.h"
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_1014c070.h"
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_a_1014c020.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t JobPointCategoryMenuSubA_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((JobPointCategoryMenuSubA_do_GetCurPos((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        edx = t2;
        edi = t1;
        goto L_1014bca3;
    }
    edx = t2;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_1014bd10;
    }
    t3 = xi_ld32(self + (8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4 & 0xffffff00u;
L_1014bca3: ;
    if ((int32_t)edi >= 0) goto L_1014bcbe;
    t6 = xi_ld32(self + (8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, (uint32_t)(int16_t)arg1 - 5u, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7 & 0xffffff00u;
L_1014bcbe: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t10 = (*out_edx);
    xi_st8(self + (90), (uint8_t)((uint8_t)t9));
    if (xi_ld8(self + (91)) == 0u)
    {
        eax = (t9 & 0xffffff00u) | xi_ld8(self + (91));
        edx = t10;
        goto L_1014bcfb;
    }
    eax = (t9 & 0xffffff00u) | xi_ld8(self + (91));
    edx = t10;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (JobPointCategoryMenuSubA_do_get_entry_thunk_a(edi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    if ((uint8_t)t11 != 0u)
    {
        eax = t11;
        edx = t12;
        goto L_1014bd10;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = (JobPointCategoryMenuSubA_do_get_entry_thunk(edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t15;
        goto L_1014bd10;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    t18 = (JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk(0u, edi, t16, edi, t17, in_esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t19 = (*out_edx);
    *out_edx = t19;
    return (t18 & 0xffffff00u) | 1u;
L_1014bcfb: ;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_GLOBAL(uint32_t, 0x10578158u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t21 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t20), 0xb2u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0xb2u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = YmSePlayBeep(XI_CAST(unsigned char *, t22), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_1014bd10: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
