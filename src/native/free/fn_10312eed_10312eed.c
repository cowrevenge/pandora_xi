/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312eed */
#define XI_TYPED
#include "fn_10312eed_10312eed.h"
#include "fn_10312f57_10312f57.h"
#include "fn_10312faf_10312faf.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"
#include "free_old_sbh_free_block_1031ca09_1031ca09.h"
#include "free_sbh_find_block_1031b835_1031b835.h"
#include "free_sbh_free_block_1031b860_1031b860.h"

uintptr_t fn_10312eed(void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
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
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t loc_20;
    uint32_t loc_28;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a190);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    if (arg1 == 0)
    {
        eax = t1;
        edx = in_edx;
        loc_14 = t1;
    }
    else
    {
        loc_14 = t1;
        if (g_109f8408 != 3u)
        {
            eax = g_109f8408;
            goto L_10312f60;
        }
        eax = g_109f8408;
        l_3c.f_0 = 9u;
        *out_eax = eax;
        {
            l_38.f_0 = in_edi;
            l_34.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t2 = (uint32_t)(XI_AT(-64) free_lock_1031d016(0u, self, 9u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (uint32_t)(*out_edx);
        l_8.f_0 = 0u;
        l_3c.f_0 = arg1;
        *out_edx = t3;
        t4 = (uint32_t)free_sbh_find_block_1031b835(arg1, (*out_edx), out_edx);
        t5 = (*out_edx);
        l_20.f_0 = t4;
        if (t4 == 0u)
        {
            eax = t4;
            edx = t5;
            loc_20 = t4;
        }
        else
        {
            eax = t4;
            edx = t5;
            loc_20 = t4;
            l_3c.f_0 = arg1;
            l_40.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = l_34.f_0;
                t6 = (uint32_t)(XI_AT(-68) free_sbh_free_block_1031b860(0u, 0u, 0u, (struct o_1031b860_3 *)(*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, eax, arg1, (uint32_t)arg1 >> 24, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t7 = (uint32_t)(*out_edx);
            eax = t6;
            edx = t7;
        }
        l_8.f_0 = 0xffffffffu;
        *out_eax = (uint32_t)eax;
        {
            *out_edx = edx;
            t8 = fn_10312f57(arg1, (*out_eax), out_edx);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
        zf = l_20.f_0 == 0u;
    L_10312fa8:;
        if (!zf)
        {
            goto L_10312fc7;
        }
        l_3c.f_0 = arg1;
    L_10312fb9:;
        l_40.f_0 = 0u;
        l_44.f_0 = g_109f8404;
        *out_eax = eax;
        *out_edx = edx;
        t23 = XI_CALL_AT(-56, (uintptr_t)g_10329260, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)arg1);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
L_10312fc7:;
    in_fs_base->f_0 = loc_14;
    *out_edx = edx;
    return eax;
L_10312f60:;
    if (eax != 2u)
    {
        goto L_10312fb8;
    }
    l_3c.f_0 = 9u;
    {
        l_38.f_0 = in_edi;
        l_34.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-64) free_lock_1031d016(0u, self, 9u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (uint32_t)(*out_edx);
    l_8.f_0 = 1u;
    l_3c.f_0 = (uintptr_t)(&l_24);
    l_40.f_0 = (uintptr_t)(&l_2c);
    l_44.f_0 = arg1;
    *out_eax = (uintptr_t)(&l_2c);
    *out_ecx = 9u;
    *out_edx = t11;
    t12 = (uint32_t)free_old_sbh_find_block_1031c9b2(arg1, (struct o_10005a40_v6732 *)(&l_2c), &l_24, out_edx);
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    l_28.f_0 = t12;
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_28 = t12;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_28 = t12;
        l_3c.f_0 = eax;
        t15 = l_24.f_0;
        l_40.f_0 = t15;
        t16 = l_2c.f_0;
        l_44.f_0 = t16;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        t17 = (uint32_t)(XI_AT(-72) free_old_sbh_free_block_1031ca09((struct o_1031ca09_0 *)t16, t15, (uint8_t *)eax, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_edx));
        t18 = (uint32_t)(*out_ecx);
        t19 = (uint32_t)(*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    l_8.f_0 = 0xffffffffu;
    *out_eax = (uint32_t)eax;
    {
        *out_edx = edx;
        t20 = fn_10312faf(ecx, (*out_eax), out_edx);
    }
    t21 = (uint32_t)(*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    zf = l_28.f_0 == 0u;
    goto L_10312fa8;
L_10312fb8:;
    l_3c.f_0 = arg1;
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_30 = in_ebx;
    loc_34 = in_esi;
    loc_38 = in_edi;
    goto L_10312fb9;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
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
#define fn_10312eed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) fn_10312eed((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
