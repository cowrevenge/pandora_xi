/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318b86.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_flsbuf_10318b86_10318b86.h"
#include "free_getbuf_10323b8a_10323b8a.h"
#include "free_isatty_10323bce_10323bce.h"
#include "free_lseek_1031f0f0_1031f0f0.h"
#include "free_write_1031981f_1031981f.h"

uint32_t free_flsbuf_10318b86(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (12)) & 0x82u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (12));
        esi = arg_0x8;
        goto L_10318c92;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (12));
    ebx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (16));
    esi = arg_0x8;
    if ((eax & 0x40u) != 0u) goto L_10318c92;
    if (!(eax & 1u))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10318bbe;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    if ((eax & 0x10u) == 0u) goto L_10318c92;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t1));
    t2 = (eax & 0xffffff00u) | (eax & 0xfeu);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t2));
    ecx = t1;
L_10318bbe: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    arg_0x8 = (uint32_t)(0u);
    t4 = (t3 & 0xffffff00u) | (t3 & 0xefu) | 2u;
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t4));
    if ((((t3 & 0xffffff00u) | (t3 & 0xefu)) & 0x10cu) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = t4;
        if (esi == 0x103d03c0u) goto L_10318be6;
        if (esi != 0x103d03e0u)
        {
            edx = in_edx;
            goto L_10318bf1;
        }
L_10318be6: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
        t5 = (free_isatty_10323bce(ebx, &pnx_callee_eax), pnx_callee_eax);
        t6 = (*out_edx);
        if (t5 != 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-16));
            edx = t6;
            goto L_10318bf8;
        }
        eax = t5;
        ecx = xi_ld32(pnx_sp0 + (-16));
        edx = t6;
L_10318bf1: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (free_getbuf_10323b8a(esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        ecx = xi_ld32(pnx_sp0 + (-16));
        edx = t7;
    }
L_10318bf8: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (12)) & 0x108u) == 0u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t18 = free_write_1031981f(XI_CAST(unsigned char *, (*out_ecx)), ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, eax, ebx, edi, edx, esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_edx);
        arg_0x8 = (uint32_t)(t18);
        eax = t18;
        edx = t19;
        edi = 1u;
    }
    else
    {
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u;
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t8));
        t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (24)) - 1u;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t11));
        if ((int32_t)(t10 - t9) <= 0)
        {
            ecx = t11;
            edi = t10 - t9;
            if (ebx == 0xffffffffu)
            {
                eax = 0x103d2c10u;
            }
            else
            {
                eax = (ebx & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ebx >> 5u) * 4u));
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)ebx >> 5u) * 4u));
            }
            if ((xi_ld8(XI_PTR(unsigned char *, eax) + (4)) & 0x20u) != 0u)
            {
                xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                free_lseek_1031f0f0(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0u, 2u, edi, edx, esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                ecx = t15;
                edx = t16;
            }
        }
        else
        {
            eax = t9;
            ecx = t11;
            edi = t10 - t9;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t12 = free_write_1031981f(XI_CAST(unsigned char *, (*out_ecx)), ebx, eax, edi, eax, ebx, edi, edx, esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            arg_0x8 = (uint32_t)(t12);
            ecx = t13;
            edx = t14;
        }
        t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st8(XI_PTR(unsigned char *, t17) + (0), (uint8_t)((uint8_t)arg1));
        eax = t17;
    }
    if (arg_0x8 == edi) goto L_10318c88;
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) | 0x20u));
L_10318c97: ;
    eax = 0xffffffffu;
L_10318c9a: ;
    *out_edx = edx;
    return eax;
L_10318c88: ;
    eax = (uint8_t)arg1;
    goto L_10318c9a;
L_10318c92: ;
    t20 = (eax & 0xffffff00u) | (uint8_t)(eax | 0x20u);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t20));
    eax = t20;
    edx = in_edx;
    goto L_10318c97;
    return eax;
}
