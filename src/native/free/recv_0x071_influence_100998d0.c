/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100998d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x071_influence_100998d0.h"

uint32_t recv_0x071_influence(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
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
    ;
    switch (pnx_entry)
    {
    case 0x100998deu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100998de;
    case 0x100998eeu: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100998ee;
    case 0x10099916u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10099916;
    case 0x10099929u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10099929;
    case 0x10099930u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10099930;
    case 0x1009994eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1009994e;
    case 0x1009995du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1009995d;
    case 0x10099967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10099967;
    case 0x10099971u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10099971;
    case 0x10099979u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10099979;
    case 0x1009997eu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1009997e;
    case 0x10099988u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10099988;
    case 0x1009998eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1009998e;
    case 0x1009999bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1009999b;
    default: break;
    }
E_100998d0:
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1009999b;
    }
E_100998de:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) != 2u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4)));
        goto L_10099979;
    }
E_100998ee:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246104), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246108), (uint32_t)(t2));
    esi = arg3 + 0x14u;
    edi = arg1 + 0x3c160u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (9)) >= 0x1au)
    {
        edx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (9));
    }
    else
    {
        edx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (9));
E_10099916:
        if ((int32_t)((uint8_t)edx + 0xdu) <= 26)
        {
            edx = (uint8_t)edx;
            esi = 0xdu;
        }
        else
        {
            edx = (uint8_t)edx;
E_10099929:
            esi = 0x1au - edx;
        }
E_10099930:
        t3 = esi;
        esi = arg3 + 0x30u;
        edi = arg1 + edx * 0xcu + 0x3c17cu;
        ecx = t3 * 0xcu >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t3 * 0xcu & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = t3 * 0xcu;
    }
E_1009994e:
    if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (9)) + 0xdu) < 26)
    {
        eax = arg3;
        goto L_1009999b;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, arg3) + (9)) + 0xdu;
E_1009995d:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (246096)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (246096));
        goto L_1009999b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (246096));
E_10099967:
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (246100));
    *out_eax = eax;
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10099971:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10099979: ;
E_10099979:
    if ((uint8_t)ecx != 3u)
    {
        eax = arg3;
        edx = in_edx;
    }
    else
    {
E_1009997e:
        if ((XI_GLOBAL(uint32_t, 0x10487e98u)) == 0u)
        {
            eax = arg3;
            edx = in_edx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10487e98u));
E_10099988:
            *out_eax = arg3 + 8u;
            *out_edx = in_edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
E_1009998e:
            XI_GLOBAL(uint32_t, 0x10487e98u) = (uint32_t)(0u);
;
        }
    }
L_1009999b: ;
E_1009999b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
