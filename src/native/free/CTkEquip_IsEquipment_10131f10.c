/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131f10 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_10131f10.h"

/* not converted yet: gcEquipLookStart */
#ifdef XI_JUDGE32
#include "gcEquipLookStart_100e5290.h"
#ifdef XI_STACK
#define gcEquipLookStart(sp, a0, a2) ((uintptr_t)(uint32_t)(gcEquipLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcEquipLookStart(sp, a0, a2) ((uintptr_t)(uint32_t)(gcEquipLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcEquipLookStart(uintptr_t, uintptr_t *);
#define gcEquipLookStart(sp, ...) (gcEquipLookStart)(__VA_ARGS__)
#endif
/* not converted yet: gcEquipLookNext */
#ifdef XI_JUDGE32
#include "gcEquipLookNext_100e52c0.h"
#define gcEquipLookNext(a0) (gcEquipLookNext)((uint32_t *)(uintptr_t)(a0))
#else
extern void gcEquipLookNext(uintptr_t *);
#endif
uintptr_t CTkEquip_IsEquipment(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((struct o_10131f10_0 *)self)->f_1a == 0u)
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
    if (((int32_t)((uint32_t)(((uint32_t)((uintptr_t)((uint8_t *)eax) - self)) - 0x21u))) < 16)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)((uintptr_t)((uint8_t *)eax) - self)) - 0x21u));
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
    t1 = gcEquipLookStart(-4, edx, &pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = 0u;
L_10131f62:;
    if (((struct o_100e96f0_v11 *)eax) == 0)
    {
        goto L_10131f4a;
    }
    if (((struct o_100e96f0_v11 *)eax)->f_4 != ((uint8_t)arg1))
    {
        goto L_10131f74;
    }
    if (((struct o_100e96f0_v11 *)eax)->f_5 == arg2)
    {
        goto L_10131f88;
    }
    edx = ((struct o_100e96f0_v11 *)eax)->f_5;
L_10131f74:;
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg1);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax);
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
    return eax;
}

#undef gcEquipLookStart
#undef gcEquipLookNext

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkEquip_IsEquipment((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
