/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ffa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_ComputeSlotBounds_1026ffa0.h"
#include "M4fTransform_1027ef40.h"
#include "SqBounds_Reset_1028d9c0.h"

uint32_t Mdl_ComputeSlotBounds(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
double d11;
    double d12;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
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
    case 0x1026ffd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1026ffd6;
    case 0x1026ffdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1026ffdf;
    case 0x1026ffedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1026ffed;
    case 0x10270002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10270002;
    case 0x10270038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10270038;
    case 0x10270048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10270048;
    case 0x1027004du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027004d;
    case 0x10270060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10270060;
    case 0x10270066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10270066;
    case 0x1027006cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027006c;
    case 0x10270074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10270074;
    case 0x10270075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10270075;
    default: break;
    }
E_1026ffa0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-44)));
    (SqBounds_Reset(XI_CAST(uint32_t *, arg2)), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099aed0u)) + arg_0x4 * 0xacu + 0xa8u)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099aed0u)) + arg_0x4 * 0xacu + 0xa8u));
        goto L_1026ffdf;
    }
    eax = arg_0x4 * 0x15u;
E_1026ffd6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1026ffdf: ;
E_1026ffdf:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (88)) <= 0)
    {
        edi = in_edi;
        loc_28 = in_ebx;
        loc_2c = in_esi;
        loc_30 = in_ebp;
    }
    else
    {
E_1026ffed:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
        t1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)) - arg2;
        arg_0x4 = (uint32_t)(t1);
        t2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) - arg2;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        ebp = 0u;
        loc_28 = in_ebx;
        loc_2c = in_esi;
        loc_30 = in_ebp;
        loc_34 = in_edi;
        loc_24 = t2;
L_10270002: ;
E_10270002:
        t3 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (76)))) + 0x14u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (80))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_edx = t3;
        t5 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (76))));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
        t6 = (M4fTransform((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t4, t3, pnx_st, pnx_top, 0u), 0u);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t5 + 0x20u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));
        t8 = (M4fTransform((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t4, t5 + 0x20u, pnx_st, pnx_top, 0u), 0u);
        eax = t8;
        ecx = arg2;
        esi = 3u;
L_10270038: ;
E_10270038:
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0x4));
        if (!(d9 < (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx);
            edx = arg_0x4;
E_10270048:
            t10 = xi_ld32(XI_PTR(unsigned char *, ecx + edx));
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t10));
        }
E_1027004d:
        d11 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-36))));
        d12 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
        if ((xi_fsw(d11, d12, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d11, d12, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-36));
E_10270060:
            t13 = xi_ld32(XI_PTR(unsigned char *, ecx + edx));
            xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t13));
            eax = t13;
        }
E_10270066:
        if (esi != 1u)
        {
            ecx = ecx + 4u;
            esi = esi - 1u;
            goto L_10270038;
        }
E_1027006c:
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (88)))
        {
            ebp = ebp + 1u;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            goto L_10270002;
        }
E_10270074:
        edi = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_10270075:
    *out_ebx = loc_28;
    *out_esi = loc_2c;
    *out_edi = edi;
    *out_ebp = loc_30;
    return 0u;
    return eax;
}
