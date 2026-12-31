/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1450 */
#define XI_TYPED
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "YmResource_AddRef_wrapper_1001b7b0.h"

/* not converted yet: YmResource_fn_10071060 */
#ifdef XI_JUDGE32
#include "YmResource_fn_10071060_10071060.h"
#ifdef XI_STACK
#define YmResource_fn_10071060(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmResource_fn_10071060)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmResource_fn_10071060(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmResource_fn_10071060)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmResource_fn_10071060(uintptr_t, uintptr_t, uintptr_t *);
#define YmResource_fn_10071060(sp, ...) (YmResource_fn_10071060)(__VA_ARGS__)
#endif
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
uintptr_t ActorModelParts_ProcessResidentListEntries(struct o_100d1450_0 *self, struct o_100d1450_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_8 ((uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_8[32];
    a_8[0] = arg_0x8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t *t3;
    struct o_100d1450_v35 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = in_esi;
    if (arg_0x8 != self->f_9ec)
    {
        eax = arg_0x8;
        edx = in_edx;
    }
    else
    {
        if ((arg1->f_0->f_24 & 0x7fu) != 1u)
        {
            eax = (uintptr_t)arg1;
            edx = arg1->f_0->f_24 & 0x7fu;
        }
        else
        {
            edx = arg1->f_0->f_24 & 0x7fu;
            l_8 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)arg1;
            t1 = ((uint32_t)CXiActor_SpawnResourceGenerators(-12, 0x0u, (uintptr_t)self, (uintptr_t)arg1, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        if (self->f_7e4 != 0)
        {
            esi = (uintptr_t)self->f_7e4;
            l_8 = in_edi;
        L_100d1483:;
            t3 = ((struct o_100d1450_v31 *)esi)->f_1c;
            t4 = ((struct o_100d1450_v31 *)esi)->f_4;
            t5 = (uintptr_t)((struct o_100d1450_v31 *)esi)->f_1c;
            arg_0x8 = (uintptr_t)t3;
            if (t5 == 0)
            {
                eax = (uintptr_t)t3;
                edi = (uintptr_t)t4;
            }
            else
            {
                eax = (uintptr_t)t3;
                edi = (uintptr_t)t4;
                *out_eax = eax;
                *out_edx = edx;
                t6 = YmResource_fn_10071060(-12, (uintptr_t)(a_8), edx, out_edx);
                t7 = (*out_edx);
                if (((uint8_t)t6) != 1u)
                {
                    eax = t6;
                    edx = t7;
                }
                else
                {
                    eax = t6;
                    edx = t7;
                    if (((struct o_100d1450_v31 *)esi)->f_20 != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100d1450_v31 *)esi)->f_20;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100d1450_v31 *)esi)->f_20;
                        *out_edx = edx;
                        t8 = YmResource_AddRef_wrapper((struct o_1001b7b0_0 *)((struct o_100d1450_v31 *)esi), out_eax, out_edx);
                        t9 = (*out_edx);
                        eax = t8;
                        edx = t9;
                    }
                }
            }
            if (((struct o_100d1450_v35 *)edi) != 0)
            {
                esi = (uintptr_t)((struct o_100d1450_v35 *)edi);
                goto L_100d1483;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef YmResource_fn_10071060
#undef CXiActor_SpawnResourceGenerators
#undef a_8
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorModelParts_ProcessResidentListEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) ActorModelParts_ProcessResidentListEntries((struct o_100d1450_0 *)(uintptr_t)(a0), (struct o_100d1450_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
