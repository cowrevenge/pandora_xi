/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298d50 */
#define XI_TYPED
#include "sqrdTextureFindBump_10298d50.h"
#include "SqimImage_in_file_sqimImage_c_10298730.h"
#include "sqimImageNew_102984d0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqrdTextureFindBump(struct o_10298d50_0 *param_1, struct o_1026ea20_2 *param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    char cVar1;
    struct o_10298d50_v7 *iVar2;
    uintptr_t uVar3;
    iVar2 = ((XI_AT(-12) sqimImageNew(in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10298d50_v7 *)(*out_eax)));
    cVar1 = (XI_AT(-20) SqimImage_in_file_sqimImage_c(0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)iVar2, (uintptr_t)param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (struct o_10298730_17 *)in_esi, (uintptr_t)iVar2, (uintptr_t)param_2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (cVar1 == '\0')
    {
        *out_eax = sq_debug_printf(-20, (uintptr_t)(&g_103bbe80), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bbe80));
        *out_eax = 0xffffffff;
        return;
    }
    param_1->f_1c = (uintptr_t)iVar2;
    if (g_103bbde0.f_0_4 != '\0')
    {
        uVar3 = XI_CALL_AT(0, (uintptr_t)c_10281850, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 5u, (uintptr_t)iVar2->f_1c, (uintptr_t)iVar2->f_20, (uintptr_t)iVar2->f_24, (uintptr_t)iVar2->f_28, (uintptr_t)0u);
        param_1->f_14 = uVar3;
    }
    param_1->f_20 = (uint32_t)((uint32_t)(param_1->f_20 | 1));
    *out_eax = 0;
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTextureFindBump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) sqrdTextureFindBump((struct o_10298d50_0 *)(uintptr_t)(a0), (struct o_1026ea20_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
