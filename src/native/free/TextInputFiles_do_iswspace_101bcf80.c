/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcf80 */
#define XI_TYPED
#include "TextInputFiles_do_iswspace_101bcf80.h"
#include "TextInputFiles_do_wcsstr_101bd360.h"
#include "TextInputFiles_do_wcsstr_a_101bd1e0.h"
#include "fn_10312bee_10312bee.h"
#include "fulllog_menu_tell_or_target_selected_shared_step_1011dee0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_101be0b0.h"
#include "word_filter_list_filenames_step_forward_o_shared_step_a_101be030.h"

uint32_t TextInputFiles_do_iswspace(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2078 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8312)))
#define l_2074 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8308)))
#define l_2070 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8304)))
#define l_206c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8300)))
#define l_2068 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8296)))
#define l_2064 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8292)))
#define l_2060 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8288)))
#define l_205c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8284)))
#define l_2058 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8280)))
#define l_2054 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8276)))
#define l_2050 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8272)))
#define l_204c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8268)))
#define l_2048 (*(uint32_t *)(uintptr_t)(xi_my + (-8264)))
#define l_2044 (*(uintptr_t *)(uintptr_t)(xi_my + (-8260)))
#define l_2040 (*(struct o_n22375 *)(uintptr_t)(xi_my + (-8256)))
#define l_2020 (*(struct o_102267f0_v11 *)(uintptr_t)(xi_my + (-8224)))
#define l_2000 (*(struct o_102267f0_v11 *)(uintptr_t)(xi_my + (-8192)))
#define l_1800 (*(struct o_102267f0_v11 *)(uintptr_t)(xi_my + (-6144)))
#define l_1000 (*(struct o_102267f0_v11 *)(uintptr_t)(xi_my + (-4096)))
#define l_800 (*(struct o_102267f0_v11 *)(uintptr_t)(xi_my + (-2048)))
#else
    struct o_10005a40_v6732 l_2078;
    struct o_10005a40_v6732 l_2074;
    struct o_10005a40_v6732 l_2070;
    struct o_10005a40_v6732 l_206c;
    struct o_10005a40_v6732 l_2068;
    struct o_10005a40_v6732 l_2064;
    struct o_10005a40_v6732 l_2060;
    struct o_10005a40_v6732 l_205c;
    struct o_10005a40_v6732 l_2058;
    struct o_10005a40_v6732 l_2054;
    struct o_10005a40_v6732 l_2050;
    struct o_10005a40_v6732 l_204c;
    uint32_t l_2048;
    uintptr_t l_2044;
    struct o_n22375 l_2040;
    struct o_102267f0_v11 l_2020;
    struct o_102267f0_v11 l_2000;
    struct o_102267f0_v11 l_1800;
    struct o_102267f0_v11 l_1000;
    struct o_102267f0_v11 l_800;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_2048;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_2044 = self;
    if (((struct o_101bcf80_0 *)self)->f_5 != 0u)
    {
        goto L_101bcfa0;
    }
    return 0u;
L_101bcfa0:;
    l_204c.f_0 = in_ebx;
    l_2050.f_0 = in_ebp;
    l_2054.f_0 = in_esi;
    l_2058.f_0 = in_edi;
    l_205c.f_0 = 0x10u;
    l_2060.f_0 = (uintptr_t)(&l_2040);
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (void *)XI_NARROW((~((uint32_t)ecx)) - 1u);
    l_2064.f_0 = (uintptr_t)t1;
    l_2068.f_0 = arg1;
    {
        l_2058.f_0 = in_edi;
        l_2054.f_0 = in_esi;
        l_2050.f_0 = in_ebp;
        l_204c.f_0 = in_ebx;
        l_2048 = l_2048;
        l_2044 = self;
        l_2040.f_0_4 = l_2040.f_0_4;
        pnx_callee_eax = (*out_eax);
        *out_edx = arg1;
        (XI_AT(-8300) fulllog_menu_tell_or_target_selected_shared_step(0u, (uintptr_t)t1, 0x10u, arg1, (uintptr_t)t1, (uint16_t *)(&l_2040), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_206c.f_0 = 0x400u;
    l_2070.f_0 = (uintptr_t)(&l_2000);
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (void *)XI_NARROW((~((uint32_t)ecx)) - 1u);
    l_2074.f_0 = (uintptr_t)t2;
    l_2078.f_0 = arg2;
    {
        l_2068.f_0 = arg1;
        l_2064.f_0 = l_2064.f_0;
        l_2060.f_0 = (uintptr_t)(&l_2040);
        l_205c.f_0 = 0x10u;
        l_2058.f_0 = in_edi;
        l_2054.f_0 = in_esi;
        l_2050.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = arg2;
        (XI_AT(-8316) fulllog_menu_tell_or_target_selected_shared_step(0u, (uintptr_t)t2, 0x400u, arg2, (uintptr_t)t2, (uint16_t *)(&l_2000), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    edi = (uintptr_t)(&l_2020);
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&l_1800);
    ecx = 0x200u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&l_800);
    ecx = 0x200u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&l_1000);
    ecx = 0x200u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((struct o_101bcf80_0 *)self)->f_4 == 0u)
    {
        ebx = 0u;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101bcf80_0 *)self)->f_4;
        l_2048 = 0u;
        edx = self;
        edi = 0u;
        loc_2048 = 0u;
    L_101bd03e:;
        if (l_2040.a_0_2[(int32_t)((uint32_t)edi)] == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | l_2040.a_0_2[(int32_t)((uint32_t)edi)];
            goto L_101bd086;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | l_2040.a_0_2[(int32_t)((uint32_t)edi)];
        l_205c.f_0 = eax;
        *out_ecx = l_2044;
        *out_edx = edx;
        t3 = l_2044;
        t4 = word_filter_list_filenames_step_forward_o_shared_step_a(eax, eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((uint8_t)t4) == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            edi = l_2048;
            l_2020.a_0[(int32_t)((uint32_t)edi)] = (uint16_t)l_2040.a_0_2[(int32_t)((uint32_t)edi)];
        }
        else
        {
            eax = t4;
            edx = t6;
            edi = l_2048;
            t7 = ((uint32_t)eax & 0xffff0000u) | l_2040.a_0_2[(int32_t)((uint32_t)edi)];
            l_205c.f_0 = t7;
            *out_eax = t7;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t8 = (word_filter_list_filenames_step_forward_o_shared_step(t7, &pnx_callee_eax), pnx_callee_eax);
            }
            t9 = (*out_edx);
            l_2020.a_0[(int32_t)((uint32_t)edi)] = (uint16_t)((uint16_t)t8);
            eax = t8;
            edx = t9;
        }
        l_2048 = (uint32_t)(((uint32_t)edi) + 1u);
        if ((((uint32_t)edi) + 1u) < 0x10u)
        {
            loc_2048 = ((uint32_t)edi) + 1u;
            edi = ((uint32_t)edi) + 1u;
            goto L_101bd03e;
        }
    L_101bd08d:;
        l_2048 = 0u;
        ebx = 0u;
        ebp = 0u;
        esi = 0u;
        edi = 0u;
        loc_2048 = 0u;
    L_101bd093:;
        if (l_2000.a_0[(int32_t)((uint32_t)edi)] == 0u)
        {
            goto L_101bd13b;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | l_2000.a_0[(int32_t)((uint32_t)edi)];
        l_205c.f_0 = eax;
        *out_eax = eax;
        {
            l_2058.f_0 = l_2058.f_0;
            l_2054.f_0 = l_2054.f_0;
            *out_ecx = 0u;
            t10 = (XI_AT(-8288) fn_10312bee(eax, out_ecx));
        }
        t11 = (*out_edx);
        if (t10 == 0)
        {
            eax = t10;
            edx = t11;
            t13 = ((uint32_t)eax & 0xffff0000u) | l_2000.a_0[(int32_t)((uint32_t)edi)];
            l_205c.f_0 = t13;
            *out_ecx = l_2044;
            *out_edx = edx;
            t14 = l_2044;
            t15 = word_filter_list_filenames_step_forward_o_shared_step_a(t13, t13);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (((uint8_t)t15) == 0u)
            {
                eax = t15;
                edx = t17;
                edi = l_2048;
                t22 = l_2000.a_0[(int32_t)((uint32_t)edi)];
                l_1800.a_0[(int32_t)((uint32_t)esi)] = (uint16_t)((uint16_t)t22);
                l_800.a_0[(int32_t)((uint32_t)ebp)] = (uint16_t)((uint16_t)t22);
                l_1000.a_0[(int32_t)((uint32_t)ebx)] = (uint16_t)((uint16_t)t22);
                eax = (((uint32_t)eax) & 0xffff0000u) | t22;
                ebx = ((uint32_t)ebx) + 1u;
                ebp = ((uint32_t)ebp) + 1u;
                esi = ((uint32_t)esi) + 1u;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                edi = l_2048;
                t18 = ((uint32_t)ecx & 0xffff0000u) | l_2000.a_0[(int32_t)((uint32_t)edi)];
                l_205c.f_0 = t18;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t19 = (word_filter_list_filenames_step_forward_o_shared_step(t18, &pnx_callee_eax), pnx_callee_eax);
                }
                t20 = (*out_edx);
                t21 = l_2000.a_0[(int32_t)((uint32_t)edi)];
                l_1800.a_0[(int32_t)((uint32_t)esi)] = (uint16_t)((uint16_t)t19);
                l_1000.a_0[(int32_t)((uint32_t)ebx)] = (uint16_t)((uint16_t)t19);
                l_800.a_0[(int32_t)((uint32_t)ebp)] = (uint16_t)((uint16_t)t21);
                eax = t19;
                edx = ((uint32_t)t20 & 0xffff0000u) | t21;
                ebx = ((uint32_t)ebx) + 1u;
                ebp = ((uint32_t)ebp) + 1u;
                esi = ((uint32_t)esi) + 1u;
            }
        }
        else
        {
            eax = t10;
            edx = t11;
            t12 = l_2000.a_0[(int32_t)((uint32_t)edi)];
            l_1800.a_0[(int32_t)((uint32_t)esi)] = (uint16_t)((uint16_t)t12);
            edx = ((uint32_t)edx & 0xffff0000u) | t12;
            esi = ((uint32_t)esi) + 1u;
        }
        l_2048 = (uint32_t)(((uint32_t)edi) + 1u);
        if ((((uint32_t)edi) + 1u) < 0x400u)
        {
            loc_2048 = ((uint32_t)edi) + 1u;
            edi = ((uint32_t)edi) + 1u;
            goto L_101bd093;
        }
    }
L_101bd153:;
    l_205c.f_0 = (uintptr_t)(&l_1000);
    l_2060.f_0 = (uintptr_t)(&l_800);
    l_2064.f_0 = (uintptr_t)(&l_1800);
    l_2068.f_0 = (uintptr_t)(&l_2000);
    l_206c.f_0 = (uintptr_t)(&l_2020);
    l_2070.f_0 = (uintptr_t)(&l_2040);
    *out_ebx = (uint32_t)ebx;
    t23 = (XI_AT(-8308) TextInputFiles_do_wcsstr(l_2044, (uintptr_t)(&l_1800), (uintptr_t)(&l_800), (uintptr_t)(&l_1000), (uintptr_t)(&l_2040), (uintptr_t)(&l_2020), (uintptr_t)(&l_2000), (uintptr_t)(&l_2000), (uint32_t)(*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t23) != 1u)
    {
        ebx = l_204c.f_0;
        ebp = l_2050.f_0;
        esi = l_2054.f_0;
        edi = l_2058.f_0;
        goto L_101bd199;
    }
    ebx = l_204c.f_0;
    ebp = l_2050.f_0;
    esi = l_2054.f_0;
    edi = l_2058.f_0;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return 2u;
L_101bd086:;
    l_2020.a_0[(int32_t)((uint32_t)edi)] = (uint16_t)0u;
    goto L_101bd08d;
L_101bd13b:;
    l_1800.a_0[(int32_t)((uint32_t)esi)] = (uint16_t)0u;
    l_800.a_0[(int32_t)((uint32_t)ebp)] = (uint16_t)0u;
    l_1000.a_0[(int32_t)((uint32_t)ebx)] = (uint16_t)0u;
    goto L_101bd153;
L_101bd199:;
    l_204c.f_0 = (uintptr_t)(&l_1000);
    l_2050.f_0 = (uintptr_t)(&l_800);
    l_2054.f_0 = (uintptr_t)(&l_1800);
    l_2058.f_0 = (uintptr_t)(&l_2000);
    l_205c.f_0 = (uintptr_t)(&l_2020);
    l_2060.f_0 = (uintptr_t)(&l_2040);
    *out_ebx = ebx;
    t24 = (XI_AT(-8292) TextInputFiles_do_wcsstr_a(l_2044, (uintptr_t)(&l_1800), (uintptr_t)(&l_800), (uintptr_t)(&l_1000), (uintptr_t)(&l_2040), (uintptr_t)(&l_2020), (uintptr_t)(&l_2000), (uintptr_t)(&l_2000), (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return (-(((uint8_t)(((uint8_t)t24) - 1u)) != 0u)) + 1u;
}

#undef l_1000
#undef l_1800
#undef l_2000
#undef l_2020
#undef l_2040
#undef l_2044
#undef l_2048
#undef l_204c
#undef l_2050
#undef l_2054
#undef l_2058
#undef l_205c
#undef l_2060
#undef l_2064
#undef l_2068
#undef l_206c
#undef l_2070
#undef l_2074
#undef l_2078
#undef l_800

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_do_iswspace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) TextInputFiles_do_iswspace((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
