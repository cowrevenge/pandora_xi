/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103249c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103249c0_103249c0.h"
#include "free_mtold12_10325f1b_10325f1b.h"
#include "free_multtenpow12_1032657c_1032657c.h"

uint32_t fn_103249c0(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t sp2;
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
    case 0x10324a50u: eax = in_eax; in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a50;
    case 0x10324a5fu: eax = in_eax; in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a5f;
    case 0x10324a67u: in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a67;
    case 0x10324a6du: in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a6d;
    case 0x10324a70u: in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a70;
    case 0x10324a7cu: eax = in_eax; in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a7c;
    case 0x10324a7fu: eax = in_eax; in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a7f;
    case 0x10324a89u: eax = in_eax; in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a89;
    case 0x10324a8fu: eax = in_eax; in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a8f;
    case 0x10324a97u: eax = in_eax; in_edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324a97;
    case 0x10324aa7u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324aa7;
    case 0x10324ab4u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ab4;
    case 0x10324ab6u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ab6;
    case 0x10324abeu: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324abe;
    case 0x10324ac1u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ac1;
    case 0x10324ac6u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ac6;
    case 0x10324ac9u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ac9;
    case 0x10324ad0u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ad0;
    case 0x10324ad7u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ad7;
    case 0x10324ae3u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ae3;
    case 0x10324ae9u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324ae9;
    case 0x10324b00u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b00;
    case 0x10324b07u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b07;
    case 0x10324b10u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b10;
    case 0x10324b1du: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b1d;
    case 0x10324b2eu: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b2e;
    case 0x10324b38u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b38;
    case 0x10324b49u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b49;
    case 0x10324b4fu: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b4f;
    case 0x10324b5eu: eax = in_eax; edx = (*out_edx); ebx = in_ebx; in_ebp = machine_ebp; esi = in_esi; edi = in_edi; goto E_10324b5e;
    default: break;
    }
E_103249c0:
    edi = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (16));
E_10324a50:
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebp) + (12))) + (0), (uint32_t)(edi));
    if (t1 == 0u)
    {
E_10324b38:
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-20), (uint32_t)(4u));
        eax = 0u;
        edx = 0u;
        ebx = 0u;
        esi = 0u;
    }
    else
    {
E_10324a5f:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x18u));
        t2 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4));
        if (t2 <= 0x18u)
        {
E_10324a7c:
            eax = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-12));
        }
        else
        {
E_10324a67:
            t3 = xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-69));
            if ((int8_t)t3 >= 5)
            {
E_10324a6d:
                t4 = xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-69));
                xi_st8(XI_PTR(unsigned char *, in_ebp) + (-69), (uint8_t)((uint8_t)(t4 + 1u)));
            }
E_10324a70:
            xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(0x18u));
            t5 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-8));
            t6 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-12));
            xi_st32(XI_PTR(unsigned char *, in_ebp) + (-8), (uint32_t)(t5 + 1u));
            eax = t6 - 1u;
        }
E_10324a7f:
        t7 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4));
        if (t7 == 0u) goto L_10324b2e;
L_10324a89: ;
E_10324a89:
        t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
        if ((uint8_t)t8 != 0u) goto L_10324a97;
        eax = eax - 1u;
E_10324a8f:
        t9 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4));
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(t9 - 1u));
        t10 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-8));
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-8), (uint32_t)(t10 + 1u));
        goto L_10324a89;
    }
L_10324b5e: ;
E_10324b5e:
    t19 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-40));
    t20 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (8));
    t21 = arg_0x0;
    xi_st32(XI_PTR(unsigned char *, t20) + (6), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, t20) + (2), (uint32_t)(ebx));
    xi_st16(XI_PTR(unsigned char *, t20) + (10), (uint16_t)((uint16_t)(eax | t19)));
    t22 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-20));
    xi_st16(XI_PTR(unsigned char *, t20) + (0), (uint16_t)((uint16_t)edx));
    sp2 = in_ebp;
    if (sp2 + 4u != (uint32_t)(pnx_sp0_src + (uint32_t)(0))) XI_TRAP(0x10324b78u, "returns from another frame");
    *out_ebx = arg2;
    *out_esi = arg1;
    *out_edi = t21;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    *out_edx = edx;
    return t22;
L_10324a97: ;
E_10324a97:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp - 0x40u));
    t11 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp - 0x5cu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (free_mtold12_10325f1b(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebp - 0x5cu, t11, in_ebp - 0x40u, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0x10u), in_ebp - 0x5cu, in_ebp - 0x40u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t12 = (*out_edx);
    edx = t12;
E_10324aa7:
    t13 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-24));
    if ((int32_t)t13 >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-28));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-28));
E_10324ab4:
        eax = -eax;
    }
E_10324ab6:
    t14 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-32));
    if (t14 != 0u)
    {
        eax = eax + xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-8));
    }
    else
    {
        eax = eax + xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-8));
E_10324abe:
        eax = eax + xi_ld32(XI_PTR(unsigned char *, in_ebp) + (24));
    }
E_10324ac1:
    t15 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-36));
    if (t15 == 0u)
    {
E_10324ac6:
        eax = eax - xi_ld32(XI_PTR(unsigned char *, in_ebp) + (28));
    }
E_10324ac9:
    if ((int32_t)eax <= 5200) goto L_10324b00;
E_10324ad0:
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-44), (uint32_t)(1u));
L_10324ad7: ;
E_10324ad7:
    eax = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (16));
    edx = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (16));
    ebx = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (16));
    esi = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (16));
L_10324ae3: ;
E_10324ae3:
    t17 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-44));
    if (t17 == 0u)
    {
E_10324b49:
        t18 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-48));
        if (t18 != 0u)
        {
E_10324b4f:
            xi_st32(XI_PTR(unsigned char *, in_ebp) + (-20), (uint32_t)(1u));
            eax = 0u;
            edx = 0u;
            ebx = 0u;
            esi = 0u;
        }
    }
    else
    {
E_10324ae9:
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-20), (uint32_t)(2u));
        eax = 0x7fffu;
        edx = 0u;
        ebx = 0u;
        esi = 0x80000000u;
    }
    goto L_10324b5e;
L_10324b00: ;
E_10324b00:
    if ((int32_t)eax >= -5200) goto L_10324b10;
E_10324b07:
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-48), (uint32_t)(1u));
    goto L_10324ad7;
L_10324b10: ;
E_10324b10:
    t16 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp - 0x40u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (free_multtenpow12_1032657c(in_ebp - 0x40u, eax, t16, 0u, ebx, edi, edx, esi, (pnx_esp - 0x10u), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10324b1d:
    eax = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-54));
    edx = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-64));
    ebx = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-62));
    esi = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-58));
    goto L_10324ae3;
L_10324b2e: ;
E_10324b2e:
    eax = 0u;
    edx = 0u;
    ebx = 0u;
    esi = 0u;
    goto L_10324ae3;
    return eax;
}
