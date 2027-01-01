/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb8d0 */
#define XI_TYPED
#include "gcItemSpaceNumGet_100eb8d0.h"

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
uintptr_t gcItemSpaceNumGet(void *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 != 0)
    {
        edi = g_104dfd98;
        goto L_100eb8ea;
    }
    return 0xffffffffu;
L_100eb8ea:;
    *out_eax = (uint32_t)arg1 * 0x37bu;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)gcItemMaxSpaceGet(-24, arg1, out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) <= 1u)
    {
        loc_4 = 0u;
        goto L_100eb92f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    edi = (((uint32_t)arg1 * 0xdecu) + (uint32_t)edi) + 0x9894u;
    loc_4 = 0u;
L_100eb913:;
    if (((struct o_100eb570_v2 *)edi)->f_0 == 0u)
    {
        loc_4 = (uint32_t)loc_4 + 1u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = ((uint32_t)gcItemMaxSpaceGet(-24, arg1, out_ecx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)(((uint8_t)ebx) + 1u)) < ((uint8_t)t4))
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        edi = (uintptr_t)((((struct o_100eb570_v2 *)edi) + (1)));
        goto L_100eb913;
    }
L_100eb92f:;
    return loc_4;
}

#undef gcItemMaxSpaceGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemSpaceNumGet(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) gcItemSpaceNumGet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
