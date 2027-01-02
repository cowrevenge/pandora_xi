/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103218eb */
#define XI_TYPED
#include "free_setenvp_103218eb_103218eb.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_initmbctable_103156d7_103156d7.h"

void free_setenvp_103218eb(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_103218eb_v138 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103218f8;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103218fd;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10321905;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032190b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032190f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10321910;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032191d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321937;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032193f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10321949;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032194a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10321959;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321966;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032196e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1032197b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10321981;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10321982;
        default:
            break;
    }
    if (g_109f9434 != 0u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_103218f8:;
        *out_eax = in_eax;
        {
            *out_edx = in_edx;
            t1 = (XI_AT(-16) free_initmbctable_103156d7((uintptr_t)self, (struct o_10001520_v178 *)(*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_edx));
        }
        t2 = (uintptr_t)((void *)(*out_ecx));
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_103218fd:;
    esi = (uintptr_t)g_109b270c;
    edi = 0u;
L_10321905:;
E_10321905:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        goto L_1032191d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
E_1032190b:;
    if (((uint8_t)eax) != 0x3du)
    {
    E_1032190f:;
        edi = (uint32_t)edi + 1u;
    }
E_10321910:;
    *out_edx = edx;
    t4 = fn_10317480(esi, eax, (*out_edx), out_edx);
    t5 = (*out_edx);
    eax = t4;
    ecx = esi;
    edx = t5;
    esi = ((uint32_t)esi + (uint32_t)t4) + 1u;
    goto L_10321905;
L_1032191d:;
E_1032191d:;
    t6 = ((uint32_t)edi * 4u) + 4u;
    *out_eax = t6;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t7 = ((struct o_103218eb_v138 *)(XI_AT(-20) fn_10312fd6(t6, out_ecx)));
    }
    t8 = (*out_edx);
    g_109b26e4 = t7;
    if (t7 != 0)
    {
        eax = (uintptr_t)t7;
        ecx = t6;
        edx = t8;
        esi = (uintptr_t)t7;
        goto L_1032193f;
    }
    eax = (uintptr_t)t7;
    ecx = t6;
    edx = t8;
E_10321937:;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
        (XI_AT(-20) free_amsg_exit_1031680c(0u, (*out_ecx), 9u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    XI_TRAP(0u, "switch");
L_1032193f:;
E_1032193f:;
    if (g_109b270c->a_0[0].f_0_1 == 0u)
    {
        goto L_10321982;
    }
    edi = (uintptr_t)g_109b270c;
E_10321949:;
L_1032194a:;
E_1032194a:;
    *out_edx = edx;
    t9 = (uint32_t)fn_10317480((uintptr_t)((uint8_t *)edi), eax, (*out_edx), out_edx);
    t10 = (*out_edx);
    if ((*((uint8_t *)edi)) == 0x3du)
    {
        eax = t9;
        ecx = (uintptr_t)((uint8_t *)edi);
        edx = t10;
        ebp = t9 + 1u;
        goto L_1032197b;
    }
    eax = t9;
    ecx = (uintptr_t)((uint8_t *)edi);
    edx = t10;
    ebp = t9 + 1u;
E_10321959:;
    *out_eax = eax;
    {
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_edi;
        t11 = (uint32_t)(XI_AT(-24) fn_10312fd6(ebp, out_ecx));
    }
    t12 = (*out_edx);
    ((struct o_100013c0_t3 *)esi)->f_0 = t11;
    if (t11 != 0u)
    {
        eax = t11;
        ecx = ebp;
        edx = t12;
        goto L_1032196e;
    }
    eax = t11;
    ecx = ebp;
    edx = t12;
E_10321966:;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
        (XI_AT(-24) free_amsg_exit_1031680c(0u, (*out_ecx), 9u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    XI_TRAP(0u, "switch");
L_1032196e:;
E_1032196e:;
    *out_edi = edi;
    *out_eax = eax;
    t13 = ((struct o_1000fdc0_v40 *)esi)->f_0;
    {
        l_14.f_0 = edi;
        l_10.f_0 = in_ebp;
        t14 = (uint32_t)(XI_AT(-28) fn_10317500((void *)(*out_ecx), t13, (*out_eax), (*out_edi), edx, &pnx_callee_edi));
    }
    t15 = (*out_edx);
    t16 = (*out_edi);
    eax = t14;
    ecx = edi;
    edx = t15;
    esi = (uintptr_t)(&((struct o_1000fdc0_v40 *)esi)->p_4);
    edi = t16;
L_1032197b:;
E_1032197b:;
    if ((*(uint8_t *)(ebp + edi)) != 0u)
    {
        edi = (uint32_t)ebp + (uint32_t)edi;
        goto L_1032194a;
    }
E_10321981:;
L_10321982:;
E_10321982:;
    *out_ebx = 0u;
    t17 = (uintptr_t)g_109b270c;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10312eed((void *)ecx, t17, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    g_109b270c = 0;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
    g_109f9430 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setenvp_103218eb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) free_setenvp_103218eb(((a0) == 0x103218f8u ? 1u : (a0) == 0x103218fdu ? 2u : (a0) == 0x10321905u ? 3u : (a0) == 0x1032190bu ? 4u : (a0) == 0x1032190fu ? 5u : (a0) == 0x10321910u ? 6u : (a0) == 0x1032191du ? 7u : (a0) == 0x10321937u ? 8u : (a0) == 0x1032193fu ? 9u : (a0) == 0x10321949u ? 10u : (a0) == 0x1032194au ? 11u : (a0) == 0x10321959u ? 12u : (a0) == 0x10321966u ? 13u : (a0) == 0x1032196eu ? 14u : (a0) == 0x1032197bu ? 15u : (a0) == 0x10321981u ? 16u : (a0) == 0x10321982u ? 17u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19)))
