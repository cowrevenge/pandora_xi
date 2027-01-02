/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320591 */
#define XI_TYPED
#include "gmtime_10320591.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_getptd_1031a04d_1031a04d.h"

uintptr_t gmtime(void *self, uint32_t *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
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
    struct o_10320591_v17 *t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t3;
    uint32_t t4;
    struct o_10008020_16 *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = *arg1;
    t2 = ((struct o_10320591_v17 *)(XI_AT(-16) free_getptd_1031a04d(self, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, &pnx_callee_eax, out_ecx, out_edx)));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)t1) >= 0)
    {
        ecx = t3;
        edx = t4;
        esi = t1;
        edi = (uintptr_t)t2;
        if (((struct o_10320591_v17 *)edi)->f_40 != 0)
        {
            goto L_103205c8;
        }
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            t5 = ((struct o_10008020_16 *)(XI_AT(-20) fn_10312fd6(0x24u, out_ecx)));
        }
        ((struct o_10320591_v17 *)edi)->f_40 = t5;
        if (t5 == 0)
        {
            ecx = (uintptr_t)(&g_109b28a0);
            goto L_103205cb;
        }
    L_103205c8:;
        ecx = (uintptr_t)((struct o_10320591_v17 *)edi)->f_40;
    L_103205cb:;
        t6 = xi_divs(esi, 0x7861f80u);
        t7 = xi_mods(esi, 0x7861f80u);
        if (((int32_t)(esi - (t6 * 0x7861f80u))) < 31536000)
        {
            edx = (t6 * 4u) + 0x46u;
            ebx = 0u;
            esi = esi - (t6 * 0x7861f80u);
        }
        else
        {
            edx = (t6 * 4u) + 0x46u;
            esi = esi - (t6 * 0x7861f80u);
            if (((int32_t)(esi - 0x1e13380u)) < 31536000)
            {
                edx = edx + 1u;
                ebx = 0u;
                esi = esi - 0x1e13380u;
            }
            else
            {
                edx = edx + 1u;
                esi = esi - 0x1e13380u;
                if (((int32_t)(esi - 0x1e13380u)) < 31622400)
                {
                    edx = edx + 1u;
                    esi = esi - 0x1e13380u;
                    ebx = 1u;
                }
                else
                {
                    edx = edx + 1u;
                    esi = esi - 0x1e13380u;
                    edx = edx + 1u;
                    ebx = 0u;
                    esi = esi - 0x1e28500u;
                }
            }
        }
        ((struct o_10320591_v48 *)ecx)->f_14 = edx;
        t8 = xi_divs(esi, 0x15180u);
        t9 = xi_mods(esi, 0x15180u);
        ((struct o_10320591_v48 *)ecx)->f_1c = t8;
        if (((uint32_t)ebx) != 0u)
        {
            esi = esi - (t8 * 0x15180u);
            edi = (uintptr_t)(&g_103d37a8);
        }
        else
        {
            esi = esi - (t8 * 0x15180u);
            edi = (uintptr_t)(&g_103d37dc);
        }
        eax = 1u;
        edx = ((struct o_10320591_v48 *)ecx)->f_1c;
        ebx = (uintptr_t)(&((struct o_10320591_v60 *)edi)->p_4);
    L_10320639:;
        if (((int32_t)(*((uint32_t *)ebx))) >= ((int32_t)edx))
        {
            goto L_10320643;
        }
        eax = ((uint32_t)eax) + 1u;
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
        goto L_10320639;
    }
    else
    {
        edx = t4;
        eax = 0u;
    }
L_10320697:;
    *out_edx = edx;
    return eax;
L_10320643:;
    t10 = ((struct o_10320591_v48 *)ecx)->f_1c;
    ((struct o_10320591_v48 *)ecx)->f_10 = (uint32_t)(((uint32_t)eax) - 1u);
    t11 = t10 - (*(uint32_t *)((unsigned char *)((struct o_10320591_v60 *)edi) - 4 + ((int32_t)((uint32_t)eax)) * 4));
    ((struct o_10320591_v48 *)ecx)->f_c = t11;
    t12 = xi_divs(*arg1, 0x15180u);
    t13 = xi_mods(*arg1, 0x15180u);
    t14 = xi_divs(t12 + 4u, 7u);
    t15 = xi_mods(t12 + 4u, 7u);
    ((struct o_10320591_v48 *)ecx)->f_18 = t15;
    t16 = xi_divs(esi, 0xe10u);
    t17 = xi_mods(esi, 0xe10u);
    ((struct o_10320591_v48 *)ecx)->f_8 = t16;
    t18 = esi - (t16 * 0xe10u);
    t19 = xi_divs(t18, 0x3cu);
    t20 = xi_mods(t18, 0x3cu);
    ((struct o_10320591_v48 *)ecx)->f_4 = t19;
    ((struct o_10320591_v48 *)ecx)->f_20 = 0u;
    t21 = t18 - (t19 * 0x3cu);
    ((struct o_10320591_v48 *)ecx)->f_0 = t21;
    eax = (uintptr_t)((struct o_10320591_v48 *)ecx);
    edx = t20;
    goto L_10320697;
    return 0u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gmtime(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) gmtime((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))))
