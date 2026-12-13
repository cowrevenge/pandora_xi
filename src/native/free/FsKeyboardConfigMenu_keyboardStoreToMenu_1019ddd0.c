/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ddd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_keyboardStoreToMenu_1019ddd0.h"
#include "FsKeyboardConfigMenu_apply_and_close_1019db70.h"
#include "FsKeyboardConfigMenu_select_key_entry_1019dc60.h"
#include "TextColorConfigMenuCallback_1019d7c0.h"

void FsKeyboardConfigMenu_keyboardStoreToMenu(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if (xi_ld8(self + (36)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (36));
        goto L_1019ddfe;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (FsKeyboardConfigMenu_select_key_entry((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, (uint32_t)(uintptr_t)(self), 0u, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t1 = machine_edx;
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = xi_ld32(self + (8));
    *out_edx = t1;
    t3 = xi_ld32(self + (8));
    t4 = (TextColorConfigMenuCallback(t2), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
L_1019ddfe: ;
    if (xi_ld8(self + (44)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (44));
        goto L_1019de29;
    }
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (FsKeyboardConfigMenu_select_key_entry((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg1, (uint32_t)(uintptr_t)(self), 0u, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = xi_ld32(self + (8));
    *out_edx = t6;
    t8 = xi_ld32(self + (8));
    t9 = (TextColorConfigMenuCallback(t7), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return;
L_1019de29: ;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (FsKeyboardConfigMenu_apply_and_close((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, eax, (uint32_t)(uintptr_t)(self), machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = xi_ld32(self + (8));
    *out_edx = t11;
    t13 = xi_ld32(self + (8));
    t14 = (TextColorConfigMenuCallback(t12), 0u);
    t15 = machine_edx;
    *out_edx = t15;
    return;
}
