/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_fill_present_parameters_10003110.h"
#include "App_SetErrorCode_100164c0.h"
#include "Gfx_D3DBootstrap_100031f0.h"

uint32_t Gfx_fill_present_parameters(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[320];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 280;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x10003160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_10003160;
    case 0x1000316bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_1000316b;
    case 0x10003186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_10003186;
    case 0x1000318bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_1000318b;
    case 0x10003192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_10003192;
    case 0x100031adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100031ad;
    case 0x100031c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100031c8;
    default: break;
    }
E_10003110:
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
    eax = 0u;
    ecx = 0x35u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-252), xi_ld32(pnx_sp0 + (-224)));
    t1 = (uint32_t)(uintptr_t)(Gfx_D3DBootstrap(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg3, arg4, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        goto L_100031c8;
    }
    ecx = t2;
    edx = t3;
E_10003160:
    if ((xi_ld32(pnx_sp0 + (-184)) & 0x80000u) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-184));
        goto L_10003186;
    }
    eax = xi_ld32(pnx_sp0 + (-184));
E_1000316b:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x7d0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
    t4 = (App_SetErrorCode(0x7d0u), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4 & 0xffffff00u;
L_10003186: ;
E_10003186:
    if ((uint8_t)arg5 == 1u) goto L_100031ad;
E_1000318b:
    if ((eax & 0x10000u) != 0u) goto L_100031ad;
E_10003192:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x7d1u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
    t5 = (App_SetErrorCode(0x7d1u), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5 & 0xffffff00u;
L_100031ad: ;
E_100031ad:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x7d0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
    t6 = (App_SetErrorCode(0x7d0u), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t6 & 0xffffff00u;
L_100031c8: ;
E_100031c8:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    t7 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t7));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
    t8 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t7), 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u))));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
