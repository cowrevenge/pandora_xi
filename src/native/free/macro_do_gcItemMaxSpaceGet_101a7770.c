/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7770 */
#define XI_TYPED
#include "macro_do_gcItemMaxSpaceGet_101a7770.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
uint32_t macro_do_gcItemMaxSpaceGet(uintptr_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = (uint32_t)arg1 * 0x37bu;
    *out_ecx = arg1;
    *out_edx = g_104dfd98;
    t1 = g_104dfd98;
    t2 = ((uint32_t)gcItemMaxSpaceGet(-12, arg1, out_ecx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) <= 1u)
    {
        eax = t2;
        goto L_101a77b1;
    }
    eax = t2;
    ecx = ((uint32_t)t3 & 0xffffff00u) | 1u;
    edx = t4;
    esi = (((uint32_t)arg1 * 0xdecu) + (uint32_t)t1) + 0x9894u;
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)arg2);
L_101a77a3:;
    if (((struct o_101a7770_v14 *)esi)->f_0 == ((uint16_t)((uint32_t)edx)))
    {
        goto L_101a77b5;
    }
    if (((uint8_t)(((uint8_t)ecx) + 1u)) < ((uint8_t)eax))
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
        esi = (uintptr_t)((((struct o_101a7770_v14 *)esi) + (1)));
        goto L_101a77a3;
    }
L_101a77b1:;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_101a77b5:;
    return (eax & 0xffffff00u) | ((struct o_101a7770_v14 *)esi)->f_2;
}

#undef gcItemMaxSpaceGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_gcItemMaxSpaceGet(a0, a1, a2, a3, a4, a5) (XI_SP(a2) macro_do_gcItemMaxSpaceGet((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
