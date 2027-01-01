/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4290 */
#define XI_TYPED
#include "XiModelActor_SetModel_100c4290.h"
#include "XiActor_SetModel_10085010.h"
#include "XiActor_fn_10085000_10085000.h"
#include "YmResource_AddRef_10071e90.h"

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
void XiModelActor_SetModel(struct o_100c4290_0 *param_1, struct o_10047ce0_v394 **param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    param_1->f_778 = (uint8_t)0u;
    param_1->f_779 = (uint8_t)0u;
    param_1->f_77a = (uint8_t)0u;
    *out_edx = in_edx;
    t1 = XiActor_SetModel((struct o_10085010_0 *)param_1, (uintptr_t)param_2);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (param_2 != 0)
    {
        if ((*param_2) == 0)
        {
            eax = (uintptr_t)(*param_2);
        }
        else
        {
            eax = (uintptr_t)(*param_2);
            if ((((struct o_10047ce0_v394 *)eax)->f_24 & 0x7fu) != 1u)
            {
                eax = ((struct o_10047ce0_v394 *)eax)->f_24 & 0x7fu;
            }
            else
            {
                eax = ((struct o_10047ce0_v394 *)eax)->f_24 & 0x7fu;
                *out_eax = (uint32_t)eax;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t3 = ((uint32_t)CXiActor_SpawnResourceGenerators(-16, 0x0u, (uintptr_t)param_1, (uintptr_t)param_2, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_fswx, reg_ebp, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
            *out_edx = edx;
            t5 = (YmResource_AddRef((uintptr_t)(*param_2), eax, (uintptr_t)(*param_2), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)XiActor_fn_10085000((struct o_10085000_0 *)param_1, 0x3f800000u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef CXiActor_SpawnResourceGenerators

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_SetModel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiModelActor_SetModel((struct o_100c4290_0 *)(uintptr_t)(a0), (struct o_10047ce0_v394 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
