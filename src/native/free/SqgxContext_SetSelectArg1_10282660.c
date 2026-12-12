/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10282660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_SetSelectArg1_10282660.h"

void SqgxContext_SetSelectArg1(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1028266fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1028266f;
    case 0x102826dfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_102826df;
    default: break;
    }
E_10282660:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840));
E_1028266f:
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (252))))(ecx, (XI_GLOBAL(uint32_t, 0x1066941cu)), ecx, 1u, 2u);
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0)), (XI_GLOBAL(uint32_t, 0x1066941cu)), t1, 2u, 1u);
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0)), (XI_GLOBAL(uint32_t, 0x1066941cu)), t2, 4u, 2u);
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t4) + (0)), t4, t3, 5u, 2u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
E_102826df:
    *out_edx = edx;
    return;
}
