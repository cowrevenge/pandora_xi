/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_OpenCommandline_101ae570.h"
#include "FsShortcutManager_busy_flag_ptr_101ae5e0.h"
#include "FsShortcutManager_clear_busy_flag_101ae5f0.h"
#include "FsShortcutManager_copy_decided_text_101ae600.h"
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"
#include "fn_10312031_10312031.h"

uint32_t FsShortcutManager_OpenCommandline(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101ae585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101ae585;
    case 0x101ae595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101ae595;
    default: break;
    }

    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    { pnx_callee_eax = (*out_eax); t2 = (FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_101ae585: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t5 = (FsShortcutManager_copy_decided_text(0u, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x404u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t6 = (*out_edx);
        t7 = (XI_GLOBAL(uint32_t, 0x10662d40u));
        { pnx_callee_eax = (*out_eax); *out_edx = t6; t8 = (FsTextInput_FsTextInput_closeCommandline(t7, reg_esi, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    E_101ae595: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = (FsShortcutManager_busy_flag_ptr(&pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0x10350ff8u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { xi_st32(pnx_sp0 + (-1032), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-1028), (uint32_t)(t11)); xi_st32(pnx_sp0 + (-1024), (uint32_t)(xi_ld32(pnx_sp0 + (-1024)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x10350ff8u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x414u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-1028), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t13 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t15 = pnx_gcall_at((pnx_sp0_src - 0x400u), xi_ld32(XI_PTR(unsigned char *, t14 + 0x24u)), 0x12u, 0u, t13, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    FsShortcutManager_clear_busy_flag();
    t18 = (*out_edx);
    *out_edx = t18;
    return 1u;
}
