/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100853d0 */
#define XI_TYPED
#include "XiActor_ActorGetResourceCount_100853d0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uint32_t XiActor_ActorGetResourceCount(struct o_10082260_0 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10085330_v30 ***)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10085330_v30 ***)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 *l_8;
    struct o_10085330_v30 **l_4;
    struct o_10085330_v30 **arg_at_4;
    arg_at_4 = (struct o_10085330_v30 **)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_10085330_v30 ***t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10085330_v30 ***t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    XI_CALL_AT(-16, (uintptr_t)self->f_0->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
    t1 = (*out_edx);
    if (l_8 == 0)
    {
        edx = t1;
        edi = 0u;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = (uintptr_t)l_8;
        edx = t1;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            edi = 0u;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
            l_14.f_0 = 0u;
            l_18.f_0 = arg1;
            l_1c.f_0 = (uintptr_t)(&arg_at_4);
            *out_edx = edx;
            {
                pnx_callee_eax = ecx;
                t2 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)ecx, (uintptr_t *)(&arg_at_4), arg1, 0u, &pnx_callee_eax, out_edx), ((struct o_10085330_v30 ***)pnx_callee_eax));
            }
            t3 = (*out_edx);
            if ((*t2) == 0)
            {
                edx = t3;
                edi = 0u;
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                eax = (uintptr_t)(*t2);
                edx = t3;
                if ((*((struct o_10085330_v30 **)eax)) == 0)
                {
                    edi = 0u;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    goto L_10085440;
                }
                eax = (uintptr_t)(*((struct o_10085330_v30 **)eax));
                edi = 0u;
            L_10085412:;
                if (((struct o_10085330_v30 *)eax)->f_8 == 0)
                {
                    edi = edi + 1u;
                    eax = 0u;
                }
                else
                {
                    eax = (uintptr_t)((struct o_10085330_v30 *)eax)->f_8;
                    edi = edi + 1u;
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                }
                l_14.f_0 = 0u;
                l_18.f_0 = arg1;
                l_1c.f_0 = eax;
                l_20.f_0 = (uintptr_t)(&l_4);
                *out_edx = (uintptr_t)l_8;
                t4 = (uintptr_t)l_8;
                t5 = ((struct o_10085330_v30 ***)CMoResource_FindInScope((uintptr_t *)(&l_4), (struct o_10072430_1 *)eax, arg1, 0u));
                t6 = (*out_edx);
                if ((*t5) == 0)
                {
                    edx = t6;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    goto L_10085440;
                }
                eax = (uintptr_t)(*t5);
                edx = t6;
                if ((*((struct o_10085330_v30 **)eax)) != 0)
                {
                    eax = (uintptr_t)(*((struct o_10085330_v30 **)eax));
                    goto L_10085412;
                }
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
            }
        }
    }
L_10085440:;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return edi;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_ActorGetResourceCount(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiActor_ActorGetResourceCount((struct o_10082260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
