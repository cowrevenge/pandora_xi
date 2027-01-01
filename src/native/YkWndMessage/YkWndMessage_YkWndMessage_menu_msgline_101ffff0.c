/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ffff0 */
#define XI_TYPED
#include "YkWndMessage_YkWndMessage_menu_msgline_101ffff0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndMessage_YkWndMessage_menu_msgline(struct o_101ffff0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    uintptr_t t1;
    if (g_10663ac8 == 0u)
    {
        goto L_1020000d;
    }
    (XI_AT(-12) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0x7au, 0x7au >> 8, 0x7au >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_1020000d:;
    self->f_1e0 = arg1;
    self->f_14 = (uint16_t)7u;
    self->f_1d4 = arg4;
    self->f_1e4 = arg2;
    self->f_1d0 = arg3;
    if (arg5 == 0)
    {
        self->f_188 = (uint8_t)0u;
        edx = arg3;
    }
    else
    {
        *out_edx = arg3;
        fn_10312090((uintptr_t)(&self->f_188), arg5, 0x10u, arg5, (*out_edx), out_edx);
        t1 = (*out_edx);
        self->f_197 = (uint8_t)0u;
        edx = t1;
    }
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385210), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_YkWndMessage_menu_msgline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndMessage_YkWndMessage_menu_msgline((struct o_101ffff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
