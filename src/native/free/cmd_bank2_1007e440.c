/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_bank2_1007e440.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "item_bag_window_open_101dae10.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

void cmd_bank2(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    { pnx_callee_eax = (*out_eax); t2 = (menu_roomlist_fn_100f97a0(t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (eax != 0u) goto L_1007e464;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x23u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    edx = t4;
L_1007e45f: ;
    *out_edx = edx;
    { *out_eax = param_3; return; }
L_1007e464: ;
    t5 = item_bag_window_open(0u, 0u, (XI_GLOBAL(uint32_t, 0x10663778u)), 9u, 0u, 0u, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if ((uint8_t)eax != 0u) goto L_1007e45f;
    *out_edx = edx;
    { *out_eax = -param_3; return; }
}
