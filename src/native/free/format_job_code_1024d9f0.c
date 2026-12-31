/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d9f0 */
#define XI_TYPED
#include "format_job_code_1024d9f0.h"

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
void format_job_code(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1024d9f0_5 *machine_edi, uint32_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1024d9fc;
        case 2:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1024da01;
        case 3:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1024da17;
        case 4:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1024da20;
        default:
            break;
    }
E_1024d9f0:;
    l_14 = in_esi;
    l_18 = in_edi;
    edx = in_edx;
    esi = 0u;
    edi = (uintptr_t)(&g_103890e8);
L_1024d9fc:;
E_1024d9fc:;
    if (!(((struct o_1024d9f0_v15 *)edi)->f_0_1 & 1u))
    {
    E_1024da01:;
        l_1c = (uint32_t)((uint32_t)esi + 1u);
        l_20 = (uintptr_t)(&g_103896cc);
        l_24 = (uintptr_t)(&l_10);
        *out_edx = edx;
        ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_103896cc), in_ebp, edx, esi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_103896cc)));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
E_1024da17:;
    if (((int32_t)((uint32_t)esi + 1u)) < 15)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 0x24u;
        goto L_1024d9fc;
    }
E_1024da20:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_job_code(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) format_job_code(((a0) == 0x1024d9fcu ? 1u : (a0) == 0x1024da01u ? 2u : (a0) == 0x1024da17u ? 3u : (a0) == 0x1024da20u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1024d9f0_5 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
