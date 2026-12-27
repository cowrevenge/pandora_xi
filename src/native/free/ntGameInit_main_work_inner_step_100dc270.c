/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc270 */
#define XI_TYPED
#include "ntGameInit_main_work_inner_step_100dc270.h"

/* not converted yet: ntGameEnd_shared_step */
#ifdef XI_JUDGE32
#include "ntGameEnd_shared_step_100dc2d0.h"
#define ntGameEnd_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(ntGameEnd_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t ntGameEnd_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: ntGameInit_main_work_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "ntGameInit_main_work_inner_step_inner_step_100dc3b0.h"
#define ntGameInit_main_work_inner_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(ntGameInit_main_work_inner_step_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t ntGameInit_main_work_inner_step_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t ntGameInit_main_work_inner_step(uint32_t in_df, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (g_104ae8ac == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = g_104ae8ac;
        *out_eax = ntGameEnd_shared_step(0x0u, (uint32_t)(*out_eax), 0u, edi, in_edx, in_esi, 0u, edi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    g_104ae8ac = (uintptr_t)(&g_10492e18);
    edi = (uintptr_t)(&g_10492e18);
    eax = 0u;
    ecx = 0x6bf2u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = g_104ae8ac + 0x1afc0u;
    *out_eax = t2;
    t3 = ((uint32_t)ntGameInit_main_work_inner_step_inner_step(0x0u, t2, in_df, edi, edx, in_esi, edi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (uintptr_t)((struct o_100dc270_5 *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        goto L_100dc2b3;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_eax = (uint32_t)eax;
    t6 = ntGameEnd_shared_step(0x0u, (uint32_t)(*out_eax), 0u, edi, edx, 0u, 0u, edi, 0u, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return (uint32_t)t6 & 0xffffff00u;
L_100dc2b3:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_main_work_inner_step(a0, a1, a2, a3, a4, a5, a6) ntGameInit_main_work_inner_step((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
