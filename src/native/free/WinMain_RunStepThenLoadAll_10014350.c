/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014350 */
#define XI_TYPED
#include "WinMain_RunStepThenLoadAll_10014350.h"
#include "FsGameOut_101ab7d0.h"

/* not converted yet: MainFlow_enter_zone_as_client */
#ifdef XI_JUDGE32
#include "MainFlow_enter_zone_as_client_10014390.h"
#ifdef XI_STACK
#define MainFlow_enter_zone_as_client(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(MainFlow_enter_zone_as_client)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define MainFlow_enter_zone_as_client(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(MainFlow_enter_zone_as_client)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t MainFlow_enter_zone_as_client(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MainFlow_enter_zone_as_client(sp, ...) (MainFlow_enter_zone_as_client)(__VA_ARGS__)
#endif
void WinMain_RunStepThenLoadAll(uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10014350_7 *in0_ecx = ((struct o_10014350_7 *)(*out_ecx));
    struct o_10014350_7 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_v172 *t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = MainFlow_enter_zone_as_client(-4, 0x0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1001435a;
    }
    {
        *out_eax = eax;
        return;
    }
L_1001435a:;
    g_104570e0 = 0u;
    *out_edx = edx;
    t4 = (XI_AT(-4) FsGameOut(eax, (*out_edx), out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (g_1045690c != 0)
    {
        ecx = (uintptr_t)g_1045690c;
        *out_eax = (uintptr_t)((struct x_YmMusicLoadTask *)ecx)->f_0;
        t6 = ((struct x_YmMusicLoadTask *)ecx)->f_0;
        t7 = XI_CALL_AT(0, (uintptr_t)t6->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct x_YmMusicLoadTask *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        eax = t7;
        g_1045690c = 0;
    }
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

#undef MainFlow_enter_zone_as_client

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_RunStepThenLoadAll(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) WinMain_RunStepThenLoadAll((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
