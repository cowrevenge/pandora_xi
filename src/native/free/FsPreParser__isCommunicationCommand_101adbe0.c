/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adbe0 */
#define XI_TYPED
#include "FsPreParser__isCommunicationCommand_101adbe0.h"
#include "fn_10312980_10312980.h"

uint32_t FsPreParser__isCommunicationCommand(void *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t zf;
    ecx = (uintptr_t)self;
    ebx = 0u;
L_101adbea:;
    t1 = *(uint32_t *)&g_1037ab98[(int32_t)ebx];
    edi = t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (~((uint32_t)ecx)) - 1u;
    *out_ecx = t2;
    t3 = (uint32_t)fn_10312980((struct x_menu_conf1 *)t1, (void *)arg1, t2, in_df);
    t4 = (*out_ecx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101adc13;
    }
    eax = t3;
    ecx = t4;
    esi = t2;
    if ((*(uint8_t *)(arg1 + esi)) == 0x20u)
    {
        goto L_101adc27;
    }
L_101adc13:;
    if ((ebx + 4u) < 0x88u)
    {
        ebx = ebx + 4u;
        goto L_101adbea;
    }
    return eax & 0xffffff00u;
L_101adc27:;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser__isCommunicationCommand(a0, a1, a2, a3, a4, a5, a6) FsPreParser__isCommunicationCommand((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))
