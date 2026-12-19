/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubB_OnKeyDown_10136300.h"
#include "AbilitySortMenuSubB_OnKeyDown_inner_step_10136250.h"
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void AbilitySortMenuSubB_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10136324;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_1013635c;
    }
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_10136324: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663740u));
    t4 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t5 = (XI_GLOBAL(uint32_t, 0x105781c8u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t6 = AbilitySortMenuSubB_OnKeyDown_inner_step(arg2);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t9 = (AbilitySortMenuSubB_OnKeyDown_shared_step(t6, t4, t5, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    t11 = xi_ld32(self + (8));
    *out_edx = t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t12 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t11, 1u, t9, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_1013635c: ;
    *out_edx = edx;
    return;
}
