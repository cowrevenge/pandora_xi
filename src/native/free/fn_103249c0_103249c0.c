/* fn_103249c0_103249c0: written from the vendor text */
#include "xi_native.h"
#include "fn_103249c0_103249c0.h"
#include "free_multtenpow12_1032657c_1032657c.h"
#include "free_mtold12_10325f1b_10325f1b.h"

uint32_t fn_103249c0_103249c0(uint32_t in_edx, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_ebx, uint32_t *out_esi, uint32_t *out_edi, uint32_t *out_ebp)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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

    edi = xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x10u));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x10u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebp + 0xcu))), (uint32_t)(edi));
    if (t1 == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, in_ebp - 0x14u), (uint32_t)(4u));
        eax = 0u;
        edx = 0u;
        ebx = 0u;
        esi = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x18u));
        t2 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 4u));
        if (t2 <= 0x18u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0xcu));
        }
        else
        {
            t3 = xi_ld8(XI_PTR(unsigned char *, in_ebp - 0x45u));
            if ((int8_t)t3 >= 5)
            {
                t4 = xi_ld8(XI_PTR(unsigned char *, in_ebp - 0x45u));
                xi_st8(XI_PTR(unsigned char *, in_ebp - 0x45u), (uint8_t)((uint8_t)(t4 + 1u)));
            }
            xi_st32(XI_PTR(unsigned char *, in_ebp - 4u), (uint32_t)(0x18u));
            t5 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 8u));
            t6 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0xcu));
            xi_st32(XI_PTR(unsigned char *, in_ebp - 8u), (uint32_t)(t5 + 1u));
            eax = t6 - 1u;
        }
        t7 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 4u));
        if (t7 == 0u) goto L_10324b2e;
L_10324a89: ;
        t8 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
        if ((uint8_t)t8 != 0u) goto L_10324a97;
        eax = eax - 1u;
        t9 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 4u));
        xi_st32(XI_PTR(unsigned char *, in_ebp - 4u), (uint32_t)(t9 - 1u));
        t10 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 8u));
        xi_st32(XI_PTR(unsigned char *, in_ebp - 8u), (uint32_t)(t10 + 1u));
        goto L_10324a89;
    }
L_10324b5e: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x28u));
    t20 = xi_ld32(XI_PTR(unsigned char *, in_ebp + 8u));
    t21 = xi_ld32(pnx_sp0 + (0));
    xi_st32(XI_PTR(unsigned char *, t20 + 6u), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, t20 + 2u), (uint32_t)(ebx));
    xi_st16(XI_PTR(unsigned char *, t20 + 0xau), (uint16_t)((uint16_t)(eax | t19)));
    t22 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x14u));
    xi_st16(XI_PTR(unsigned char *, t20), (uint16_t)((uint16_t)edx));
    sp2 = in_ebp;
    if (sp2 + 4u != pnx_sp0_src) XI_TRAP(0u, "another frame");
    *out_ebx = arg_0x8;
    *out_esi = arg_0x4;
    *out_edi = t21;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2));
    *out_edx = edx;
    return t22;
L_10324a97: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp - 0x40u));
    t11 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp - 0x5cu));
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; (free_mtold12_10325f1b(0u, XI_CAST(unsigned char *, (*out_ecx)), t11, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), in_ebp - 0x5cu, in_ebp - 0x40u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t12 = (*out_edx);
    edx = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x18u));
    if ((int32_t)t13 >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x1cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x1cu));
        eax = -eax;
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x20u));
    if (t14 != 0u)
    {
        eax = eax + xi_ld32(XI_PTR(unsigned char *, in_ebp - 8u));
    }
    else
    {
        eax = eax + xi_ld32(XI_PTR(unsigned char *, in_ebp - 8u));
        eax = eax + xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x18u));
    }
    t15 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x24u));
    if (t15 == 0u)
    {
        eax = eax - xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x1cu));
    }
    if ((int32_t)eax <= 5200) goto L_10324b00;
    xi_st32(XI_PTR(unsigned char *, in_ebp - 0x2cu), (uint32_t)(1u));
L_10324ad7: ;
    eax = xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x10u));
    edx = xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x10u));
    ebx = xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x10u));
    esi = xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x10u));
L_10324ae3: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x2cu));
    if (t17 == 0u)
    {
        t18 = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x30u));
        if (t18 != 0u)
        {
            xi_st32(XI_PTR(unsigned char *, in_ebp - 0x14u), (uint32_t)(1u));
            eax = 0u;
            edx = 0u;
            ebx = 0u;
            esi = 0u;
        }
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, in_ebp - 0x14u), (uint32_t)(2u));
        eax = 0x7fffu;
        edx = 0u;
        ebx = 0u;
        esi = 0x80000000u;
    }
    goto L_10324b5e;
L_10324b00: ;
    if ((int32_t)eax >= -5200) goto L_10324b10;
    xi_st32(XI_PTR(unsigned char *, in_ebp - 0x30u), (uint32_t)(1u));
    goto L_10324ad7;
L_10324b10: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, in_ebp + 0x14u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp - 0x40u));
    free_multtenpow12_1032657c(in_ebp - 0x40u, t16, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), eax, out_edx);
    eax = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x36u));
    edx = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x40u));
    ebx = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x3eu));
    esi = xi_ld32(XI_PTR(unsigned char *, in_ebp - 0x3au));
    goto L_10324ae3;
L_10324b2e: ;
    eax = 0u;
    edx = 0u;
    ebx = 0u;
    esi = 0u;
    goto L_10324ae3;
    return 0u;
}
