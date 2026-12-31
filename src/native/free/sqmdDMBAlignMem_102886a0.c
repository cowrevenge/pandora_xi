/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102886a0 */
#define XI_TYPED
#include "sqmdDMBAlignMem_102886a0.h"
#include "SqmdDMB_TraceDelta_10288680.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uintptr_t sqmdDMBAlignMem(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint32_t)arg1 & 0xfu) == 0u)
    {
        edi = arg1;
    }
    else
    {
        if (g_109a2788 == 0)
        {
            esi = 0x10u - ((uint32_t)arg1 & 0xfu);
        }
        else
        {
            edx = g_109a2788;
            t1 = 0x10u - ((uint32_t)arg1 & 0xfu);
            *out_ecx = (uintptr_t)self;
            *out_edx = edx;
            t2 = (uint32_t)(SqmdDMB_TraceDelta(arg1, &pnx_callee_eax), pnx_callee_eax);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ((uint32_t)fn_10314d95(-28, (*out_ecx), t4, (uintptr_t)(&g_103b8ec8), 0u, edi, t4, esi, &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8ec8)));
            esi = t1;
        }
        if (((uint32_t)esi) == 0u)
        {
            edi = arg1;
        }
        else
        {
            edi = (uint32_t)arg1 + ((uint32_t)esi);
        }
    }
    return edi;
    return 0u;
}

#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBAlignMem(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) sqmdDMBAlignMem((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
