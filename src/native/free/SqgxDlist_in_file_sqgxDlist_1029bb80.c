/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029bb80 */
#define XI_TYPED
#include "SqgxDlist_in_file_sqgxDlist_1029bb80.h"
#include "sqMemRealloc_10275eb0.h"

void SqgxDlist_in_file_sqgxDlist(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, struct o_1029bb80_4 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10001520_v178 *t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10001520_v178 *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bb90;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bba4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bbb4;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bbc3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bbc8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bbca;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bbdc;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bc34;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bc45;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bc49;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bc58;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bc61;
        case 13:
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bc6c;
        case 14:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bc71;
        case 15:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bcc1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bcc5;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1029bcea;
        default:
            break;
    }
    if (arg1 != 5u)
    {
        goto L_1029bc6c;
    }
E_1029bb90:;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_a08 == 0)
    {
        eax = g_1099d200;
        esi = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a08;
        edi = 1u;
    }
    else
    {
        eax = g_1099d200;
        esi = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a08;
    E_1029bba4:;
        ((struct o_1029bb80_v124 *)eax)->f_a08 = (uint32_t)((uint32_t)esi + 2u);
        eax = g_1099d200;
        edi = 0u;
    }
E_1029bbb4:;
    if (((int32_t)((uint32_t)arg2 & 0x80000001u)) >= 0)
    {
        ebp = (uint32_t)arg2 & 0x80000001u;
        zf = ((uint32_t)arg2 & 0x80000001u) == 0u;
    }
    else
    {
    E_1029bbc3:;
        ebp = ((((uint32_t)arg2 & 0x80000001u) - 1u) | 0xfffffffeu) + 1u;
        zf = (((((uint32_t)arg2 & 0x80000001u) - 1u) | 0xfffffffeu) + 1u) == 0u;
    }
E_1029bbc8:;
    if (!zf)
    {
    E_1029bbca:;
        t1 = ((struct o_1029bb80_v132 *)eax)->f_a08 + 1u;
        ((struct o_1029bb80_v132 *)eax)->f_a08 = t1;
        eax = g_1099d200;
    }
E_1029bbdc:;
    t2 = (uint32_t)arg2 + (uint32_t)((struct o_1029bb80_v136 *)eax)->f_a08;
    ((struct o_1029bb80_v136 *)eax)->f_a08 = t2;
    t3 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a08 * 2u;
    t4 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c;
    *out_eax = t4;
    t5 = ((struct o_10001520_v178 *)(XI_AT(-36) sqMemRealloc(0u, (struct o_102751f0_9 *)t2, (void *)(intptr_t)0xc8u, t3, (uintptr_t)(&g_103bc70c), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), t4, t3, (uintptr_t)(&g_103bc70c), 0xc8u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c = (uintptr_t)t5;
    if (edi != 0)
    {
        eax = (uintptr_t)(((unsigned char *)(((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c) + ((int32_t)((uint32_t)esi)) * 2));
        edx = g_1099d200;
    }
    else
    {
        eax = (uintptr_t)(((unsigned char *)(((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c) + ((int32_t)((uint32_t)esi)) * 2));
        edx = g_1099d200;
    E_1029bc34:;
        t6 = ((uint16_t *)eax)[-1];
        *((uint16_t *)eax) = (uint16_t)((uint16_t)t6);
        t7 = arg3->a_0[0].f_0_2;
        ((uint16_t *)eax)[1] = (uint16_t)((uint16_t)t7);
        eax = (uintptr_t)(((uint16_t *)eax) + (2));
        edx = (((uint32_t)edx | t6) & 0xffff0000u) | t7;
    }
E_1029bc45:;
    if (((int32_t)arg2) <= 0)
    {
        ecx = (uintptr_t)arg3;
        goto L_1029bc58;
    }
    ecx = (uintptr_t)arg3;
    ebx = arg2;
L_1029bc49:;
E_1029bc49:;
    t8 = ((struct o_100e8760_0 *)ecx)->f_0;
    ((struct o_1002ce20_v823 *)eax)->f_0_2 = (uint16_t)((uint16_t)t8);
    if (ebx != 1u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)eax) + 2));
        ecx = (uintptr_t)(&((struct o_100e8760_0 *)ecx)->p_4);
        edx = ((uint32_t)edx & 0xffff0000u) | t8;
        ebx = (uint32_t)ebx - 1u;
        goto L_1029bc49;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)eax) + 2));
    ecx = (uintptr_t)(&((struct o_100e8760_0 *)ecx)->p_4);
L_1029bc58:;
E_1029bc58:;
    if (ebp == 0)
    {
        goto L_1029bcea;
    }
E_1029bc61:;
    *((uint16_t *)eax) = (uint16_t)((uint16_t *)ecx)[-2];
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1029bc6c:;
E_1029bc6c:;
    if (arg1 == 4u)
    {
    E_1029bc71:;
        t9 = (uint32_t)arg2 + (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a10;
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 = t9;
        t10 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 * 2u;
        t11 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a14;
        *out_eax = t11;
        t12 = ((struct o_10001520_v178 *)(XI_AT(-32) sqMemRealloc(0u, (struct o_102751f0_9 *)self, (void *)(intptr_t)0xd6u, t10, (uintptr_t)(&g_103bc70c), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), t11, t10, (uintptr_t)(&g_103bc70c), 0xd6u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        ((struct o_1024d2e0_v104 *)g_1099d200)->f_a14 = (uintptr_t)t12;
        if (((int32_t)arg2) > 0)
        {
        E_1029bcc1:;
            eax = 0u;
            edx = (uintptr_t)arg3;
            ebx = in_ebx;
        L_1029bcc5:;
        E_1029bcc5:;
            t13 = ((struct o_100e8760_0 *)edx)->f_0;
            *(uint16_t *)((intptr_t)(int32_t)((uint32_t)eax * 2u) + (intptr_t)(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 * 2u) + ((struct o_1024d2e0_v104 *)g_1099d200)->f_a14 - ((intptr_t)(int32_t)((uint32_t)arg2 * 2u))) = (uint16_t)((uint16_t)t13);
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg2))
            {
                eax = (uint32_t)eax + 1u;
                edx = (uintptr_t)(&((struct o_100e8760_0 *)edx)->p_4);
                ebx = ((uint32_t)ebx & 0xffff0000u) | t13;
                goto L_1029bcc5;
            }
        }
    }
L_1029bcea:;
E_1029bcea:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxDlist_in_file_sqgxDlist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) SqgxDlist_in_file_sqgxDlist(((a0) == 0x1029bb90u ? 1u : (a0) == 0x1029bba4u ? 2u : (a0) == 0x1029bbb4u ? 3u : (a0) == 0x1029bbc3u ? 4u : (a0) == 0x1029bbc8u ? 5u : (a0) == 0x1029bbcau ? 6u : (a0) == 0x1029bbdcu ? 7u : (a0) == 0x1029bc34u ? 8u : (a0) == 0x1029bc45u ? 9u : (a0) == 0x1029bc49u ? 10u : (a0) == 0x1029bc58u ? 11u : (a0) == 0x1029bc61u ? 12u : (a0) == 0x1029bc6cu ? 13u : (a0) == 0x1029bc71u ? 14u : (a0) == 0x1029bcc1u ? 15u : (a0) == 0x1029bcc5u ? 16u : (a0) == 0x1029bceau ? 17u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1029bb80_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
