/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb800 */
#define XI_TYPED
#include "gcItemOneSpeaceGet_100eb800.h"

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
uint32_t gcItemOneSpeaceGet(void *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100eb83a;
    }
    eax = g_104dfd98;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcItemMaxSpaceGet(-64, 0u, out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) <= 1u)
    {
        eax = t1;
        goto L_100eb83a;
    }
    ecx = t2;
    edx = t3;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    esi = (uint32_t)eax + 0x9894u;
L_100eb821:;
    if (((struct o_100eb570_v2 *)esi)->f_0 == 0u)
    {
        goto L_100eb83f;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = gcItemMaxSpaceGet(-64, 0u, out_ecx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)(((uint8_t)ebx) + 1u)) < ((uint8_t)t4))
    {
        ecx = t5;
        edx = t6;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        esi = (uintptr_t)((((struct o_100eb570_v2 *)esi) + (1)));
        goto L_100eb821;
    }
    eax = t4;
L_100eb83a:;
    return (uint32_t)eax & 0xffffff00u;
L_100eb83f:;
    *((uint8_t *)arg1) = (uint8_t)((uint8_t)ebx);
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcItemMaxSpaceGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemOneSpeaceGet(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) gcItemOneSpeaceGet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
