/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102705f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_obj_items_102705f0.h"
#include "sqMemPoolAlloc_10275da0.h"

void Mdl_obj_items(uintptr_t param_1, struct o_102705f0_1 *param_2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100031f0_4 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int32_t)((uint32_t)param_2->f_58 * 0x14u)) > 0)
    {
        eax = (uint32_t)param_2->f_58 * 0x14u;
        edx = g_1099aed0;
        esi = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
        reg_eax = eax;
        {
            pnx_callee_eax = reg_eax;
            t1 = ((struct o_100031f0_4 *)(XI_AT(-28) sqMemPoolAlloc(0u, 0xe66u, 1u, eax, (uintptr_t)(&g_103b1b60), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        eax = (uintptr_t)t1;
        *(struct o_10270790_v5 **)((unsigned char *)esi + XI_BY(0xa4, 0xc4)) = (struct o_10270790_v5 *)((struct o_100031f0_4 *)eax);
        if (((struct o_100031f0_4 *)eax) != 0)
        {
            t2 = param_2->f_58;
            t3 = param_2->f_58;
            *(uintptr_t *)((unsigned char *)esi + XI_BY(0x8c, 0x9c)) = t2;
            if (((int32_t)t3) > 0)
            {
                eax = 0u;
                ecx = 0u;
            L_1027065a:;
                *(uint32_t *)&(*(struct o_10270790_v5 **)((unsigned char *)esi + XI_BY(0xa4, 0xc4)))->a_0[(int32_t)((uint32_t)eax)] = 0u;
                *(uint32_t *)&(*(struct o_10270790_v5 **)((unsigned char *)esi + XI_BY(0xa4, 0xc4)))->a_4[(int32_t)((uint32_t)eax)] = 0x3e4ccccdu;
                *(uint32_t *)&(*(struct o_10270790_v5 **)((unsigned char *)esi + XI_BY(0xa4, 0xc4)))->a_8[(int32_t)((uint32_t)eax)] = 0x3e4ccccdu;
                *(uint32_t *)&(*(struct o_10270790_v5 **)((unsigned char *)esi + XI_BY(0xa4, 0xc4)))->a_c[(int32_t)((uint32_t)eax)] = 0x3e4ccccdu;
                *(uint32_t *)&(*(struct o_10270790_v5 **)((unsigned char *)esi + XI_BY(0xa4, 0xc4)))->a_10[(int32_t)((uint32_t)eax)] = 0x3f800000u;
                if (((int32_t)(ecx + 1u)) < ((int32_t)(*(uintptr_t *)((unsigned char *)esi + XI_BY(0x8c, 0x9c)))))
                {
                    eax = ((uint32_t)eax) + 0x14u;
                    ecx = ecx + 1u;
                    goto L_1027065a;
                }
            }
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_obj_items(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) Mdl_obj_items((uintptr_t)(uintptr_t)(a0), (struct o_102705f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
