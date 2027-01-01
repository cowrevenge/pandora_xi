/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_read_tig_dat_10195570.h"
#include "FsConfig_fn_10196040_10196040.h"
#include "SetChatFilterValue_10193bc0.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "config_get_value_10193850.h"

uint32_t FsConfig_read_tig_dat(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x101955a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); goto E_101955a0;
    case 0x101955abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); goto E_101955ab;
    case 0x101955b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_101955b1;
    case 0x101955c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_101955c6;
    case 0x101955ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_101955ce;
    case 0x101955d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_101955d7;
    case 0x101955e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_101955e2;
    case 0x101955e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_101955e8;
    case 0x101955f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_101955f8;
    case 0x10195607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_10195607;
    case 0x1019560cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_1019560c;
    case 0x1019561au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_1019561a;
    case 0x10195623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); *out_esi = xi_ld32(pnx_sp0 + (-3328)); goto E_10195623;
    case 0x10195633u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3320)); in_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_ebp = xi_ld32(pnx_sp0 + (-3316)); *out_edi = xi_ld32(pnx_sp0 + (-3320)); goto E_10195633;
    default: break;
    }

    xi_st32(pnx_sp0 + (-3316), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-3320), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-3324), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3328), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3332), (uint32_t)(0x33cu));
    xi_st32(pnx_sp0 + (-3336), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-3312))));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(0x10379a00u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-3312));
    { xi_st32(pnx_sp0 + (-3328), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-3324), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngSubmitPathKind1((*out_eax), (pnx_sp0_src - 0xd10u), 0x10379a00u, (uint32_t)(pnx_sp0_src + (uint32_t)(-3312)), 0x33cu, out_ecx, out_edx); t1 = 0u; }
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
        goto L_10195633;
    }
    eax = t1;
    E_101955a0: ;
    if (xi_ld32(pnx_sp0 + (-3312)) != 1u) goto L_10195633;
    E_101955ab: ;
    xi_st32(pnx_sp0 + (-3324), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-3328), (uint32_t)(in_esi));
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-3308));
    edi = 0u;
L_101955b1: ;
    E_101955b1: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi * 0x2cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) == 6u)
    {
        eax = edi * 0x2cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi * 0x2cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu));
        edx = edi * 0xbu;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_101955c6: ;
        if (edi != 0xabu)
        {
    E_1019560c: ;
            xi_st32(pnx_sp0 + (-3332), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx))));
            xi_st32(pnx_sp0 + (-3336), (uint32_t)(eax));
            { pnx_callee_eax = (*out_eax); (FsConfig_fn_10196040(eax, xi_ld32(XI_PTR(unsigned char *, ebx)), (*out_edi), (*out_esi), (pnx_sp0_src - 0xd0cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            ebx = ebx + 4u;
        }
        else
        {
    E_101955ce: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1d68u)) != 0x43u)
            {
    E_101955e2: ;
                eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x1d84u));
            }
            else
            {
    E_101955d7: ;
                xi_st32(pnx_sp0 + (-3332), (uint32_t)(edi));
                { pnx_callee_eax = eax; t2 = (config_get_value(edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                eax = t2;
            }
    E_101955e8: ;
            t3 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1d88u));
            xi_st32(XI_PTR(unsigned char *, esi + 0x1d6cu), (uint32_t)(eax));
            if (t3 != 0u)
            {
                ecx = t3;
    E_101955f8: ;
                xi_st32(pnx_sp0 + (-3332), (uint32_t)(eax));
                t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1d68u));
                xi_st32(pnx_sp0 + (-3336), (uint32_t)(t4));
                SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t4, eax, (*out_ebx), (*out_edi), eax, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd0cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
    E_10195607: ;
            ebx = ebx + 4u;
        }
    }
    E_1019561a: ;
    if ((int32_t)(edi + 1u) < 207)
    {
        edi = edi + 1u;
        goto L_101955b1;
    }
    E_10195623: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10195633: ;
    E_10195633: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
}
