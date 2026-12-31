/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226950 */
#define XI_TYPED
#include "menu_abisortw_fn_10226950_10226950.h"
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "menu_abisortw_fn_10226620_10226620.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_AddErrMsg */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#ifdef XI_STACK
#define CTkMsgWinData_CTkMsgWinData_AddErrMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddErrMsg)((a0), (struct CTkMsgWinData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define CTkMsgWinData_CTkMsgWinData_AddErrMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddErrMsg)((a0), (struct CTkMsgWinData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t CTkMsgWinData_CTkMsgWinData_AddErrMsg(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_CTkMsgWinData_AddErrMsg(sp, ...) (CTkMsgWinData_CTkMsgWinData_AddErrMsg)(__VA_ARGS__)
#endif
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
void menu_abisortw_fn_10226950(struct o_10224160_3 *param_1, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (uintptr_t)((struct o_1007e440_15 *)(*out_ecx));
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = (menu_abisortw_fn_10226620((struct o_10224120_0 *)param_1, (*out_eax), out_eax), (*out_eax));
    if ((uint32_t)iVar1 < 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    iVar2 = ((XI_AT(-16) KaListBox_do_player_is_on_chocobo(iVar1, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    if (iVar2 == 0)
    {
        *out_eax = (send_mount_command(-16, (uintptr_t)((struct o_1007e440_15 *)(*out_ecx)), iVar1, in_ebp, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = CTkMsgWinData_CTkMsgWinData_AddErrMsg(-16, 0x0u, (uintptr_t)((struct o_1007e440_15 *)(*out_ecx)), (uintptr_t)((struct o_1007e440_15 *)(*out_ecx)), g_103861a0[(int32_t)((uint32_t)iVar2)], in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef CTkMsgWinData_CTkMsgWinData_AddErrMsg
#undef send_mount_command

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10226950(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) menu_abisortw_fn_10226950((struct o_10224160_3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
