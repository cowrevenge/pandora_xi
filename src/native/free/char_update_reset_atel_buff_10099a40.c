/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099a40 */
#define XI_TYPED
#include "char_update_reset_atel_buff_10099a40.h"

/* not converted yet: XiAtelBuff_Reset */
#ifdef XI_JUDGE32
#include "XiAtelBuff_Reset_1008a350.h"
#define XiAtelBuff_Reset(a0, a1, a2, a3, a5, a6) (XiAtelBuff_Reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiAtelBuff_Reset(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiAtelBuff_EventDelete */
#ifdef XI_JUDGE32
#include "XiAtelBuff_EventDelete_1008ee30.h"
#define XiAtelBuff_EventDelete(a0, a1, a3, a4, a5) (XiAtelBuff_EventDelete)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiAtelBuff_EventDelete(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiAtelBuff_fn_10092900 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10092900_10092900.h"
#define XiAtelBuff_fn_10092900(a0, a1, a2, a4) (XiAtelBuff_fn_10092900)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiAtelBuff_fn_10092900(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void char_update_reset_atel_buff(uint32_t arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10099a4d:;
    if (g_10480af0[(int32_t)((uint32_t)esi)] != 0)
    {
        ecx = g_10480af0[(int32_t)((uint32_t)esi)];
        if (esi == (uint16_t)arg1)
        {
            eax = (uint16_t)arg1;
        }
        else
        {
            if (((struct o_1007a440_v17 *)ecx)->f_78 != arg2)
            {
                eax = (uint16_t)arg1;
            }
            else
            {
                *out_ebx = arg2;
                *out_edx = edx;
                t1 = (XiAtelBuff_EventDelete(ecx, (uint16_t)arg1, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
                t2 = (*out_edx);
                t3 = (XiAtelBuff_fn_10092900(g_10480af0[(int32_t)((uint32_t)esi)], t2, esi, out_edx), 0u);
                t4 = (uint32_t)(*out_edx);
                *out_edx = t4;
                t5 = (XiAtelBuff_Reset(g_10480af0[(int32_t)((uint32_t)esi)], 0u, 0u, esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    if (((int32_t)(esi + 1u)) < 2304)
    {
        esi = esi + 1u;
        goto L_10099a4d;
    }
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define char_update_reset_atel_buff(a0, a1, a2, a3, a4, a5, a6, a7) char_update_reset_atel_buff((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
