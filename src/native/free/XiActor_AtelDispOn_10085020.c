/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085020 */
#define XI_TYPED
#include "XiActor_AtelDispOn_10085020.h"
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
uintptr_t XiActor_AtelDispOn(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct x_XiDateTime *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct x_XiDateTime *t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4 = (struct x_XiDateTime *)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)(*((struct o_10057fb0_v33258 **)self))->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    t1 = (uint32_t)(*out_edx);
    if (self == 0)
    {
        eax = self;
        edx = t1;
        loc_4 = self;
        loc_8 = in_esi;
    }
    else
    {
        edx = t1;
        if ((*((struct o_10057fb0_v33258 **)self)) == 0)
        {
            eax = self;
            loc_4 = self;
            loc_8 = in_esi;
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
                loc_8 = in_esi;
            }
            else
            {
                eax = t2;
                t4 = l_4;
                l_c.f_0 = (uintptr_t)t4;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t5 = CXiActor_SpawnResourceGenerators(-16, 0x0u, self, (uintptr_t)t4, reg_ebp, reg_ebx, reg_edi, (uintptr_t)t4, (*out_esi), in_fswx, reg_ebp, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
                loc_4 = (uintptr_t)l_4;
                loc_8 = l_8.f_0;
            }
        }
    }
    *out_esi = loc_8;
    *out_edx = edx;
    return eax;
}

#undef CXiActor_SpawnResourceGenerators
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_AtelDispOn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) XiActor_AtelDispOn((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
