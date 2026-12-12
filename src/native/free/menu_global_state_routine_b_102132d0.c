/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102132d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_global_state_routine_b_102132d0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "fn_10312090_10312090.h"

void menu_global_state_routine_b(uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (268)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (268));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (268));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x101c68a0u)();
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101c6870u)(0u);
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg3) + (268), (uint32_t)(0u));
    if (arg1 == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (272));
        edx = t3;
        goto L_10213321;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (272));
    edx = t3;
    if (eax != 3u) goto L_10213366;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10212aa0u)(6u, 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
L_10213321: ;
    if (eax == 3u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg3) + (320)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, arg3) + (320));
            *out_edx = edx;
            t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (264));
            t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (264))) + (36));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t8 = XiTextInputContext_getString(XI_CAST(unsigned char *, t7), 1u, 0u, t6, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx);
            t9 = in_ecx;
            t10 = machine_edx;
            *out_edx = t10;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            t11 = fn_10312090(edi, t8, 0x20u, t8, machine_edx, &pnx_callee_edx);
            t12 = machine_edx;
            eax = t11;
            edx = t12;
        }
        xi_st32(XI_PTR(unsigned char *, arg3) + (272), (uint32_t)(4u));
        xi_st8(XI_PTR(unsigned char *, arg3) + (276), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg3) + (288), (uint8_t)(0u));
    }
L_10213366: ;
    *out_edx = edx;
    return;
}
