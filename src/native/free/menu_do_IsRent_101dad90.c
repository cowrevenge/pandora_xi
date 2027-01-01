/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dad90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_IsRent_101dad90.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t menu_do_IsRent(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
    case 0x101dad9fu: eax = (*out_eax); edx = (*out_edx); goto E_101dad9f;
    case 0x101dadbfu: eax = (*out_eax); edx = (*out_edx); goto E_101dadbf;
    default: break;
    }

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101dadbf;
    }
    edx = t2;
    E_101dad9f: ;
    *out_eax = arg1;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), arg1, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t5 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 5u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_101dadbf: ;
    E_101dadbf: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
