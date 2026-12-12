/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPlant3_OnKeyDown_10206ea0.h"
#include "YkWndList_SetCurPos_101f7080.h"

void YkWndPlant3_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10206ea8u: eax = machine_eax; edx = machine_edx; goto E_10206ea8;
    case 0x10206ee9u: eax = machine_eax; edx = machine_edx; goto E_10206ee9;
    default: break;
    }
E_10206ea0:
    if ((uint8_t)arg2 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
E_10206ea8:
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664428u)) + (0))) + (88))))((XI_GLOBAL(uint32_t, 0x10664428u)), arg1);
        t1 = machine_edx;
        *out_eax = (XI_GLOBAL(uint32_t, 0x10664428u));
        t2 = (XI_GLOBAL(uint32_t, 0x10664428u));
        t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101f23a0u)(t2);
        t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664428u))) + (8));
        t5 = (XI_GLOBAL(uint32_t, 0x10663740u));
        t6 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, t5), t4, 0u, t3, t5, 0u, t4, t4, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        *out_edx = t8;
        t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1860u)(0x4cu);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
    }
E_10206ee9:
    *out_edx = edx;
    return;
}
