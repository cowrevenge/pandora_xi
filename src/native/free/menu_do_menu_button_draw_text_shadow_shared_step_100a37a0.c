/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a37a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_menu_button_draw_text_shadow_shared_step_100a37a0.h"
#include "fn_10312031_10312031.h"

uint32_t menu_do_menu_button_draw_text_shadow_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x100a37a8u:  goto E_100a37a8;
    case 0x100a37abu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_100a37ab;
    case 0x100a37afu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_100a37af;
    case 0x100a37d7u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_100a37d7;
    default: break;
    }
E_100a37a0:
    if ((uint8_t)arg2 < 0xcu) goto L_100a37ab;
E_100a37a8:
    return arg2 & 0xffffff00u;
L_100a37ab: ;
E_100a37ab:
    if ((uint8_t)arg2 > 3u) goto L_100a37d7;
E_100a37af:
    t1 = (uint8_t)arg2 + 0x1b2u;
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, t1);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_eax = arg1;
    t5 = fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x1034f7e0u, t2, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return (t5 & 0xffffff00u) | 1u;
L_100a37d7: ;
E_100a37d7:
    *out_eax = (uint8_t)arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x1b6u);
    t7 = machine_edx;
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10312031u)(arg1, t6);
    return (t8 & 0xffffff00u) | 1u;
    return 0u;
}
