/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef870 */
#define XI_TYPED
#include "gcLoginGetIsZoneChange_100ef870.h"

/* not converted yet: KmItem_fn_100fc160 */
#ifdef XI_JUDGE32
#include "KmItem_fn_100fc160_100fc160.h"
#define KmItem_fn_100fc160() ((uintptr_t)(uint32_t)(KmItem_fn_100fc160)())
#else
extern uintptr_t KmItem_fn_100fc160(void);
#endif
/* not converted yet: gcZoneFlgOrSet */
#ifdef XI_JUDGE32
#include "gcZoneFlgOrSet_100fc180.h"
#ifdef XI_STACK
#define gcZoneFlgOrSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcZoneFlgOrSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define gcZoneFlgOrSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcZoneFlgOrSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t gcZoneFlgOrSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcZoneFlgOrSet(sp, ...) (gcZoneFlgOrSet)(__VA_ARGS__)
#endif
void gcLoginGetIsZoneChange(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    char cVar1;
    uint8_t bVar2;
    if (g_104dfd98 != 0)
    {
        cVar1 = KmItem_fn_100fc160();
        if ((-1) < cVar1)
        {
            bVar2 = KmItem_fn_100fc160();
            if ((bVar2 & 0x44) == 0x44)
            {
                ((uint32_t)gcZoneFlgOrSet(-8, 128u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx));
                *out_eax = 1;
                return;
            }
        }
    }
    *out_eax = 0;
    return;
}

#undef KmItem_fn_100fc160
#undef gcZoneFlgOrSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetIsZoneChange(a0, a1, a2, a3) (XI_SP(a0) gcLoginGetIsZoneChange((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
