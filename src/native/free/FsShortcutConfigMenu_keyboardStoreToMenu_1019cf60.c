/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019cf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_keyboardStoreToMenu_1019cf60.h"
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "FsShortcutConfigMenu_keyboardStoreToMenu_shared_step_10123670.h"

void FsShortcutConfigMenu_keyboardStoreToMenu(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0x1037a290u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x29u);
L_1019cf6a: ;
    t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = FsShortcutConfigMenu_keyboardStoreToMenu_shared_step((uint32_t)(uint16_t)(t1));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t2));
    if ((int32_t)(esi + 0xau) < (int32_t)0x1037a3b2u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = esi + 0xau;
        edi = edi + 1u;
        goto L_1019cf6a;
    }
    eax = t2;
    edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    FsKeyboardConfigMenu_do_getKeyboardShiftH(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662770u))), eax, (XI_GLOBAL(uint32_t, 0x10662770u)), edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
