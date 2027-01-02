/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131f10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquip_IsEquipment_10131f10.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"

uintptr_t CTkEquip_IsEquipment(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((struct o_10131f10_0 *)self)->a_0[0].f_1a_2 == 0u)
    {
        goto L_10131f53;
    }
    eax = self + 0x22u;
    ecx = self;
    esi = self + 0x34u;
L_10131f30:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10131f3e;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    if (((uint8_t)((uint32_t)ecx)) != ((uint8_t)arg1))
    {
        goto L_10131f3e;
    }
    if (*((uint32_t *)esi) == arg2)
    {
        goto L_10131f88;
    }
L_10131f3e:;
    if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 64) * XI_BY(1, 32))) - 0x21u)) < 16)
    {
        ecx = ((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 64) * XI_BY(1, 32))) - 0x21u;
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_10131f30;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
L_10131f4a:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
L_10131f53:;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (uintptr_t)gcEquipLookStart((*out_edx), &pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = 0u;
L_10131f62:;
    if (((struct o_100e3570_v170 *)eax) == 0)
    {
        goto L_10131f4a;
    }
    if (((struct o_100e3570_v170 *)eax)->f_4 != ((uint8_t)arg1))
    {
        goto L_10131f74;
    }
    if (((struct o_100e3570_v170 *)eax)->f_5 == arg2)
    {
        goto L_10131f88;
    }
    edx = ((struct o_100e3570_v170 *)eax)->f_5;
L_10131f74:;
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg1);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)(((uint32_t)esi) + 1u)) < 16)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = ((uint32_t)esi) + 1u;
        goto L_10131f62;
    }
    eax = t4;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
L_10131f88:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CTkEquip_IsEquipment((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
