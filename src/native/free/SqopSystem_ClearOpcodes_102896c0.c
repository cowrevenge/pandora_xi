/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102896c0 */
#define XI_TYPED
#include "SqopSystem_ClearOpcodes_102896c0.h"
#include "SqopSystem_Init_10289640.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
uintptr_t SqopSystem_ClearOpcodes(void *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((struct o_102896c0_1 *)arg1)->f_24 == 0)
    {
        eax = ((struct o_102896c0_1 *)arg1)->f_24;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)((struct o_102896c0_1 *)arg1)->f_1c) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebx = 0u;
            edi = 0u;
        L_102896d9:;
            t1 = ebx + (uint32_t)((struct o_102896c0_1 *)arg1)->f_24;
            *out_ecx = ecx;
            *out_edx = edx;
            XI_CALL_AT(0, (uintptr_t)c_10289bc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)in_ebx, (uintptr_t)in_edi);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (((int32_t)(edi + 1u)) < ((int32_t)((struct o_102896c0_1 *)arg1)->f_1c))
            {
                ecx = t2;
                edx = t3;
                ebx = ebx + 0x10u;
                edi = edi + 1u;
                goto L_102896d9;
            }
            edx = t3;
        }
        t4 = ((struct o_102896c0_1 *)arg1)->f_24;
        *out_ecx = t4;
        *out_edx = edx;
        t5 = ((uint32_t)sqMemFree(-20, t4, (uintptr_t)(&g_103b9484), 0x97u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    return (SqopSystem_Init((struct o_10289640_0 *)arg1, &pnx_callee_eax, out_ecx), pnx_callee_eax);
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqopSystem_ClearOpcodes(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) SqopSystem_ClearOpcodes((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
