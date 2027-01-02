/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319505 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_filbuf_10319505_10319505.h"
#include "free_getbuf_10323b8a_10323b8a.h"
#include "free_read_103195e1_103195e1.h"

uintptr_t free_filbuf_10319505(uint32_t pnx_entry, uintptr_t self, struct o_10319505_2 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10315e3c_v112 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint8_t *t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10319515;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031951d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10319521;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031952b;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10319536;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031953f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10319544;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031955c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10319561;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10319569;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10319572;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10319589;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031958e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1031959a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103195a0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103195a9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103195b1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103195b6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103195bd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103195cb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103195dc;
        default:
            break;
    }
    if (((uint32_t)arg1->f_c & 0x83u) == 0u)
    {
        eax = arg1->f_c;
        edx = in_edx;
        goto L_103195dc;
    }
    eax = arg1->f_c;
E_10319515:;
    if (((uint32_t)eax & 0x40u) != 0u)
    {
        edx = in_edx;
        goto L_103195dc;
    }
E_1031951d:;
    if (((uint32_t)eax & 2u) == 0u)
    {
        goto L_1031952b;
    }
E_10319521:;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x20u));
    arg1->f_c = t1;
    eax = t1;
    edx = in_edx;
L_103195dc:;
E_103195dc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1031952b:;
E_1031952b:;
    t2 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
    arg1->f_c = t2;
    if (((((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u))) & 0x10cu) != 0u)
    {
    E_1031953f:;
        t5 = arg1->f_8;
        arg1->f_0 = (uint8_t *)t5;
        eax = (uintptr_t)t5;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = t2;
    E_10319536:;
        *out_eax = eax;
        *out_edx = in_edx;
        t3 = (uint32_t)(XI_AT(-12) free_getbuf_10323b8a((struct o_10323b8a_0 *)arg1, (*out_edx), out_edx));
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = (uintptr_t)arg1;
        edx = t4;
    }
E_10319544:;
    t6 = arg1->f_18;
    t7 = (uintptr_t)arg1->f_8;
    t8 = arg1->f_10;
    *out_eax = eax;
    t9 = (uint32_t)(XI_AT(-20) free_read_103195e1((void *)ecx, t8, t7, t6, (*out_edi), edx, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (uint32_t)(*out_edx);
    arg1->f_4 = t9;
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_103195cb;
    }
    eax = t9;
    edx = t10;
E_1031955c:;
    if (eax == 0xffffffffu)
    {
        goto L_103195cb;
    }
E_10319561:;
    if (((uint32_t)arg1->f_c & 0x82u) != 0u)
    {
        edx = arg1->f_c;
    }
    else
    {
        edx = arg1->f_c;
    E_10319569:;
        if (arg1->f_10 == 0xffffffffu)
        {
            ecx = arg1->f_10;
        E_10319589:;
            edi = (uintptr_t)(&g_103d2c10);
        }
        else
        {
            ecx = arg1->f_10;
        E_10319572:;
            edi = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ecx) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)ecx & 0x1fu)]);
            ecx = ((uint32_t)ecx & 0x1fu) * 9u;
        }
    E_1031958e:;
        if ((((struct o_10318b86_v85 *)edi)->a_0[0].f_4 & 0x82u) == 0x82u)
        {
        E_1031959a:;
            t11 = ((uint32_t)edx & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)edx >> 8u) | 0x20u))) << 8u);
            arg1->f_c = t11;
            edx = t11;
        }
    }
E_103195a0:;
    if (arg1->f_18 == 0x200u)
    {
    E_103195a9:;
        if (((uint32_t)arg1->f_c & 8u) != 0u)
        {
            ecx = arg1->f_c;
        E_103195b1:;
            if ((((uint32_t)ecx >> 8u) & 4u) == 0u)
            {
            E_103195b6:;
                arg1->f_18 = 0x1000u;
            }
        }
    }
E_103195bd:;
    t12 = arg1->f_0;
    arg1->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t13 = *t12;
    arg1->f_0 = t12 + (1);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return t13;
L_103195cb:;
E_103195cb:;
    arg1->f_c = (uint32_t)((uint32_t)arg1->f_c | (((-(eax != 0)) & 0x10u) + 0x10u));
    arg1->f_4 = 0u;
    eax = ((-(eax != 0)) & 0x10u) + 0x10u;
    goto L_103195dc;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_filbuf_10319505(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) free_filbuf_10319505(((a0) == 0x10319515u ? 1u : (a0) == 0x1031951du ? 2u : (a0) == 0x10319521u ? 3u : (a0) == 0x1031952bu ? 4u : (a0) == 0x10319536u ? 5u : (a0) == 0x1031953fu ? 6u : (a0) == 0x10319544u ? 7u : (a0) == 0x1031955cu ? 8u : (a0) == 0x10319561u ? 9u : (a0) == 0x10319569u ? 10u : (a0) == 0x10319572u ? 11u : (a0) == 0x10319589u ? 12u : (a0) == 0x1031958eu ? 13u : (a0) == 0x1031959au ? 14u : (a0) == 0x103195a0u ? 15u : (a0) == 0x103195a9u ? 16u : (a0) == 0x103195b1u ? 17u : (a0) == 0x103195b6u ? 18u : (a0) == 0x103195bdu ? 19u : (a0) == 0x103195cbu ? 20u : (a0) == 0x103195dcu ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10319505_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10315e3c_v112 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
