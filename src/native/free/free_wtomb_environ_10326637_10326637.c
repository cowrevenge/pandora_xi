/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326637 */
#define XI_TYPED
#include "free_wtomb_environ_10326637_10326637.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: free_crtsetenv_10326b7e */
#ifdef XI_JUDGE32
#include "free_crtsetenv_10326b7e_10326b7e.h"
#ifdef XI_STACK
#define free_crtsetenv_10326b7e(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_crtsetenv_10326b7e)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_crtsetenv_10326b7e(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_crtsetenv_10326b7e)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_crtsetenv_10326b7e(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_crtsetenv_10326b7e(sp, ...) (free_crtsetenv_10326b7e)(__VA_ARGS__)
#endif
uint32_t free_wtomb_environ_10326637(void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_109b26ec->f_0 == 0u)
    {
        edx = in_edx;
        loc_4 = (uintptr_t)self;
        goto L_10326698;
    }
    eax = g_109b26ec->f_0;
    esi = (uintptr_t)g_109b26ec;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = g_10329154;
    loc_4 = (uintptr_t)self;
L_10326650:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t1 = XI_CALL_AT(-20, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 8u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)((uint32_t)eax), (uintptr_t)0xffffffffu, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_103266a0;
    }
    ecx = t2;
    edx = t3;
    ebp = t1;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        t4 = (uint32_t)(XI_AT(-28) fn_10312fd6(ebp, out_ecx));
    }
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        loc_4 = t4;
        goto L_103266a0;
    }
    eax = t4;
    ecx = ebp;
    edx = t5;
    loc_4 = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = XI_CALL_AT(-20, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 8u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)((struct o_100ca9b0_v33 *)esi)->f_0, (uintptr_t)0xffffffffu, (uintptr_t)((uint32_t)eax), (uintptr_t)ebp, (uintptr_t)0u, (uintptr_t)0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        edx = t8;
        goto L_103266a0;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_ebx = ebx;
    {
        l_14.f_0 = in_edi;
        ((uint32_t)free_crtsetenv_10326b7e(-32, ecx, loc_4, 0u, eax, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (uint32_t)(*out_edx);
    if (((struct o_100ca9b0_v33 *)esi)[1].f_0 != 0u)
    {
        eax = ((struct o_100ca9b0_v33 *)esi)[1].f_0;
        ecx = 0u;
        edx = t9;
        esi = (uintptr_t)((((struct o_100ca9b0_v33 *)esi) + (1)));
        goto L_10326650;
    }
    edx = t9;
L_10326698:;
    eax = 0u;
L_1032669a:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (uint32_t)eax;
L_103266a0:;
    eax = 0xffffffffu;
    goto L_1032669a;
    return 0u;
}

#undef free_crtsetenv_10326b7e
#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_wtomb_environ_10326637(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) free_wtomb_environ_10326637((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
