/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320a48 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_alloc_osfhnd_10320a48_10320a48.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_alloc_osfhnd_10320a48(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10320a48_7 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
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
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320a68;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320a73;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320a79;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320a7d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320a83;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320a89;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320a97;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320aa4;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320aac;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320abc;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320ac7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320ad4;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320aed;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320af1;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320b0a;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320b0c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320b1c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320b32;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320b36;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320b4e;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10320b5a;
        default:
            break;
    }
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(XI_AT(-32) free_lock_1031d016(0u, self, 0x12u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = 0x12u;
    edx = t2;
    ebx = 0u;
    ebp = (uintptr_t)(&g_109f82e0);
    edi = 0xffffffffu;
    loc_4 = 0u;
    loc_8 = 0u;
L_10320a68:;
E_10320a68:;
    if (((struct o_10320a48_v160 *)ebp)->a_0[0] == 0)
    {
        goto L_10320b0c;
    }
    esi = ((struct o_10320a48_v160 *)ebp)->a_0[0];
E_10320a73:;
    eax = (uint32_t)esi + 0x480u;
L_10320a79:;
E_10320a79:;
    if ((uint32_t)esi >= (uint32_t)eax)
    {
        goto L_10320af1;
    }
E_10320a7d:;
    if (((struct o_10320a48_v165 *)esi)->a_0[0].a_0[0].f_4_1 & 1u)
    {
        goto L_10320ac7;
    }
E_10320a83:;
    if (((struct o_10320a48_v166 *)esi)->a_0[0].a_0[0].f_8 == 0)
    {
    E_10320a89:;
        *out_ebx = ebx;
        *out_eax = eax;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t3 = (uint32_t)(XI_AT(-32) free_lock_1031d016(0u, (void *)ecx, 0x11u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (uint32_t)(*out_edx);
        if (((struct o_10320a48_v166 *)esi)->a_0[0].a_0[0].f_8 != 0)
        {
            eax = t3;
            ecx = 0x11u;
            edx = t4;
        }
        else
        {
            edx = t4;
        E_10320a97:;
            *out_eax = (uintptr_t)(&((struct o_10320a48_v189 *)esi)->a_0[0].a_0[0].p_c);
            *out_ecx = 0x11u;
            *out_edx = edx;
            t5 = XI_CALL_AT(-24, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_10320a48_v189 *)esi)->a_0[0].a_0[0].p_c));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            ((struct o_10320a48_v189 *)esi)->a_0[0].a_0[0].f_8 = (uint32_t)((uint32_t)((struct o_10320a48_v189 *)esi)->a_0[0].a_0[0].f_8 + 1u);
            eax = t5;
            ecx = t6;
            edx = t7;
        }
    E_10320aa4:;
        *out_eax = eax;
        {
            *out_edx = edx;
            t8 = (uint32_t)free_unlock_1031d077(0x11u, &pnx_callee_eax, out_edx);
        }
        t9 = (*out_edx);
        eax = t8;
        ecx = 0x11u;
        edx = t9;
    }
E_10320aac:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_10320a48_v209 *)esi)->a_0[0].a_0[0].p_c));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (!(((struct o_10320a48_v209 *)esi)->a_0[0].a_0[0].f_4_1 & 1u))
    {
        goto L_10320ad4;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    ebx = (uintptr_t)(&((struct o_10320a48_v209 *)esi)->a_0[0].a_0[0].p_c);
E_10320abc:;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
    ebx = loc_8;
L_10320ac7:;
E_10320ac7:;
    eax = ((struct o_10320a48_v225 *)ebp)->a_0[0] + 0x480u;
    esi = (uint32_t)esi + 0x24u;
    goto L_10320a79;
L_10320ad4:;
E_10320ad4:;
    ((struct o_10320a48_v227 *)esi)->a_0[0].a_0[0].f_0_4 = 0xffffffffu;
    t15 = xi_divs((uint32_t)(((uintptr_t)((struct o_10320a48_v227 *)esi) - ((struct o_10320a48_v225 *)ebp)->a_0[0]) / XI_BY(1, 44) * XI_BY(1, 36)), 0x24u);
    t16 = xi_mods((uint32_t)(((uintptr_t)((struct o_10320a48_v227 *)esi) - ((struct o_10320a48_v225 *)ebp)->a_0[0]) / XI_BY(1, 44) * XI_BY(1, 36)), 0x24u);
    if ((loc_4 + t15) != 0xffffffffu)
    {
        eax = t15;
        ecx = 0x24u;
        edx = t16;
        edi = loc_4 + t15;
        goto L_10320b5a;
    }
    eax = t15;
    edx = t16;
    edi = loc_4 + t15;
E_10320aed:;
    ecx = 0x24u;
    ebx = loc_8;
L_10320af1:;
E_10320af1:;
    if (((int32_t)((uint32_t)ebp + 4u)) < (uintptr_t)(&g_109f83e0))
    {
        ebp = (uint32_t)ebp + 4u;
        loc_4 = loc_4 + 0x20u;
        loc_8 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        goto L_10320a68;
    }
    loc_4 = loc_4 + 0x20u;
    loc_8 = (uint32_t)ebx + 1u;
E_10320b0a:;
L_10320b5a:;
E_10320b5a:;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x12u, &pnx_callee_eax, out_edx);
    }
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t21;
    return edi;
L_10320b0c:;
E_10320b0c:;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t17 = (XI_AT(-32) fn_10312fd6(0x480u, out_ecx));
    }
    t18 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        ecx = 0x480u;
        edx = t18;
    }
    else
    {
        eax = t17;
    E_10320b1c:;
        g_109f83e0 = (uint32_t)((uint32_t)g_109f83e0 + 0x20u);
        *(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)ebx)) * XI_BY(4, 8)) = (struct o_n22899 *)((struct o_10320a48_v270 *)eax);
        ecx = (uintptr_t)((r_109f82e0 + ((int32_t)((uint32_t)ebx)) * XI_BY(4, 8)));
        edx = (uintptr_t)(&((struct o_10320a48_v270 *)eax)->p_480);
    L_10320b32:;
    E_10320b32:;
        if ((uint32_t)eax >= (uint32_t)edx)
        {
            goto L_10320b4e;
        }
    E_10320b36:;
        ((struct o_10320a48_v275 *)eax)->f_4 = (uint8_t)0u;
        ((struct o_10320a48_v275 *)eax)->f_0 = 0xffffffffu;
        ((struct o_10320a48_v275 *)eax)->f_8 = 0u;
        ((struct o_10320a48_v275 *)eax)->f_5 = (uint8_t)0xau;
        eax = (uintptr_t)((((struct o_10320a48_v275 *)eax) + (1)));
        edx = (uint32_t)((uintptr_t *)ecx)[0] + 0x480u;
        goto L_10320b32;
    }
    goto L_10320b5a;
L_10320b4e:;
E_10320b4e:;
    *out_eax = eax;
    t19 = ((XI_AT(-32) free_lock_fhandle_10320d4f((uint32_t)ebx << 5u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t20 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = (uint32_t)ebx << 5u;
    edx = t20;
    edi = (uint32_t)ebx << 5u;
    goto L_10320b5a;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_alloc_osfhnd_10320a48(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) free_alloc_osfhnd_10320a48(((a0) == 0x10320a68u ? 1u : (a0) == 0x10320a73u ? 2u : (a0) == 0x10320a79u ? 3u : (a0) == 0x10320a7du ? 4u : (a0) == 0x10320a83u ? 5u : (a0) == 0x10320a89u ? 6u : (a0) == 0x10320a97u ? 7u : (a0) == 0x10320aa4u ? 8u : (a0) == 0x10320aacu ? 9u : (a0) == 0x10320abcu ? 10u : (a0) == 0x10320ac7u ? 11u : (a0) == 0x10320ad4u ? 12u : (a0) == 0x10320aedu ? 13u : (a0) == 0x10320af1u ? 14u : (a0) == 0x10320b0au ? 15u : (a0) == 0x10320b0cu ? 16u : (a0) == 0x10320b1cu ? 17u : (a0) == 0x10320b32u ? 18u : (a0) == 0x10320b36u ? 19u : (a0) == 0x10320b4eu ? 20u : (a0) == 0x10320b5au ? 21u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10320a48_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
