/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_YkWndMessage_menu_msgline_101ffff0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "fn_10312090_10312090.h"

void YkWndMessage_YkWndMessage_menu_msgline(struct YkWndMessage *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    if ((XI_GLOBAL(uint8_t, 0x10663ac8u)) == 0u) goto L_1020000d;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x7au, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    return;
L_1020000d: ;
    self->field_0x1e0 = (uint32_t)(arg1);
;
    self->field_0x14 = (uint16_t)(7u);
;
    self->field_0x1d4 = (uint32_t)(arg4);
;
    self->field_0x1e4 = (uint32_t)(arg2);
;
    self->field_0x1d0 = (uint32_t)(arg3);
;
    if (arg5 == 0u)
    {
        self->field_0x188 = (uint8_t)(0u);
;
        edx = arg3;
    }
    else
    {
        *out_edx = arg3;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        fn_10312090((uint32_t)(uintptr_t)(self + 0x188u), arg5, 0x10u, arg5, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_edx);
        self->field_0x197 = (uint8_t)(0u);
;
        edx = t1;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385210u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10385210u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
}
