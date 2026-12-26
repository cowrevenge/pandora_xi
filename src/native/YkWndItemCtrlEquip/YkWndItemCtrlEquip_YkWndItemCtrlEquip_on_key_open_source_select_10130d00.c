/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select_10130d00.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "EquipSourceSelectMenu_open_10134d50.h"

void YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select(struct YkWndItemCtrlEquip *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x105781a0u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781a0u));
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781a0u));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (CTkMoneyCtrl_fn_10037b90(XI_PTRP(struct CTkMoneyCtrl *, self), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t1 = (*out_edx);
            *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
            *out_edx = t1;
            t2 = ((uint32_t)(uintptr_t)self->field_0x0);
            t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = (EquipSourceSelectMenu_open(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x105781a0u))), t3, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return;
}
