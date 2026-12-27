/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101158e0 */
#define XI_TYPED
#include "ntTcpDLLRequestKeyIncrement_101158e0.h"

/* not converted yet: debug_print_md5 */
#ifdef XI_JUDGE32
#include "debug_print_md5_10116d30.h"
#ifdef XI_STACK
#define debug_print_md5(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(debug_print_md5)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define debug_print_md5(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(debug_print_md5)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t debug_print_md5(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define debug_print_md5(sp, ...) (debug_print_md5)(__VA_ARGS__)
#endif
void ntTcpDLLRequestKeyIncrement(struct o_101158e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_101158e0_v0 *iVar1;
    uint32_t uVar2;
    iVar1 = param_1->f_4f1ac;
    if (((int32_t)param_1->f_4f1a8) == 0)
    {
        uVar2 = ((uint32_t)debug_print_md5(-12, (uintptr_t)iVar1, iVar1->f_138, 0u, (*out_edx), 0u, &pnx_callee_ecx));
        iVar1->f_138 = uVar2;
        param_1->f_4f1a8 = 0xc;
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

#undef debug_print_md5

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestKeyIncrement(a0, a1, a2, a3, a4) (XI_SP(a1) ntTcpDLLRequestKeyIncrement((struct o_101158e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
