/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_merityn_fn_10149980_10149980.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"

void menu_merityn_fn_10149980(struct menu_merityn *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578408u))), eax, (XI_GLOBAL(uint32_t, 0x10578408u)), edx, 0u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = CTkPersonaMainSubB_do_wraps_GetCurPos_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578408u))), (XI_GLOBAL(uint32_t, 0x10578408u)), edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t3;
        edx = t4;
        loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t3 << 0x18u;
        goto L_101499d2;
    }
    eax = t3;
    edx = t4;
    loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t3 << 0x18u;
    if ((uint8_t)eax != 0u) goto L_101499c4;
    t5 = (self->field_0x8);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t5, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    self->field_0x14 = (uint32_t)(0u);
;
    *out_edx = t7;
    return;
L_101499c4: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 1u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t9 = machine_edx;
    eax = (t8 & 0xffffff00u) | loc_4 >> 0x18u;
    edx = t9;
L_101499d2: ;
    if ((uint8_t)eax == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t10 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 2u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
    }
    self->field_0x14 = (uint32_t)(0u);
;
    *out_edx = edx;
    return;
}
