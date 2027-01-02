/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d1c9 */
#define XI_TYPED
#include "free_msize_1031d1c9_1031d1c9.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_msize_finally_unlock_1031d233_1031d233.h"
#include "free_msize_finally_unlock_b_1031d2ae_1031d2ae.h"
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"
#include "free_sbh_find_block_1031b835_1031b835.h"

uintptr_t free_msize_1031d1c9(void *self, uint32_t *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct x_YmMcb l_30;
    struct o_10005a40_v6732 l_2c;
    struct x_YmMcb l_28;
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t loc_20;
    uintptr_t loc_2c;
    uintptr_t t1;
    uint8_t *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a400);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    if (g_109f8408 != 3u)
    {
        eax = g_109f8408;
        loc_14 = t1;
        goto L_1031d23c;
    }
    eax = g_109f8408;
    loc_14 = t1;
    l_40.f_0 = 9u;
    {
        l_3c.f_0 = in_edi;
        l_38.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-68) free_lock_1031d016(0u, self, 9u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    l_8.f_0 = 0u;
    l_40.f_0 = (uintptr_t)arg1;
    *out_edx = t2;
    t3 = (uint32_t)free_sbh_find_block_1031b835((uintptr_t)arg1, (*out_edx), out_edx);
    t4 = (*out_edx);
    l_20.f_0 = t3;
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        loc_20 = t3;
        esi = l_24.f_0;
    }
    else
    {
        eax = t3;
        edx = t4;
        loc_20 = t3;
        t5 = arg1[-1] - 9u;
        l_24.f_0 = t5;
        esi = t5;
    }
    l_8.f_0 = 0xffffffffu;
    *out_eax = (uint32_t)eax;
    {
        *out_edx = edx;
        t6 = free_msize_finally_unlock_1031d233((uintptr_t)arg1, (*out_eax), out_edx);
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    zf = l_20.f_0 == 0u;
L_1031d285:;
    if (!zf)
    {
        goto L_1031d29a;
    }
L_1031d287:;
    l_40.f_0 = (uintptr_t)arg1;
    l_44.f_0 = 0u;
    l_48.f_0 = g_109f8404;
    *out_eax = eax;
    *out_edx = edx;
    t17 = XI_CALL_AT(-60, (uintptr_t)g_103290b0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)arg1);
    t18 = (*out_edx);
    edx = t18;
    esi = t17;
L_1031d29a:;
    t19 = l_14.f_0;
    in_fs_base->f_0 = t19;
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return esi;
L_1031d23c:;
    if (eax != 2u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1031d287;
    }
    l_40.f_0 = 9u;
    {
        l_3c.f_0 = in_edi;
        l_38.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-68) free_lock_1031d016(0u, self, 9u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (uint32_t)(*out_edx);
    l_8.f_0 = 1u;
    l_40.f_0 = (uintptr_t)(&l_28);
    l_44.f_0 = (uintptr_t)(&l_30);
    l_48.f_0 = (uintptr_t)arg1;
    *out_ecx = 9u;
    *out_edx = t9;
    t10 = ((uint8_t *)free_old_sbh_find_block_1031c9b2((uintptr_t)arg1, (struct o_10005a40_v6732 *)(&l_30), (struct o_100013c0_t3 *)(&l_28), out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_2c.f_0 = (uintptr_t)t10;
    if (t10 == 0)
    {
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
        loc_2c = (uintptr_t)t10;
        esi = l_24.f_0;
    }
    else
    {
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
        loc_2c = (uintptr_t)t10;
        t13 = (*((uint8_t *)eax)) << 4u;
        l_24.f_0 = t13;
        esi = t13;
    }
    l_8.f_0 = 0xffffffffu;
    *out_eax = eax;
    {
        *out_edx = (uint32_t)edx;
        t14 = free_msize_finally_unlock_b_1031d2ae(ecx, (*out_eax), out_edx);
    }
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    zf = l_2c.f_0 == 0;
    goto L_1031d285;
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
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_msize_1031d1c9(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) free_msize_1031d1c9((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
