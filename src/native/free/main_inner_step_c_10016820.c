/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_c_10016820.h"

void main_inner_step_c(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001682bu: eax = in_eax; in_edx = machine_edx; in_esi = machine_esi; goto E_1001682b;
    case 0x10016832u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10016832;
    case 0x10016843u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10016843;
    case 0x10016849u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10016849;
    case 0x10016858u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_10016858;
    case 0x1001685cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_1001685c;
    default: break;
    }
E_10016820:
    if (arg_0x10 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg_0x10;
E_1001682b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-28)));

        ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293d8u)))(eax);   /* user32.dll!DestroyWindow */
        t1 = machine_edx;
        edx = t1;
    }
E_10016832:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    t2 = arg_0xc;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    *out_eax = t2;
    *out_ecx = t3;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));

    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293dcu)))(t3, t2);   /* user32.dll!UnregisterClassA */
    t5 = in_ecx;
    eax = t4;
    ecx = t5;
E_10016843:
    esi = (XI_GLOBAL(uint32_t, 0x103293e8u));
L_10016849: ;
E_10016849:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(esi))(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), 0u, 0u, 0u, 1u);
    t7 = in_ecx;
    eax = t6;
    ecx = t7;
E_10016858:
    if (eax != 0u) goto L_10016849;
E_1001685c:
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    return;
}
