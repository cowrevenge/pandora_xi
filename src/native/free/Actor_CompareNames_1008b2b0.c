/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_CompareNames_1008b2b0.h"
#include "normalize_player_name_case_10077c30.h"

uint32_t Actor_CompareNames(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x1008b2c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2c2;
    case 0x1008b2cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2ca;
    case 0x1008b2ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2ce;
    case 0x1008b2d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2d8;
    case 0x1008b2e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2e2;
    case 0x1008b2e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2e6;
    case 0x1008b2ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2eb;
    case 0x1008b2efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2ef;
    case 0x1008b2f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b2f8;
    case 0x1008b300u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1008b300;
    case 0x1008b341u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b341;
    case 0x1008b349u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b349;
    case 0x1008b34du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b34d;
    case 0x1008b357u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b357;
    case 0x1008b361u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b361;
    case 0x1008b365u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b365;
    case 0x1008b36au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b36a;
    case 0x1008b36eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1008b36e;
    case 0x1008b377u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1008b377;
    default: break;
    }
E_1008b2b0:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = arg2;
L_1008b2c2: ;
E_1008b2c2:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, edi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        goto L_1008b2e6;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1008b2ca:
    if ((uint8_t)ecx == 0u) goto L_1008b2e2;
E_1008b2ce:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, edi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        goto L_1008b2e6;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1008b2d8:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        edi = edi + 2u;
        goto L_1008b2c2;
    }
L_1008b2e2: ;
E_1008b2e2:
    eax = 0u;
L_1008b2eb: ;
E_1008b2eb:
    if (eax != 0u) goto L_1008b2f8;
E_1008b2ef:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1008b2e6: ;
E_1008b2e6:
    eax = -cf + 1u - cf;
    goto L_1008b2eb;
L_1008b2f8: ;
E_1008b2f8:
    if ((uint8_t)arg3 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_1008b377;
    }
E_1008b300:
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = arg2;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-33), (uint8_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-44)));
    t1 = normalize_player_name_case(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), ecx, machine_edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), machine_edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), &pnx_callee_edx);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    normalize_player_name_case(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), (uint32_t)(uintptr_t)(pnx_sp0 + (-56)), (uint32_t)(uintptr_t)(pnx_sp0 + (-56)), machine_edx, t1, machine_edx, (uint32_t)(uintptr_t)(pnx_sp0 + (-56)), &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    ecx = t3;
    edx = t4;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
L_1008b341: ;
E_1008b341:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1008b365;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1008b349:
    if ((uint8_t)ecx == 0u) goto L_1008b361;
E_1008b34d:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1008b365;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1008b357:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1008b341;
    }
L_1008b361: ;
E_1008b361:
    eax = 0u;
L_1008b36a: ;
E_1008b36a:
    if (eax != 0u)
    {
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1008b377;
    }
E_1008b36e:
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1008b365: ;
E_1008b365:
    eax = -cf + 1u - cf;
    goto L_1008b36a;
L_1008b377: ;
E_1008b377:
    *out_esi = loc_40;
    *out_edi = loc_44;
    *out_ebp = loc_3c;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
