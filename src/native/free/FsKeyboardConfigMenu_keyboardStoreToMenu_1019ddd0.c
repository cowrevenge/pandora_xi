/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ddd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_keyboardStoreToMenu_1019ddd0.h"
#include "FsKeyboardConfigMenu_apply_and_close_1019db70.h"
#include "FsKeyboardConfigMenu_select_key_entry_1019dc60.h"
#include "TextColorConfigMenuCallback_1019d7c0.h"

uint32_t FsKeyboardConfigMenu_keyboardStoreToMenu(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        goto L_1019ddfe;
    }
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2)); FsKeyboardConfigMenu_select_key_entry(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 0u, 0u, 0u, arg2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &reg_ecx, &pnx_callee_edi, out_edx); }
    t1 = (*out_edx);
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t4 = TextColorConfigMenuCallback(t2, out_edx, (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1019ddfe: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        goto L_1019de29;
    }
    *out_edx = arg2;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2)); FsKeyboardConfigMenu_select_key_entry(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 0u, 0u, 0u, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &reg_ecx, &pnx_callee_edi, out_edx); }
    t6 = (*out_edx);
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t6;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t9 = TextColorConfigMenuCallback(t7, out_edx, (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1019de29: ;
    *out_edx = arg1;
    (FsKeyboardConfigMenu_apply_and_close(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t11;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t14 = TextColorConfigMenuCallback(t12, out_edx, (*out_eax));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
}
