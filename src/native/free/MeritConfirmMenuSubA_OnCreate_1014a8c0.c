/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnCreate_1014a8c0.h"
#include "CTkMenuMng_fn_101613d0_101613d0.h"
#include "MeritConfirmMenuSubA_OnCreate_shared_step_1014afa0.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

void MeritConfirmMenuSubA_OnCreate(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = player_in_mog_house_or_nomad(0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1014a8e2;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = player_can_use_item_gate();
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1014a8e2;
    }
    eax = t4;
    edx = t5;
    xi_st8(self + (94), (uint8_t)(1u));
L_1014a8e5: ;
    XI_GLOBAL(uint8_t, 0x1057844cu) = (uint8_t)(0u);
;
    t6 = xi_ld8(self + (84));
    xi_st16(self + (96), (uint16_t)(0u));
    xi_st16(self + (98), (uint16_t)(0u));
    xi_st8(self + (71), (uint8_t)(0u));
    t7 = (eax & 0xffffff00u) | t6;
    *out_eax = t7;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (CTkMenuMng_fn_101613d0(XI_CAST(struct CTkMenuMng *, (XI_GLOBAL(uint32_t, 0x10621900u))), t7, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    t10 = xi_ld32(self + (88));
    t11 = (t9 & 0xffffff00u) | xi_ld8(self + (84));
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((MeritConfirmMenuSubA_OnCreate_shared_step((uint32_t)(uintptr_t)(self), t11, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    *out_edx = t13;
    return;
L_1014a8e2: ;
    xi_st8(self + (94), (uint8_t)(0u));
    goto L_1014a8e5;
}
