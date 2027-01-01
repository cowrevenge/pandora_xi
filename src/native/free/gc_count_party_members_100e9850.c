/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9850 */
#define XI_TYPED
#include "gc_count_party_members_100e9850.h"

void gc_count_party_members(struct o_100e9850_0 *param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t zf;
    if (param_1 != 0)
    {
        ebx = (uintptr_t)param_1;
        goto L_100e9863;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100e989d;
    }
    ebx = g_104dfd98;
L_100e9863:;
    eax = 0u;
    ecx = 0u;
    edx = (uintptr_t)(&((struct o_100e9850_v2 *)ebx)->f_57ec);
    edi = 0x14u;
L_100e9874:;
    if (((struct o_100e9850_v3 *)edx)->f_0 != 0)
    {
        esi = (uint32_t)((struct o_100e9850_v3 *)edx)->f_0;
        t1 = ((struct o_100e9850_v2 *)ebx)->f_3c390;
        if (t1 != esi)
        {
            t2 = ((struct o_100e9850_v3 *)edx)->f_6;
            if (((uint16_t)t2) != 0u)
            {
                pf = PARITY((uint8_t)t2);
                zf = ((uint16_t)t2) == 0u;
                sf = ((int16_t)t2) < 0;
                of = ((t2 & (t2 ^ ((uint16_t)t2))) >> 0xfu) & 1u;
                eax = eax | (1u << (ecx & 0x1fu));
            }
        }
    }
    if (edi != 1u)
    {
        ecx = ecx + 1u;
        edx = (uintptr_t)((((struct o_100e9850_v3 *)edx) + (1)));
        edi = edi - 1u;
        goto L_100e9874;
    }
    {
        *out_eax = eax;
        return;
    }
L_100e989d:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gc_count_party_members(a0, a1) gc_count_party_members((struct o_100e9850_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
