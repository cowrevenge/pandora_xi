/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282100 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureDrawZ_10282100.h"

uintptr_t sqgxTextureDrawZ(uint32_t pnx_entry, struct o_10282100_1 *in_eax, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    struct o_100030c0_v5 **t2;
    struct o_1000ca00_v140 **t3;
    uintptr_t t4;
    struct o_100030c0_v5 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10282125;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10282131;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10282148;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_10282151;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_10282159;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1028216d;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10282182;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1028218c;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_1028218e;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102821a5;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    t1 = arg_0x4;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a0 = t1;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_89c != ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a8)
    {
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_89c;
        esi = t1;
    E_10282131:;
        l_8.f_0 = (uintptr_t)(&arg_at_4);
        l_c.f_0 = 0u;
        t3 = *(struct o_1000ca00_v140 ***)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)((uint32_t)ecx)) * XI_BY(40, 56));
        l_10.f_0 = (uintptr_t)t3;
        XI_CALL_AT(-4, (uintptr_t)(*(*(struct o_1000ca00_v140 ***)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)((uint32_t)ecx)) * XI_BY(40, 56))))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_4), (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)(&arg_at_4));
    E_10282148:;
        eax = g_1099d200;
        edx = arg_0x4;
        loc_4 = l_4.f_0;
    }
    else
    {
        eax = g_1099d200;
        esi = t1;
    E_10282125:;
        t2 = ((struct o_10282100_v49 *)eax)->f_8fc;
        arg_0x4 = (uintptr_t)t2;
        edx = (uintptr_t)t2;
        loc_4 = in_esi;
    }
E_10282151:;
    if (esi != ((struct o_10282100_v54 *)eax)->f_8ac)
    {
        goto L_1028218e;
    }
E_10282159:;
    t4 = ((struct o_10282100_v55 *)eax)->a_8b0[20];
    l_8.f_0 = t4;
    l_c.f_0 = edx;
    l_10.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)edx, (uintptr_t)t4);
E_1028216d:;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_89c == ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a8)
    {
        eax = g_1099d200;
        goto L_102821a5;
    }
    ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_89c;
E_10282182:;
    t5 = ((struct o_100030c0_v5 **)arg_0x4);
    l_8.f_0 = (uintptr_t)t5;
    reg_eax = (uintptr_t)t5;
    t6 = XI_CALL_AT(-4, (uintptr_t)(*t5)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t5);
    eax = t6;
E_1028218c:;
    *out_esi = l_4.f_0;
    return eax;
L_1028218e:;
E_1028218e:;
    t7 = ((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)esi)].f_0;
    l_8.f_0 = t7;
    l_c.f_0 = edx;
    l_10.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t8 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t9 = XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t8)))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t8)), (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)edx, (uintptr_t)t7);
    eax = t9;
L_102821a5:;
E_102821a5:;
    *out_esi = l_4.f_0;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureDrawZ(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) sqgxTextureDrawZ(((a0) == 0x10282125u ? 1u : (a0) == 0x10282131u ? 2u : (a0) == 0x10282148u ? 3u : (a0) == 0x10282151u ? 4u : (a0) == 0x10282159u ? 5u : (a0) == 0x1028216du ? 6u : (a0) == 0x10282182u ? 7u : (a0) == 0x1028218cu ? 8u : (a0) == 0x1028218eu ? 9u : (a0) == 0x102821a5u ? 10u : 0u), (struct o_10282100_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
