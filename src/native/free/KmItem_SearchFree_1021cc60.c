/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021cc60 */
#define XI_TYPED
#include "KmItem_SearchFree_1021cc60.h"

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
void KmItem_SearchFree(struct o_1021cc60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_1021cca1;
    }
    edx = g_104dfd98;
    *out_eax = (uint32_t)param_1->f_0 * 0x37bu;
    *out_ecx = param_1->f_0;
    t1 = param_1->f_0;
    t2 = ((uint32_t)gcItemMaxSpaceGet(-64, t1, out_ecx));
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
    esi = ((uint32_t)edx + ((uint32_t)t1 * 0xdecu)) + 0x9894u;
    if (((uint8_t)((uint32_t)eax)) <= 1u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        goto L_1021cca1;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)((uint32_t)eax));
    eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1021cc92:;
    t4 = ((struct o_100eb570_v2 *)esi)->f_0;
    if (((uint16_t)t4) == 0u)
    {
        goto L_1021cca3;
    }
    if (((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u)) < ((uint8_t)((uint32_t)ecx)))
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
        esi = (uintptr_t)((((struct o_100eb570_v2 *)esi) + (1)));
        goto L_1021cc92;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
L_1021cca1:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1021cca3:;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef gcItemMaxSpaceGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_SearchFree(a0, a1, a2, a3) KmItem_SearchFree((struct o_1021cc60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
