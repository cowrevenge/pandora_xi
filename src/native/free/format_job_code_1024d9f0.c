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
uintptr_t format_job_code(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1024d9f0_5 *machine_edi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1024d9fc;
        case 2:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1024da01;
        case 3:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1024da17;
        case 4:
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1024da20;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = (uintptr_t)(&g_103890e8);
    loc_14 = in_esi;
    loc_18 = in_edi;
L_1024d9fc:;
E_1024d9fc:;
    t1 = ((struct o_1024d9f0_v20 *)edi)->f_0_1;
    if (!(t1 & 1u))
    {
    E_1024da01:;
        l_1c = (uint32_t)((uint32_t)esi + 1u);
        l_20.f_0 = (uintptr_t)(&g_103896cc);
        l_24.f_0 = (uintptr_t)(&l_10);
        reg_eax = (uint32_t)esi + 1u;
        *out_edx = edx;
        {
            l_1c = (uint32_t)((uint32_t)esi + 1u);
            pnx_callee_eax = (uint32_t)reg_eax;
            t2 = fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_103896cc), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_103896cc));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_1024da17:;
    if (((int32_t)((uint32_t)esi + 1u)) < 15)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 0x24u;
        goto L_1024d9fc;
    }
E_1024da20:;
    *out_esi = loc_14;
    *out_edi = loc_18;
    return eax;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_job_code(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) format_job_code(((a0) == 0x1024d9fcu ? 1u : (a0) == 0x1024da01u ? 2u : (a0) == 0x1024da17u ? 3u : (a0) == 0x1024da20u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1024d9f0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12))))
