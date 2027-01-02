/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102441e0 */
#define XI_TYPED
#include "YkZip_ctor_102441e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiFileImpl_execUserDirectory_102442f0.h"
#include "YkZip_Get_10211c60.h"
#include "YkZip_ctor_inner_step_102117e0.h"
#include "operator_delete_10311bf0.h"

uint32_t YkZip_ctor(void *self, struct o_102441e0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_100669d0_v1636 l_104;
    struct x_menu_conf1 l_100;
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
    struct o_10010d20_v1456 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_102441e0_v73 *t12;
    uint32_t t13;
    uintptr_t t14;
    void *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    if (arg1->f_c != 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_c;
        l_110.f_0 = 0x18u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((struct o_10010d20_v1456 *)(XI_AT(-276) Mem_AllocDefault(0x18u, (*out_edx), out_ecx, out_edx)));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            edx = t3;
            edi = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            ecx = t2;
            edi = (uintptr_t)t1;
            t4 = arg1->f_4;
            l_104.f_0_1 = (uint8_t)(((uint8_t)arg3) != (*((uint8_t *)&g_10668c78.a_0[0].p_419)));
            t5 = arg1->f_10;
            t6 = l_104.f_0_4;
            ((struct o_10010d20_v1456 *)edi)->f_0 = (uintptr_t)c_1033cb80;
            l_110.f_0 = t6;
            l_114.f_0 = arg2;
            l_118.f_0 = t4;
            l_11c.f_0 = t5;
            *out_edx = arg2;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                ((XI_AT(-288) YkZip_ctor_inner_step((struct o_102117b0_0 *)((struct o_10010d20_v1456 *)edi), t5, t4, arg2, t6, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t7 = (*out_edx);
            edx = t7;
        }
        arg1->f_c = (uintptr_t)((struct o_102441e0_v38 *)edi);
    }
    l_110.f_0 = in_ebx;
    l_114.f_0 = in_ebp;
    l_118.f_0 = 0x100u;
    l_11c.f_0 = (uintptr_t)(&l_100);
    l_120.f_0 = 0u;
    l_124.f_0 = 0u;
    l_128.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = edx;
    t8 = arg1->f_c;
    t9 = (XI_AT(-300) YkZip_Get((struct o_10211c60_0 *)t8, (uintptr_t)(&l_100), 0x100u, 0, 0u, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        ecx = t10;
        edx = t11;
        goto L_102442ca;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = 0u;
    ebp = t9;
L_10244264:;
    l_118.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        pnx_callee_eax = (*out_eax);
        t12 = ((struct o_102441e0_v73 *)(XI_AT(-284) Allocator_Generic(XI_ROOM(ebp), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t13 = (uint32_t)(*out_edx);
    l_118.f_0 = 0x100u;
    l_11c.f_0 = (uintptr_t)(&l_100);
    l_120.f_0 = ebx;
    l_124.f_0 = ebp;
    l_128.f_0 = (uintptr_t)t12;
    t14 = (XI_AT(-300) YkZip_Get((struct o_10211c60_0 *)arg1->f_c, (uintptr_t)(&l_100), 0x100u, (struct o_100384b0_1 *)t12, ebp, ebx, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_118.f_0 = arg3;
    t15 = arg1->f_8;
    l_11c.f_0 = (uintptr_t)t15;
    l_120.f_0 = t14;
    l_124.f_0 = (uintptr_t)t12;
    l_128.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    {
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        t16 = (XI_AT(-300) XiFileImpl_execUserDirectory(t15, (uintptr_t)t15, arg3, (uintptr_t)(&l_100), t12, 0u, (*out_eax), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), t14, &pnx_callee_eax, out_ecx, out_edx));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t12 == 0)
    {
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        edi = (uintptr_t)t12;
        l_118.f_0 = edi;
        (XI_AT(-284) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t19 = (*out_edx);
        edx = t19;
    }
    l_118.f_0 = 0x100u;
    l_11c.f_0 = (uintptr_t)(&l_100);
    l_120.f_0 = (uint32_t)((uint32_t)ebx + 1u);
    l_124.f_0 = 0u;
    l_128.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = edx;
    t20 = arg1->f_c;
    t21 = (XI_AT(-300) YkZip_Get((struct o_10211c60_0 *)t20, (uintptr_t)(&l_100), 0x100u, 0, 0u, (uint32_t)ebx + 1u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 != 0)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        ebx = (uint32_t)ebx + 1u;
        ebp = t21;
        goto L_10244264;
    }
    ecx = t22;
    edx = t23;
L_102442ca:;
    if (arg1->f_c == 0)
    {
        eax = arg1->f_c;
        ebx = l_110.f_0;
        ebp = l_114.f_0;
    }
    else
    {
        eax = arg1->f_c;
        ebx = l_110.f_0;
        ebp = l_114.f_0;
        l_110.f_0 = eax;
        *out_eax = eax;
        t24 = Mem_FreeBlockMergeNeighbours((*out_edx), eax, out_edx);
        arg1->f_c = 0u;
        eax = t24;
    }
    *out_ebx = ebx;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) YkZip_ctor((void *)(uintptr_t)(a0), (struct o_102441e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
