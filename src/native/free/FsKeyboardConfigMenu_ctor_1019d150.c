/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_ctor_1019d150.h"
#include "Config_LoadAltTable_1019d1c0.h"
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#include "TextInputFiles_ByteTableCtor_1019cd40.h"

uint32_t FsKeyboardConfigMenu_ctor(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_ByteTableCtor((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10337090u));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((FsKeyboardConfigMenu_do_getKeyboardShiftH((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t4 = (*out_edx);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x29u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x49u);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)((FsKeyboardConfigMenu_keyboardStoreToAssin((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    (Config_LoadAltTable((unsigned char *)(uintptr_t)(uintptr_t)(self), edi, t6, (pnx_sp0_src - 0x10u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
