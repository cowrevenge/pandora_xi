/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313448 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fn_10313448_10313448.h"
#include "fn_10313110_10313110.h"
#include "free_lockexit_103159d3_103159d3.h"
#include "free_msize_1031d1c9_1031d1c9.h"
#include "free_unlockexit_103159dc_103159dc.h"

uintptr_t fn_10313448(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-8) free_lockexit_103159d3((*out_ecx), (*out_eax), reg_ebx, reg_edi, reg_esi, out_edx));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    t3 = g_109f943c;
    t4 = (uint32_t)(XI_AT(-12) free_msize_1031d1c9((void *)t1, (uint32_t *)t3, reg_ebp, reg_ebx, reg_edi, t2, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (t4 >= (((uint32_t)g_109f9438 - (uint32_t)g_109f943c) + 4u))
    {
        ecx = g_109f9438;
        edx = g_109f943c;
        goto L_103134ae;
    }
    ecx = g_109f9438;
    edx = g_109f943c;
    t5 = (uint32_t)(XI_AT(-12) free_msize_1031d1c9((void *)ecx, (uint32_t *)edx, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    {
        l_8.f_0 = edx;
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-20) fn_10313110(0u, t6, g_109f943c, 0u, reg_ebp, reg_ebx, reg_edi, t7, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, 0u, 0u, 0u, 0u, reg_ebx, (struct x_menu_conf1 *)reg_edi, reg_esi, t5 + 0x10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    if (t8 != 0)
    {
        eax = t8;
        edx = t10;
        goto L_10313491;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = 0u;
L_103134bd:;
    *out_edx = edx;
    free_unlockexit_103159dc((*out_ecx), (*out_eax), out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    return esi;
L_10313491:;
    t11 = g_109f9438;
    t12 = g_109f943c;
    g_109f943c = eax;
    t13 = (uintptr_t)(((unsigned char *)eax + ((int32_t)((uint32_t)(((int32_t)((uint32_t)t11 - (uint32_t)t12)) >> 2u))) * XI_BY(4, 8)));
    g_109f9438 = t13;
    ecx = t13;
L_103134ae:;
    ((struct o_10313448_v82 *)ecx)->a_0[0].f_0_4 = arg1;
    g_109f9438 = g_109f9438 + 4u;
    eax = arg1;
    esi = arg1;
    goto L_103134bd;
    return 0u;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313448(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) fn_10313448((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))
