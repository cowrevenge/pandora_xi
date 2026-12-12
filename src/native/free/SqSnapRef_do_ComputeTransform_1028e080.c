/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028e080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqSnapRef_do_ComputeTransform_1028e080.h"

void SqSnapRef_do_ComputeTransform(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
;
    switch (pnx_entry)
    {
    case 0x1028e095u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028e095;
    case 0x1028e09eu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028e09e;
    case 0x1028e0c7u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1028e0c7;
    case 0x1028e0f8u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1028e0f8;
    case 0x1028e118u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1028e118;
    case 0x1028e13eu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1028e13e;
    case 0x1028e148u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; goto E_1028e148;
    case 0x1028e157u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1028e157;
    default: break;
    }
E_1028e080:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (28))) + (104)) == 0u)
    {
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (28))) + (104));
E_1028e095:
        xi_st32(XI_PTR(unsigned char *, eax) + (104), (uint32_t)(0u));
        esi = ecx;
    }
E_1028e09e:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t1 = arg4 * 0xf8u + xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-48)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1027cd50u)(arg2, t1, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
    if (esi != 0u)
    {
E_1028e0c7:
        t2 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
        t3 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (100)) + 0x1cu;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1027efa0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-40)), t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)));
    }
E_1028e0f8:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (28))) + (104), (uint32_t)(esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg3 * 0xf8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 0x64u)) == 0u)
    {
        ecx = (arg3 << 5u) - arg3;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3 * 0xf8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 0x64u));
E_1028e118:
        t6 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(XI_PTR(unsigned char *, eax) + (92), (uint32_t)(t6));
        t7 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)(t7));
        t8 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(XI_PTR(unsigned char *, eax) + (100), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax + 0x68u));
        *out_ecx = t8;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1027a720u)(eax + 0x68u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
        t9 = in_ecx;
        t10 = in_edx;
        ecx = t9;
        edx = t10;
    }
E_1028e13e:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (104)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (104));
        goto L_1028e157;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (104));
E_1028e148:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10285810u)(eax);
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    return;
L_1028e157: ;
E_1028e157:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1027c9f0u)(arg1);
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    return;
}
