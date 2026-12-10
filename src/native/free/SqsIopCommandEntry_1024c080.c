/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsIopCommandEntry_1024c080.h"

uint32_t SqsIopCommandEntry(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x1024c08fu: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1024c08f;
    case 0x1024c095u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1024c095;
    case 0x1024c09fu: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c09f;
    case 0x1024c0aau: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c0aa;
    case 0x1024c0f0u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c0f0;
    case 0x1024c100u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c100;
    case 0x1024c10au: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c10a;
    case 0x1024c12cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c12c;
    case 0x1024c13cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c13c;
    case 0x1024c13eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c13e;
    case 0x1024c152u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c152;
    case 0x1024c164u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c164;
    case 0x1024c166u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c166;
    case 0x1024c174u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024c174;
    default: break;
    }
E_1024c080:
    if ((XI_GLOBAL(uint32_t, 0x106690c4u)) < (XI_GLOBAL(uint32_t, 0x106690f0u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690c4u));
        ecx = (XI_GLOBAL(uint32_t, 0x106690f0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690c4u));
        ecx = (XI_GLOBAL(uint32_t, 0x106690f0u));
E_1024c08f:
        ecx = ecx + 0x2000u;
    }
E_1024c095:
    if (arg1 == 7u) goto L_1024c100;
E_1024c09f:
    if (ecx <= eax + 0x20u)
    {
        edx = arg1;
        goto L_1024c174;
    }
E_1024c0aa:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(arg6));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(arg7));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(arg8));
    if (eax + 0x20u < (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u)
    {
        eax = eax + 0x20u;
        ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
        edx = (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u;
        goto L_1024c166;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
    edx = (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u;
E_1024c0f0:
    XI_GLOBAL(uint32_t, 0x106690c4u) = (uint32_t)(ecx);
;
    *out_edx = edx;
    return 0u;
L_1024c100: ;
E_1024c100:
    if (ecx <= eax + 0x120u)
    {
        edx = eax + 0x120u;
        goto L_1024c174;
    }
E_1024c10a:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(7u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg4));
    eax = eax + 0x20u;
    edx = arg2;
    ebx = 8u;
L_1024c12c: ;
E_1024c12c:
    if (eax >= (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
E_1024c13c:
        eax = ecx;
    }
E_1024c13e:
    esi = edx;
    edi = eax;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (ebx != 1u)
    {
        eax = eax + 0x20u;
        edx = edx + 0x20u;
        ebx = ebx - 1u;
        goto L_1024c12c;
    }
    eax = eax + 0x20u;
E_1024c152:
    if (eax < (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
        edx = (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690e8u));
        edx = (XI_GLOBAL(uint32_t, 0x106690e8u)) + 0x2000u;
E_1024c164:
        eax = ecx;
    }
L_1024c166: ;
E_1024c166:
    XI_GLOBAL(uint32_t, 0x106690c4u) = (uint32_t)(eax);
;
    *out_edx = edx;
    return (uint32_t)((int32_t)(eax - ecx) >> 5u);
L_1024c174: ;
E_1024c174:
    *out_edx = edx;
    return (uint32_t)((int32_t)(eax - (XI_GLOBAL(uint32_t, 0x106690e8u))) >> 5u);
    return eax;
}
