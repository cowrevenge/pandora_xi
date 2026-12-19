/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "Mdl_SetChannelActive_1026f920.h"

uint32_t Chasm_ToggleLayerState(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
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
    case 0x10273ebfu: ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ebf;
    case 0x10273ec8u: ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ec8;
    case 0x10273ecdu: ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ecd;
    case 0x10273edfu: ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273edf;
    case 0x10273ef1u: ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ef1;
    case 0x10273ef5u: ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273ef5;
    case 0x10273efeu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273efe;
    case 0x10273f27u: ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273f27;
    case 0x10273f34u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273f34;
    case 0x10273f57u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273f57;
    default: break;
    }
E_10273ea0:
    if ((xi_ld32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))) & 2u) == 0u) goto L_10273f57;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16))));
    esi = arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_10273ebf:
    if (arg3 != 0xffffffffu) goto L_10273ef1;
E_10273ec8:
    if ((ecx & 4u) == 0u) goto L_10273edf;
E_10273ecd:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x10273ea0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_10273edf: ;
E_10273edf:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x10273ea0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 1u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_10273ef1: ;
E_10273ef1:
    if (arg3 == 0u) goto L_10273f27;
E_10273ef5:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg2));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 4u) != 0u) goto L_10273f57;
E_10273efe:
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_eax = t1;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, ecx), t1, 4u, 1u, eax, ecx, in_edx, esi, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = in_edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, t4), t4, 4u, 1u, eax, t4, in_edx, esi, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t5 = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) | 4u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t5));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
L_10273f27: ;
E_10273f27:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 4u) != 0u)
    {
        eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10273f34:
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = t6;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
        (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, ecx), t6, 0u, 0u, eax, ecx, in_edx, esi, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t7 = in_ecx;
        t8 = in_edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        (Mdl_SetChannelActive(0u, XI_CAST(unsigned char *, t7), t9, 0u, 0u, eax, t7, in_edx, esi, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t10 = (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xfbu);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t10));
    }
L_10273f57: ;
E_10273f57:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    return eax;
}
