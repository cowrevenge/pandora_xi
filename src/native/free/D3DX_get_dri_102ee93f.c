/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ee93f */
#define XI_TYPED
#include "D3DX_get_dri_102ee93f.h"

uintptr_t D3DX_get_dri(uint32_t pnx_entry, void *self, struct o_102ee93f_2 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct x_menu_conf1 *machine_edi, struct o_102ee93f_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee955;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee95e;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee966;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee973;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee97c;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee984;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee992;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9a4;
        case 9:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9a8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9b1;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9b9;
        case 12:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9c6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9cf;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9d3;
        case 15:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102ee9db;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102eea11;
        default:
            break;
    }
    if (arg1->f_14->f_4 != 0)
    {
        edx = in_edx;
        ebx = arg1->f_14->f_4;
        esi = (uintptr_t)arg1->f_14;
        edi = (uintptr_t)arg1->f_14->f_0;
        goto L_102ee966;
    }
    esi = (uintptr_t)arg1->f_14;
E_102ee955:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-24, (uintptr_t)((struct o_102ee93f_v94 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_102ee9cf;
    }
    edx = t2;
E_102ee95e:;
    ebx = ((struct o_102ee93f_v99 *)esi)->f_4;
    edi = (uintptr_t)((struct o_102ee93f_v99 *)esi)->f_0;
L_102ee966:;
E_102ee966:;
    t3 = ((uint32_t)((struct o_10108b50_v680 *)edi)->f_0) << 8u;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = t3;
        goto L_102ee984;
    }
    ecx = t3;
    loc_8 = t3;
E_102ee973:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t4 = XI_CALL_AT(-24, (uintptr_t)((struct o_102ee93f_v94 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        goto L_102ee9cf;
    }
    edx = t5;
E_102ee97c:;
    ebx = ((struct o_102ee93f_v113 *)esi)->f_4;
    edi = (uintptr_t)((struct o_102ee93f_v113 *)esi)->f_0;
L_102ee984:;
E_102ee984:;
    t6 = loc_8 + ((struct o_10108b50_v680 *)edi)->f_0;
    if (t6 == 4u)
    {
        ecx = ((struct o_10108b50_v680 *)edi)->f_0;
        ebx = (uint32_t)ebx - 1u;
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
    }
    else
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
    E_102ee992:;
        arg1->f_0->f_14 = 9u;
        *out_edx = edx;
        XI_CALL_AT(-24, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_0, (uintptr_t)0u, 0u);
        t7 = (*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t7;
    }
E_102ee9a4:;
    if (ebx != 0)
    {
        goto L_102ee9b9;
    }
E_102ee9a8:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t8 = XI_CALL_AT(-24, (uintptr_t)((struct o_102ee93f_v94 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        goto L_102ee9cf;
    }
    edx = t9;
E_102ee9b1:;
    ebx = ((struct o_102ee93f_v99 *)esi)->f_4;
    edi = (uintptr_t)((struct o_102ee93f_v99 *)esi)->f_0;
L_102ee9b9:;
E_102ee9b9:;
    t10 = ((uint32_t)((struct o_10108b50_v680 *)edi)->f_0) << 8u;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = t10;
        goto L_102ee9db;
    }
    ecx = t10;
    loc_8 = t10;
E_102ee9c6:;
    *out_eax = (uintptr_t)arg1;
    t11 = XI_CALL_AT(-24, (uintptr_t)((struct o_102ee93f_v94 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    if (((uint8_t)t11) != 0u)
    {
        goto L_102ee9d3;
    }
    eax = t11;
L_102ee9cf:;
E_102ee9cf:;
    eax = (uint32_t)eax & 0xffffff00u;
L_102eea11:;
E_102eea11:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102ee9d3:;
E_102ee9d3:;
    ebx = ((struct o_102ee93f_v113 *)esi)->f_4;
    edi = (uintptr_t)((struct o_102ee93f_v113 *)esi)->f_0;
L_102ee9db:;
E_102ee9db:;
    t12 = loc_8 + ((struct o_10001240_v247 *)edi)->f_0;
    arg1->f_0->f_14 = 0x51u;
    arg1->f_0->f_18 = t12;
    XI_CALL_AT(-28, (uintptr_t)arg1->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_0, (uintptr_t)0u, 0u);
    arg1->f_fc = t12;
    ((struct o_102ee93f_v169 *)esi)->f_0 = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    ((struct o_102ee93f_v169 *)esi)->f_4 = (uint32_t)((uint32_t)ebx - 1u);
    eax = ((uint32_t)t12 & 0xffffff00u) | 1u;
    goto L_102eea11;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_dri(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_get_dri(((a0) == 0x102ee955u ? 1u : (a0) == 0x102ee95eu ? 2u : (a0) == 0x102ee966u ? 3u : (a0) == 0x102ee973u ? 4u : (a0) == 0x102ee97cu ? 5u : (a0) == 0x102ee984u ? 6u : (a0) == 0x102ee992u ? 7u : (a0) == 0x102ee9a4u ? 8u : (a0) == 0x102ee9a8u ? 9u : (a0) == 0x102ee9b1u ? 10u : (a0) == 0x102ee9b9u ? 11u : (a0) == 0x102ee9c6u ? 12u : (a0) == 0x102ee9cfu ? 13u : (a0) == 0x102ee9d3u ? 14u : (a0) == 0x102ee9dbu ? 15u : (a0) == 0x102eea11u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_102ee93f_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct x_menu_conf1 *)(uintptr_t)(a8), (struct o_102ee93f_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
