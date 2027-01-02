/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281700 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureAddZ_10281700.h"
#include "sqgxCeilLog2_10281830.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqgxTextureAddZ(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281724;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281729;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028172e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281732;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281737;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028173c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281744;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028174c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281754;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028175e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281769;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028178e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028179a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102817a8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102817b2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102817b7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102817c1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102817c6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102817ce;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281805;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028180c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281816;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10281819;
        default:
            break;
    }
    if (((int32_t)g_109a261c) <= 0)
    {
        eax = in_eax;
        ecx = g_109a261c;
        edi = 0u;
    }
    else
    {
        ecx = g_109a261c;
    E_10281724:;
        eax = (uintptr_t)(((struct o_1099d61c *)&g_1099d608.a_14[0]));
        edi = 0u;
    L_10281729:;
    E_10281729:;
        t1 = ((struct o_10028cd0_v255 *)eax)->f_14;
        if (t1 != 0xffffffffu)
        {
            goto L_1028173c;
        }
    E_1028172e:;
        t2 = ((struct o_100013c0_t3 *)eax)->f_0;
        if (t2 != arg1)
        {
            goto L_1028173c;
        }
    E_10281732:;
        t3 = ((struct o_1000d400_0 *)eax)->f_4;
        if (t3 != arg2)
        {
            goto L_1028173c;
        }
    E_10281737:;
        t4 = ((struct o_100030c0_v5 *)eax)->f_8;
        if (t4 == arg3)
        {
            goto L_10281744;
        }
    L_1028173c:;
    E_1028173c:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ecx))
        {
            eax = (uint32_t)eax + 0x28u;
            edi = (uint32_t)edi + 1u;
            goto L_10281729;
        }
        eax = (uint32_t)eax + 0x28u;
        edi = (uint32_t)edi + 1u;
    }
L_10281744:;
E_10281744:;
    if (edi != ecx)
    {
        loc_4 = 0u;
        goto L_10281819;
    }
E_1028174c:;
    if (ecx != 0x200u)
    {
        goto L_10281769;
    }
E_10281754:;
    *out_ebx = arg3;
    {
        l_14.f_0 = in_edi;
        sq_debug_printf(-28, (uintptr_t)(&g_103b48a8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b48a8));
    }
E_1028175e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_10281769:;
E_10281769:;
    g_109a261c = (uint32_t)((uint32_t)ecx + 1u);
    *(uintptr_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)edi)) * XI_BY(40, 56)) = arg1;
    *(uintptr_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)edi)) * XI_BY(40, 56)) = arg2;
    *(uint32_t *)(r_1099d608 + XI_BY(0x1c, 0x2c) + ((int32_t)((uint32_t)edi)) * XI_BY(40, 56)) = arg3;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx + 1u;
    *out_edx = arg1;
    t5 = sqgxCeilLog2(0u, arg1, (*out_eax), (*out_ecx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = (uint32_t)edi * 0x28u;
E_1028178e:;
    *(uint32_t *)&((struct o_1099d628 *)&g_1099d608.p_20)->a_0[(int32_t)((uint32_t)esi)] = (uint32_t)eax;
    *out_eax = eax;
    t8 = sqgxCeilLog2(0u, arg2, (*out_eax), (*out_ecx));
    eax = t8;
E_1028179a:;
    *(uint32_t *)&((struct o_1099d62c *)&g_1099d608.p_24)->a_0[(int32_t)((uint32_t)esi)] = (uint32_t)eax;
    if (arg3 != 4u)
    {
    E_102817b2:;
        if (arg3 != 3u)
        {
        E_102817c1:;
            if (arg3 != 2u)
            {
                loc_4 = 0u;
            }
            else
            {
            E_102817c6:;
                loc_4 = 0x50u;
            }
        }
        else
        {
        E_102817b7:;
            loc_4 = 0x4bu;
        }
    }
    else
    {
    E_102817a8:;
        loc_4 = 0x47u;
    }
E_102817ce:;
    t9 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *(uint32_t *)&((struct o_1099d630 *)&g_1099d608.p_28)->a_0_1[(int32_t)((uint32_t)esi)] = loc_4;
    t10 = (uintptr_t)((r_1099d608 + XI_BY(0x34, 0x48) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    t11 = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    t12 = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = 0u;
    *out_eax = t9;
    *out_edx = *((uintptr_t *)t9);
    t13 = *((uintptr_t *)t9);
    t14 = XI_CALL_AT(-20, (uintptr_t)((struct o_102501e0_v26 *)t13)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 6u, (uintptr_t)t9, (uintptr_t)t12, (uintptr_t)t11, (uintptr_t)loc_4, (uintptr_t)0u, (uintptr_t)t10);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    ebx = t10;
E_10281805:;
    if (eax == 0x8876086cu)
    {
    E_1028180c:;
        *out_ebx = ebx;
        {
            l_14.f_0 = in_edi;
            sq_debug_printf(-28, (uintptr_t)(&g_103b4874), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4874));
        }
    E_10281816:;
    }
L_10281819:;
E_10281819:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureAddZ(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) sqgxTextureAddZ(((a0) == 0x10281724u ? 1u : (a0) == 0x10281729u ? 2u : (a0) == 0x1028172eu ? 3u : (a0) == 0x10281732u ? 4u : (a0) == 0x10281737u ? 5u : (a0) == 0x1028173cu ? 6u : (a0) == 0x10281744u ? 7u : (a0) == 0x1028174cu ? 8u : (a0) == 0x10281754u ? 9u : (a0) == 0x1028175eu ? 10u : (a0) == 0x10281769u ? 11u : (a0) == 0x1028178eu ? 12u : (a0) == 0x1028179au ? 13u : (a0) == 0x102817a8u ? 14u : (a0) == 0x102817b2u ? 15u : (a0) == 0x102817b7u ? 16u : (a0) == 0x102817c1u ? 17u : (a0) == 0x102817c6u ? 18u : (a0) == 0x102817ceu ? 19u : (a0) == 0x10281805u ? 20u : (a0) == 0x1028180cu ? 21u : (a0) == 0x10281816u ? 22u : (a0) == 0x10281819u ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
