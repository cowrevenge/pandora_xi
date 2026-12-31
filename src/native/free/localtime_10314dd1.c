/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314dd1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "localtime_10314dd1.h"
#include "free_isindst_10320284_10320284.h"
#include "free_tzset_1031ffb9_1031ffb9.h"
#include "gmtime_10320591.h"

uint32_t localtime(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t sf;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) >= 0)
    {
        esi = arg_0x4;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
        *out_eax = (free_tzset_1031ffb9(XI_CAST(unsigned char *, (*out_ecx)), 0u, eax, in_ebp, 0u, in_edi, edx, esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) <= 259200)
        {
            ecx = t1;
            edx = t2;
            goto L_10314e4a;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        ecx = t1;
        edx = t2;
        if ((int32_t)eax >= 2147224447) goto L_10314e4a;
        t3 = eax - (XI_GLOBAL(uint32_t, 0x103d2d50u));
        arg_0x4 = (uint32_t)(t3);
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = gmtime(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), in_edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x103d2d54u)) == 0u)
        {
            edx = t5;
            esi = t4;
        }
        else
        {
            edx = t5;
            esi = t4;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t6 = (free_isindst_10320284(esi, 0u, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t7 = (*out_edx);
            if (t6 == 0u)
            {
                edx = t7;
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-12));
                edx = t7;
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint32_t)(arg_0x4 - (XI_GLOBAL(uint32_t, 0x103d2d58u))));
                xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                pnx_esp = pnx_sp0_src - 0x8u;
                t8 = gmtime(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), in_edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, t8) + (32), (uint32_t)(1u));
                edx = t9;
                esi = t8;
            }
        }
L_10314ef4: ;
        eax = esi;
    }
    else
    {
        eax = 0u;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
L_10314e4a: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = gmtime(XI_CAST(unsigned char *, ecx), esi, in_edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = (free_isindst_10320284(t10, 0u, in_edi, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if (t13 == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        esi = t10;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        esi = t10;
        eax = eax - (XI_GLOBAL(uint32_t, 0x103d2d58u));
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3cu));
    t14 = eax - (XI_GLOBAL(uint32_t, 0x103d2d50u));
    arg_0x4 = (uint32_t)(t14);
    t15 = xi_divs(t14, 0x3cu);
    t16 = xi_mods(t14, 0x3cu);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t16));
    if ((int32_t)t16 < 0)
    {
        edx = t16;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edx + 0x3cu));
        arg_0x4 = (uint32_t)(arg_0x4 - 0x3cu);
    }
    t17 = xi_divs(arg_0x4, 0x3cu);
    t18 = xi_mods(arg_0x4, 0x3cu);
    t19 = t17 + xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    arg_0x4 = (uint32_t)(t19);
    t20 = xi_divs(t19, 0x3cu);
    t21 = xi_mods(t19, 0x3cu);
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t21));
    if ((int32_t)t21 < 0)
    {
        edx = t21;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(edx + 0x3cu));
        arg_0x4 = (uint32_t)(arg_0x4 - 0x3cu);
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x18u));
    t22 = xi_divs(arg_0x4, 0x3cu);
    t23 = xi_mods(arg_0x4, 0x3cu);
    t24 = t22 + xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    arg_0x4 = (uint32_t)(t24);
    t25 = xi_divs(t24, 0x18u);
    t26 = xi_mods(t24, 0x18u);
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t26));
    if ((int32_t)t26 < 0)
    {
        edx = t26;
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(edx + 0x18u));
        arg_0x4 = (uint32_t)(arg_0x4 - 0x18u);
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x18u));
    t27 = xi_divs(arg_0x4, 0x18u);
    t28 = xi_mods(arg_0x4, 0x18u);
    arg_0x4 = (uint32_t)(t27);
    if ((int32_t)t27 <= 0)
    {
        ecx = t27;
        edx = t28;
        sf = (int32_t)t27 < 0;
        goto L_10314ef9;
    }
    ecx = t27;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    t29 = xi_divs(ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (24)), 7u);
    t30 = xi_mods(ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (24)), 7u);
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t30));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + arg_0x4));
    edx = t30;
L_10314eee: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + arg_0x4));
    goto L_10314ef4;
L_10314ef9: ;
    if (!sf) goto L_10314ef4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    t31 = xi_divs(ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) + 7u, 7u);
    t32 = xi_mods(ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) + 7u, 7u);
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t32));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + arg_0x4));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (12)) > 0)
    {
        edx = t32;
        goto L_10314eee;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    edx = t32;
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(eax + 0x1fu));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0x16cu));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0xbu));
    goto L_10314ef4;
    return eax;
}
