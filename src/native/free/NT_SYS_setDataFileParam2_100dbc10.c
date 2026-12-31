/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbc10 */
#define XI_TYPED
#include "NT_SYS_setDataFileParam2_100dbc10.h"
#include "gcLoginGetWorldNameForKita_10017630.h"

/* not converted yet: NT_NT_SYS_modeGet */
#ifdef XI_JUDGE32
#include "NT_NT_SYS_modeGet_100db140.h"
#define NT_NT_SYS_modeGet(a0, a1) (NT_NT_SYS_modeGet)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void NT_NT_SYS_modeGet(uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t NT_SYS_setDataFileParam2(struct o_100dbb50_0 *self, uintptr_t in_ebp, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_184 (*(uintptr_t *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(uint32_t *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(uintptr_t *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(uintptr_t *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-372)))
#else
    uintptr_t l_184;
    uint32_t l_180;
    uintptr_t l_17c;
    uintptr_t l_178;
    struct x_YmMcb l_174;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (NT_NT_SYS_modeGet((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0x64u)
    {
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_178 = (uintptr_t)(&g_10360304);
        l_17c = (uintptr_t)(&l_174);
        *out_edx = edx;
        t4 = ((uint32_t)fn_10312031(-384, 0x0u, (*out_ecx), (uintptr_t)(&l_174), (uintptr_t)(&g_10360304), in_ebp, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_174), (uintptr_t)(&g_10360304)));
        t5 = (uint32_t)(*out_edx);
        l_180 = 1u;
        l_184 = (uintptr_t)(&l_174);
        *out_edx = t5;
        (gcLoginGetWorldNameForKita(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_174), 1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
    *out_edx = (uint32_t)edx;
    return 0u;
    return 0u;
}

#undef NT_NT_SYS_modeGet
#undef fn_10312031
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setDataFileParam2(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) NT_SYS_setDataFileParam2((struct o_100dbb50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
