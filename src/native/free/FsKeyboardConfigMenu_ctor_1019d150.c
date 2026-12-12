/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_ctor_1019d150.h"
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "TextInputFiles_ByteTableCtor_1019cd40.h"

uint32_t FsKeyboardConfigMenu_ctor(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_ByteTableCtor((uint32_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)(self), 0u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x10337090u));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((FsKeyboardConfigMenu_do_getKeyboardShiftH((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t4 = machine_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x29u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x49u);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = t4;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1019d350u)(in_edi);
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(void))(uintptr_t)0x1019d1c0u)();
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
