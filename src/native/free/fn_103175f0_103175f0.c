/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103175f0 */
#define XI_TYPED
#include "fn_103175f0_103175f0.h"
#include "fn_10316dd0_10316dd0.h"
#include "fn_10317689_10317689.h"
#include "fn_10317712_10317712.h"
#include "free_callnewh_1031d1ae_1031d1ae.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "free_sbh_alloc_block_1031bb89_1031bb89.h"

uintptr_t fn_103175f0(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10317625;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1031762b;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1031762e;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10317639;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_1031763b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_10317647;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_10317651;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_1031765c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031767f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_10317692;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_10317697;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_1031769f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_103176cb;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            goto E_103176cc;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_103176d8;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_103176dd;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_103176ef;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_103176f4;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_103176fc;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031770b;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_1031771b;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_1031771e;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a230);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    t2 = (uint32_t)arg1 * (uint32_t)arg_0x8;
    arg_0x8 = t2;
    l_20.f_0 = t2;
    if ((uint32_t)t2 > 0xffffffe0u)
    {
        eax = t1;
        esi = t2;
        loc_14 = t1;
        loc_20 = t2;
    E_10317639:;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_30 = in_ebx;
        loc_34 = in_esi;
        loc_38 = in_edi;
    }
    else
    {
        eax = t1;
        esi = t2;
        loc_14 = t1;
        loc_20 = t2;
    E_10317625:;
        if (esi == 0)
        {
        E_1031762b:;
            l_3c.f_0 = 1u;
            esi = 1u;
        }
    E_1031762e:;
        t3 = ((uint32_t)esi + 0xfu) & 0xfffffff0u;
        arg_0x8 = t3;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = t3;
        loc_4 = in_ebp;
        loc_30 = in_ebx;
        loc_34 = in_esi;
        loc_38 = in_edi;
    }
L_1031763b:;
E_1031763b:;
    l_24.f_0 = 0u;
    if ((uint32_t)esi > 0xffffffe0u)
    {
        loc_24 = 0u;
        goto L_103176ef;
    }
E_10317647:;
    if (g_109f8408 != 3u)
    {
        eax = g_109f8408;
        goto L_10317692;
    }
    eax = g_109f8408;
E_10317651:;
    if ((uint32_t)loc_20 > (uint32_t)g_109f8400)
    {
        loc_24 = 0u;
        goto L_103176d8;
    }
    edi = loc_20;
E_1031765c:;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    *out_eax = eax;
    {
        l_38.f_0 = loc_38;
        l_34.f_0 = loc_34;
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)(XI_AT(-64) free_lock_1031d016(0u, (void *)ecx, 9u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    l_8.f_0 = 0u;
    l_3c.f_0 = edi;
    *out_esi = esi;
    *out_edx = t5;
    {
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-64) free_sbh_alloc_block_1031bb89(0u, 0u, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (*out_esi), edi, (uint32_t)edi >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (uint32_t)(*out_edx);
    l_24.f_0 = t6;
    l_8.f_0 = 0xffffffffu;
    t8 = l_3c.f_0;
    {
        *out_edx = t7;
        t9 = fn_10317689(t8, (*out_eax), out_edx);
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (l_24.f_0 == 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_20 = l_20.f_0;
        goto L_103176dd;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_1031767f:;
    t12 = l_20.f_0;
    l_3c.f_0 = t12;
    loc_3c = t12;
L_103176cc:;
E_103176cc:;
    l_40.f_0 = 0u;
    t20 = l_24.f_0;
    l_44.f_0 = t20;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = fn_10316dd0(t20, 0u, loc_3c, 0u, out_edx);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
L_103176d8:;
E_103176d8:;
    if (loc_24 != 0)
    {
        goto L_1031771b;
    }
L_103176dd:;
E_103176dd:;
    l_3c.f_0 = esi;
    l_40.f_0 = 8u;
    l_44.f_0 = g_109f8404;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = XI_CALL_AT(-56, (uintptr_t)g_1032928c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)8u, (uintptr_t)esi);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_24.f_0 = t24;
    eax = t24;
    ecx = t25;
    edx = t26;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_20 = l_20.f_0;
    loc_24 = t24;
L_103176ef:;
E_103176ef:;
    if (loc_24 != 0)
    {
        goto L_1031771b;
    }
E_103176f4:;
    if (g_109b27a8 == 0u)
    {
        goto L_1031771b;
    }
E_103176fc:;
    l_3c.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t27 = (free_callnewh_1031d1ae(ecx, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t28 = (*out_edx);
    if (t27 != 0u)
    {
        eax = t27;
        ecx = l_3c.f_0;
        edx = t28;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_20 = l_20.f_0;
        goto L_1031763b;
    }
    eax = t27;
    edx = t28;
E_1031770b:;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
L_1031771e:;
E_1031771e:;
    in_fs_base->f_0 = loc_14;
    *out_ebx = loc_30;
    *out_esi = loc_34;
    *out_edi = loc_38;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10317692:;
E_10317692:;
    if (eax != 2u)
    {
        loc_24 = 0u;
        goto L_103176d8;
    }
E_10317697:;
    if ((uint32_t)esi > (uint32_t)g_103d29dc)
    {
        loc_24 = 0u;
        goto L_103176d8;
    }
E_1031769f:;
    l_3c.f_0 = 9u;
    *out_ebx = 0u;
    {
        l_38.f_0 = loc_38;
        l_34.f_0 = loc_34;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-64) free_lock_1031d016(0u, (void *)ecx, 9u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (uint32_t)(*out_edx);
    l_8.f_0 = 1u;
    l_3c.f_0 = (uint32_t)((uint32_t)esi >> 4u);
    *out_eax = (uint32_t)esi >> 4u;
    *out_edx = t13;
    t14 = (XI_AT(-64) free_old_sbh_alloc_block_1031ca4e((void *)(intptr_t)9u, (uint32_t)esi >> 4u, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = (uint32_t)(*out_edx);
    l_24.f_0 = t14;
    l_8.f_0 = 0xffffffffu;
    t16 = l_3c.f_0;
    {
        *out_edx = t15;
        t17 = fn_10317712(t16, (*out_eax), out_edx);
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = (uint32_t)(*out_edx);
    if (l_24.f_0 == 0)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_20 = l_20.f_0;
        goto L_103176dd;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_103176cb:;
    l_3c.f_0 = esi;
    loc_3c = esi;
    goto L_103176cc;
L_1031771b:;
E_1031771b:;
    eax = loc_24;
    goto L_1031771e;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_24
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103175f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) fn_103175f0(((a0) == 0x10317625u ? 1u : (a0) == 0x1031762bu ? 2u : (a0) == 0x1031762eu ? 3u : (a0) == 0x10317639u ? 4u : (a0) == 0x1031763bu ? 5u : (a0) == 0x10317647u ? 6u : (a0) == 0x10317651u ? 7u : (a0) == 0x1031765cu ? 8u : (a0) == 0x1031767fu ? 9u : (a0) == 0x10317692u ? 10u : (a0) == 0x10317697u ? 11u : (a0) == 0x1031769fu ? 12u : (a0) == 0x103176cbu ? 13u : (a0) == 0x103176ccu ? 14u : (a0) == 0x103176d8u ? 15u : (a0) == 0x103176ddu ? 16u : (a0) == 0x103176efu ? 17u : (a0) == 0x103176f4u ? 18u : (a0) == 0x103176fcu ? 19u : (a0) == 0x1031770bu ? 20u : (a0) == 0x1031771bu ? 21u : (a0) == 0x1031771eu ? 22u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
