/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226950 */
#define XI_TYPED
#include "menu_abisortw_fn_10226950_10226950.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "menu_abisortw_fn_10226620_10226620.h"

/* not converted yet: send_mount_command */
#ifdef XI_JUDGE32
#include "send_mount_command_10226910.h"
#ifdef XI_STACK
#define send_mount_command(sp, a0, a1, a2, a3, a4, a6, a7, a8) (send_mount_command)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define send_mount_command(sp, a0, a1, a2, a3, a4, a6, a7, a8) (send_mount_command)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void send_mount_command(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define send_mount_command(sp, ...) (send_mount_command)(__VA_ARGS__)
#endif
void menu_abisortw_fn_10226950(struct o_10226950_0 *param_1, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = param_1->f_30;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (menu_abisortw_fn_10226620((struct o_10224120_0 *)param_1, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (((int32_t)eax) >= 0)
    {
        esi = eax;
        goto L_10226968;
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_10226968:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        t5 = ((XI_AT(-16) KaListBox_do_player_is_on_chocobo(esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if (eax == 0)
    {
        goto L_1022698d;
    }
    t7 = g_103861a0[(int32_t)((uint32_t)eax)];
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-16) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, t7, 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t8;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1022698d:;
    *out_eax = eax;
    t9 = (send_mount_command(-16, (uintptr_t)param_1, esi, reg_ebp, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    eax = t9;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

#undef send_mount_command

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10226950(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) menu_abisortw_fn_10226950((struct o_10226950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
