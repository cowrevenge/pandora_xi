/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ae80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_conf3win_fn_1019ae80_1019ae80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"

void menu_conf3win_fn_1019ae80(struct menu_conf3win *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (arg1 == 0u) goto L_1019aeb8;
    if (arg1 != 1u)
    {
        eax = arg1 - 1u;
        goto L_1019aece;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    eax = arg3;
    edx = in_edx;
    loc_1c = arg3;
L_1019aec6: ;
    *out_edi = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    t1 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (self->field_0x8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), loc_1c, 1u, 1u, 0u, 0u, edx, edx, &pnx_callee_edx), 0u);
    eax = t1;
L_1019aece: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, (self->field_0x30)), t3, t2, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)((self->field_0x30)), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    *out_edi = in_edi;
    return;
L_1019aeb8: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    edx = arg2;
    loc_1c = arg2;
    goto L_1019aec6;
}
