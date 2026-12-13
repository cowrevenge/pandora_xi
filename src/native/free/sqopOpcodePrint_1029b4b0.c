/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopOpcodePrint_1029b4b0.h"
#include "sq_debug_printf_102858b0.h"

void sqopOpcodePrint(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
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
    case 0x1029b4b7u: eax = in_eax; in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029b4b7;
    case 0x1029b4c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029b4c6;
    case 0x1029b4d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029b4d7;
    case 0x1029b4e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029b4e2;
    case 0x1029b4efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029b4ef;
    case 0x1029b4f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029b4f8;
    case 0x1029b502u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029b502;
    case 0x1029b507u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029b507;
    default: break;
    }
E_1029b4b0:
    if ((int32_t)arg2 >= 1)
    {
E_1029b4b7:
        *out_eax = arg3 + 2u;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3 + 2u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
E_1029b4c6:
        *out_eax = eax;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));

        t4 = (sq_debug_printf(0x103bc6f8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t5 = in_ecx;
        eax = t4;
        ecx = t5;
E_1029b4d7:
        esi = arg1 + 4u;
        edi = 2u;
L_1029b4e2: ;
E_1029b4e2:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));

        t7 = (sq_debug_printf(0x103bc6f0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
E_1029b4ef:
        if (edi != 1u)
        {
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_1029b4e2;
        }
E_1029b4f8:
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));

        (sq_debug_printf(0x103bb5c4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_1029b502: ;
    }
E_1029b507:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
