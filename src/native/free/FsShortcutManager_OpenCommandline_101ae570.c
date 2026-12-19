/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_OpenCommandline_101ae570.h"
#include "FsShortcutManager_busy_flag_ptr_101ae5e0.h"
#include "FsShortcutManager_clear_busy_flag_101ae5f0.h"
#include "FsShortcutManager_copy_decided_text_101ae600.h"
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"
#include "FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply_101b5cb0.h"
#include "fn_10312031_10312031.h"

uint32_t FsShortcutManager_OpenCommandline(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1072;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x101ae585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101ae585;
    case 0x101ae595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101ae595;
    default: break;
    }
E_101ae570:
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    xi_st32(pnx_sp0 + (-1044), xi_ld32(pnx_sp0 + (-1024)));
    t2 = (FsTextInput_FsTextInput_read_members_for_FsShortcutManager_DoReply(XI_CAST(uint32_t *, t1), (uint32_t *)(uintptr_t)(out_eax)), 0u);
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
E_101ae585:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1024), xi_ld32(pnx_sp0 + (-1024)));
        t5 = (FsShortcutManager_copy_decided_text(0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_edx);
        t7 = (XI_GLOBAL(uint32_t, 0x10662d40u));
        t8 = (FsTextInput_FsTextInput_closeCommandline(t7, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_101ae595:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1024), xi_ld32(pnx_sp0 + (-1024)));
    t11 = (FsShortcutManager_busy_flag_ptr((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0x10350ff8u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (1024), xi_ld32(pnx_sp0 + (-1020)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), 0x10350ff8u, arg1, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-1028), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t13 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    t14 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    xi_st32(pnx_sp0 + (1020), xi_ld32(pnx_sp0 + (-1024)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    (FsShortcutManager_clear_busy_flag(), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    return 1u;
    return eax;
}
