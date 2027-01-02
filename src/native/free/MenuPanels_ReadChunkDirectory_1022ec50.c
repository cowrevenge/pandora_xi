/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ec50 */
#define XI_TYPED
#include "MenuPanels_ReadChunkDirectory_1022ec50.h"
#include "MenuPanels_ReadChunk_1022f240.h"

struct o_102217a0_v17 *MenuPanels_ReadChunkDirectory(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t zf;
    t1 = (XI_AT(-24) MenuPanels_ReadChunk(0x20u, in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    eax = t1;
    if (((uint8_t)eax) != 0u)
    {
        edi = (uintptr_t)(&g_10668a48);
        eax = 0u;
        ecx = 0xa0u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        ebx = (uintptr_t)(&g_10668a58);
        ebp = 0x20u;
    L_1022ec7d:;
        t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_64);
        ((uintptr_t *)ebx)[-4] = *((uintptr_t *)&g_10668c78.a_0[0].p_60);
        t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_68);
        ((uintptr_t *)ebx)[-3] = t2;
        t4 = *((uintptr_t *)&g_10668c78.a_0[0].p_6c);
        ((uintptr_t *)ebx)[-2] = t3;
        t5 = *((uint32_t *)&g_10668c78.a_0[0].p_54);
        ((uintptr_t *)ebx)[-1] = t4;
        t6 = (uint32_t)ebp + (((t5 >> 7u) & 0x7ffffu) * 0x10u);
        *((uintptr_t *)ebx) = (uint32_t)((uint32_t)ebp + 0x10u);
        reg_eax = (uint32_t)ebp + 0x10u;
        t7 = (XI_AT(-24) MenuPanels_ReadChunk(t6, t4, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        eax = t7;
        ebp = t6;
        if (((uint8_t)eax) == 0u)
        {
            goto L_1022ecea;
        }
        esi = (uintptr_t)(((struct o_10668cc8 *)&g_10668c78.a_0[0].p_50));
        edi = (uintptr_t)(&g_103869c4);
        ecx = 4u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = *((uint8_t *)esi);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            esi = (uint32_t)esi + (0u ? (-1) : 1u);
            edi = (uint32_t)edi + (0u ? (-1) : 1u);
            ecx--;
            if (!zf)
            {
                break;
            }
        }
        if (zf)
        {
            goto L_1022ecea;
        }
        if ((uintptr_t)(((uintptr_t *)ebx) + (5)) < (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_60)))
        {
            ebx = (uintptr_t)(((uintptr_t *)ebx) + (5));
            goto L_1022ec7d;
        }
    }
L_1022ecea:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    return ((struct o_102217a0_v17 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ReadChunkDirectory(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MenuPanels_ReadChunkDirectory((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
