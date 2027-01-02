/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d67b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot190_100d67b0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiSkeletonActor_FindModResList_100d6850.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_empty_vslot190(struct o_100d67b0_0 *self, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100d67b0_v28 *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[720];
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_4 (*(struct o_100d67b0_v28 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100d67b0_v15 *esi;
    uint32_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    struct o_100d67b0_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t3;
    struct o_100d67b0_v5 *t4;
    struct o_100d67b0_v15 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.a_0[0].f_0_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->a_0[5].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = 1u;
        l_4.a_0[0].f_0_4 = arg2;
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = (uintptr_t)self->f_0;
        t4 = self->f_0;
        t5 = (struct o_100d67b0_v15 *)XI_CALL_AT(-16, (uintptr_t)t4->f_3e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)(&l_4));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = (uintptr_t)t5;
            edx = t6;
            loc_4 = arg2;
            loc_8 = in_ebx;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            eax = (uintptr_t)t5;
            esi = t5;
            l_14.f_0 = 0u;
            l_18.f_0 = arg2;
            (*(struct o_n22080 **)((unsigned char *)esi + XI_BY(0xc, 0x18)))->a_0[0].f_c_4 = 1u;
            l_1c.f_0 = (uintptr_t)esi;
            l_20.f_0 = (uintptr_t)(((struct o_10002760_0 *)&l_4.a_0[0].f_c_4));
            esi->a_0[0].f_3_1 = (uint8_t)0u;
            {
                pnx_callee_eax = (uintptr_t)((struct o_100d67b0_v28 *)(*out_eax));
                *out_edx = (uintptr_t)(((struct o_10002760_0 *)&l_4.a_0[0].f_c_4));
                ((XI_AT(-36) XiSkeletonActor_FindModResList(0u, (struct o_100d6850_1 *)self, 0u, (uintptr_t *)(((struct o_10002760_0 *)&l_4.a_0[0].f_c_4)), (struct o_1005e350_1 *)esi, (struct o_n22081 **)arg2, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_100d6850_1 *)(*out_edi), (struct o_10057fb0_v28588 **)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t7 = (*out_edx);
            if (arg2 == 0)
            {
                eax = arg2;
                edx = t7;
            }
            else
            {
                l_14.f_0 = 0u;
                l_18.f_0 = 0u;
                l_1c.f_0 = arg2;
                l_20.f_0 = (uintptr_t)self;
                t8 = (*((struct o_n23131 **)arg2))->f_20;
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x7c4, 0xf7c)) = t8;
                l_24.f_0 = arg2;
                *out_eax = arg2;
                *out_edx = t8;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)arg2, &pnx_callee_eax), pnx_callee_eax);
                }
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = (XI_AT(-36) Scheduler_Execute((struct o_10056c70_0 *)t9, 0, (uintptr_t)self, arg2, 0u, t9, &pnx_callee_eax, out_edx));
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
            }
            *out_edx = edx;
            t13 = (XI_AT(-20) CXiSchStatus_Destructor((struct o_1018c620_0 *)esi, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            l_14.f_0 = (uintptr_t)esi;
            t16 = (uint32_t)(XI_AT(-24) operator_delete((uintptr_t)esi, &pnx_callee_eax, out_ecx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            loc_4 = l_4.a_0[0].f_0_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
    }
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return eax;
}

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
#define XiSkeletonActor_XiSkeletonActor_empty_vslot190(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) XiSkeletonActor_XiSkeletonActor_empty_vslot190((struct o_100d67b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
