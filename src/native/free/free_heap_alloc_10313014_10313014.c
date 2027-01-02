/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313014 */
#define XI_TYPED
#include "free_heap_alloc_10313014_10313014.h"
#include "free_heap_alloc_finally_unlock_1031307b_1031307b.h"
#include "free_heap_alloc_finally_unlock_b_103130da_103130da.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "free_sbh_alloc_block_1031bb89_1031bb89.h"

void free_heap_alloc_10313014(void *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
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
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a1a8);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    if (g_109f8408 != 3u)
    {
        eax = g_109f8408;
        loc_14 = t1;
        goto L_10313084;
    }
    eax = g_109f8408;
    loc_14 = t1;
    if ((uint32_t)arg_0x4 > (uint32_t)g_109f8400)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_103130e3;
    }
    esi = arg_0x4;
    l_30.f_0 = 9u;
    *out_eax = eax;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t2 = (uint32_t)(XI_AT(-52) free_lock_1031d016(0u, self, 9u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    l_8.f_0 = 0u;
    l_30.f_0 = esi;
    *out_esi = esi;
    *out_edx = t3;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-52) free_sbh_alloc_block_1031bb89(0u, 0u, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (*out_esi), esi, (uint32_t)esi >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    l_20.f_0 = t4;
    l_8.f_0 = 0xffffffffu;
    t6 = l_30.f_0;
    {
        *out_edx = t5;
        free_heap_alloc_finally_unlock_1031307b(t6, (*out_eax), out_edx);
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (l_20.f_0 == 0)
    {
        ecx = t7;
        edx = t8;
        goto L_103130e3;
    }
L_10313101:;
    t16 = l_14.f_0;
    in_fs_base->f_0 = t16;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_4.f_0;
    return;
L_10313084:;
    if (eax != 2u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_103130e3;
    }
    if (arg_0x4 == 0)
    {
        eax = arg_0x4;
        l_30.f_0 = 0x10u;
        esi = 0x10u;
    }
    else
    {
        eax = arg_0x4;
        esi = ((uint32_t)eax + 0xfu) & 0xfffffff0u;
    }
    arg_0x4 = esi;
    if ((uint32_t)esi > (uint32_t)g_103d29dc)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_103130d4;
    }
    l_30.f_0 = 9u;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-52) free_lock_1031d016(0u, self, 9u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (uint32_t)(*out_edx);
    l_8.f_0 = 1u;
    l_30.f_0 = (uint32_t)((uint32_t)esi >> 4u);
    *out_eax = (uint32_t)esi >> 4u;
    *out_edx = t9;
    t10 = (XI_AT(-52) free_old_sbh_alloc_block_1031ca4e((void *)(intptr_t)9u, (uint32_t)esi >> 4u, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t11 = (uint32_t)(*out_edx);
    l_20.f_0 = t10;
    l_8.f_0 = 0xffffffffu;
    t12 = l_30.f_0;
    {
        *out_edx = t11;
        free_heap_alloc_finally_unlock_b_103130da(t12, (*out_eax), out_edx);
    }
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (l_20.f_0 != 0)
    {
        goto L_10313101;
    }
    eax = l_20.f_0;
    ecx = t13;
    edx = t14;
L_103130d4:;
    l_30.f_0 = esi;
    loc_30 = (uint32_t)esi;
L_103130f3:;
    l_34.f_0 = 0u;
    l_38.f_0 = g_109f8404;
    XI_CALL_AT(-44, (uintptr_t)g_1032928c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)loc_30);
    goto L_10313101;
L_103130e3:;
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
    }
    else
    {
        l_30.f_0 = 1u;
        eax = 1u;
    }
    t15 = (((uint32_t)eax + 0xfu) & 0xffffff00u) | (((uint32_t)eax + 0xfu) & 0xf0u);
    l_30.f_0 = t15;
    eax = t15;
    loc_30 = (uint32_t)t15;
    goto L_103130f3;
    return;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_heap_alloc_10313014(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) free_heap_alloc_10313014((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
