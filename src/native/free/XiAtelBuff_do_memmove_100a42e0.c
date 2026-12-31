/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a42e0 */
#define XI_TYPED
#include "XiAtelBuff_do_memmove_100a42e0.h"

/* not converted yet: fn_10314a10 */
#ifdef XI_JUDGE32
#include "fn_10314a10_10314a10.h"
#ifdef XI_STACK
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_10314a10(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10314a10(sp, ...) (fn_10314a10)(__VA_ARGS__)
#endif
void XiAtelBuff_do_memmove(struct o_100a42e0_v0 **param_1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100a42e0_v0 *iVar1;
    iVar1 = *param_1;
    if (iVar1 != 0)
    {
        if (1 < iVar1->f_4)
        {
            ((uint32_t)fn_10314a10(-20, 0x0u, (uintptr_t)(&iVar1->f_2c8), (uintptr_t)(&iVar1->a_0[(int32_t)((((uint32_t)iVar1->f_4) * 0x10) + 0x2b8)]), 0x10, 0x10, (*out_eax), (uint32_t)in_esi + 712u, in_edi, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            iVar1->f_4 = (uint16_t)1;
        }
        if (((int16_t)iVar1->f_4) != 0)
        {
            *out_eax = iVar1->f_2c8;
            return;
        }
    }
    *out_eax = 0;
    return;
}

#undef fn_10314a10

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_do_memmove(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiAtelBuff_do_memmove((struct o_100a42e0_v0 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
