/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ccf20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_write_sound_unit_102ccf20.h"
#include "atrac3_enc_put_bits_102cd100.h"
#include "atrac3_enc_write_spectrum_102cd140.h"

void atrac3_enc_write_sound_unit(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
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
    case 0x102ccf3bu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ccf3b;
    case 0x102ccf7cu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ccf7c;
    case 0x102ccf80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ccf80;
    case 0x102ccfacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ccfac;
    case 0x102ccfb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ccfb6;
    case 0x102ccfd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ccfd6;
    case 0x102ccfdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ccfdc;
    case 0x102cd00au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd00a;
    case 0x102cd00cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd00c;
    case 0x102cd029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd029;
    case 0x102cd04fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd04f;
    case 0x102cd05bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd05b;
    case 0x102cd087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd087;
    case 0x102cd0abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd0ab;
    case 0x102cd0b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd0b7;
    case 0x102cd0bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd0bd;
    case 0x102cd0dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd0da;
    case 0x102cd0e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cd0e5;
    default: break;
    }
E_102ccf20:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (11620)) == 0u)
    {
        ebp = arg_0x8;
E_102ccf7c:
        eax = 0xa0u;
        ecx = arg_0xc;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (11620));
        ebp = arg_0x8;
E_102ccf3b:
        t1 = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (2904)) + t1), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (2924)) + (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (2920)) * 4u + (uint8_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (2952)) << 2u) * 4u))));
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (2928)) * 0x40u + xi_ld32(XI_PTR(unsigned char *, arg1) + (2932)) * 0x10u + 0xcu;
        ecx = t1 + 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (2932));
    }
E_102ccf80:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (260));
    arg_0x8 = (uint32_t)(0u);
    xi_st8(XI_PTR(unsigned char *, ecx + t2), (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax + t3) - 1u)));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (260)) <= 0)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)eax + t3) - 1u);
        edi = ecx * 8u + 8u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (260));
        edi = ecx * 8u + 8u;
E_102ccfac:
        arg_0xc = (uint32_t)(ebp + 0x2af0u);
        ebx = ebp + 0x2af0u;
L_102ccfb6: ;
E_102ccfb6:
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (atrac3_enc_put_bits(t5, 3u, t4, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t6 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) <= 0)
        {
            edx = t6;
            edi = edi + 3u;
        }
        else
        {
            edx = t6;
            edi = edi + 3u;
E_102ccfd6:
            ebx = ebx - 0xc8u;
            ebp = 0u;
L_102ccfdc: ;
E_102ccfdc:
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) * 0x20u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            (atrac3_enc_put_bits(t8, 9u, t7, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0)))
            {
                edx = arg_0xc;
                ebx = ebx + 4u;
                ebp = ebp + 1u;
                edi = edi + 9u;
                goto L_102ccfdc;
            }
            edx = arg_0xc;
            edi = edi + 9u;
E_102cd00a:
            ebx = edx;
        }
E_102cd00c:
        t9 = arg_0x8 + 1u;
        t10 = arg_0x8;
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (260));
        arg_0x8 = (uint32_t)(t9);
        arg_0xc = (uint32_t)(ebx + 0xccu);
        if ((int32_t)(t10 + 1u) < (int32_t)t11)
        {
            eax = t9;
            ebx = ebx + 0xccu;
            goto L_102ccfb6;
        }
    }
E_102cd029:
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
    *out_ecx = t13;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    (atrac3_enc_put_bits(t13, 5u, t12, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) == 0u)
    {
        edi = edi + 5u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
        ecx = t14;
        edx = t15;
        edi = edi + 5u;
E_102cd04f:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t16 = atrac3_enc_write_spectrum(0u, arg1, edi, edi, in_esi, ebp, ebx, edi, in_esi, (pnx_esp - 0xcu), arg1, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        edi = t16;
    }
E_102cd05b:
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) * 2u - 2u;
    *out_ecx = t18;
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x10u;
    (atrac3_enc_put_bits(t18, 6u, t17, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) <= 0)
    {
        ecx = t19;
        edx = t20;
        edi = edi + 6u;
        goto L_102cd0ab;
    }
    ecx = t19;
    ebx = 0u;
    edi = edi + 6u;
L_102cd087: ;
E_102cd087:
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1 + ebx * 4u));
    *out_ecx = ecx;
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x10u;
    (atrac3_enc_put_bits(t22, 3u, t21, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (256)))
    {
        ecx = t23;
        ebx = ebx + 1u;
        edi = edi + 3u;
        goto L_102cd087;
    }
    ecx = t23;
    edx = t24;
    edi = edi + 3u;
L_102cd0ab: ;
E_102cd0ab:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
        goto L_102cd0e5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
    ebx = 0u;
L_102cd0b7: ;
E_102cd0b7:
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + ebx * 4u)) != 0u)
    {
E_102cd0bd:
        t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
        t26 = xi_ld32(XI_PTR(unsigned char *, arg1 + ebx * 4u + 0x80u));
        *out_ecx = t25;
        *out_edx = t26;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (atrac3_enc_put_bits(t26, 6u, t25, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
        edi = edi + 6u;
    }
E_102cd0da:
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (256)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
        ebx = ebx + 1u;
        goto L_102cd0b7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
L_102cd0e5: ;
E_102cd0e5:
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (26488))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
