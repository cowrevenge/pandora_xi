/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d62c0 */
#define XI_TYPED
#include "CXiSkeletonActor_DrawResourceShadows_100d62c0.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "YmResource_fn_10071060_10071060.h"

/* not converted yet: CXiActor_SpawnResourceGenerators */
#ifdef XI_JUDGE32
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#ifdef XI_STACK
#define CXiActor_SpawnResourceGenerators(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(CXiActor_SpawnResourceGenerators)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define CXiActor_SpawnResourceGenerators(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(CXiActor_SpawnResourceGenerators)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t CXiActor_SpawnResourceGenerators(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiActor_SpawnResourceGenerators(sp, ...) (CXiActor_SpawnResourceGenerators)(__VA_ARGS__)
#endif
void CXiSkeletonActor_DrawResourceShadows(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct x_XiDateTime *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1002b5b0_v1 **edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct x_XiDateTime *t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    struct x_XiDateTime *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1002b5b0_v1 **t7;
    uintptr_t t8;
    struct o_n23128 **t9;
    l_4 = (struct x_XiDateTime *)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_100d62c0_0 *)self)->f_0->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    t1 = (uint32_t)(*out_edx);
    if (self == 0)
    {
        eax = self;
        edx = t1;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_edi;
    }
    else
    {
        edx = t1;
        if (((struct o_100d62c0_0 *)self)->f_0 == 0)
        {
            eax = self;
            loc_4 = self;
            loc_8 = in_ebx;
            loc_c = in_edi;
        }
        else
        {
            *out_eax = self;
            *out_edx = (uint32_t)edx;
            t2 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_4), (*out_edx), out_edx);
            t3 = (*out_edx);
            if (((uint8_t)t2) == 0u)
            {
                eax = t2;
                edx = t3;
                loc_4 = self;
                loc_8 = in_ebx;
                loc_c = in_edi;
            }
            else
            {
                eax = t2;
                t4 = l_4;
                l_10.f_0 = (uintptr_t)t4;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t5 = CXiActor_SpawnResourceGenerators(-20, 0x0u, self, (uintptr_t)t4, reg_ebp, (*out_ebx), (*out_edi), (uintptr_t)t4, (*out_esi), in_fswx, reg_ebp, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
                loc_4 = (uintptr_t)l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(self + 0x674u, &pnx_callee_eax), ((struct o_1002b5b0_v1 **)pnx_callee_eax));
    }
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        edx = t8;
        esi = in_esi;
        loc_4 = (uintptr_t)l_4;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t8;
        edi = t7;
        if ((*edi) == 0)
        {
            esi = in_esi;
            loc_4 = (uintptr_t)l_4;
        }
        else
        {
            ecx = (uintptr_t)(*edi);
            l_10.f_0 = in_esi;
            loc_10 = in_esi;
            loc_4 = (uintptr_t)l_4;
        L_100d6312:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (KzObject_GetOsmResFile(ecx, &pnx_callee_eax), ((struct o_n23128 **)pnx_callee_eax));
            }
            t10 = (*out_edx);
            if (t9 == 0)
            {
                eax = (uintptr_t)t9;
                edx = t10;
                loc_4 = (uintptr_t)l_4;
            }
            else
            {
                edx = t10;
                esi = (uintptr_t)t9;
                if ((*((struct o_n23128 **)esi)) == 0)
                {
                    eax = (uintptr_t)(*((struct o_n23128 **)esi));
                    loc_4 = (uintptr_t)l_4;
                    goto L_100d6357;
                }
                eax = (uintptr_t)(*((struct o_n23128 **)esi));
            L_100d6323:;
                t11 = ((struct o_100d62c0_v72 *)eax)->f_8;
                l_4 = (struct x_XiDateTime *)t11;
                if (((struct o_100d62c0_v72 *)eax)->f_8 == 0)
                {
                    loc_4 = t11;
                }
                else
                {
                    eax = t11;
                    loc_4 = t11;
                    if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                    {
                        *out_eax = eax;
                        *out_edx = edx;
                        t12 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_4), (*out_edx), out_edx);
                        t13 = (*out_edx);
                        if (((uint8_t)t12) == 0u)
                        {
                            edx = t13;
                            loc_4 = (uintptr_t)l_4;
                        }
                        else
                        {
                            edx = t13;
                            t14 = l_4;
                            l_14.f_0 = (uintptr_t)t14;
                            {
                                pnx_callee_eax = (*out_eax);
                                CXiActor_SpawnResourceGenerators(-24, 0x0u, self, (uintptr_t)t14, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, reg_ebp, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                            }
                            t15 = (*out_edx);
                            edx = t15;
                            loc_4 = (uintptr_t)l_4;
                        }
                    }
                }
                if ((*((struct o_n23129 **)esi))->f_4 != 0)
                {
                    eax = (uintptr_t)(*((struct o_n23129 **)esi))->f_4;
                    esi = (uintptr_t)(&(*((struct o_n23129 **)esi))->f_4);
                    goto L_100d6323;
                }
                eax = (uintptr_t)(*((struct o_n23129 **)esi))->f_4;
            }
        L_100d6357:;
            if ((*edi)->f_4 != 0)
            {
                ecx = (uintptr_t)(*edi)->f_4;
                edi = &(*edi)->f_4;
                loc_10 = l_10.f_0;
                goto L_100d6312;
            }
            esi = l_10.f_0;
        }
    }
    *out_ebx = l_8.f_0;
    *out_esi = esi;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef CXiActor_SpawnResourceGenerators
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_DrawResourceShadows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) CXiSkeletonActor_DrawResourceShadows((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
