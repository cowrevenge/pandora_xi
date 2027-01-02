/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010020 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CAppClassFactory_QueryInterface_10010020.h"

uintptr_t CAppClassFactory_QueryInterface(uint32_t pnx_entry, void *self, struct o_10010020_2 *arg1, struct o_1000fe50_3 *arg2, struct o_10005a40_v6732 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_10010020_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1000d400_0 **t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10010031;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001003d;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001004c;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10010053;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001005c;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10010065;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001006f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001007a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10010089;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10010091;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1001009b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100a5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100af;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100bb;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100c4;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100c8;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100cc;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100d0;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100da;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100df;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100e6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100100f1;
        default:
            break;
    }
    if (arg3 != 0)
    {
        goto L_1001003d;
    }
E_10010031:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x80004003u;
L_1001003d:;
E_1001003d:;
    arg3->f_0 = 0u;
    t1 = arg2->f_0;
    if (t1 != 0u)
    {
        esi = (uintptr_t)(&g_10329bbc);
        goto L_1001007a;
    }
E_1001004c:;
    if (arg2->f_4 != 0u)
    {
        esi = (uintptr_t)(&g_10329bbc);
        goto L_1001007a;
    }
E_10010053:;
    t2 = arg2->f_8;
    if (t2 != 0xc0u)
    {
        esi = (uintptr_t)(&g_10329bbc);
        goto L_1001007a;
    }
E_1001005c:;
    t3 = arg2->f_c;
    if (t3 != 0x46000000u)
    {
        esi = (uintptr_t)(&g_10329bbc);
        goto L_1001007a;
    }
E_10010065:;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)arg1->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
E_1001006f:;
    arg3->f_0 = (uintptr_t)arg1;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0u;
L_1001007a:;
E_1001007a:;
    t5 = ((struct o_10010020_v127 *)esi)->a_0[0].f_0 == 0;
    if (t5 != 0u)
    {
        ecx = t5;
        ebp = t5;
        goto L_100100af;
    }
    eax = (uintptr_t)((struct o_10010020_v127 *)esi)->a_0[0].f_0;
    ebp = t5;
E_10010089:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != arg2->f_0)
    {
        edx = ((struct o_100013c0_t3 *)eax)->f_0;
        goto L_100100d0;
    }
E_10010091:;
    if (((struct o_1000d400_0 *)eax)->f_4 != arg2->f_4)
    {
        edx = arg2->f_4;
        goto L_100100d0;
    }
E_1001009b:;
    if (((struct o_100030c0_v5 *)eax)->f_8 != arg2->f_8)
    {
        edx = ((struct o_100030c0_v5 *)eax)->f_8;
        goto L_100100d0;
    }
    edx = ((struct o_100030c0_v5 *)eax)->f_8;
E_100100a5:;
    if (((struct o_100057d0_v234 *)eax)->f_c != arg2->f_c)
    {
        goto L_100100d0;
    }
    ecx = arg2->f_c;
L_100100af:;
E_100100af:;
    if (((struct o_10010020_v146 *)esi)->a_0[0].f_8 == 1u)
    {
        goto L_100100e6;
    }
    eax = ((struct o_10010020_v146 *)esi)->a_0[0].f_8;
E_100100bb:;
    t6 = ((struct o_10010020_v148 *)esi)->a_0[0].f_4;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1;
    t7 = XI_CALL_AT(-16, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)t6);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_100100c4:;
    if (eax == 0)
    {
        goto L_100100df;
    }
E_100100c8:;
    if (ebp != 0u)
    {
        goto L_100100d0;
    }
E_100100cc:;
    if (((int32_t)eax) < 0)
    {
        goto L_100100df;
    }
L_100100d0:;
E_100100d0:;
    if (((struct o_10010020_v163 *)esi)[1].f_8 != 0u)
    {
        esi = (uintptr_t)((((struct o_10010020_v163 *)esi) + (1)));
        goto L_1001007a;
    }
E_100100da:;
    eax = 0x80004002u;
L_100100df:;
E_100100df:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_100100e6:;
E_100100e6:;
    t9 = (struct o_1000d400_0 **)(((unsigned char *)arg1 + ((int32_t)(((struct o_10010020_v172 *)esi)->a_0[0].f_4)) * XI_BY(1, 5)));
    *out_edx = (uintptr_t)arg1;
    XI_CALL_AT(-16, (uintptr_t)(*t9)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t9);
    t10 = (*out_edx);
    edx = t10;
    esi = (uintptr_t)t9;
E_100100f1:;
    arg3->f_0 = esi;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppClassFactory_QueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CAppClassFactory_QueryInterface(((a0) == 0x10010031u ? 1u : (a0) == 0x1001003du ? 2u : (a0) == 0x1001004cu ? 3u : (a0) == 0x10010053u ? 4u : (a0) == 0x1001005cu ? 5u : (a0) == 0x10010065u ? 6u : (a0) == 0x1001006fu ? 7u : (a0) == 0x1001007au ? 8u : (a0) == 0x10010089u ? 9u : (a0) == 0x10010091u ? 10u : (a0) == 0x1001009bu ? 11u : (a0) == 0x100100a5u ? 12u : (a0) == 0x100100afu ? 13u : (a0) == 0x100100bbu ? 14u : (a0) == 0x100100c4u ? 15u : (a0) == 0x100100c8u ? 16u : (a0) == 0x100100ccu ? 17u : (a0) == 0x100100d0u ? 18u : (a0) == 0x100100dau ? 19u : (a0) == 0x100100dfu ? 20u : (a0) == 0x100100e6u ? 21u : (a0) == 0x100100f1u ? 22u : 0u), (void *)(uintptr_t)(a1), (struct o_10010020_2 *)(uintptr_t)(a2), (struct o_1000fe50_3 *)(uintptr_t)(a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_10010020_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
