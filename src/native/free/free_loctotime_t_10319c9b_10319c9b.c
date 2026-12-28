/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319c9b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_loctotime_t_10319c9b_10319c9b.h"
#include "free_isindst_10320284_10320284.h"
#include "free_tzset_1031ffb9_1031ffb9.h"

uint32_t free_loctotime_t_10319c9b(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax = (*out_eax);
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_2c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x10319cb4u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_10319cb4;
    case 0x10319cc0u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_10319cc0;
    case 0x10319cd4u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10319cd4;
    case 0x10319cd9u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10319cd9;
    case 0x10319cdau: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10319cda;
    case 0x10319d2du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10319d2d;
    case 0x10319d33u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10319d33;
    case 0x10319d3cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10319d3c;
    case 0x10319d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10319d4d;
    case 0x10319d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10319d53;
    case 0x10319d57u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_10319d57;
    case 0x10319d5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319d5a;
    default: break;
    }
E_10319c9b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    if ((int32_t)(arg_0x4 - 0x76cu) < 70) goto L_10319d57;
    ebx = arg_0x4 - 0x76cu;
E_10319cb4:
    if ((int32_t)ebx > 138) goto L_10319d57;
E_10319cc0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    if ((ebx & 3u) != 0u)
    {
        esi = arg3 + xi_ld32(XI_PTR(unsigned char *, 0x103d37d8u + arg2 * 4u));
    }
    else
    {
        esi = arg3 + xi_ld32(XI_PTR(unsigned char *, 0x103d37d8u + arg2 * 4u));
E_10319cd4:
        if ((int32_t)arg2 > 2)
        {
E_10319cd9:
            esi = esi + 1u;
        }
    }
E_10319cda:
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    *out_eax = (uint32_t)(uintptr_t)((free_tzset_1031ffb9((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, 0u, ebx, 0u, in_edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2 - 1u));
    t1 = (arg4 * 0x3cu + ebx * 0x80520u + esi * 0x5a0u + (uint32_t)((int32_t)(ebx - 1u) >> 2u) * 0x5a0u + arg5) * 0x3cu + (XI_GLOBAL(uint32_t, 0x103d2d50u)) + arg6 + 0x7c558180u;
    arg_0x4 = (uint32_t)(t1);
    if (arg7 == 1u)
    {
        ecx = t1;
        edx = arg6;
        goto L_10319d4d;
    }
    ecx = t1;
E_10319d2d:
    if (arg7 != 0xffffffffu)
    {
        edx = arg6;
        goto L_10319d53;
    }
E_10319d33:
    if ((XI_GLOBAL(uint32_t, 0x103d2d54u)) == 0u)
    {
        edx = arg6;
        goto L_10319d53;
    }
E_10319d3c:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t2 = (free_isindst_10320284((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), ebx, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        ecx = arg_0x4;
        edx = t3;
        goto L_10319d53;
    }
    ecx = arg_0x4;
    edx = t3;
L_10319d4d: ;
E_10319d4d:
    ecx = ecx + (XI_GLOBAL(uint32_t, 0x103d2d58u));
L_10319d53: ;
E_10319d53:
    eax = ecx;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_10319d5a: ;
E_10319d5a:
    *out_ebx = loc_2c;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10319d57: ;
E_10319d57:
    eax = 0xffffffffu;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_2c = in_ebx;
    goto L_10319d5a;
    return eax;
}
