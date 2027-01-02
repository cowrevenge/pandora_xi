/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc9e0 */
#define XI_TYPED
#include "FsMemory_Constructor_101bc9e0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

void FsMemory_Constructor(struct o_101bc9e0_0 *param_1, uintptr_t param_2, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    {
        l_10.f_0 = (uintptr_t)(&g_1037ca00);
        (XI_AT(-28) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)param_1, param_2, in_df, (*out_eax), reg_edi, (*out_edx), (*out_esi), (struct x_XiDateTime *)reg_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (param_1->f_0 != 0)
    {
        edi = (uintptr_t)param_1->f_0;
        goto L_101bca0e;
    }
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_101bca0e:;
    param_1->f_4 = param_2;
    eax = 0u;
    ecx = (uint32_t)param_2 >> 2u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)param_2 & 3u;
    while (ecx)
    {
        ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    param_1->f_8 = 0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMemory_Constructor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsMemory_Constructor((struct o_101bc9e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
