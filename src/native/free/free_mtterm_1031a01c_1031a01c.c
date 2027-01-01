/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031a01c */
#define XI_TYPED
#include "free_mtterm_1031a01c_1031a01c.h"

/* not converted yet: free_mtdeletelocks_1031cfaa */
#ifdef XI_JUDGE32
#include "free_mtdeletelocks_1031cfaa_1031cfaa.h"
#ifdef XI_STACK
#define free_mtdeletelocks_1031cfaa(sp, a0, a1, a2, a3, a5, a6, a7) (free_mtdeletelocks_1031cfaa)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define free_mtdeletelocks_1031cfaa(sp, a0, a1, a2, a3, a5, a6, a7) (free_mtdeletelocks_1031cfaa)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void free_mtdeletelocks_1031cfaa(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_mtdeletelocks_1031cfaa(sp, ...) (free_mtdeletelocks_1031cfaa)(__VA_ARGS__)
#endif
uint32_t free_mtterm_1031a01c(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    (free_mtdeletelocks_1031cfaa(-4, (uintptr_t)self, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (g_103d0900 != 0xffffffffu)
    {
        eax = g_103d0900;
        ecx = t1;
        edx = t2;
        XI_CALL_AT(0, (uintptr_t)g_103290c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
        g_103d0900 = 0xffffffffu;
    }
    return reg_eax;
}

#undef free_mtdeletelocks_1031cfaa

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mtterm_1031a01c(a0, a1, a2, a3, a4) (XI_SP(a2) free_mtterm_1031a01c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
