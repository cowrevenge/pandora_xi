/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0aa0 */
#define XI_TYPED
#include "gcCheckBlack_100e0aa0.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcCheckBlack(uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1a698 == 1u)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100e0b0c;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    t1 = cow_net_clock_seconds();
    if ((uint32_t)t1 <= ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_1a694 + 0x3cu))
    {
        eax = t1;
        edx = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_1a694 + 0x3cu;
        goto L_100e0b0c;
    }
    eax = t1;
    ecx = g_104dfd98;
    edx = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_1a694 + 0x3cu;
    esi = t1;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t2 = gcZoneSendQueSearch((uintptr_t)((void *)reg_ecx), 1u, 1u, reg_ebp, (uintptr_t)((void *)reg_ecx), reg_edi, (*out_edx), (*out_edx), 0x3cu, &pnx_callee_eax, &reg_ecx, out_edx, 0x3cu, 1u, 1u);
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        goto L_100e0adf;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e0adf:;
    ((struct o_100e0aa0_v18 *)eax)->f_4 = 0u;
    ((struct o_100e0aa0_v18 *)eax)->f_8 = 0u;
    ((struct o_100e0aa0_v18 *)eax)->f_c = 0u;
    ((struct o_100e0aa0_v18 *)eax)->f_10 = 0u;
    ((struct o_100e0aa0_v18 *)eax)->f_14 = 0u;
    ((struct o_100e0aa0_v18 *)eax)->f_18 = (uint8_t)0u;
    *out_edx = eax + 4u;
    enQueSet((struct o_100ddd20_0 *)eax, 0x1cu, 0u, out_edx);
    t4 = (uint32_t)(*out_edx);
    t5 = g_104dfd98;
    ((struct o_10014220_v6 *)t5)->f_1a694 = esi;
    eax = t5;
    edx = t4;
L_100e0b0c:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCheckBlack(a0, a1, a2, a3) gcCheckBlack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
