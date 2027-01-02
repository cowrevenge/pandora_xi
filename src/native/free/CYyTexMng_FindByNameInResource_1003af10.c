/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003af10 */
#define XI_TYPED
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "CMoResource_FindInScope_10072430.h"
#include "TexMgr_GetField8_1003aab0.h"

struct o_1003af10_r *CYyTexMng_FindByNameInResource(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_1003af10_3 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    void *l_4;
    uintptr_t arg_at_4;
    uintptr_t arg_at_8;
    arg_at_4 = arg1;
    arg_at_8 = (uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t *t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uintptr_t *t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_1003af23;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_1003af2a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_1003af2e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_4;
            goto E_1003af30;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af45;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af49;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af4b;
        case 8:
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
            goto E_1003af55;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af59;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af62;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af6e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af75;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af7a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003af89;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003af8e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af98;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003af9f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003afa3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003afa5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003afba;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003afbe;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003afc0;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1003afc6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003afd0;
        default:
            break;
    }
    l_4 = self;
    l_4 = self;
    if ((arg2->f_24 & 0x7fu) == 1u)
    {
        eax = arg2->f_24 & 0x7fu;
        ecx = (uintptr_t)arg2;
    }
    else
    {
        eax = arg2->f_24 & 0x7fu;
    E_1003af23:;
        if (arg2->f_28 == 0u)
        {
        E_1003af2e:;
            ecx = 0u;
        }
        else
        {
            ecx = arg2->f_28;
        E_1003af2a:;
            ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
        }
    }
E_1003af30:;
    l_8.f_0 = 0u;
    l_c.f_0 = 0x20u;
    l_10.f_0 = ecx;
    l_14.f_0 = (uintptr_t)(&arg_at_8);
    t1 = ((uintptr_t *)CMoResource_FindInScope(&arg_at_8, (struct o_10072430_1 *)ecx, 0x20u, 0u));
    if ((*t1) == 0)
    {
    E_1003af49:;
        eax = 0u;
    }
    else
    {
        eax = *t1;
    E_1003af45:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1003af4b:;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (eax == 0)
    {
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_14 = in_edi;
        loc_10 = in_esi;
        goto L_1003afc6;
    }
    edi = eax;
E_1003af55:;
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_14 = in_edi;
    loc_10 = in_esi;
L_1003af59:;
E_1003af59:;
    eax = arg1;
    ecx = 0u;
    esi = ((uint32_t)edi + 0x31u) - (uint32_t)arg1;
L_1003af62:;
E_1003af62:;
    if (((uint8_t *)eax)[(int32_t)((uint32_t)esi)] != ((uint32_t)((int8_t)((uint8_t *)eax)[0])))
    {
        edx = ((uint8_t *)eax)[(int32_t)((uint32_t)esi)];
        goto L_1003af75;
    }
    edx = ((uint8_t *)eax)[(int32_t)((uint32_t)esi)];
E_1003af6e:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 16)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_1003af62;
    }
    eax = (uint32_t)eax + 1u;
    ecx = (uint32_t)ecx + 1u;
L_1003af75:;
E_1003af75:;
    if (ecx != 0x10u)
    {
        goto L_1003af98;
    }
E_1003af7a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (TexMgr_GetField8((uintptr_t)l_4, &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    if (t2->f_0 == 0u)
    {
        edx = t3;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_14 = l_14.f_0;
        loc_10 = l_10.f_0;
        goto L_1003af98;
    }
    eax = (uintptr_t)t2;
    ecx = t2->f_0;
    edx = t3;
L_1003af89:;
E_1003af89:;
    if (((struct o_100030c0_v5 *)ecx)->f_8 == edi)
    {
        goto L_1003afd0;
    }
E_1003af8e:;
    if (((struct o_1003af10_v186 *)ecx)->f_38 != 0u)
    {
        eax = (uintptr_t)(&((struct o_1003af10_v186 *)ecx)->f_38);
        ecx = ((struct o_1003af10_v186 *)ecx)->f_38;
        goto L_1003af89;
    }
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_14 = l_14.f_0;
    loc_10 = l_10.f_0;
L_1003af98:;
E_1003af98:;
    if (((struct o_100030c0_v5 *)edi)->f_8 == 0u)
    {
    E_1003afa3:;
        ecx = 0u;
    }
    else
    {
        eax = ((struct o_100030c0_v5 *)edi)->f_8;
    E_1003af9f:;
        ecx = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1003afa5:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x20u;
    l_20.f_0 = ecx;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    t4 = ((uintptr_t *)CMoResource_FindInScope(&arg_at_4, (struct o_10072430_1 *)ecx, 0x20u, 0u));
    if ((*t4) == 0)
    {
    E_1003afbe:;
        eax = 0u;
    }
    else
    {
        eax = *t4;
    E_1003afba:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1003afc0:;
    if (eax != 0)
    {
        edi = eax;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_14 = l_14.f_0;
        loc_10 = l_10.f_0;
        goto L_1003af59;
    }
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_14 = l_14.f_0;
    loc_10 = l_10.f_0;
L_1003afc6:;
E_1003afc6:;
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return 0;
L_1003afd0:;
E_1003afd0:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return *((struct o_1003af10_r **)eax);
}

#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexMng_FindByNameInResource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CYyTexMng_FindByNameInResource(((a0) == 0x1003af23u ? 1u : (a0) == 0x1003af2au ? 2u : (a0) == 0x1003af2eu ? 3u : (a0) == 0x1003af30u ? 4u : (a0) == 0x1003af45u ? 5u : (a0) == 0x1003af49u ? 6u : (a0) == 0x1003af4bu ? 7u : (a0) == 0x1003af55u ? 8u : (a0) == 0x1003af59u ? 9u : (a0) == 0x1003af62u ? 10u : (a0) == 0x1003af6eu ? 11u : (a0) == 0x1003af75u ? 12u : (a0) == 0x1003af7au ? 13u : (a0) == 0x1003af89u ? 14u : (a0) == 0x1003af8eu ? 15u : (a0) == 0x1003af98u ? 16u : (a0) == 0x1003af9fu ? 17u : (a0) == 0x1003afa3u ? 18u : (a0) == 0x1003afa5u ? 19u : (a0) == 0x1003afbau ? 20u : (a0) == 0x1003afbeu ? 21u : (a0) == 0x1003afc0u ? 22u : (a0) == 0x1003afc6u ? 23u : (a0) == 0x1003afd0u ? 24u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003af10_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
