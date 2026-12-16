/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_YkWndCombine_OnKeyDown_101e1530.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndCombine_send_or_beep_101e08e0.h"
#include "YkWndCombine_try_send_101e0f20.h"
#include "YmSePlayBeep_10037c50.h"

void YkWndCombine_YkWndCombine_OnKeyDown(struct YkWndCombine *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_101e156a;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101e15b1;
    }
    eax = eax - 1u;
    if ((self->field_0x8) == 0u) goto L_101e155d;
    ecx = (self->field_0x8);
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(0xau);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, eax, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_edi, in_edx, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_101e155d: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (YkWndCombine_try_send(XI_PTRP(unsigned char *, self), 1u, in_edx, 1u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_101e156a: ;
    if ((uint32_t)(int16_t)arg_0x8 == 9u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 9u;
        goto L_101e1596;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 9u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101e155d;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x10663740u));
    arg_0x8 = (uint32_t)(0u);
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), in_edx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101e1596: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = YkWndCombine_send_or_beep(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), in_edx, 0u, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t6 = in_ecx;
    t7 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101e15ac;
    }
    eax = t5;
    edx = t7;
    self->field_0x4c = (uint32_t)(0u);
;
    *out_edx = edx;
    return;
L_101e15ac: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_101e15b1: ;
    *out_edx = edx;
    return;
}
